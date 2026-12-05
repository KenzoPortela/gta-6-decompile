#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455248a0.h"
#include "unsorted/140008a30.h"
#include "unsorted/14007a340.h"
#include "unsorted/140ae6d40.h"
#include "unsorted/141644320.h"
#include "unsorted/142b96fe0.h"

void sub_1455248a0(struct s_1455248a0_0 *a1, struct s_1455248a0_1 *a2, uint8_t a3, struct s_1455248a0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v3, v35;
    uint64_t v2, v20, v22, v23, v25, v30, v36, v46, v52, v64, v69, v70, v72, v80, v89;
    uint32_t v4, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v29, v33, v37, v43, v47, v50, v56, v60,
        v65, v66, v74, v75, v79, v86;
    uint8_t v5, v24, v26, v68, v71, v73;
    void *v9, *v13, *v21, *v51, *v53, *v67;
    uint128_t v10, v14, v28, v31, v32, v34, v38, v39, v40, v41, v42, v44, v45, v48, v49, v54, v55, v57,
        v58, v59, v61, v62, v63, v76, v77, v78, v81, v82, v83, v84, v85, v87, v88;
    uint16_t v27;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = as_f32(a6);
    if (a7 != 0) {
        v2 = (uint64_t)a3 * 20;
        if (v1 > *(float_u *)(g_149251bdc + v2) * *(float_u *)(g_149251b8c + v2)) {
            v3 = *(float_u *)(g_149251bd8 + v2) * *(float_u *)(g_149251b88 + v2);
            v1 = f32_fma(v1 - v3, 0.0625f, v3);
        }
    }
    if (a2->f0x89_8 != 0 || (a4->f0xc2_8 & 0x20) != 0) {
        v4 = a2->f0x78_32;
        if (v4 != 0) {
            v5 = a2->f0x60_8;
            v6 = (uint32_t)v5 * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a2->f0x80_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v9 + (uint64_t)v12 * 400;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint8_t *)(v13 + (uint64_t)v17 * 24 + 16) == v5) {
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) goto break_b7;
                            v19 = a4->f0x34_32;
                            v20 = (uint64_t)v9 + (uint64_t)(v18 >> 4) * 400 + (uint64_t)(v17 & 0xf) * 24;
                            if (v19 != 0) {
                                v21 = (void *)a4->f0x38_64;
                                v22 = (uint64_t)v19 << 5;
                                v23 = 0;
                                v24 = 0;
                                do {
                                    v25 = v23 + 32;
                                    v26 = v24 | (v5 == *(uint8_t *)(v21 + v23 + 17));
                                    v23 = v25;
                                    v24 = v26;
                                } while (v22 != v23);
                                v27 = a4->f0xc2_16;
                                if (((uint8_t)(((uint32_t)v27 & 0x20) >> 5) & v26) != 0) {
                                    v28 = *(uint128_t *)((void *)a2 + 192);
                                    v29 = a2->f0xd0_32;
                                    v30 = 0;
                                    v31 = *(uint128_t *)a2;
                                    v32 = *(uint128_t *)((void *)a2 + 32);
                                    v33 = a2->f0xe0_32;
                                    v34 = a2->f0x30_32;
                                    v35 = 3.4028235e38f;
                                    do {
                                        if (((uint8_t)v27 & 0x40) != 0 && *(uint32_u *)(v20 + 28) != 0) {
                                            v36 = *(uint64_u *)(v20 + 32) + ((uint32_t)((uint64_t)*(uint8_t *)(v21 + v30 + 16) * 5) << 4);
                                            v37 = *(uint32_u *)(v36 + 64);
                                            v31 = *(uint128_t *)v36;
                                            v32 = *(uint128_t *)(v36 + 32);
                                            v33 = (uint32_t)sub_140ae6ec0(v37);
                                            v34 = v37;
                                        }
                                        v38 = v_fsub32x4(*(uint128_t *)(v21 + v30), v31);
                                        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                        local_108 = v32;
                                        local_f8 = v28;
                                        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = rsqrtps(v41);
                                        v43 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                                        v44 = v_shuffle32x4((uint128_t)v43, (uint128_t)v43, 0, 0, 0, 0);
                                        v45 = rcpps(v44);
                                        local_118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v38);
                                        v46 = sub_141644320(&local_f8, v29, &local_108, v34, v33, &local_118, v43, 0, 0);
                                        v30 = v30 + 32;
                                        v35 = f32_min_x86(as_f32((uint32_t)v46), v35);
                                    } while (v22 != v30);
                                    goto L_b3;
                                }
                            }
                            v47 = *(uint32_u *)(v20 + 28);
                            if (v47 == 0) {
                                v35 = 3.4028235e38f;
                                goto L_b3;
                            }
                            v48 = *(uint128_t *)((void *)a4 + 16);
                            v49 = *(uint128_t *)((void *)a2 + 192);
                            v50 = a2->f0xd0_32;
                            v51 = *(ptr_u *)(v20 + 32);
                            v52 = 0;
                            v35 = 3.4028235e38f;
                            for (;;) {
                                v53 = v51 + v52;
                                v54 = v_fsub32x4(v48, *(uint128_u *)v53);
                                v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                                v56 = *(uint32_u *)(v53 + 64);
                                v57 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v59 = rsqrtps(v58);
                                v60 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58);
                                v61 = v_shuffle32x4((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0);
                                v62 = rcpps(v61);
                                v63 = sub_140ae6ec0(v56);
                                local_138 = *(uint128_t *)(v53 + 32);
                                local_128 = v49;
                                local_148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v61, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v54);
                                v64 = sub_141644320(&local_128, v50, &local_138, v56, (uint32_t)v63, &local_148, v60, 0, 0);
                                v52 = v52 + 80;
                                v35 = f32_min_x86(as_f32((uint32_t)v64), v35);
                                if (((uint64_t)v47 << 4) + ((uint64_t)v47 << 6) == v52) goto L_b3;
                            }
                        }
                        v65 = (v16 - 1) & v16;
                        if (v65 == 0) break;
                        v16 = v65;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    break_b7:
        v35 = as_f32(a5);
        v66 = a4->f0x34_32;
        if (v66 != 0) {
            v67 = (void *)a4->f0x38_64;
            v68 = a2->f0x60_8;
            v69 = (uint64_t)v66 << 5;
            v70 = 0;
            v71 = 0;
            do {
                v72 = v70 + 32;
                v73 = v71 | (v68 == *(uint8_t *)(v67 + v70 + 17));
                v70 = v72;
                v71 = v73;
            } while (v69 != v70);
            if ((((a4->f0xc2_8 & 0x20) >> 5) & v73) == 1) {
                v74 = a2->f0xe0_32;
                v75 = a2->f0x30_32;
                v76 = *(uint128_t *)a2;
                v77 = *(uint128_t *)((void *)a2 + 32);
                v78 = *(uint128_t *)((void *)a2 + 192);
                v79 = a2->f0xd0_32;
                v80 = 0;
                v35 = 3.4028235e38f;
                do {
                    v81 = v_fsub32x4(*(uint128_t *)(v67 + v80), v76);
                    v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                    local_168 = v77;
                    local_158 = v78;
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84);
                    v87 = v_shuffle32x4((uint128_t)v86, (uint128_t)v86, 0, 0, 0, 0);
                    v88 = rcpps(v87);
                    local_178 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v87, u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, v88), v81);
                    v89 = sub_141644320(&local_158, v79, &local_168, v75, v74, &local_178, v86, 0, 0);
                    v80 = v80 + 32;
                    v35 = f32_min_x86(as_f32((uint32_t)v89), v35);
                } while (v69 != v80);
            }
        }
    } else {
        v35 = v1;
    }
L_b3:
    a1->f0x0_f32 = v1;
    a1->f0x4_f32 = v35;
    return;
}
