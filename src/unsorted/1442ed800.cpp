#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442ed800.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066af0.h"
#include "unsorted/1404f17e0.h"
#include "unsorted/1413f8920.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/14364af70.h"
#include "unsorted/1442ed7d0.h"
#include "unsorted/1452290f0.h"

int8_t class_1465caa10::vf1(struct s_1402da0c0_46 *a2, struct s_14364af70_1 *a3)
{
    struct s_1442ed800_32 *v1;
    struct s_1442ed800_33 *v2;
    struct s_1442ed800_34 *v3, *v6;
    uint32_t v4, v5, v7, v8, v9, v12, v13, v15, v19, v20, v21, v24, v25, v78, v82, v83;
    uint64_t v10, v16, v22, v37, v75, v79;
    struct s_1442ed800_36 *v11;
    uint128_t v14, v17, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76, v77;
    struct s_1442ed800_35 *v18;
    struct s_1442ed800_37 *v23;
    struct s_1452290f0_2 *v80;
    struct s_1442ed800_38 *v81;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_1442ed800_32 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a3->f0x20_64)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1442ed800_33 *)v1->f0x38_64;
    v3 = (struct s_1442ed800_34 *)v1->f0x40_64;
    if (v3 == NULL) {
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
        if (v2 == NULL) {
            return 0;
        }
        v2 = (struct s_1442ed800_33 *)v1->f0x38_64;
        v6 = (struct s_1442ed800_34 *)v1->f0x40_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
            v7 = v6->f0x8_32;
            v6->f0x8_32 = v7 - 1;
            if (v7 == 1) {
                VCALL(v6, 1)(v6);
                v8 = v6->f0xc_32;
                v6->f0xc_32 = v8 - 1;
                if (v8 == 1) {
                    VCALL(v6, 2)(v6);
                }
            }
        }
    }
    if ((v1->f0x68_8 & 4) != 0) {
        v9 = v2->f0x328_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13) && v11->f0x0_64 != 0) {
                    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 368);
                    sub_141b40fc0(v9, v2->f0x330_64, ((struct s_140005a50_0 *)(&local_e8)), &local_d8);
                    goto L_1442eda5d;
                }
            }
        }
        v14 = *(uint128_t *)(((char *)((void *)v2)) + 368);
        local_e8 = v14;
    } else {
        v15 = v2->f0x328_32;
        v16 = (uint64_t)v15 & 0x1ffff;
        if (v16 == 0x1ffff) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            v17 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v18 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
            if (v18 == NULL) {
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
            } else {
                v19 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                if (((v19 >> 17) & 0x3ff) != v15 >> 22) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                } else {
                    v20 = v18->f0x30_32;
                    if ((v19 & v20) != v20) {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    } else if (v18->f0x0_64 == 0) {
                        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 64);
                    } else {
                        local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                        sub_141b40fc0(v15, v2->f0x330_64, ((struct s_140005a50_0 *)(local_f8)), &local_d8);
                    }
                }
            }
            v17 = *(uint128_u *)local_f8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        local_e8 = v17;
    }
