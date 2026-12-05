#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d28160.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401013c0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140bdfc70.h"
#include "unsorted/141fd3110.h"
#include "unsorted/1430527d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14501bb00.h"
#include "unsorted/145118560.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145338810.h"
#include "unsorted/1453c60b0.h"

int8_t sub_145d28160(struct s_145d28160_0 *a1, struct s_145d28160_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint64_t a12, uint64_t a13)
{
    uint8_t v1, v12, v15, v17, v18;
    bool v2;
    struct s_145d28160_32 *v3;
    struct s_14014da20_0 *v4;
    struct class_1462e6510 *v5;
    uint64_t v6, v8, v13, v14, v16, v52;
    uint32_t v7, v9, v11;
    float v10, v36, v40, v42, v44, v45;
    uint128_t v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37,
        v38, v39, v41, v43, v46, v47, v48, v49, v50, v51;
    uint8_t local_1b8[16];
    uint8_t local_1a8[12];
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_170[32];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    v1 = a7;
    sub_145118560(a1);
    v2 = a2 == NULL;
    if ((v2 | (v1 ^ 1)) == 0) {
        v3 = (struct s_145d28160_32 *)sub_144da6540(a2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14014da20_0 *)v3->f0x10e8_64;
            if (v4 != NULL) {
                v5 = (struct class_1462e6510 *)sub_14501bb00(v4, 0, 0);
                if (v5 != NULL) {
                    if ((uint8_t)sub_144fe0120(a2, v5, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                        *(uint32_u *)local_1b8 = 0xffffffff;
                        if ((uint8_t)class_1462e6510__vf81(v5) == 0) {
                            sub_145224aa0(local_188, v5);
                            v6 = (uint64_t)local_188;
                        } else {
                            sub_1400746e0(class_1462e6510__vf21(v5), 0x216b0232, local_1b8);
                            v7 = *(uint32_u *)local_1b8;
                            if (v7 == -1) {
                                sub_145224aa0(local_188, v5);
                                v6 = (uint64_t)local_188;
                            } else {
                                local_f8 = 0;
                                sub_141fd3110(local_188, v5, v7, &local_f8);
                                v6 = (uint64_t)local_188;
                            }
                        }
                        *(uint128_t *)a1 = *(uint128_t *)v6;
                        a1->f0xd_64 = *(uint64_u *)(v6 + 13);
                        sub_1453c60b0((void *)a1 + 24, local_170);
                        v8 = *(uint64_u *)&local_170[24];
                        a1->f0x30_64 = v8;
                        return 1;
                    }
                }
            }
        }
    }
    if (v2) {
        return 0;
    }
    if (!(as_f32((uint32_t)a4) > 0.0f)) {
        return 0;
    }
    v9 = a6;
    v10 = as_f32(a5);
    v11 = a11;
    v12 = a8;
    v13 = a12;
    v14 = a13;
    v15 = a9;
    *(uint128_t *)local_188 = 0;
    sub_143053a60(local_188, a2, a3, a4, v10, v9, v1, v12, v13);
    sub_143053d60(local_e8, local_188);
    v16 = sub_143053de0(a1, a2, a4, local_e8, v11, v14);
    if (((v15 ^ 1) | (uint8_t)v16) != 0) {
        v17 = v16;
    } else {
        v18 = a10;
        sub_140bdfe80(a2, &local_198, local_1b8);
        v19 = *(uint128_t *)local_1b8;
        v20 = *(uint128_t *)((void *)a2 + 112);
        v21 = local_198;
        v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        local_128 = v20;
        v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
        v24 = v_fmuladd32x4(v23, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v22, 0x3f800000));
        v25 = v_fmuladd32x4(v_fneg32x4(v22), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v23));
        sub_144dc3790(&local_128, &local_108);
        v26 = v_shuffle32x4(v24, v25, 0, 4, 1, 5);
        v27 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
        v28 = v_fsub32x4(local_108, v21);
        v29 = (uint32_t)v28;
        v30 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v24, v25, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v26, v27, 0, 4, 1, 5), v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
        v31 = v_fmuladd32x4(0, v25, v_fmuladd32x4(v19, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmuladd32x4(0, v24, v21)));
        v32 = (uint32_t)a4;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v_fmul32x4(v19, v33);
        v35 = v_fadd32x4(v31, v34);
        local_198 = v31;
        local_138 = v20;
        sub_144dc3790(&local_138, local_1a8);
        v36 = (as_f32((uint32_t)v_shuffle64x2(v35, v35, 1, 2)) - *(float_u *)&local_1a8[8]) / as_f32((uint32_t)a4);
        v37 = v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0);
        v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v39 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v38);
        v40 = v36 * v36 * as_f32((uint32_t)v38);
        v41 = rsqrtps(v39);
        v42 = f32_fma(as_f32((uint32_t)v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v39, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v41, v41), u128(0xbf000000bf000000, 0xbf000000bf000000)), v41, v_fneg32x4(v41))), f32_fma(v40, f32_fma(as_f32((uint32_t)v38), f32_fma(as_f32((uint32_t)v38), -0.058063675f, 0.61657274f), -1.3692656f), f32_fma(as_f32((uint32_t)v38), f32_fma(as_f32((uint32_t)v38), -0.41861972f, 4.296965f), -4.481793f)) * as_f32((uint32_t)v_fmuladd32x4(v38, v37, v_fneg32x4(v37))), f32_fma(v40, f32_fma(as_f32((uint32_t)v38), f32_fma(as_f32((uint32_t)v38), 0.22480115f, -1.1894282f), 1.4181067f), f32_fma(as_f32((uint32_t)v38), f32_fma(as_f32((uint32_t)v38), 2.1733725f, -6.5378485f), 5.4817924f)) * v36) * 57.295776f;
        if (v10 > v42 || v42 > as_f32(a6)) {
            v43 = v_fmul32x4(v34, v34);
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            v46 = tanf(as_f32((uint32_t)v_select32x4(insert128(0xbd6dd42d, (uint32_t)-(int32_t)(v42 < v10), 0, 32), (uint128_t)as_u32(v10), (uint128_t)as_u32(f32_min_x86(as_f32(a6), v42)))) * 0.017453292f);
            local_148 = v20;
            sub_144dc3790(&local_148, local_1a8);
            v47 = v_fsub32x4(v_shuffle32x4(v35, insert128(v46, as_u32(f32_fma(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v44), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v45 * v45 * v44, -0.5f, 0.5f), v45, v45) * v44), 0, 32))), as_f32((uint32_t)v46), *(float_u *)&local_1a8[8])), 0, 32), 0, 1, 4, 3), v31);
            v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = rsqrtps(v50);
            v35 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), v19), v33, v31);
        }
        local_118 = v35;
        sub_145338810(a1, &local_118);
        ((void (*)(FD_ANYARGS))sub_143053f70)(a2, &local_198, a1, a3, v18,   &v16);
        v17 = 1;
    }
    *(uint32_u *)&local_188[4] = 0;
    v52 = *(uint64_u *)&local_188[8];
    if (v52 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52,   &v16);
    }
    if (v17 != 0) {
        return 1;
    }
    return 0;
}
