#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d6a60.h"
#include "unsorted/140b1c870.h"

uint128_t sub_1455d6a60(float a1, uint128_t a2, uint128_t a3, struct s_1455d6a60_3 *a4)
{
    uint128_t v1, v5, v7;
    float v2, v3, v4, v6;

    v1 = *(uint128_t *)a4;
    v2 = a4->f0x4_f32;
    v3 = as_f32(as_u32(a1) ^ 0x80000000);
    if (!(v3 > a1)) {
        v3 = a1;
    }
    v4 = f32_max_x86(1e-5f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3 - as_f32((uint32_t)v1)), a2, a3)));
    if (v4 != v2) {
        v5 = powf(0.01f, 0.0053333333f / v4);
    } else {
        v5 = a4->f0x8_32;
    }
    v6 = f32_fma(as_f32((uint32_t)v5), as_f32((uint32_t)v1) - v3, v3);
    v7 = ~insert128(v1, (uint32_t)-(int32_t)(v6 <= 1e-17f), 0, 32) & insert128(v1, as_u32(v6), 0, 32);
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v1, v7, 4, 5, 2, 3), insert128(0x3727c5ac, as_u32(v4), 0, 32), 0, 4, 2, 3), v5, 0, 1, 4, 3);
    return v7;
}
