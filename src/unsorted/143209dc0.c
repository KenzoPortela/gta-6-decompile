#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143209dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/140676520.h"
#include "unsorted/140b74120.h"
#include "unsorted/1417137f0.h"
#include "unsorted/143209d70.h"
#include "unsorted/143c5a1e0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f46d60.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/144fb81a0.h"
#include "unsorted/1450a1260.h"

int32_t sub_143209dc0(struct s_143209dc0_0 *a1)
{
    uint32_t v1;
    struct s_143209dc0_32 *v2;
    struct s_143209dc0_33 *v3;
    float v4, v5, v7, v8, v22;
    struct s_143209dc0_34 *v6;
    uint64_t v9, v12, v23;
    uint8_t v10;
    uint128_t v11, v14, v15, v16, v17, v18, v19, v20, v21;
    struct s_144e40a00_0 *v13;
    struct s_143209dc0_35 *v24;
    struct s_143209dc0_36 *v25;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143209dc0_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_143209dc0_33 *)sub_144e63d10(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143c5a310(v1) != 0) {
        return 0;
    }
    v4 = v3->f0x5f4_f32;
    if (v4 != 100000000.0f) {
        v5 = v4;
    } else {
        v6 = (struct s_143209dc0_34 *)sub_144dd1230(v1);
        if (v6 == NULL || v6->f0x14_32 == 0) {
            v5 = 100000000.0f;
        } else {
            v7 = v6->f0x18_f32;
            v5 = as_f32((uint32_t)v_select32x4(insert128(0xccbebc20, (uint32_t)-(int32_t)(-100000000.0f < v7), 0, 32), (uint128_t)as_u32(v7), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)));
        }
    }
    sub_140b74120(local_b8, a1, v2);
    v8 = v5 - *(float_u *)&local_b8[8];
    if (!(4.0f > v8)) {
        v9 = (uint64_t)local_b8;
    } else {
        v9 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144eadac0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            return v9;
        }
    }
    v10 = v2->f0x1d14_8;
    ((void (*)(FD_ANYARGS))sub_143209d70)(a1->f0x9c_32,   &v11);
    if (1.0f >= as_f32((uint32_t)v11) && v10 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1417137f0(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a1410(v2) != 0) {
        v12 = (v9 & 0xffffffffffffff00) | v10;
    } else {
        sub_144fb81a0(sub_144ecfea0(v2), local_b8, 1);
        v8 = f32_fma(f32_max_x86(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_b8[8] ^ u128(0x8000000080000000, 0x8000000080000000))), 0.0f), -0.7f, v8);
        v12 = (uint64_t)local_b8;
    }
    v13 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v13 != NULL) {
        sub_144e40a00(v13, local_b8);
        v14 = *(uint128_t *)local_b8;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v17, v_fmul32x4(v18, v18)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18);
        v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v17)), 0, 32) & insert128(v19, as_u32(as_f32((uint32_t)v19) * as_f32((uint32_t)v17)), 0, 32);
        sub_144f7ac60(&local_a8);
        v21 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v19, v14), local_a8);
        if (f32_lessgreater(as_f32((uint32_t)v20), 0.0f) || f32_unordered(as_f32((uint32_t)v20), 0.0f)) {
            v22 = as_f32((uint32_t)(~insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v20))), 0, 32)));
        } else {
            v22 = 0.0f;
        }
        v12 = (uint64_t)&local_a8;
        v8 = f32_fma(f32_max_x86(v22 * as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)), 0.0f), -0.3f, v8);
    }
    v23 = sub_144eadc30(a1);
    v9 = (v12 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v23 == 0) {
        if (0.2f >= v8) {
            return v9;
        }
    }
    v24 = (struct s_143209dc0_35 *)sub_144f46ef0(v2->f0x1d70_64, v2->f0x1d78_16);
    if ((uint16_t)(v24->f0x8_32 - 1) <= 98) {
        v25 = (struct s_143209dc0_36 *)v24->f0x0_64;
        if ((v25->f0x70_8 & 1) != 0) {
            if (0.5f > v5 - v25->f0x58_f32) {
                return v9;
            }
        }
    }
    return 0;
}
