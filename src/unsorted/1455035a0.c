#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455035a0.h"
#include "unsorted/140031a00.h"
#include "unsorted/140118560.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1407f3ff0.h"
#include "unsorted/1411fcdb0.h"
#include "unsorted/1411fcf00.h"
#include "unsorted/145202650.h"

void sub_1455035a0(struct s_1455035a0_0 *a1, struct s_1455035a0_1 *a2, float a3)
{
    struct s_1455035a0_32 *v1;
    float v2, v3, v4, v5, v17, v18, v21, v54, v55, v57, v58;
    uint32_t v6, v8, v9, v10, v15;
    void *v7, *v14;
    uint64_t v11, v12, v13, v51;
    uint128_t v16, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53;
    struct s_1455035a0_34 *v56;
    uint64_t local_1a0;
    uint32_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[68];

    if (a2->f0x714_8 != 1) {
        return;
    }
    v1 = (struct s_1455035a0_32 *)a1->f0x758_64;
    v2 = f32_round_trunc(f32_fma(a2->f0x200_f32, 2.0f, 0.5f));
    v3 = v1->f0x19a90_f32 - v1->f0x19a88_f32 + f32_round_trunc(f32_fma(-2.0f, a2->f0x214_f32, 0.5f));
    v4 = v2 + (v1->f0x19a84_f32 - v1->f0x19a8c_f32);
    if (v1->f0x19a9d_8 != 1) {
        v5 = 0.0f;
    } else {
        v6 = a1->f0x7d0_32;
        v7 = (void *)a1->f0x7d8_64;
        v8 = v6 << 4;
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf)))) break;
                v10 = v9 + 1;
                if (v8 == v10) {
                    v9 = v8;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = (uint64_t)(v6 & 0xfffffff) * 1424;
        v12 = (uint64_t)(v9 >> 4) * 1424 + (v9 & 0xf) * 88;
        if (v12 != v11) {
            v13 = v12 + 16;
            for (;;) {
                v14 = v7 + v13;
                if (*(uint8_t *)(v14 + 74) == 0 && *(uint8_t *)(v14 + 75) != 1) {
                    v5 = -10.0f;
                    break;
                }
                if (v9 == v8) {
                    v15 = v8;
                } else {
                    v15 = v9 + 1;
                    for (;;) {
                        if (v15 >= v8) {
                            if (v15 == v8) {
                                v15 = v8;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v15 >> 4) * 1424 + (v15 & 0xf)))) break;
                        v15 = v15 + 1;
                    }
                }
                v13 = (uint64_t)(v15 >> 4) * 1424 + (v15 & 0xf) * 88 + 16;
                if (v13 == v11 + 16) {
                    v5 = 0.0f;
                    break;
                }
                v9 = v15;
            }
        } else {
            v5 = 0.0f;
        }
    }
    local_1a0 = (uint64_t)a1;
    v16 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(sub_1401ec990((void *)a1 + 2064) + 8), v5));
    v17 = v3 * 0.25f;
    v18 = v4 * 0.25f;
    v19 = v_shuffle32x4(v16, v16, -1, -1, 4, -1);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v2 - v18;
    local_108 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), u128(0x3f800000, 0x0), 4, 5, 6, 3);
    sub_1411fcf00(a2, v18, v17, local_f8, local_178);
    v22 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)local_f8);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = *(uint128_t *)local_f8;
    local_118 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    local_128 = v27;
    sub_1407f3ff0(&local_108, &local_198, &local_128, &local_118, local_188);
    v28 = *(uint128_t *)local_188;
    sub_1411fcf00(a2, v21, v17, local_f8, local_178);
    v29 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)local_f8);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = *(uint128_t *)local_f8;
    local_118 = v_fcmp_olt32x4(0, v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    local_128 = v34;
    sub_1407f3ff0(&local_108, &local_198, &local_128, &local_118, local_188);
    v35 = *(uint128_t *)((void *)a2 + 208);
    v36 = *(uint128_t *)((void *)a2 + 192);
    v37 = *(uint128_t *)local_188;
    v38 = v_fmul32x4(v35, v35);
    v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    v41 = rsqrtps(v40);
    v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v35);
    v43 = v_fmul32x4(v36, v36);
    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = rsqrtps(v45);
    v47 = (uint128_t)as_u32(a3);
    v48 = v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 240));
    *(uint64_u *)local_178 = v28;
    v49 = v_fcmp_olt32x4(0, v45) & v_fmul32x4(v_fmul32x4(v36, u128(0x45fa000045fa0000, 0x45fa000045fa0000)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    v50 = v_fsub32x4(v48, v49);
    v51 = v_fadd32x4(v48, v49);
    *(uint64_u *)local_f8 = v51;
    v52 = v_fmul32x4(v42, u128(0xc5fa0000c5fa0000, 0xc5fa0000c5fa0000));
    local_138 = v_fadd32x4(v28, v52);
    local_148 = v50;
    if ((uint8_t)sub_145202c80(local_188, &local_198, local_178, &local_138, local_f8, &local_148, 0) == 0) {
        v53 = (uint128_t)as_u32(v21);
    } else {
        v54 = *(float_u *)local_188;
        if (!(v54 >= 0.0f)) {
            v53 = (uint128_t)as_u32(v21);
        } else if (!(1.0f >= v54)) {
            v53 = (uint128_t)as_u32(v21);
        } else {
            v55 = as_f32(local_198);
            if (!(v55 >= 0.0f) || !(1.0f >= v55)) {
                v53 = (uint128_t)as_u32(v21);
            } else {
                v53 = v_fmuladd32x4(v52, v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0), v28);
            }
        }
    }
    *(uint64_u *)local_f8 = v51;
    *(uint64_u *)local_178 = v37;
    local_158 = v_fadd32x4(v37, v52);
    local_168 = v50;
    if ((uint8_t)sub_145202c80(local_188, &local_198, local_178, &local_158, local_f8, &local_168, 0) == 0) {
        v56 = (struct s_1455035a0_34 *)local_1a0;
    } else {
        v57 = *(float_u *)local_188;
        v56 = (struct s_1455035a0_34 *)local_1a0;
        if (v57 >= 0.0f) {
            if (1.0f >= v57) {
                v58 = as_f32(local_198);
                if (v58 >= 0.0f && 1.0f >= v58) {
                    v52 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), v52, v37);
                }
            }
        }
    }
    *(uint128_t *)local_f8 = v28;
    *(uint128_t *)&local_f8[16] = v53;
    *(uint128_t *)&local_f8[32] = v52;
    *(uint32_u *)&local_f8[64] = 4;
    *(uint128_t *)&local_f8[48] = v37;
    sub_1411fcdb0(v56->f0x758_64, local_f8);
    return;
}
