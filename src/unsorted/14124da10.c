#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14124da10.h"
#include "unsorted/140001000.h"
#include "unsorted/140046740.h"
#include "unsorted/140088fc0.h"
#include "unsorted/140500e50.h"
#include "unsorted/140844220.h"
#include "unsorted/1455db8cc.h"

void sub_14124da10(void *a1, void *a2)
{
    uint128_t v1, v8, v9, v10, v12, v13, v15, v16, v18, v21, v22, v26, v27;
    uint8_t v2;
    uint64_t v3, v6, v19;
    uint32_t v4, v17, v24;
    bool v5;
    void *v7, *v20;
    float v11, v14, v23, v25;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;

    v1 = *(uint128_t *)a2;
    local_b4 = 0;
    local_b0 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0;
    } else {
        v2 = 0;
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v4 = *(uint32_u *)v3 & 6;
    v5 = v4 != 0;
    v6 = ((uint32_t)v5 << 6) + ((uint64_t)v5 << 2);
    v7 = (void *)g_1476b4150 + v6;
    sub_14124dd00(v7, (uint64_t)v1, &local_b0, &local_b4);
    v8 = v_eq32x4(__clobbered_xmm2, __clobbered_xmm2);
    v9 = *(uint32_u *)(g_1476b4160 + v6);
    v10 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fdiv32x4(v_fsub32x4((uint128_t)*(uint64_u *)v7, v1), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)(g_1476b4158 + v6), v8))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v11 = f32_fma(f32_max_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 7, 7))), -2.0f, 1.0f) / *(float_u *)(g_1476b4190 + v6);
    v12 = ~(uint128_t)(uint32_t)-(int32_t)!(0.0f < v11) & (~insert128(v10, (uint32_t)-(int32_t)(v11 < 1.0f), 0, 32) & 0x3f800000);
    if (1.0f > v11) {
        v13 = insert128(v10, as_u32(v11), 0, 32);
    } else {
        v13 = v12;
    }
    if (v11 > 0.0f) {
        v12 = v13;
    }
    v14 = as_f32((uint32_t)v12) * as_f32(local_b4);
    v15 = (uint32_t)v12;
    v16 = v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), (uint128_t)local_b0);
    local_b4 = as_u32(v14);
    local_b0 = v16;
    if (v2 != 0) {
        sub_1455db994();
        v17 = *(uint32_u *)v3 & 6;
        v16 = local_b0;
        v18 = local_b4;
    } else {
        v17 = v4;
        v18 = insert128(v12, as_u32(v14), 0, 32);
    }
    local_a4 = 0;
    local_a0 = 0;
    v19 = (uint64_t)(v17 != 0) * 232;
    v20 = (void *)g_1476b3f80 + v19;
    sub_14124e100(v20, (uint64_t)v1, &local_a0, &local_a4);
    v21 = *(uint32_u *)(g_1476b3f90 + v19);
    v22 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fdiv32x4(v_fsub32x4((uint128_t)*(uint64_u *)v20, v1), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_sitof32x4(v_add32x4((uint128_t)*(uint64_u *)(g_1476b3f88 + v19), v8))))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v23 = f32_fma(f32_max_x86(as_f32((uint32_t)v22), as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 7, 7))), -2.0f, 1.0f) / *(float_u *)(g_1476b4060 + v19);
    v24 = ~(uint128_t)(uint32_t)-(int32_t)!(0.0f < v23) & (~insert128(v22, (uint32_t)-(int32_t)(v23 < 1.0f), 0, 32) & 0x3f800000);
    if (1.0f > v23) {
        v25 = v23;
    } else {
        v25 = as_f32(v24);
    }
    if (!(v23 > 0.0f)) {
        v25 = as_f32(v24);
    }
    v26 = v_shuffle32x4(v16, v18, 0, 1, 4, 3);
    v27 = v_shuffle32x4((uint128_t)local_a0, (uint128_t)local_a4, 0, 1, 4, 3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v_shuffle32x4(v27, v27, 0, 1, 6, 4), v_shuffle32x4(v26, v26, 0, 1, 6, 4));
    return;
}

