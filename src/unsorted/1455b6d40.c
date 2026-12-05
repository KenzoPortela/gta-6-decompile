#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b6d40.h"
#include "unsorted/140066af0.h"

float sub_1455b6d40(struct s_1455b6d40_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v7, v9, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26,
        v27, v29;
    uint128_t v6, v10, v19, v20, v21, v28, v30;
    uint8_t v8;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = v1 - v2;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3)) || (v4 = a1->f0x4_f32, !(1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4)))) {
        v5 = a1->f0x8_f32;
        if (1e-6f > v5) {
            a1->f0x0_f32 = v2;
            a1->f0x4_32 = 0;
            v6 = (uint128_t)as_u32(v3);
        } else {
            v7 = a1->f0xc_f32;
            v8 = a1->f0x14_8;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v10 = fmodf(v9 + v3, 6.2831855f);
            v11 = as_f32((uint32_t)v10) - v9;
            v12 = as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32)));
            if (v8 == 1) {
                v12 = v12 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
            }
            v13 = v7 * f32_sqrt(v5);
            v14 = f32_fma(-v13, v13, v5);
            if (v14 >= 1e-6f) {
                v15 = as_f32(rsqrtss(as_u32(v14)));
                v16 = f32_sqrt(v14);
                v17 = f32_fma(v12, v13, a1->f0x4_f32) * (v15 * -0.5f) * f32_fma(v15, v14 * v15, -3.0f);
                v18 = v16 * a2;
                v19 = sinf(v18);
                v20 = cosf(v18);
                v21 = expf(v13 * as_f32(as_u32(a2) ^ 0x80000000));
                v22 = f32_fma(v17, as_f32((uint32_t)v19), v12 * as_f32((uint32_t)v20));
                v23 = v22 * as_f32((uint32_t)v21);
                v24 = f32_fma(-v16, f32_fma(-v17, as_f32((uint32_t)v20), v12 * as_f32((uint32_t)v19)), -(v13 * v22)) * as_f32((uint32_t)v21);
            } else {
                v25 = f32_sqrt(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v14) ^ u128(0x8000000080000000, 0x8000000080000000))), 0.0f)) - v13;
                v23 = v12 * as_f32((uint32_t)as_u128(expf(v25 * a2)));
                v24 = v23 * v25;
            }
            v26 = v2 + v23;
            a1->f0x4_f32 = v24;
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v26), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v28 = fmodf(v27 + v26, 6.2831855f);
            v29 = as_f32((uint32_t)v28) - v27;
            v30 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v29 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v28, as_u32(v29), 0, 32));
            v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v26), (uint128_t)as_u32(v26), v30), v30);
            a1->f0x0_32 = v6;
        }
    } else {
        a1->f0x0_f32 = v2;
        v6 = (uint128_t)as_u32(v3);
    }
    return as_f32((uint32_t)v6);
}
