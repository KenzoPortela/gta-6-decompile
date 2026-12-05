#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453808b0.h"
#include "unsorted/140007c20.h"

uint128_t sub_1453808b0(struct s_1453808b0_0 *a1, float a2)
{
    a1->f0x4c_32 = as_u32(a2);
    return sub_1453808c0(a1);
}

uint128_t sub_1453808c0(struct s_1453808c0_0 *a1)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x4c_f32;
    v2 = (uint128_t)(uint32_t)-(int32_t)(v1 != 0.0f) & insert128(0x3f800000, as_u32(1.0f / v1), 0, 32);
    a1->f0x5c_32 = v2;
    return v2;
}
