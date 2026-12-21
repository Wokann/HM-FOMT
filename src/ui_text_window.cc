#include "prelude.h"
#include "new.hh"
#include "gbaio.h"
#include "thumb_register_scope.h"
#include "ui_state.hh"
#pragma implementation "ui_text_window.hh"
#include "ui_text_window.hh"
#include <string.h>

bool UiTextWindowBorderCommand::Run()
{
    u16 entry = ((first_tile + 3) & 0x3FF) | (palette << 12);
    u32 fill = entry | (static_cast<u32>(entry) << 16);
    FillUiTextWindowTilemap(BG_SCREEN_BLOCKS[screen_block], fill);
    DrawUiTextWindowBorder(BG_SCREEN_BLOCKS[screen_block],
        x, 0, width, height, first_tile, palette);
    u32 const bank = palette;
    CpuFastSet(gUiSharedPalette, BG_PLTT_BANKS[bank], PLTT_SIZE_4BPP / sizeof(u32));
    return false;
}

// Use the constructor entry to initialize the packed fields before the list and both commands.
extern "C" UiTextWindow * ConstructUiTextWindow(UiTextWindow * window, i32 x, i32 y,
    u32 width, u32 height, u32 background, u32 screen, u32 palette, u32 mode)
    asm("__12UiTextWindowiiUiUiUiUiUiUi");

extern "C" UiTextWindow * ConstructUiTextWindow(UiTextWindow * window, i32 x, i32 y,
    u32 width, u32 height, u32 background, u32 screen, u32 palette, u32 mode)
{
    enum {
        BackgroundMask = 3,
        ScreenBlockMask = 31,
        PaletteMask = 15,
        ScreenBlockAddressShift = 2,
        FirstTileShift = 9,
        PaletteShift = 3,
        SharedTileOffset = 20,
    };
    UiTextWindow::Phase initial_phase_value = UiTextWindow::HIDDEN;
    // The frame and upload phase share a staged halfword.
    u16 initial_phase[1] = { initial_phase_value };

    window->position.x = x;
    window->position.y = y;
    window->width = width;
    window->height = height;

    // The packed fields overlap across byte, halfword and word updates.
    // Keep each intermediate value for the upload and border commands.
    u8 * const config = reinterpret_cast<u8 *>(&window->presentation);

    u32 background_and_screen;
    {
        u32 const background_index = background & BackgroundMask;
        u8 const configuration = config[0];
        background_and_screen = ~static_cast<u32>(BackgroundMask);
        background_and_screen &= configuration;
        background_and_screen |= background_index;
        {
            u32 screen_index = (screen & ScreenBlockMask) << ScreenBlockAddressShift;
            background_and_screen &= ~(static_cast<u32>(ScreenBlockMask) << ScreenBlockAddressShift);
            background_and_screen |= screen_index;
        }
        config[0] = background_and_screen;
    }

    // Snapshot each packed value before the next overlapping field is written.
    window->presentation.character_block = screen >> 3;
    u32 const character_configuration = *reinterpret_cast<u16 const *>(&window->presentation)
        & ((1u << FirstTileShift) - 1);

    window->presentation.first_tile = (screen & 7) * (BG_SCREEN_SIZE / TILE_SIZE_4BPP) + SharedTileOffset;
    u32 tile_bits;
    memcpy(&tile_bits, &window->presentation, sizeof(tile_bits));

    u32 palette_configuration;
    {
        u32 mask = PaletteMask;
        u32 palette_bits = (palette & mask) << PaletteShift;
        u8 & palette_byte = config[sizeof(u16)];
        u8 const configuration = palette_byte;
        palette_configuration = ~(static_cast<u32>(PaletteMask) << PaletteShift);
        palette_configuration &= configuration;
        palette_configuration |= palette_bits;
        palette_byte = palette_configuration;
        // Retain the palette mask's live range through its packed field write.
        mask = 0;
    }

    window->presentation.mode = mode;
    window->presentation.phase = initial_phase_value;
    window->presentation.frame = initial_phase[0];

    new (InPlace, &window->pending_uploads) HardwareLinkedList();

    u32 const character_block = (character_configuration << 23) >> 30;
    u32 tile_state = tile_bits << 13;
    u32 first_tile = tile_state >> 22;
    u32 const tile_index = (character_block << 9) + first_tile;
    // Reuse the tile temporary for the shared graphics transfer count.
    tile_state = gUiSharedTileByteCount >> 5;
    u8 dither = (mode == 1);
    {
        UiTextWindowTileUploadCommand * upload = &window->upload;
        u32 const * source = gUiSharedTiles;
        u32 * destination = BG_VRAM_TILES[tile_index];
        new (InPlace, upload) UiTextWindowTileUploadCommand;
        upload->source = source;
        upload->destination = destination;
        upload->tile_count = tile_state;
        upload->dither = dither;
        upload->phase = initial_phase[0];
    }
    {
        i32 tile_x = static_cast<i16>(window->position.x) / 8;
        i32 tile_y = static_cast<i16>(window->position.y) / 8;
        u32 tile_width = window->width >> 3;
        u32 tile_height = window->height >> 3;
        {
            u8 screen_block = (background_and_screen << 25) >> 27;
            u32 palette_bank = (palette_configuration << 25) >> 28;
            new (InPlace, &window->border) UiTextWindowBorderCommand(
                tile_x, tile_y, tile_width, tile_height, screen_block & ScreenBlockMask,
                first_tile, palette_bank);
            // Keep the initial zero live through both link constructors on Thumb.
            initial_phase_value = UiTextWindow::HIDDEN;
        }
    }
    return window;
}

