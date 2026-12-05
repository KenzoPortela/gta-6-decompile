#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ece070.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401f26d0.h"

void sub_145ece070(struct s_145ece070_0 *a1, struct s_145ece070_1 *a2, uint64_t a3)
{
    float v1, v2, v4, v5, v6, v8, v9, v14, v16, v18, v20;
    int32_t v3, v7;
    uint128_t v10, v13, v15, v17, v19;
    uint32_t v11, v12;
    uint8_t local_c8[12];

    v1 = f32_fma(as_f32((uint32_t)a3), (float)(int32_t)a1->f0x10_32, -0.5f);
    v2 = f32_round_floor(v1);
    v3 = f32_to_i32_trunc(v2);
    v4 = v1 - v2;
    v5 = f32_fma(as_f32((uint32_t)(a3 >> 32)), (float)(int32_t)a1->f0x14_32, -0.5f);
    v6 = f32_round_floor(v5);
    v7 = f32_to_i32_trunc(v6);
    v8 = v5 - v6;
    VCALL(a1, 1)(a1, local_c8, ((uint64_t)(uint32_t)v7 << 32) + (uint32_t)v3, 0);
    v9 = *(float_u *)&local_c8[8];
    v10 = *(uint64_u *)local_c8;
    v11 = v7 + 1;
    v12 = v3 + 1;
    VCALL(a1, 1)(a1, local_c8, ((uint64_t)(uint32_t)v7 << 32) | v12, 0);
    v13 = *(uint64_u *)local_c8;
    v14 = *(float_u *)&local_c8[8];
    VCALL(a1, 1)(a1, local_c8, (uint32_t)v3 + ((uint64_t)v11 << 32), 0);
    v15 = *(uint64_u *)local_c8;
    v16 = *(float_u *)&local_c8[8];
    VCALL(a1, 1)(a1, local_c8, ((uint64_t)v11 << 32) | v12, 0);
    v17 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
    v18 = f32_fma(v4, v14 - v9, v9);
    v19 = v_fmuladd32x4(v17, v_fsub32x4(v13, v10), v10);
    v20 = f32_fma(v8, f32_fma(v4, *(float_u *)&local_c8[8] - v16, v16) - v18, v18);
    a2->f0x0_64 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v17, v_fsub32x4((uint128_t)*(uint64_u *)local_c8, v15), v15), v19), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v19);
    a2->f0x8_f32 = v20;
    return;
}