L_1442eda5d:
    v21 = v2->f0x328_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 == 0x1ffff) {
        *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
    } else {
        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
        if (v23 == NULL) {
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        } else {
            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (((v24 >> 17) & 0x3ff) != v21 >> 22) {
                *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
            } else {
                v25 = v23->f0x30_32;
                if ((v24 & v25) != v25) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else if (v23->f0x0_64 == 0) {
                    *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)v2)) + 48);
                } else {
                    local_d8 = *(uint128_t *)(((char *)((void *)v2)) + 96);
                    sub_1417b1710(v21, v2->f0x330_64, ((struct s_140005a50_0 *)(local_f8)), &local_d8);
                }
            }
        }
    }
    v26 = local_e8;
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v29 = v_fmuladd32x4(v28, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v27, 0x3f800000));
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
    v35 = *(uint32_u *)local_f8;
    v36 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v34, v34, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 2, 4, 7), v28));
    v37 = *(uint64_u *)&local_f8[4];
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_shuffle32x4(v36, v36, 0, 1, 6, 4));
    v43 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
    v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
    v45 = v_fmuladd32x4(v_fneg32x4(v44), v_shuffle32x4(v26, v26, 2, 0, 5, 4), v_fmul32x4(v43, v_shuffle32x4(v26, v26, 1, 2, 4, 4)));
    v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = rsqrtps(v48);
    v50 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v44);
    v52 = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v51);
    v53 = v_fadd32x4(v_shuffle32x4(v51, (uint128_t)this->f0x8_32, -1, -1, 4, -1), v_shuffle32x4(v_shuffle32x4(insert128(v35, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), v35, 0, 1, 2, 4));
    sub_1413f8920(a2, 0, 0xffffffff);
    v54 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
    v55 = v_shuffle32x4(v42, v_shuffle32x4(v50, v52, 0, 5, 2, 3), 4, 5, 2, 3);
    v56 = v_shuffle32x4(v_shuffle32x4(v50, v52, 4, 5, 2, 3), v42, 0, 5, 2, 3);
    v57 = v_shuffle32x4(v56, v56, 1, 2, 4, 4);
    v58 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 6), v_shuffle32x4(v55, v55, 1, 2, 4, 5));
    v59 = v_fadd32x4(v58, v_shuffle32x4(v55, v55, 0, 1, 6, 4));
    v60 = (uint32_t)v_fcmp_olt32x4(0, v59);
    v61 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v55, v58), v59, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v62 = rsqrtps(v61);
    v63 = v_shuffle32x4(v_shuffle32x4(v52, v42, 4, 5, 2, 3), v50, 2, 0, 5, 4);
    v64 = v_fadd32x4(v63, v57);
    v65 = v_fsub32x4(v63, v57);
    v66 = v_shuffle32x4(v64, v65, 1, 0, 4, 6);
    v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v68 = v_shuffle32x4(v64, v65, 0, 5, 2, 3);
    v69 = (uint32_t)v67;
    v70 = (uint32_t)v50;
    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
    v72 = v_shuffle32x4(v52, v52, 1, 1, 5, 5);
    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_shuffle32x4(v65, v61, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v54) & v_fcmp_olt32x4(v71, v54), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v66, v61, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v71, v72), v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v68, v68, 1, 2), v61, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v64, v66, 0, 2, 4, 6), v61, 4, 1, 2, 3), v_shuffle32x4(v69, v69, 0, 0, 0, 0)))));
    v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v74 = v_fround_rtz32x4(v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73)));
    v75 = v_truncsats32to16x4(v_ftosi_rtz32x4(v74));
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v74), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), ((uint128_t)v75 << 64) | v75, 0, 1, 2, 4);
    v76 = v_fmuladd32x4(v52, v52, v_fmuladd32x4(v50, v50, v_fmul32x4(v42, v42)));
    v77 = rsqrtps(v76);
    *(uint128_t *)(((char *)((void *)a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
    v78 = v2->f0x328_32;
    v79 = (uint64_t)v78 & 0x1ffff;
    if (v79 == 0x1ffff) {
        v80 = NULL;
    } else {
        v81 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v78 >> 17) & 0x1f) << 3))));
        if (v81 == NULL) {
            v80 = NULL;
        } else {
            v82 = v81->f0x30_32;
            v83 = *(uint32_u *)(v81->f0x28_64 + (v79 << 2));
            v80 = (struct s_1452290f0_2 *)((((v78 >> 22) ^ ((v83 >> 17) & 0x3ff)) | ((v83 & v82) ^ v82)) == 0 ? v81->f0x8_32 * (uint32_t)v79 + v81->f0x0_64 : 0);
        }
    }
    sub_1413f8920(a2, v80, 0xffffffff);
    return 1;
}
