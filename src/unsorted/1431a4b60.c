#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431a4b60.h"

uint128_t sub_1431a4b60(float a1, void *a2, uint128_t a3)
{
    uint128_t v1, v3;
    float v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = as_f32((uint32_t)VCALL(a2, 4)(a2));
        v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v2) & insert128(a3, as_u32((as_f32((uint32_t)a3) - a1) / v2), 0, 32);
        v1 = ~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32);
    }
    return v1;
}
