#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141705810.h"
#include "unsorted/1401d5fa0.h"

float sub_141705810(struct s_141705810_0 *a1, uint128_t a2)
{
    float v1, v2, v4, v5, v7, v9;
    uint128_t v3, v6, v8, v10;

    v1 = as_f32((uint32_t)a2) + -0.6981317f;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, 0xc0490fdb));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = as_f32((uint32_t)a2) + 0.6981317f;
    v6 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5), 0x40490fdb, 0xc0490fdb));
    v8 = fmodf(v7 + v5, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    return sub_141705970(a1, *(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 248), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 2.443461f), insert128(a2, as_u32(v1), 0, 32), v6), v6), v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v5 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + 3.8397245f), insert128(a2, as_u32(v5), 0, 32), v10), v10));
}

float sub_141705970(struct s_141705970_0 *a1, uint16_t a2, float a3, float a4)
{
    float v1, v2, v4, v6, v7, v9;
    uint128_t v3, v5, v8, v10, v11;

    v1 = a4 - a3;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, 0xc0490fdb));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), u128(0x38c9116d38c9116d, 0x38c9116d38c9116d), insert128(v3, as_u32(v4 * 3.051851e-5f), 0, 32));
    v6 = f32_fma((float)(int32_t)(uint32_t)a2, as_f32((uint32_t)v5), a3);
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, 0xc0490fdb));
    v8 = fmodf(v6 + v7, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    v11 = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(v6 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 3.1415927f), insert128(v5, as_u32(v6), 0, 32), v10), v10);
    a1->f0x15b0_32 = v11;
    return as_f64(v11);
}
