#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145148d40.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/140279f10.h"
#include "unsorted/1402af490.h"
#include "unsorted/14076f0a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e63090.h"
#include "unsorted/145149940.h"
#include "unsorted/1451c15c0.h"
#include "unsorted/14526b400.h"
#include "unsorted/1453bc000.h"
#include "unsorted/1453bc390.h"

uint128_t sub_145148d40(struct s_145148d40_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v21, v37, v45, v46;
    void *v3, *v4, *v5, *v7, *v15, *v27, *v31;
    uint128_t v6, v8, v9, v10, v12, v13, v14, v17, v19, v28, v32, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    float v11, v16, v18, v20, v67;
    uint32_t v22, v23, v24, v25, v26, v29, v30, v33, v34, v35, v36, v42, v44;
    struct s_145148d40_32 *v38;
    struct s_145149940_0 *v39;
    v256_t v40, v41;
    uint8_t v43;
    uint8_t local_1c8[16];
    uint8_t local_1b8[32];
    uint8_t local_198[80];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = a1->f0x8f4_32;
    v2 = (int64_t)v1 + 1;
    v3 = (void *)a1 + ((int64_t)v1 << 6);
    v4 = (void *)a1 + 3008;
    *(uint128_t *)v4 = *(uint128_t *)a2;
    a1->f0xbf4_32 = *(uint32_u *)(v3 + 44);
    v5 = (void *)a1 + (v2 << 6);
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 3024;
    *(uint128_t *)v7 = v6;
    a1->f0xbf8_32 = *(uint32_u *)(v5 + 44);
    v8 = v_fsub32x4(v6, *(uint128_u *)a2);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))));
    a1->f0xbf0_f32 = v11;
    if (!(v11 > 0.0f)) {
        v12 = *(uint128_t *)(v3 + 16);
    } else {
        v13 = v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0);
        v14 = rcpps(v13);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14), v8);
    }
    *(uint128_t *)((void *)a1 + 3040) = v12;
    a1->f0xbfc_32 = 0;
    v15 = (void *)a1 + 2896;
    if (a1->f0xc08_8 == 1 && a1->f0xbb0_32 == 2 && v1 >= 1) {
        if (!(a1->f0xc00_f32 > 0.0f)) {
            a1->f0xc00_64 = 0x3f8000003f000000;
            v16 = a1->f0xba0_f32 * 0.5f;
            a1->f0xbf0_f32 = v16;
            local_118 = *(uint128_t *)v4;
            sub_145149660(v15, &local_f8, &local_118);
            v17 = local_f8;
            local_108 = 0;
            local_128 = v17;
            sub_1451494e0(v15, local_1b8, &local_108, &local_128);
            v18 = f32_max_x86(*(float_u *)local_1b8 - v16, 0.0f);
            a1->f0xbfc_f32 = v18;
            return (uint128_t)as_u32(v18);
        }
    }
    a1->f0xc08_8 = 0;
    a1->f0xc00_64 = 0x3f80000000000000;
    v19 = sub_145149440(v15);
    if (v1 < 1) {
        return v19;
    }
    if ((int32_t)v2 >= (int32_t)(a1->f0x940_32 - 1)) {
        return v19;
    }
    if (200.0f > *(float_u *)(v5 + 40)) {
        if ((*(uint8_t *)(v5 + 58) & 2) != 0) {
            v20 = *(float_u *)(v5 + 52) - (float)(int32_t)*(int8_t *)(v5 + 56);
            if (!(f32_max_x86(as_f32(as_u32(v20) ^ 0x80000000), v20) > 0.01f)) {
                sub_144e2cc80(local_198);
                *(uint32_u *)local_1b8 = *(uint32_u *)(v5 + 32);
                *(uint32_u *)&local_1b8[4] = *(uint32_u *)(v3 + 32);
                *(uint8_t *)&local_1b8[8] = *(uint8_t *)(v3 + 56);
                v21 = ((uint64_t)(uint32_t)v1 << 6) + (uint64_t)a1;
                *(uint32_u *)&local_1b8[12] = *(uint32_u *)(v21 + 160);
                *(uint8_t *)&local_1b8[16] = *(uint8_t *)(v21 + 184);
                sub_1453bc000(local_1b8);
                if ((uint8_t)sub_1451c15c0(local_198) == 0) {
                    v22 = *(uint32_u *)&g_14a1e78d0;
                    if (v22 != 0) {
                        v23 = *(uint32_u *)local_1b8;
                        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                        v26 = (v25 >> 16) ^ v25;
                        v27 = *(ptr_u *)&g_14a1e78d8;
                        v28 = (uint8_t)v26 & 0x7f;
                        v29 = v26 >> 7;
                        for (;;) {
                            v30 = v29 & (v22 - 1);
                            v31 = v27 + (uint64_t)v30 * 1552;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v33 != 0) {
                                v34 = (uint16_t)v33;
                                do {
                                    v35 = ctz32(v34);
                                    if (*(uint32_u *)(v31 + 16 + v35 * 96) != v23) goto continue_145149338;
                                    v36 = (v30 << 4) | v35;
                                    if (v36 == -1) goto break_1451491a5;
                                    v37 = (v35 & 0xf) * 96 + ((uint64_t)v27 + (uint64_t)(v36 >> 4) * 1552);
                                    v38 = (struct s_145148d40_32 *)sub_1453bc390(*(uint32_u *)(v37 + 36), *(uint64_u *)(v37 + 40), *(uint32_u *)&local_1b8[4], (uint32_t)*(int8_t *)&local_1b8[8]);
                                    if (v38 == NULL) goto break_1451491a5;
                                    v39 = (struct s_145149940_0 *)sub_14526b400(v38->f0xc_32, v38->f0x10_64, *(uint32_u *)&local_1b8[12], *(uint8_t *)&local_1b8[16], 0);
                                    if (v39 == NULL) goto break_1451491a5;
                                    if ((uint8_t)sub_145149880(v39) == 0) goto break_1451491a5;
                                    v40 = *(v256_u *)v39;
                                    v41 = *(v256_u *)((void *)v39 + 32);
                                    *(v256_u *)&local_198[48] = *(v256_u *)((void *)v39 + 48);
                                    *(v256_u *)&local_198[32] = v41;
                                    *(v256_u *)local_198 = v40;
                                    goto break_1451491a5;
                                continue_145149338:
                                    v42 = (v34 - 1) & v34;
                                    v34 = v42;
                                } while (v34 != 0);
                            }
                            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                            v29 = v30 + 1;
                        }
                    }
                }
            break_1451491a5:
                if ((uint8_t)sub_1451c15c0(local_198) == 0) {
                    sub_14076f0a0(*(uint32_u *)&local_1b8[4], *(uint32_u *)local_1b8, *(uint32_u *)&local_1b8[12], (uint32_t)*(int8_t *)&local_1b8[8], (int32_t)*(int8_t *)&local_1b8[16], local_198, 0);
                }
                if ((uint8_t)sub_1451c15c0(local_198) != 0) {
                    v43 = *(uint8_t *)&local_198[72];
                    if (v43 == 0) {
                        v44 = 0;
                    } else {
                        v45 = 0;
                        v46 = (uint64_t)local_c8;
                        do {
                            sub_145149940(local_198, local_1c8, (uint32_t)v45);
                            v45 = v45 + 1;
                            *(uint128_t *)v46 = *(uint128_t *)local_1c8;
                            v46 = v46 + 16;
                        } while (v43 != v45);
                        v44 = v43;
                    }
                    sub_145149460(v15, local_c8, v44, 2);
                    a1->f0xc08_8 = 1;
                    a1->f0xc04_32 = 0x3f000000;
                    local_138 = *(uint128_t *)v4;
                    sub_145149660(v15, &local_d8, &local_138);
                    v47 = local_d8;
                    local_e8 = 0;
                    local_148 = v47;
                    sub_1451494e0(v15, local_1c8, &local_e8, &local_148);
                    a1->f0xbfc_32 = *(uint32_u *)local_1c8;
                }
            }
        }
        if (a1->f0xc08_8 == 0) {
            v48 = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 6));
            *(uint128_t *)&local_1b8[16] = *(uint128_t *)v4;
            *(uint128_t *)local_198 = *(uint128_t *)v7;
            v49 = *(uint128_t *)&local_1b8[16];
            v50 = *(uint128_t *)local_198;
            v51 = v_fsub32x4(v49, v50);
            v52 = v_fsub32x4(v48, v49);
            v53 = v_fsub32x4(*(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)v1 << 6) + 128), v50);
            v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56);
            v59 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
            v62 = rsqrtps(v61);
            v63 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            *(uint128_t *)local_1b8 = v_fmuladd32x4(v58, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v61) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v52), v49);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            *(uint128_t *)&local_198[16] = v_fmuladd32x4(v58, v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v53), v50);
            sub_145149460(v15, local_1b8, 4, 1);
            a1->f0xc08_8 = 1;
        }
    } else if ((a1->f0xc08_8 & 1) == 0) {
        return 0x43480000;
    }
    v67 = a1->f0xba0_f32;
    if (a1->f0xbb0_32 != 1) {
        v19 = (uint128_t)as_u32(v67 * 0.5f);
    } else {
        v19 = (uint128_t)as_u32(v67);
    }
    a1->f0xbf0_32 = v19;
    return v19;
}