void sub_14124dd00(struct s_14124dd00_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint128_t xmm12;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v24, v30, v31, v32;
    uint32_t v9, v17, v29;
    uint64_t v10, v11, v12, v13, v14, v15, v20, v22, v28;
    float v16, v18, v19, v21, v23, v25, v26, v27, v33;
    uint32_t local_fc;
    uint8_t local_f8[48];

    v1 = insert128((uint128_t)(uint32_t)(a2 >> 32), (uint32_t)a2, 32, 32);
    v2 = (uint128_t)as_u32(1.0f / a1->f0x10_f32);
    v3 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(v1, v1, 1, 0, 2, 3), (uint128_t)a1->f0x0_64), v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    if ((int32_t)v3 >= 0) {
        if ((int32_t)(uint32_t)(v3 >> 32) >= 0) {
            if ((int32_t)(a1->f0x8_32 - 1) > (int32_t)v3 && (int32_t)(a1->f0xc_32 - 1) > (int32_t)(uint32_t)(v3 >> 32)) {
                v4 = a1->f0x10_32;
                v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
                v6 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
                v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v5), v_fround_rdn32x4(v_fmul32x4(v1, v6)), v1), v6);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v8) > 1.0f)) {
                    v9 = (uint32_t)v3 + 1;
                    v10 = (uint32_t)(v3 >> 32) + 1;
                } else {
                    v9 = v3;
                    v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v7);
                    v10 = (uint32_t)(v3 >> 32);
                    v3 = v_sub32x4(v3, v_eq32x4(v8, v8));
                }
                v11 = (uint32_t)(v3 >> 32);
                v12 = (uint32_t)v3;
                v13 = v9;
                if (a3 != NULL) {
                    *(uint64_u *)&local_f8[16] = v13;
                    *(ptr_u *)&local_f8[8] = a3;
                    *(ptr_u *)&local_f8[40] = a4;
                    *(uint64_u *)&local_f8[24] = v12;
                    v14 = (uint32_t)v3 << 1;
                    *(ptr_u *)&local_f8[32] = a1;
                    v15 = v11 << 32;
                    v16 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
                    *(uint64_u *)local_f8 = (v13 << 1) | v15;
                    v17 = a1->f0x28_32;
                    v18 = 1.0f - (v16 + as_f32((uint32_t)v7));
                    sub_140047640(v17, local_f8, 1, &local_fc);
                    v19 = v16 * as_f32(local_fc);
                    v20 = (v10 << 32) + v14;
                    *(uint64_u *)local_f8 = v20;
                    sub_140047640(v17, local_f8, 1, &local_fc);
                    v21 = f32_fma(as_f32((uint32_t)v7), as_f32(local_fc), v19);
                    v22 = v15 + v14;
                    *(uint64_u *)local_f8 = v22;
                    sub_140047640(v17, local_f8, 1, &local_fc);
                    v23 = f32_fma(v18, as_f32(local_fc), v21);
                    v24 = v_eq32x4(xmm12, xmm12);
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v24 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v23 = 0.0f;
                    }
                    v13 = *(uint64_u *)&local_f8[16];
                    *(float_u *)*(uint64_u *)&local_f8[8] = v23;
                    *(uint64_u *)local_f8 = v15 + (v13 << 1) + 1;
                    sub_140047640(v17, local_f8, 1, &local_fc);
                    v25 = v16 * as_f32(local_fc);
                    *(uint64_u *)local_f8 = v20 + 1;
                    sub_140047640(v17, local_f8, 1, &local_fc);
                    v26 = f32_fma(as_f32((uint32_t)v7), as_f32(local_fc), v25);
                    *(uint64_u *)local_f8 = v22 + 1;
                    sub_140047640(v17, local_f8, 1, &local_fc);
                    v27 = f32_fma(v18, as_f32(local_fc), v26);
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v24 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v27 = 0.0f;
                    }
                    a4 = *(ptr_u *)&local_f8[40];
                    a1 = *(ptr_u *)&local_f8[32];
                    v12 = *(uint64_u *)&local_f8[24];
                    *(float_u *)(*(uint64_u *)&local_f8[8] + 4) = v27;
                }
                if (a4 == NULL) {
                    return;
                }
                v28 = v11 << 32;
                *(uint64_u *)local_f8 = v13 | v28;
                v29 = a1->f0x34_32;
                sub_140047640(v29, local_f8, 1, &local_fc);
                v30 = local_fc;
                *(uint64_u *)local_f8 = (v10 << 32) | v12;
                sub_140047640(v29, local_f8, 1, &local_fc);
                v31 = local_fc;
                *(uint64_u *)local_f8 = v28 | v12;
                v32 = v_fmul32x4(v_shuffle32x4(v31, v30, 0, 4, 2, 3), v7);
                sub_140047640(v29, local_f8, 1, &local_fc);
                v33 = f32_fma(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))), as_f32(local_fc), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
                *(float_u *)a4 = v33;
                if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint32_u *)a4 = 0;
                    return;
                }
                return;
            }
        }
    }
    if (a3 != NULL) {
        *(uint64_u *)a3 = 0;
    }
    if (a4 == NULL) {
        return;
    }
    *(uint32_u *)a4 = 0;
    return;
}

