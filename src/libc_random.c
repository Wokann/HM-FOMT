#include "libc_random.h"

u32 gRandomSeed SECTION(".data.iwram") = 1;

void srand(unsigned int seed)
{
    // Both entry points read the seed address from one Thumb literal pool.
    u32 *seed_slot;
    __asm__("ldr %0, sRandomConstants" : "=l"(seed_slot));
    *seed_slot = seed;
}

// Keep rand and its PC-relative literal pool in the same executable section.
SECTION(".text") int rand(void)
{
    // LDM loads in register order. With r0 as the base, the last output follows r1 and r2.
    register u32 *seed_slot __asm__("r1");
    register u32 multiplier __asm__("r2");
    u32 increment;

    __asm__("adr r0, sRandomConstants\n\t"
        "ldmia r0!, {%0, %1, %2}"
        : "=l"(seed_slot), "=l"(multiplier), "=l"(increment)
        :
        : "r0");

    // Keep the full 32-bit seed and return only the low 31 bits.
    *seed_slot = *seed_slot * multiplier + increment;
    return (*seed_slot << 1) >> 1;
}

static const struct {
    u32 *seed_slot;
    u32 multiplier;
    u32 increment;
} sRandomConstants SECTION(".text") = {
    &gRandomSeed,
    0x41C64E6D,
    12345,
};