uint128_t sub_145149440(void *a1)
{
    *(v256_u *)(a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return 0;
}

void sub_145149460(struct s_145149460_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5;

    if (a3 == 0) {
        a1->f0x40_32 = 0;
        a1->f0x60_32 = a4;
        v1 = a3;
    } else {
        v1 = a3;
        v2 = 0;
        do {
            *(uint128_t *)((void *)a1 + v2) = *(uint128_t *)(a2 + v2);
            v2 = v2 + 16;
        } while (v1 << 4 != v2);
        a1->f0x40_32 = a3;
        a1->f0x60_32 = a4;
        if (a3 >= 4) {
            sub_140279f10(a1); return;
        }
    }
    v3 = v1 + 1;
    v4 = (void *)a1 + (v1 << 4);
    v5 = v3;
    for (;;) {
        v3 = v3 + 1;
        *(uint64_u *)v4 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v4 + 8) = 0x7f7fffff7f7fffff;
        if (v5 == 4) {
            sub_140279f10(a1); return;
        }
        v4 = v4 + 16;
        v5 = v3;
    }
}

void sub_1451494e0(struct s_1451494e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13;
    int32_t v2;
    uint32_t v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x44_32;
    v3 = v_fsub32x4(v1, *(uint128_u *)a4);
    local_98 = *(uint128_t *)a3;
    sub_144e63280(a1, &local_b8, &local_98);
    if (v2 >= 1) {
        v4 = (uint128_t)as_u32((float)v2);
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = rcpps(v5);
        v7 = v2;
        v8 = 0;
        for (;;) {
            v1 = v_fadd32x4(v1, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v6, v_fneg32x4(v6)), v3));
            local_a8 = v1;
            sub_144e63280(a1, &local_c8, &local_a8);
            v9 = v_fsub32x4(local_b8, local_c8);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v8 = v_fadd32x4(v8, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12));
            local_b8 = local_c8;
            if (v7 == 1) {
                *(uint128_t *)a2 = v8;
                return;
            }
            v7 = v7 - 1;
        }
    }
    v8 = 0;
    *(uint128_t *)a2 = v8;
    return;
}

