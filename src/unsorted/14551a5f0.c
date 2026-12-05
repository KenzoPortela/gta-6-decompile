#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551a5f0.h"
#include "unsorted/14010e720.h"

void sub_14551a5f0(struct s_14551a5f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v4, v7, v8, v10, v11, v12, v13, v15, v21, v23, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96;
    int32_t v3;
    uint64_t v5, v9, v18;
    bool v6;
    void *v14, *v17, *v19;
    uint32_t v16, v20, v22, v29;

    v1 = a1->f0x2c_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0xd0_32;
    if (v3 == 0) {
        *(uint128_t *)((void *)a1 + 32) = v2;
        v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v5 = (uint64_t)a2 | (uint64_t)a3;
        if (v5 == 0) {
            *(uint128_t *)((void *)a1 + 32) = v2;
            v4 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v6 = a2 == NULL;
            if (v6 || v3 < 1) {
                v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            } else {
                v5 = (uint64_t)(uint32_t)v3 << 4;
                v9 = 0;
                v7 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                do {
                    v10 = *(uint128_t *)(a2 + v9);
                    v9 = v9 + 16;
                    v7 = v_fmax_x86_32x4(v10, v7);
                    v8 = v_fmin_x86_32x4(v10, v8);
                } while (v5 != v9);
            }
            if (a3 != NULL) {
                if (v3 < 1) {
                    v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                } else {
                    v5 = 0;
                    v11 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                    v12 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                    do {
                        v13 = *(uint128_t *)(a3 + v5);
                        v5 = v5 + 16;
                        v11 = v_fmax_x86_32x4(v13, v11);
                        v12 = v_fmin_x86_32x4(v13, v12);
                    } while ((uint64_t)(uint32_t)v3 << 4 != v5);
                }
                v8 = v_fmin_x86_32x4(v8, v_fsub32x4(v12, v2));
                v7 = v_fmax_x86_32x4(v7, v_fadd32x4(v11, v2));
            }
            v14 = (void *)a1 + 32;
            v15 = *(uint128_t *)v14;
            if (!v6 && a1->f0x10_8 == 5) {
                v16 = a1->f0xd4_32;
                if ((int32_t)v16 >= 1) {
                    v17 = (void *)a1->f0x88_64;
                    v18 = (v5 & 0xffffffffffff0000) | 1;
                    for (;;) {
                        v19 = v17 + ((uint32_t)(uint16_t)(v18 - 1) << 4);
                        v20 = ((uint32_t)*(uint8_t *)(v19 + 3) & 7) - 1;
                        if (v20 > 3) goto continue_b24;
                        switch ((uint64_t)v20) {
                        case 0:
                            v21 = *(uint32_u *)(v19 + 4);
                            v22 = *(uint16_u *)v19;
                            v23 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                            v24 = *(uint128_t *)(a2 + (v22 << 4));
                            v25 = v_fadd32x4(v24, v23);
                            v8 = v_fmin_x86_32x4(v8, v_fsub32x4(v24, v23));
                            break;
                        case 1: case 3:
                            v26 = *(uint32_u *)(v19 + 4);
                            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                            v28 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)v19 << 4));
                            v29 = *(uint16_u *)(v19 + 8);
                            v30 = v_fmin_x86_32x4(v8, v_fsub32x4(v28, v27));
                            v7 = v_fmax_x86_32x4(v7, v_fadd32x4(v28, v27));
                            v31 = *(uint128_t *)(a2 + (v29 << 4));
                            v25 = v_fadd32x4(v31, v27);
                            v8 = v_fmin_x86_32x4(v30, v_fsub32x4(v31, v27));
                            break;
                        case 2:
                            v32 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v19 + 10) << 4));
                            v33 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v19 + 8) << 4));
                            v34 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v19 + 6) << 4));
                            v35 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)(v19 + 4) << 4));
                            v36 = v_fsub32x4(v_fadd32x4(v32, v34), v_fadd32x4(v35, v33));
                            v37 = v_fadd32x4(v35, v34);
                            v38 = v_fadd32x4(v33, v32);
                            v39 = v_fsub32x4(v38, v37);
                            v40 = v_fadd32x4(v35, v_fsub32x4(v32, v_fadd32x4(v33, v34)));
                            v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))));
                            v44 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                            v46 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))));
                            v47 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                            v49 = rcpps(rsqrtps(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))));
                            v50 = v_eq32x4(v43, v43);
                            v51 = v_shuffle32x4(v_shuffle32x4(v49, v43, 0, 4, 1, 5), v46, 0, 4, 1, 5);
                            v52 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
                            v53 = v_fcmp_olt32x4(v52, v51);
                            v54 = v_fcmp_uge32x4(v52, v51);
                            v55 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                            v56 = v53 & v55;
                            v57 = v55 | v53;
                            v58 = v_shuffle32x4(v56, v56, 1, 1, 5, 5);
                            v59 = v57 ^ v50;
                            v60 = v_shuffle32x4(v56, v56, 2, 3, 6, 7) ^ v58;
                            v61 = (uint32_t)v59;
                            v62 = v_shuffle32x4(v57, v_shuffle32x4(v59, v59, 2, 2, 7, 7) ^ v_shuffle32x4(v61, v61, 0, 0, 0, 0), 0, 5, 2, 3);
                            v63 = v_shuffle32x4(v56, v56, 2, 2, 6, 6);
                            v64 = v60 ^ v50;
                            v65 = (uint32_t)v64;
                            v66 = ~v_shuffle32x4(v56, v64, 4, 1, 2, 3) & v62;
                            v67 = (v63 & v39) | (v58 & v40) | (v36 & v_shuffle32x4(v65, v65, 0, 0, 0, 0));
                            v68 = (uint32_t)v66;
                            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                            v70 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
                            v71 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
                            v72 = (v69 & v36) | (v70 & v40) | (v71 & v39);
                            v73 = v_shuffle32x4(v_fmul32x4(v67, v67), 0, 0, 1, 2, 7);
                            v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                            v76 = rsqrtps(v75);
                            v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v67);
                            v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
                            v79 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
                            v80 = v_fmuladd32x4(v_fneg32x4(v79), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fmul32x4(v78, v_shuffle32x4(v72, v72, 2, 0, 5, 7)));
                            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                            v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                            v84 = rsqrtps(v83);
                            v85 = v_fmul32x4(v80, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84));
                            v86 = ~v62 & v51;
                            v87 = (uint32_t)v49;
                            v88 = (uint32_t)v46;
                            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                            v90 = (uint32_t)v43;
                            v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                            v92 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmax_x86_32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle32x4((v91 & v63) | (v58 & v89) | (~v60 & v49), v_shuffle32x4(v86, v86, 2, 3, 6, 7) | v_shuffle32x4(v86, v86, 1, 1, 5, 5) | v86, 0, 4, 1, 5), (v71 & v91) | ((v69 & v_shuffle32x4(v87, v87, 0, 0, 0, 0)) | (v89 & v70)), 0, 4, 1, 5)), u128(0x38d1b71738d1b717, 0x38d1b71738d1b717)));
                            v93 = (uint32_t)v92;
                            v94 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v78), v_shuffle32x4(v85, v85, 2, 0, 5, 7), v_fmul32x4(v79, v_shuffle32x4(v85, v85, 1, 2, 4, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_fmuladd32x4(v85 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                            v95 = v_fmul32x4(v_fadd32x4(v38, v37), u128(0x3e8000003e800000, 0x3e8000003e800000));
                            v96 = v_fadd32x4(v94, v95);
                            v8 = v_fmin_x86_32x4(v8, v_fsub32x4(v95, v94));
                            v7 = v_fmax_x86_32x4(v7, v96);
                            goto continue_b24;
                        default:
                            __unreachable();
                        }
                        v7 = v_fmax_x86_32x4(v7, v25);
                    continue_b24:
                        if (v16 > (uint16_t)v18) {
                            v18 = (uint32_t)v18 + 1;
                        } else {
                            break;
                        }
                    }
                }
            }
            *(uint128_t *)v14 = v_shuffle32x4(v_fadd32x4(v7, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v15, 0, 1, 2, 7);
            v4 = v_fadd32x4(v8, u128(0xba83126fba83126f, 0xba83126fba83126f));
        }
    }
    a1->f0x30_64 = v4;
    a1->f0x38_32 = (uint32_t)(v4 >> 64);
    return;
}
