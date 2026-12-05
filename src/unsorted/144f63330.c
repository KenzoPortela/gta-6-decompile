#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f63330.h"

uint128_t sub_144f63330(struct s_144f63330_0 *a1, float a2, uint128_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v10, v12, v13;
    uint128_t v6, v7, v8, v9, v11, v14;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = as_f32((uint32_t)a3) - a2;
    if (a1->f0x4_8 != 1) {
        v4 = a1->f0x0_f32;
        *(uint32_u *)a4 = 0;
    } else {
        if (v3 != 0.0f) {
            if (a1->f0x5_8 == 1) {
                v5 = a1->f0x8_f32;
                v6 = insert128(a3, as_u32(v3), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v7 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), insert128(v6, as_u32(f32_fma(-v5, as_f32((uint32_t)v6), -0.0f)), 0, 32), (uint128_t)as_u32(v5 * as_f32((uint32_t)v6)));
            } else {
                v8 = a1->f0x8_32;
                v7 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8);
            }
            v9 = insert128(v7, as_u32(as_f32((uint32_t)v7) + *(float_u *)a4), 0, 32);
        } else {
            v9 = 0;
        }
        *(uint32_u *)a4 = v9;
        v10 = a1->f0x0_f32;
        v11 = (uint128_t)as_u32(v10) ^ u128(0x8000000080000000, 0x8000000080000000);
        v12 = as_f32((uint32_t)v_select32x4(insert128(v9, (uint32_t)-(int32_t)(as_f32((uint32_t)v9) < as_f32((uint32_t)v11)), 0, 32), v11, (uint128_t)as_u32(f32_min_x86(v10, as_f32((uint32_t)v9)))));
        *(float_u *)a4 = v12;
        if (a1->f0x6_8 == 1 && ((v3 > 0.0f && 0.0f > v12) || (0.0f > v3 && v12 > 0.0f))) {
            *(uint32_u *)a4 = 0;
            v12 = 0.0f;
        }
        v4 = as_f32(as_u32(v12) & 0x7fffffff);
    }
    v13 = v2 * v1 * v4;
    if (!(v13 > as_f32(as_u32(v3) & 0x7fffffff))) {
        v14 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32), (uint128_t)as_u32(v13) ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)as_u32(v13));
        a3 = insert128(v14, as_u32(as_f32((uint32_t)v14) + a2), 0, 32);
    }
    return a3;
}
