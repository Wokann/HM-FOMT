#include "font.hh"

// The bottom tile pair begins after both of the top tiles.
static inline u32 * NextGlyphTileRow(u32 * row, u32 line)
{
    if (line == FONT_TILE_ROWS)
        row += FONT_TILE_ROWS;
    return row;
}

extern "C" SECTION(".text.iwram") void DrawGlyph2Tile(FontDoubleWidthGlyph const * glyph, FontGlyphTiles * destination)
{
    uptr source_address = reinterpret_cast<uptr>(glyph);
    u32 * row = *destination;
    // Keep the row counter in r5 and the previous right tile in r9 even when both start at zero.
    register u32 previous_right asm("r9") = 0;
    u32 previous_left = 0;
    register u32 line asm("r5") = 0;
    asm ("" : "+r"(line));
    u32 const blank = line;

    do {
        row[FONT_TILE_ROWS] = blank;
        ++line;
        *row = blank;
        ++row;
    } while (line <= 1);

    // Load each aligned word once, then shift out completed rows.
    u32 packet;
    do {
        // Keep the pixel mask in r1 and the left ink in ip during both pixel updates.
        register u32 pixel asm("r1") = 1;
        u32 bit = 0x80;
        register u32 left asm("r12") = 0;
        u32 right = 0;
        if ((source_address & 3) == 0)
            packet = *reinterpret_cast<u32 const *>(source_address);
        else
            packet >>= 16;
        source_address += 2;

        u32 const previous_left_edge = previous_left >> 28;
        u32 const previous_right_shadow = previous_right << 4;
        u32 previous_left_shadow = previous_left << 4;

        do {
            if ((packet & bit) != 0)
                left |= pixel;
            if ((packet & (bit << 8)) != 0)
                right |= pixel;
            pixel <<= 4;
            bit >>= 1;
        } while (bit != 0);

        // Carry the overflow pixel from the left tile into the right tile.
        right = (right << 4) | (left >> 28);
        left <<= 4;
        // Stage the offset in r2 so r1 can hold the finished tile until the store.
        register u32 offset_right asm("r2") = (right << 4) | previous_left_edge;

        // The current edge also contributes to the shadow in the right tile.
        u32 const left_edge = left >> 28;
        u32 shadow = left_edge | previous_right_shadow;
        shadow = (offset_right | shadow) & ~right;
        register u32 composite_right asm("r1") = right | (shadow << 1);
        previous_right = right;
        ++line;
        shadow = (previous_left_shadow | (left << 4)) & ~left;
        row[FONT_TILE_ROWS] = composite_right;
        *row = left | (shadow << 1);
        ++row;
        previous_left = left;
        row = NextGlyphTileRow(row, line);
    } while (line <= 13);

    u32 right_bottom = (previous_right << 4) | (previous_left >> 28);
    // Reuse the previous row register for the final clear.
    previous_right = 0;
    right_bottom <<= 1;
    u32 bottom_shadow = previous_left << 5;
    row[FONT_TILE_ROWS] = right_bottom;
    ++line;
    *row = bottom_shadow;
    ++row;
    row = NextGlyphTileRow(row, line);
    if (line <= 15) {
        // Use r2 for both blank tile stores after writing the bottom shadow.
        register u32 zero asm("r2") = previous_right;
        do {
            row[FONT_TILE_ROWS] = zero;
            ++line;
            *row = zero;
            ++row;
            row = NextGlyphTileRow(row, line);
        } while (line <= 15);
    }
}

extern "C" SECTION(".text.iwram") void DrawGlyph1Tile(FontSingleWidthGlyph const * glyph, FontGlyphTiles * destination)
{
    uptr source_address = reinterpret_cast<uptr>(glyph);
    u32 * row = *destination;
    u32 line = 0;
    u32 previous = 0;

    do {
        row[FONT_TILE_ROWS] = 0;
        ++line;
        *row = 0;
        ++row;
    } while (line <= 1);

    u32 packet;
    u32 edge;
    u32 shadow_bits;

    // Load each aligned word once, then shift out completed rows.
    do {
        u32 pixel = 1;
        u32 bit = 0x80;
        u32 foreground = 0;
        if ((source_address & 3) == 0)
            packet = *reinterpret_cast<u32 const *>(source_address);
        else
            packet >>= 8;
        ++source_address;

        u32 previous_edge = previous >> 28;
        shadow_bits = previous << 4;

        do {
            if ((packet & bit) != 0)
                foreground |= pixel;
            pixel <<= 4;
            bit >>= 1;
        } while (bit != 0);

        // Leave one clear column and carry its shadow into the right tile.
        foreground <<= 4;
        u32 left = (shadow_bits | (foreground << 4)) & ~foreground;
        previous = foreground;
        // Extract the edge from the current ink, not the saved copy.
        asm ("" : "+r"(foreground));
        edge = foreground >> 28;
        shadow_bits = (edge | previous_edge) << 1;
        left = foreground | (left << 1);
        row[FONT_TILE_ROWS] = shadow_bits;
        ++line;
        *row = left;
        ++row;
        row = NextGlyphTileRow(row, line);
    } while (line <= 13);

    u32 const right_bottom = edge << 1;
    shadow_bits = previous << 5;
    previous = 0;
    row[FONT_TILE_ROWS] = right_bottom;
    ++line;
    *row = shadow_bits;
    ++row;
    row = NextGlyphTileRow(row, line);
    if (line <= 15) {
        u32 const blank = previous;
        do {
            row[FONT_TILE_ROWS] = blank;
            ++line;
            *row = blank;
            ++row;
            row = NextGlyphTileRow(row, line);
        } while (line <= 15);
    }
}
