#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451fcdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144ff5eb0.h"
#include "unsorted/144ff6190.h"
#include "unsorted/14509f530.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1451fcdc0(void *a1, struct s_1451fcdc0_1 *a2, struct s_1451fcdc0_2 *a3, struct s_1451fcdc0_3 *a4, uint8_t a5)
{
    uint64_t v1, v3, v9, v13, v16, v31;
    uint32_t v2, v6, v11, v12, v18, v27, v28;
    uint8_t v4, v17;
    float v5, v10, v14, v25, v26, v29;
    uint16_t v7, v8, v19;
    uint128_t v15, v20, v22, v24, v30;
    void *v21;
    struct s_144ff5eb0_1 *v23;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint32_t local_98;

    if (!(0.0f >= a4->f0xa8_f32)) {
        if (!(0.0f >= a3->f0x44_f32)) {
            if (!(0.0f >= a4->f0xb4_f32)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
                v2 = *(uint32_u *)v1;
                if (((uint8_t)v2 & 6) != 0) {
                    v3 = 92;
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v4 = *(uint32_u *)v1;
                    } else {
                        v4 = v2;
                    }
                    if ((v4 & 0x20) == 0) {
                        v3 = 88;
                    } else {
                        v3 = 92;
                    }
                }
                v5 = a3->f0x44_f32;
                v6 = a3->f0x84_32;
                v7 = a3->f0x34a_16;
                local_b8 = (uint64_t)a1;
                v8 = a3->f0x348_16;
                local_c0 = *(int32_u *)(g_14a210cb8 + v3);
                v9 = sub_144d9d7a0(v8, v7);
                v10 = a3->f0x70_f32;
                v11 = a3->f0x40_32;
                v12 = a4->f0x98_32;
                v13 = ((uint32_t)(uint8_t)v9 << 11) + ((uint64_t)(v6 == 2) << 1);
                v14 = f32_max_x86(a3->f0x6c_f32, v10);
                if (v6 == 4) {
                    v15 = (uint128_t)as_u32(v10);
                } else {
                    v15 = 0;
                }
                v16 = sub_1451fd100((uint8_t)v6, v11, v15, v14, v12);
                v17 = a3->f0x7c_8 & 8;
                v18 = a5 | ((v12 >> 16) & 1) | ((v12 >> 14) & 8) | (v6 != 2 ? (uint32_t)v13 : ((uint32_t)v16 == 0 ? (uint32_t)v13 : (v17 != 0 ? (uint32_t)v13 : (uint32_t)(v13 + 32))));
                if (v17 == 0) {
                    v19 = v18;
                } else {
                    v19 = v18 | ((uint32_t)a4->f0xa2_16 & 0x200);
                }
                v20 = *(uint128_t *)a3;
                v21 = (void *)a3 + 32;
                v22 = *(uint128_t *)v21;
                v23 = (struct s_144ff5eb0_1 *)local_b8;
                local_a8 = *(uint128_t *)(g_14a94bca0 + local_c0 * 1840);
                sub_144ff6190(a3, &local_a8, &local_98, local_ac);
                v24 = sub_144ff5eb0(local_98, v23, a3, 1);
                v25 = as_f32((uint32_t)v24) * v5 * a4->f0xb4_f32;
                v26 = a4->f0xa8_f32;
                v27 = a4->f0xb8_32;
                if (a3->f0x84_32 != 2) {
                    v28 = 0x5a0000;
                } else {
                    v29 = *(float_u *)a4->f0x50_64;
                    v30 = a3->f0x388_32;
                    v20 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)v21, v20);
                    v28 = (uint32_t)(uint8_t)f32_to_i32_trunc(as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(90.0f, v29)))) << 16;
                }
                *(uint128_t *)a2 = v20;
                a2->f0x20_32 = (uint32_t)-(int32_t)(v26 != 0.0f) & as_u32(f32_max_x86(v26, 0.01f));
                sub_14509f530(a4->f0x3c_32, &local_b0);
                a2->f0x24_32 = local_b0;
                a2->f0x28_f32 = v25;
                a2->f0x2c_32 = v27;
                *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v22, 0x3f800000, 0, 1, 2, 4);
                a2->f0xc_32 = v19 | v28;
                a2->f0x30_32 = a3->f0x40_32;
                v31 = a3->f0x2cc_64;
                a2->f0x34_64 = a3->f0x2dc_64;
                a2->f0x3c_64 = v31;
                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    a2->f0x28_32 = 0;
    a2->f0x20_32 = 0;
    return 0;
}

int32_t sub_1451fd100(uint8_t a1, float a2, float a3, float a4, uint32_t a5)
{
    uint32_t v1;
    float v2;

    v1 = a5;
    if ((v1 >> 22) & 1) {
        return 2;
    }
    if ((v1 >> 28) & 1) {
        return 1;
    }
    if (a1 == 32) {
        v2 = a4 + a2;
    } else if (a1 == 4) {
        v2 = f32_fma(a2, 2.0f, a3);
    } else {
        v2 = a2;
    }
    return !(v2 >= 15.0f) ? (uint32_t)(v2 >= 7.0f) : 2;
}
