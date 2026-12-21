#include "rgb5_blend_weights.h"
#include "gbaio.h"
#include <string.h>

extern "C" SECTION(".text.iwram") void BlendRgb5PaletteBank(u16 * destination, u16 const * first,
    u16 const * second, Rgb5BlendWeights weights)
{
    // Reuse one scratch value for weight and channel extraction to keep their live ranges separate.
    u32 scratch = weights.first;
    u32 const first_weight = scratch + 1;
    u32 const second_weight = weights.second + 1;

    // Bank cursors advance by two 16-bit colors, so each pair starts on a word boundary.
    typedef u16 AlignedColor ALIGN(4);
    register AlignedColor * output asm("r0") = destination;
    register AlignedColor const * primary asm("r1") = first;
    register AlignedColor const * secondary asm("r2") = second;
    AlignedColor * end = output + 16;

    u32 upper_red_blue = RGB(31, 0, 31) << 16;
    register u32 lower_red_blue asm("r4") = upper_red_blue >> 16;
    u32 const lower_green = RGB(0, 31, 0);
    u32 const upper_green = lower_green << 16;

    // Each iteration blends two RGB555 colors. Keep the packed channel
    // carries and read both input pairs before storing the output.
    do {
        u32 input;
        memcpy(&input, secondary, sizeof(input));
        // Share r7 between the second input pair and the blended result.
        register u32 packed_pair asm("r7") = input;
        secondary += 2;

        scratch = packed_pair & upper_red_blue;
        u32 component = (packed_pair & upper_green) | (scratch >> 16);
        u32 const upper_product = component * second_weight;

        u32 colors;
        memcpy(&colors, primary, sizeof(colors));
        // The ARM prologue preserves r11 while it holds the first packed pair.
        register u32 first_pair asm("r11") = colors;
        primary += 2;
        scratch = first_pair & upper_red_blue;
        u32 first_channels = (first_pair & upper_green) | (scratch >> 16);

        component = packed_pair & lower_red_blue;
        component |= (packed_pair & lower_green) << 16;
        scratch = component * second_weight;

        u32 weighted_sum = upper_product + first_channels * first_weight;

        u32 const first_lower_rb = first_pair & lower_red_blue;
        first_pair &= lower_green;
        first_channels = first_lower_rb | (first_pair << 16);

        packed_pair = (weighted_sum << 11) & upper_red_blue;
        component = (weighted_sum >> 5) & upper_green;
        packed_pair |= component;

        weighted_sum = first_channels * first_weight + scratch;
        register u32 rb_low asm("r9") = (weighted_sum >> 5) & lower_red_blue;
        rb_low |= (weighted_sum >> 21) & lower_green;
        packed_pair |= rb_low;

        u32 pair = packed_pair;
        memcpy(output, &pair, sizeof(pair));
        output += 2;
    } while (output != end);
}
