#include "rgb5_blend_weights.h"
#include "gbaio.h"
#include <string.h>

extern "C" SECTION(".text.iwram") void BlendRgb5PaletteBank(u16 * destination, u16 const * first,
    u16 const * second, Rgb5BlendWeights weights)
{
    // Reuse one scratch value for weight and channel extraction to keep their live ranges separate.
    u32 scratch = weights.first;
    u32 const first_weight = scratch + 1;
    register u32 second_weight asm("r6") = weights.second + 1;

    // Bank cursors advance by two 16-bit colors, so each pair starts on a word boundary.
    typedef u16 AlignedColor ALIGN(4);
    register AlignedColor * output asm("r0") = destination;
    register AlignedColor const * primary asm("r1") = first;
    register AlignedColor const * secondary asm("r2") = second;
    AlignedColor * end = output + 16;

    register u32 upper_red_blue asm("r5") = RGB(31, 0, 31) << 16;
    register u32 lower_red_blue asm("r4") = upper_red_blue >> 16;
    u32 const lower_green = RGB(0, 31, 0);
    u32 const upper_green = lower_green << 16;

    // Each iteration blends two RGB555 colors. Keep the packed channel
    // carries and read both input pairs before storing the output.
    do {
        u32 second_pair;
        memcpy(&second_pair, secondary, sizeof(second_pair));
        secondary += 2;

        scratch = second_pair & upper_red_blue;
        u32 const high_second = (second_pair & upper_green) | (scratch >> 16);
        register u32 weighted_sum asm("r12") = high_second * second_weight;

        u32 colors;
        memcpy(&colors, primary, sizeof(colors));
        // The ARM prologue preserves r11 while it holds the first packed pair.
        register u32 first_pair asm("r11") = colors;
        primary += 2;
        scratch = first_pair & upper_red_blue;
        u32 green = first_pair & upper_green;
        u32 const upper_channels = green | (scratch >> 16);

        u32 const low_second = (second_pair & lower_red_blue) | ((second_pair & lower_green) << 16);
        scratch = low_second * second_weight;
        // Keep the upper product separate until both channel groups are ready.
        asm ("" : "+r"(weighted_sum) : "r"(upper_channels));
        weighted_sum += upper_channels * first_weight;

        u32 const first_lower_rb = first_pair & lower_red_blue;
        first_pair &= lower_green;
        u32 const lower_channels = first_lower_rb | (first_pair << 16);
        // Keep the red and blue mask result separate from the packed channels.
        asm ("" : : "r"(first_lower_rb));

        u32 const high = ((weighted_sum << 11) & upper_red_blue) | ((weighted_sum >> 5) & upper_green);
        weighted_sum = lower_channels * first_weight + scratch;
        register u32 rb_low asm("r9") = (weighted_sum >> 5) & lower_red_blue;
        // Keep the lower channels live across the multiply-accumulate.
        asm ("" : : "r"(lower_channels));
        green = weighted_sum >> 21;
        u32 pair = high | (rb_low | (green & lower_green));
        memcpy(output, &pair, sizeof(pair));
        output += 2;
    } while (output != end);
}
