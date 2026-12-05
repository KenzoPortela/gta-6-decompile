#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429e21c0.h"
#include "unsorted/1401a1ca0.h"

uint64_t sub_1429e21c0(float a1, uint128_t a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24;
    uint128_t v4, v6, v18, v25;
    uint64_t v17;

    v1 = as_f32(a7);
    v2 = as_f32(a6);
    v3 = as_f32(a5) - a3;
    v4 = atan2f(v3, a4 - v2);
    v5 = as_f32((uint32_t)v4) + 1.5707964f;
    v6 = insert128(v4, as_u32(v5), 0, 32);
    if (0.0f > v5) {
        do {
            v7 = as_f32((uint32_t)v6) + 6.2831855f;
            v6 = insert128(v6, as_u32(v7), 0, 32);
        } while (0.0f > v7);
    }
    if (as_f32((uint32_t)v6) > 6.2831855f) {
        do {
            v8 = as_f32((uint32_t)v6) + -6.2831855f;
            v6 = insert128(v6, as_u32(v8), 0, 32);
        } while (v8 > 6.2831855f);
    }
    v9 = v2 - a4;
    v10 = as_f32((uint32_t)a2) - a4;
    v11 = a1 - a3;
    v12 = f32_fma(v9, v9, v3 * v3);
    v13 = as_f32(rsqrtss(as_u32(v12)));
    v14 = v13 * -0.5f * f32_fma(v13, v12 * v13, -3.0f);
    if (v12 > 0.0f) {
        v15 = v14 * v9;
    } else {
        v15 = 0.0f;
    }
    v16 = f32_fma(v11, as_f32((uint32_t)-(int32_t)(0.0f < v12) & as_u32(v3 * v14)), v10 * v15);
    if (!(v16 >= 0.0f)) {
        v17 = 0;
        return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
    }
    if (!(f32_sqrt(v12) >= v16)) {
        v17 = 0;
        return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
    }
    v18 = cosf(v6);
    v19 = as_f32((uint32_t)v18) * as_f32(as_u32(v1) ^ 0x80000000);
    v20 = v1 * as_f32((uint32_t)as_u128(sinf(v6)));
    v21 = f32_fma(v20, v20, v19 * v19);
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v23 = v22 * -0.5f * f32_fma(v22, v21 * v22, -3.0f);
    if (v21 > 0.0f) {
        v24 = v19 * v23;
    } else {
        v24 = 0.0f;
    }
    v25 = insert128(a2, as_u32(f32_fma(v11, as_f32((uint32_t)-(int32_t)(0.0f < v21) & as_u32(v23 * v20)), v10 * v24)), 0, 32);
    v17 = (uint32_t)(v_fcmp_ole32x4(0, v25) & v_fcmp_ole32x4(v25, insert128(v18, as_u32(f32_sqrt(v21)), 0, 32)));
    return (v17 & 0xffffffffffffff00) | ((uint8_t)v17 & 1);
}

int8_t sub_1429e23c0(struct s_1429e23c0_0 *a1, struct s_1429e23c0_1 *a2, struct s_1429e23c0_2 *a3, float a4)
{
    float v1, v2, v3;
    uint64_t v4;

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    v3 = a1->f0x8_f32;
    if (v3 >= f32_min_x86(v2, v1)) {
        if (f32_max_x86(v1, v2) >= v3) {
            v4 = sub_1429e21c0(a1->f0x0_32, a1->f0x4_32, a2->f0x0_32, a2->f0x4_32, a3->f0x0_32, a3->f0x4_32, a4);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