// The scroll and mask updates address the staged halfword and saved configuration together.
struct UiTextWindowRegisterStaging {
    HardwareDisplayRegisterValue output;
    u8 background_configuration;
};

u32 UiTextWindow::Update(HardwareDisplayState * display, HardwareLinkedList * uploads,
    HardwareLinkedList * commands)
{
    enum { EnableWindow0 = 1 << 13, WindowBlend = 1 << 5 };
    u32 const WindowAllLayers = 0x3F;

    UiTextWindowRegisterStaging staging;
    i32 upload_mode;

    switch (presentation.phase) {
    case HIDDEN:
        break;
    case OPENING:
        if (presentation.frame > 8)
            presentation.phase = VISIBLE;
        else
            presentation.frame++;
        break;
    case CLOSING:
        if (!presentation.frame)
            presentation.phase = HIDDEN;
        else
            presentation.frame--;
        break;
    }

    HardwareLinkedList * pending = &pending_uploads;
    bool const empty = (pending->first == &pending->sentinel);
    if (!empty)
        uploads->Splice(pending);

    if (presentation.phase) {
        u32 opening_frame;
        i32 open_height = 0;
        // This packed byte supplies both the background index and the screen block.
        u8 const configuration = *reinterpret_cast<u8 const *>(&presentation);
        i32 const layer = presentation.background;

        // DISPCNT and the later blend write both take the display address in r5.
        register HardwareDisplayState * target asm("r5");
        u32 window_bits = EnableWindow0;
        {
            u32 flags = DISPCNT_BG0_ON << layer;
            // Keep the DISPCNT mask and its copy in separate registers.
            u32 mask = window_bits;
            asm ("" : "+r"(window_bits), "+r"(mask));
            flags |= mask;
            target = display;
            target->registers.control.dispcnt |= flags;
        }
        {
            u32 const control_offset = layer * sizeof(display->registers.background_control[0]);
            u32 const scroll_offset = layer * sizeof(display->registers.background_scroll[0]);

            staging.output.value = BGCNT_CHARBASE(presentation.character_block)
                | BGCNT_SCREENBASE(((static_cast<u32>(configuration) << 25) >> 27))
                | BGCNT_MOSAIC;
            display->RegisterAtOffset(control_offset + REG_OFFSET_BG0CNT) = staging.output.value;

            staging.output.value = open_height;
            display->RegisterAtOffset(scroll_offset + REG_OFFSET_BG0HOFS) = staging.output.value;
            {
                UiTextWindowRegisterStaging & saved = staging;
                saved.output.value = -static_cast<i32>(position.y);
                display->RegisterAtOffset(scroll_offset + REG_OFFSET_BG0VOFS) = saved.output.value;
                // Retain the frame register used by both open-size calculations.
                THUMB_REGISTER_SCOPE(4, opening_frame = presentation.frame);
                saved.background_configuration = configuration;
            }
        }

        if (opening_frame > 8) {
            staging.output.value = (position.x << 8) | (position.x + width);
            display->registers.window_horizontal[0] = staging.output.value;
            staging.output.value = (position.y << 8) | (position.y + height);
            display->registers.window_vertical[0] = staging.output.value;
        } else {
            i32 y;
            open_height = (height * opening_frame) / 9;
            {
                i32 y_coordinate = static_cast<i16>(position.y);
                i32 center = (y_coordinate + (y_coordinate + height)) / 2;
                // Keep the sign bit separate from the height so signed halving rounds toward zero.
                window_bits = open_height;
                asm ("" : "+r"(window_bits), "+r"(open_height));
                i32 const bias = window_bits >> 31;
                i32 const half_height = (open_height + bias) >> 1;
                y = center - half_height;
            }
            i32 const open_width = (width * opening_frame) / 9;
            i32 const x = (static_cast<i16>(position.x) + (static_cast<i16>(position.x) + width)) / 2
                - open_width / 2;
            staging.output.value = (static_cast<u32>(x) << 8) | (x + open_width);
            display->registers.window_horizontal[0] = staging.output.value;
            staging.output.value = (static_cast<u32>(y) << 8) | (y + open_height);
            display->registers.window_vertical[0] = staging.output.value;
        }

        staging.output.value = WindowAllLayers;
        display->registers.window_inside = staging.output.value;

        i32 background_mask;
        {
            UiTextWindowRegisterStaging & saved = staging;
            background_mask = saved.background_configuration;
            background_mask = 1 << ((static_cast<u32>(background_mask) << 30) >> 30);
            u32 visible_layers = WindowAllLayers & ~background_mask;
            saved.output.value = visible_layers;
            display->registers.window_outside = saved.output.value;
        }
        upload_mode = presentation.mode;
        if (upload_mode == 2) {
            // Keep the inside mask in its original register through the blend write.
            THUMB_REGISTER_SCOPE(3, display->registers.window_inside |= WindowBlend);
            {
                u32 const blend = background_mask | (1u << 6)
                    | (BLDCNT_TGT1_ALL << 8) | (8u << 16) | (8u << 24);
                // Write BLDCNT and BLDALPHA together through the same low register.
                target = display;
                asm ("" : : "l"(target));
                memcpy(&target->registers.blend_control, &blend, sizeof(blend));
            }
        }
        if (upload_mode == 1 && !upload.IsLinked()) {
            // Keep the receiver in sl and reload the list in r1 for the vtable lookup.
            asm ("" : : "l"(commands) : "r0", "r2", "r4");
            commands->Append(&upload);
        }
    } else {
        display->registers.control.dispcnt &= ~(DISPCNT_BG0_ON << presentation.background);
        if (upload.IsLinked()) {
            // Removal reloads the list in r4 while keeping the same receiver.
            asm ("" : : "l"(commands) : "r0", "r1", "r2");
            commands->Remove(&upload);
        }
    }
    return presentation.phase;
}

