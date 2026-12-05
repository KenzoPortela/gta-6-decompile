#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145949cb0.h"
#include "unsorted/14001cc30.h"

uint128_t sub_145949cb0(struct s_145949cb0_0 *a1, uint64_t a2)
{
    float v1;
    uint128_t v2;

    a1->f0x8_64 = a2;
    v1 = a1->f0x10_f32;
    v2 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f7fffef, as_u32(f32_min_x86(0.999999f, v1)), 0, 32);
    a1->f0x10_32 = v2;
    return v2;
}