void sub_145149660(struct s_145149660_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    int32_t v2;
    uint32_t v8;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_t *)a3;
    v2 = a1->f0x44_32;
    local_d8 = 0;
    sub_144e63280(a1, &local_f8, &local_d8);
    if (v2 < 1) {
        v3 = 0;
        *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        return;
    }
    v4 = (uint128_t)as_u32(1.0f / (float)v2);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = 0;
    v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v8 = v2;
    v3 = 0;
    do {
        v6 = v_fadd32x4(v6, v5);
        local_e8 = v6;
        sub_144e63280(a1, &local_108, &local_e8);
        v9 = local_f8;
        v10 = v_fsub32x4(local_108, v9);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v1, v9), v10), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v16 = rcpps(v15);
        v17 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v18 = v_fsub32x4(v_fmuladd32x4(v17, v10, v9), v1);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v21, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v7 = v21;
            v3 = v_fmuladd32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17), v6);
        }
        local_f8 = local_108;
        v8 = v8 - 1;
    } while (v8 != 0);
    *(uint128_t *)a2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v3, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

int32_t sub_145149880(struct s_145149940_0 *a1)
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_145149940(a1, &local_38, 0);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_38)) & 7) == 0) {
        return 0;
    }
    sub_145149940(a1, &local_48, 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_48)) & 7) != 0) {
        sub_145149940(a1, &local_58, 2);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_58)) & 7) != 0) {
            sub_145149940(a1, &local_68, 3);
            return ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_68)) & 7) != 0);
        }
    }
    return 0;
}
