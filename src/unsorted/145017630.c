#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145017630.h"

uint64_t sub_145017630(uint128_t a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v16;
    uint128_t v7, v8;
    uint64_t v9;
    bool v15, v17;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a3 - as_f32((uint32_t)a1);
    if (v3 != 0.0f) {
        v4 = 1.0f / v3;
        v5 = (v2 - as_f32((uint32_t)a1)) * v4;
        if (!(a3 > as_f32((uint32_t)a1))) {
            if (v5 > 1.0f) {
                return 0;
            }
            v6 = (v2 + as_f32((uint32_t)a1)) * as_f32(as_u32(v4) ^ 0x80000000);
            if (0.0f > v6) {
                return 0;
            }
            if (v5 >= 0.0f) {
                v7 = (uint128_t)as_u32(v5);
            } else {
                v7 = 0xbf800000;
            }
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v6 <= 1.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v6));
            v9 = (uint32_t)-(int32_t)!(v5 >= 0.0f) | 2;
        } else {
            if (0.0f > v5) {
                return 0;
            }
            v10 = (v2 + as_f32((uint32_t)a1)) * as_f32(as_u32(v4) ^ 0x80000000);
            if (v10 > 1.0f) {
                return 0;
            }
            if (v10 >= 0.0f) {
                v7 = (uint128_t)as_u32(v10);
            } else {
                v7 = 0xbf800000;
            }
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v5 <= 1.0f), u128(0x4000000040000000, 0x4000000040000000), (uint128_t)as_u32(v5));
            v9 = (uint32_t)-(int32_t)!(v10 >= 0.0f) | 1;
        }
        if (as_f32((uint32_t)v7) > as_f32((uint32_t)v8)) {
            return 0;
        }
    } else {
        if (as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v2) {
            return 0;
        }
        v8 = 0x40000000;
        v7 = 0xbf800000;
        v9 = 0xffffffff;
    }
    v11 = a4 - a2;
    if (v11 != 0.0f) {
        v12 = 1.0f / v11;
        v13 = (v1 - a2) * v12;
        if (!(a4 > a2)) {
            if (v13 > 1.0f) {
                return 0;
            }
            v14 = (v1 + a2) * as_f32(as_u32(v12) ^ 0x80000000);
            if (0.0f > v14) {
                return 0;
            }
            v15 = ((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v13)) & (uint32_t)v_fcmp_olt32x4(v7, (uint128_t)as_u32(v13))) & 1) != 0;
            if (!v15) {
                v13 = as_f32((uint32_t)v7);
            }
            v16 = v13;
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 <= 1.0f), (uint128_t)as_u32(f32_min_x86(v14, as_f32((uint32_t)v8))), v8);
            v9 = v15 ? 6 : (uint32_t)v9;
        } else {
            if (0.0f > v13) {
                return 0;
            }
            v16 = (v1 + a2) * as_f32(as_u32(v12) ^ 0x80000000);
            if (v16 > 1.0f) {
                return 0;
            }
            v17 = ((uint8_t)((uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v16)) & (uint32_t)v_fcmp_olt32x4(v7, (uint128_t)as_u32(v16))) & 1) != 0;
            if (!v17) {
                v16 = as_f32((uint32_t)v7);
            }
            v8 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 <= 1.0f), (uint128_t)as_u32(f32_min_x86(v13, as_f32((uint32_t)v8))), v8);
            v9 = v17 ? 5 : (uint32_t)v9;
        }
    } else {
        if (as_f32(as_u32(a2) & 0x7fffffff) > v1) {
            return 0;
        }
        v16 = as_f32((uint32_t)v7);
    }
    return (v9 & 0xffffffffffffff00) | (((int32_t)v9 > -1) & !(v16 > as_f32((uint32_t)v8)));
}
