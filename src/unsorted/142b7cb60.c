#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7cb60.h"

float sub_142b7cb60(struct s_142b7cb60_0 *a1, void *a2, void *a3)
{
    float v1;
    uint128_t v2;

    *(uint32_u *)a2 = a1->f0x84_32;
    v1 = a1->f0x88_f32;
    *(float_u *)a3 = v1;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)*(uint32_u *)a2);
    *(uint32_u *)a3 = v2;
    return as_f64(v2);
}

float sub_142b7cba0(struct s_142b7cba0_0 *a1, void *a2, void *a3)
{
    float v1;
    uint128_t v2;

    *(uint32_u *)a2 = a1->f0x8c_32;
    v1 = a1->f0x90_f32;
    *(float_u *)a3 = v1;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), (uint128_t)*(uint32_u *)a2);
    *(uint32_u *)a3 = v2;
    return as_f64(v2);
}

float sub_142b7cbe0(struct s_142b7cbe0_0 *a1, uint128_t a2, float a3)
{
    struct s_142b7cb60_0 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_142b7cb60_0 *)a1->f0x8_64;
    sub_142b7cba0(v1, &local_3c, &local_40);
    v2 = as_f32(local_40);
    v3 = as_f32(local_3c);
    v4 = v2 - v3;
    if (v4 >= 1e-6f) {
        v5 = (as_f32((uint32_t)a2) - v3) / v4;
        v6 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
    } else {
        v6 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(v2 <= as_f32((uint32_t)a2)) & 0x3f800000));
    }
    sub_142b7cb60(v1, &local_3c, &local_40);
    v7 = as_f32(local_40);
    v8 = as_f32(local_3c);
    v9 = v7 - v8;
    if (v9 >= 1e-6f) {
        v10 = (a3 - v8) / v9;
        v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
    } else {
        v11 = as_f32((uint32_t)-(int32_t)(v7 <= a3) & 0x3f800000);
    }
    return f32_max_x86(v6, v11);
}
