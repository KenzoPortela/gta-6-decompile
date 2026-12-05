#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff6190.h"
#include "unsorted/140001000.h"
#include "unsorted/140008b80.h"
#include "unsorted/14013b580.h"
#include "unsorted/1401f01a0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1407cdd50.h"
#include "unsorted/142009be0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_144ff6190(struct s_144ff6190_0 *a1, void *a2, struct s_144ff6190_2 *a3, void *a4)
{
    uint128_t v1, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v32, v35, v36, v37, v38, v39, v40;
    uint32_t v2;
    uint8_t v3, v4, v5, v8, v33;
    bool v7;
    uint64_t v10;
    float v31, v34;
    uint64_t local_b0;

    v1 = *(uint128_t *)a1;
    v2 = a1->f0x7c_32;
    v3 = a1->f0x80_32;
    v4 = a1->f0x361_8;
    v5 = a1->f0x364_8;
    local_b0 = (uint64_t)a3;
    v6 = v_fsub32x4(v1, *(uint128_u *)a2);
    v7 = (uint8_t)sub_14013b580(v2, v3) != 0;
    if (!v7) {
        v5 = v4;
    }
    v8 = a1->f0x360_8;
    v9 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)v8 << 2)), (uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)v5 << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)a1->f0x362_8 << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(g_146521450 + ((uint64_t)a1->f0x363_8 << 2)), 0, 1, 2, 4);
    *(uint32_u *)a4 = 0x3f800000;
    if ((v3 & 0x20) != 0) {
        *(uint128_t *)a3 = v9;
        v10 = (uint64_t)a3;
    } else {
        v11 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
        if (a1->f0x84_32 != 2) {
            v16 = v15;
        } else {
            v17 = (uint128_t)as_u32(a1->f0x40_f32 * 0.5f);
            v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0)), *(uint128_u *)((void *)a1 + 32), v_fneg32x4(v1)), *(uint128_u *)a2);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v22 = rsqrtps(v21);
            v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
        }
        v23 = *(uint128_t *)&g_1488cd900;
        v24 = v_fmul32x4(v9, u128(0x437f0000437f0000, 0x437f0000437f0000));
        if (a1->f0x365_8 == 1) {
            if (((v8 != 0) | (((v2 & 0x6000018) != 0) | (uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16))) == 0) {
                v23 = v_shuffle32x4(v23, (uint128_t)*(uint32_u *)&g_146b520b0, 4, 1, 2, 3);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = v_select32x4(v_fcmp_olt32x4(0, v24), v24, v23);
        v26 = (uint32_t)v15;
        v27 = *(uint128_t *)(((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0 ? (uint64_t)&g_1498e6440 : (uint64_t)&g_148fdbd80) + 1856);
        if (*(uint8_t *)&g_14aaec155 == 1 && (a1->f0x7f_8 & 2) == 0) {
            v25 = v_fmul32x4(v27, v25);
        } else if ((uint8_t)sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16) == 0) {
            v25 = v_fmul32x4(v27, v25);
        }
        if (v7) {
            v28 = u128(0x4120000041200000, 0x4080000041200000);
        } else {
            v28 = u128(0x4120000041200000, 0x4120000041200000);
        }
        v29 = rcpps(v28);
        v30 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v29, v28, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v16, v15, 0, 4, 1, 5), 0, 4, 1, 5), v25)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a3 = v30;
        v10 = sub_144d9d7a0(a1->f0x348_16, a1->f0x34a_16);
        if ((uint8_t)v10 == 0) {
            if ((a1->f0x7c_32 & 0x6000018) == 0 && a1->f0x361_8 == 0) {
                v31 = f32_fma(a1->f0x370_f32, -2.0f, 1.5f);
                v32 = v_select32x4(insert128(0xc0000000, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), 0x3f800000, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v31)), 0, 32));
                v30 = v_fmul32x4(v_shuffle32x4(insert128(v_shuffle32x4(0x3f800000, v32, 0, 4, 1, 5), (uint64_t)v32, 64, 64), 0x3f800000, 0, 1, 2, 4), v30);
                *(uint128_t *)a3 = v30;
            }
        }
        if ((a1->f0x82_8 & 0x40) != 0) {
            v33 = a1->f0x360_8;
            if (v33 != 0) {
                v34 = (float)(int32_t)(uint32_t)v33;
                v10 = v33;
            } else {
                v34 = a1->f0x36c_f32;
                v10 = (v10 & 0xffffffffffffff00) | v33;
            }
            v35 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
            v36 = rcpps(v35);
            v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36), v15), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v38 = (uint32_t)v37;
            v30 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(0x3f800000, v37, 0, 4, 1, 5), 0, 4, 1, 5), v30);
            *(uint128_t *)a3 = v30;
        }
        v39 = a1->f0x37c_32;
        v40 = v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v30);
        *(uint128_t *)a3 = v_shuffle32x4(v30, v40, 0, 5, 2, 3);
        a3->f0x0_f32 = f32_min_x86(as_f32((uint32_t)v30), a1->f0x370_f32);
        a3->f0x8_f32 = f32_min_x86(as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)), a1->f0x370_f32);
        *(float_u *)a4 = f32_max_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3)));
    }
    return v10;
}