void sub_14124e100(struct s_14124e100_0 *a1, uint64_t a2, struct s_14124e100_2 *a3, void *a4)
{
    uint128_t xmm9;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10;
    uint64_t v8, v15, v27, v34, v38, v43, v50, v53, v64, v72;
    uint32_t v9, v11, v13, v14, v16, v17, v20, v23, v24, v29, v45, v55, v57, v58, v61;
    void *v12, *v21, *v56;
    int32_t v18, v19, v25, v30, v41, v46, v59, v62, v67, v73, v76;
    float v22, v26, v28, v31, v33, v35, v36, v37, v39, v40, v42, v44, v47, v49, v51, v52, v54, v60, v63,
        v65, v66, v68, v69, v70, v71, v75, v77;
    bool v32, v48, v74;

    v1 = (uint128_t)as_u32(1.0f / a1->f0x10_f32);
    v2 = v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4((uint128_t)a2, (uint128_t)a1->f0x0_64), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    if ((int32_t)v2 >= 0) {
        if ((int32_t)(uint32_t)(v2 >> 32) >= 0) {
            if ((int32_t)(a1->f0x8_32 - 1) > (int32_t)v2 && (int32_t)(a1->f0xc_32 - 1) > (int32_t)(uint32_t)(v2 >> 32)) {
                v3 = a1->f0x10_32;
                v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
                v5 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
                v6 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v4), v_fround_rdn32x4(v_fmul32x4((uint128_t)a2, v5)), (uint128_t)a2), v5);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v7) > 1.0f)) {
                    v8 = (uint32_t)v2 + 1;
                    v9 = (uint32_t)(v2 >> 32) + 1;
                } else {
                    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6);
                    v8 = (uint32_t)v2;
                    v9 = (uint32_t)(v2 >> 32);
                    v2 = v_sub32x4(v2, v_eq32x4(v7, v7));
                }
                v10 = v_shuffle32x4(v6, v6, 1, 1, 3, 3);
                if (a3 != NULL) {
                    v11 = a1->f0x68_32;
                    v12 = (void *)a1->f0x60_64;
                    v13 = a1->f0x5c_32;
                    v14 = a1->f0x58_32;
                    v15 = v8 << 1;
                    v16 = (uint32_t)v2 << 1;
                    v17 = v11 * v9;
                    v18 = v13 + (uint32_t)(v2 >> 32);
                    v19 = v13 + v9;
                    v20 = v11 * (uint32_t)(v2 >> 32);
                    v21 = (void *)a1->f0x78_64;
                    v22 = *(float_u *)(v12 + ((uint64_t)(uint32_t)(v20 + v15) << 2));
                    v23 = a1->f0x80_32;
                    v24 = v23 * v18;
                    v25 = v14 + (uint32_t)v15;
                    if (v25 < 0) {
                        v26 = 0.0f;
                    } else {
                        v27 = a1->f0x84_64;
                        if (v25 >= (int32_t)(v27 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v27 >> 32) - 1)) {
                            v26 = 0.0f;
                        } else {
                            v26 = *(float_u *)(v21 + ((uint64_t)(v25 + v24) << 2));
                        }
                    }
                    v28 = a1->f0x90_f32;
                    v29 = v23 * v19;
                    v30 = v14 + v16;
                    v31 = *(float_u *)(v12 + ((uint64_t)(v17 + v16) << 2));
                    v32 = v30 < 0;
                    if (v32) {
                        v33 = 0.0f;
                    } else {
                        v34 = a1->f0x84_64;
                        if (v30 >= (int32_t)(v34 - 1) || v19 < 0 || v19 >= (int32_t)((uint32_t)(v34 >> 32) - 1)) {
                            v33 = 0.0f;
                        } else {
                            v33 = *(float_u *)(v21 + ((uint64_t)(v29 + v30) << 2));
                        }
                    }
                    v35 = 1.0f - (as_f32((uint32_t)v6) + as_f32((uint32_t)v10));
                    v36 = *(float_u *)(v12 + ((uint64_t)(v20 + v16) << 2));
                    if (v32) {
                        v37 = 0.0f;
                    } else {
                        v38 = a1->f0x84_64;
                        if (v30 >= (int32_t)(v38 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v38 >> 32) - 1)) {
                            v37 = 0.0f;
                        } else {
                            v37 = *(float_u *)(v21 + ((uint64_t)(v30 + v24) << 2));
                        }
                    }
                    v39 = f32_fma(v35, f32_fma(v37 - v36, v28, v36), f32_fma(as_f32((uint32_t)v10), f32_fma(v28, v33 - v31, v31), f32_fma(v28, v26 - v22, v22) * as_f32((uint32_t)v6)));
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm9, xmm9) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v39 = 0.0f;
                    }
                    a3->f0x0_f32 = v39;
                    v40 = *(float_u *)(v12 + ((uint64_t)(uint32_t)(v20 + (uint64_t)(uint32_t)v15 + 1) << 2));
                    v41 = ((uint32_t)v15 | 1) + v14;
                    if (v41 < 0) {
                        v42 = 0.0f;
                    } else {
                        v43 = a1->f0x84_64;
                        if (v41 >= (int32_t)(v43 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v43 >> 32) - 1)) {
                            v42 = 0.0f;
                        } else {
                            v42 = *(float_u *)(v21 + ((uint64_t)(v41 + v24) << 2));
                        }
                    }
                    v44 = a1->f0x90_f32;
                    v45 = v16 | 1;
                    v46 = v14 + v45;
                    v47 = *(float_u *)(v12 + ((uint64_t)(uint32_t)(v17 + (uint64_t)v16 + 1) << 2));
                    v48 = v46 < 0;
                    if (v48) {
                        v49 = 0.0f;
                    } else {
                        v50 = a1->f0x84_64;
                        if (v46 >= (int32_t)(v50 - 1) || v19 < 0 || v19 >= (int32_t)((uint32_t)(v50 >> 32) - 1)) {
                            v49 = 0.0f;
                        } else {
                            v49 = *(float_u *)(v21 + ((uint64_t)(v29 + v46) << 2));
                        }
                    }
                    v51 = *(float_u *)(v12 + ((uint64_t)(v20 + v45) << 2));
                    if (v48) {
                        v52 = 0.0f;
                    } else {
                        v53 = a1->f0x84_64;
                        if (v46 >= (int32_t)(v53 - 1) || v18 < 0 || v18 >= (int32_t)((uint32_t)(v53 >> 32) - 1)) {
                            v52 = 0.0f;
                        } else {
                            v52 = *(float_u *)(v21 + ((uint64_t)(v24 + v46) << 2));
                        }
                    }
                    v54 = f32_fma(f32_fma(v52 - v51, v44, v51), v35, f32_fma(as_f32((uint32_t)v10), f32_fma(v44, v49 - v47, v47), f32_fma(v44, v42 - v40, v40) * as_f32((uint32_t)v6)));
                    if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v54), (uint128_t)as_u32(v54), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v54 = 0.0f;
                    }
                    a3->f0x4_f32 = v54;
                }
                if (a4 == NULL) {
                    return;
                }
                v55 = a1->f0xa8_32;
                v56 = (void *)a1->f0xa0_64;
                v57 = a1->f0x9c_32;
                v58 = v55 * (uint32_t)(v2 >> 32);
                v59 = (uint32_t)(v2 >> 32) + v57;
                v60 = *(float_u *)(v56 + ((uint64_t)(uint32_t)(v58 + v8) << 2));
                v61 = a1->f0x98_32;
                v62 = (uint32_t)v8 + v61;
                if (v62 < 0) {
                    v63 = 0.0f;
                } else {
                    v64 = a1->f0xc4_64;
                    if (v62 >= (int32_t)(v64 - 1) || v59 < 0 || v59 >= (int32_t)((uint32_t)(v64 >> 32) - 1)) {
                        v63 = 0.0f;
                    } else {
                        v63 = *(float_u *)(a1->f0xb8_64 + ((uint64_t)(a1->f0xc0_32 * v59 + v62) << 2));
                    }
                }
                v65 = a1->f0xd0_f32;
                v66 = (v63 - v60) * as_f32((uint32_t)v6);
                v67 = v61 + (uint32_t)v2;
                v68 = *(float_u *)(v56 + ((uint64_t)(v55 * v9 + (uint32_t)v2) << 2));
                if (v67 < 0) {
                    v69 = 0.0f;
                    v70 = *(float_u *)(v56 + ((uint64_t)(v58 + (uint32_t)v2) << 2));
                    v71 = f32_fma(-v68, as_f32((uint32_t)v10), v66);
                } else {
                    v72 = a1->f0xc4_64;
                    v73 = (uint32_t)(v72 >> 32) - 1;
                    v74 = v67 >= (int32_t)((uint32_t)v72 - 1);
                    if (v74) {
                        v75 = 0.0f;
                    } else {
                        v76 = v57 + v9;
                        if (v76 < 0 || v76 >= v73) {
                            v75 = 0.0f;
                        } else {
                            v75 = *(float_u *)(a1->f0xb8_64 + ((uint64_t)(v76 * a1->f0xc0_32 + v67) << 2));
                        }
                    }
                    v71 = f32_fma(v75 - v68, as_f32((uint32_t)v10), v66);
                    v70 = *(float_u *)(v56 + ((uint64_t)(v58 + (uint32_t)v2) << 2));
                    if (v74 || v59 < 0 || v59 >= v73) {
                        v69 = 0.0f;
                    } else {
                        v69 = *(float_u *)(a1->f0xb8_64 + ((uint64_t)(v59 * a1->f0xc0_32 + v67) << 2));
                    }
                }
                v77 = f32_fma(v69 - v70, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), v71) / v65;
                *(float_u *)a4 = v77;
                if ((~v_fcmp_olt32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    *(uint32_u *)a4 = 0;
                    return;
                }
                return;
            }
        }
    }
    if (a3 != NULL) {
        a3->f0x0_64 = 0;
    }
    if (a4 == NULL) {
        return;
    }
    *(uint32_u *)a4 = 0;
    return;
}
