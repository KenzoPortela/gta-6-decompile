#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff91a0.h"
#include "unsorted/144fe3520.h"

float sub_141ff91a0(uint32_t a1, uint8_t a2, float a3, float a4, uint32_t a5)
{
    float v1, v3, v4, v5, v7, v8, v11, v12, v14;
    uint128_t v2, v6, v9, v10, v13, v15;

    v1 = as_f32(a5);
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(a1, a2,   &v2);
    v3 = f32_max_x86(v1 + -1.0f, 0.0f);
    v4 = a3 - a4;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, 0xc0490fdb));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = f32_fma(-as_f32((uint32_t)v2), v3, -0.0f);
    v9 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    v10 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < v8), 0, 32), (uint128_t)as_u32(v8), insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2) * v3, as_f32((uint32_t)v9))), 0, 32));
    v11 = as_f32((uint32_t)v10) + a4;
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, 0xc0490fdb));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
    return as_f64(v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v11), insert128(v10, as_u32(v11), 0, 32), v15), v15));
}