void UiTextWindow::Open()
{
    u32 previous = presentation.phase;
    if (previous == HIDDEN) {
        u32 copy_mode = presentation.mode;
        if (copy_mode != 1)
            pending_uploads.Append(&upload);
        pending_uploads.Append(&border);
        presentation.frame = previous;
    }
    switch (presentation.phase) {
    case HIDDEN:
    case OPENING:
    case CLOSING:
        presentation.phase = OPENING;
        break;
    case VISIBLE:
        break;
    default:
        break;
    }
}

void UiTextWindow::OpenImmediate()
{
    Open();
    presentation.phase = VISIBLE;
    presentation.frame = 9;
}

void UiTextWindow::Close()
{
    if (presentation.phase != HIDDEN)
        presentation.phase = CLOSING;
}

void UiTextWindow::CloseImmediate()
{
    if (presentation.phase != HIDDEN)
        presentation.phase = HIDDEN;
}

void UiPosition::Set(u32 x, u32 y)
{
    this->x = x;
    this->y = y;
}

void UiPosition::Offset(u32 dx, u32 dy)
{
    x += dx;
    y += dy;
}

ControlWidget::ControlWidget(i32 x, i32 y, u32 width, u32 height,
    u32 background, u32 screen, u32 palette, u32 mode)
    : state(new UiTextWindow(x, y, width, height, background, screen, palette, mode))
{
}

ControlWidget::~ControlWidget()
{
    delete state;
}

u32 ControlWidget::GetPhase() const
{
    return state->presentation.phase;
}

u32 ControlWidget::Update(HardwareDisplayState * display,
    HardwareLinkedList * uploads, HardwareLinkedList * commands)
{
    return state->Update(display, uploads, commands);
}

void ControlWidget::Open()
{
    state->Open();
}

void ControlWidget::OpenImmediate()
{
    state->OpenImmediate();
}

void ControlWidget::Close()
{
    state->Close();
}

void ControlWidget::CloseImmediate()
{
    state->CloseImmediate();
}

i32 ControlWidget::GetX() const
{
    return static_cast<i16>(state->position.x);
}

i32 ControlWidget::GetY() const
{
    return static_cast<i16>(state->position.y);
}

void ControlWidget::SetPosition(u32 x, u32 y)
{
    state->position.Set(x, y);
}

void ControlWidget::OffsetPosition(u32 x, u32 y)
{
    state->position.Offset(x, y);
}
