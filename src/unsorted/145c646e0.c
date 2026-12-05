#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c646e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1403dc2f0.h"

void sub_145c646e0(struct s_145c646e0_0 *a1, struct s_145c646e0_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27,
        v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91;
    uint64_t v6, v11, v13, v25, v32;
    struct s_145c646e0_35 *v18;
    struct s_145c646e0_37 *v19;
    uint16_t v24;

    if ((a2->f0x1a_8 & 0x40) == 0 || (a2->f0x1b_8 & 2) == 0) {
        return;
    }
    v1 = *(uint128_t *)(a3 + 48);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(a3 + 16);
    v4 = *(uint128_t *)(a3 + 32);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(uint64_u *)(a2->f0x38_64 + 176);
    v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1), v_shuffle32x4(v1, (uint128_t)*(uint32_u *)(a1->f0x928_64 + 40), -1, -1, 4, -1));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v10 = v_fround_rtz32x4(v_fmul32x4(v9, v7));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v13 + 8) != (uint16_t)(v6 >> 16)) {
        v14 = 0;
        v15 = 0x3f80000000000000;
        v16 = 0x3f800000;
        v17 = u128(0x3f800000, 0x0);
    } else {
        v18 = *(ptr_u *)v13;
        if (v18 == NULL) {
            v14 = 0;
            v15 = 0x3f80000000000000;
            v16 = 0x3f800000;
            v17 = u128(0x3f800000, 0x0);
        } else {
            v19 = *(ptr_u *)(v18->f0x8_64 + 32);
            if (v19 == NULL) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else if ((uint16_t)(v6 >> 32) == 0xfffe) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else if (v19->f0x10_8 != 6) {
                v20 = 0x3f800000;
                v21 = 0x3f80000000000000;
                v22 = u128(0x3f800000, 0x0);
                v23 = 0;
            } else {
                v24 = (uint16_t)sub_1403dc2f0(v18, v6 >> 32);
                if (v24 == 0xffff) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else if (v24 >= v19->f0x9a_16) {
                    v20 = 0x3f800000;
                    v21 = 0x3f80000000000000;
                    v22 = u128(0x3f800000, 0x0);
                    v23 = 0;
                } else {
                    v25 = v19->f0x78_64 + ((uint32_t)v24 << 6);
                    v20 = *(uint128_t *)v25;
                    v21 = *(uint128_t *)(v25 + 16);
                    v22 = *(uint128_t *)(v25 + 32);
                    v23 = *(uint128_t *)(v25 + 48);
                }
            }
            v26 = *(uint128_t *)((void *)v18 + 128);
            v27 = *(uint128_t *)((void *)v18 + 80);
            v28 = v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 96), 4, 5, 6, 3);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v26);
            v31 = v_fround_rtz32x4(v_fmul32x4(v9, v30));
            v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
            v33 = ((uint128_t)v32 << 64) | v32;
            v34 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v30), 4, 5, 2, 3), v33, 0, 1, 2, 4);
            v35 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37);
            v40 = rcpps(v39);
            v41 = v_select32x4(v_fcmp_oeq32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40));
            v42 = v_fmul32x4(v41, v20);
            v43 = v_fmul32x4(v41, v21);
            v44 = v_fmul32x4(v22, v41);
            v45 = (uint32_t)v42;
            v46 = (uint32_t)v43;
            v47 = (uint32_t)v44;
            v48 = (uint32_t)v23;
            v49 = v_shuffle32x4(0, *(uint128_u *)((void *)v18 + 112), 4, 5, 6, 3);
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v23, v23, 2, 2, 2, 2), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 1, 1, 1, 1), v_fmuladd32x4(v27, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v34)));
            v51 = v_shuffle32x4(v50, v33, 0, 1, 2, 4);
            v52 = v_fround_rtz32x4(v_fmul32x4(v9, v51));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v14 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v34), 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
            v16 = v_fmuladd32x4(v49, v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v27)));
            v17 = v_shuffle32x4(v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v27))), 0, 0, 1, 2, 7);
        }
    }
    v54 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v55 = v_shuffle32x4(v_fsub32x4(v12, v14), v_sub16x8(v12, v14), 0, 1, 2, 7);
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v16), 0, 0, 1, 2, 7);
    v59 = v_shuffle32x4(v_fmul32x4(v57, v15), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v58, v59, 0, 2, 4, 6), v_shuffle32x4(v58, v59, 1, 3, 5, 7));
    v61 = v_shuffle32x4(v_fmul32x4(v57, v17), 0, 0, 1, 2, 7);
    v62 = v_shuffle32x4(v16, v17, 0, 4, 1, 5);
    v63 = v_shuffle32x4(v62, v54, 0, 4, 1, 5);
    v64 = v_shuffle32x4(v62, v54, 2, 6, 3, 7);
    v65 = v_shuffle32x4(v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v66 = (uint32_t)v2;
    v67 = (uint32_t)v3;
    v68 = v_fmuladd32x4(v65, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
    v69 = (uint32_t)v4;
    v70 = v_fmuladd32x4(v65, v_shuffle32x4(v3, v3, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v3, v3, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v67, v67, 0, 0, 0, 0))));
    v71 = v_fmuladd32x4(v65, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmul32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
    v72 = v_fadd32x4(v_shuffle32x4(v61, v59, 0, 2, 4, 6), v_shuffle32x4(v61, v59, 1, 3, 5, 7));
    v73 = v_shuffle32x4(v_shuffle32x4(v68, v70, 4, 5, 2, 3), v71, 0, 5, 2, 3);
    v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 4);
    v75 = v_shuffle32x4(v71, v_shuffle32x4(v68, v70, 0, 5, 2, 3), 4, 5, 2, 3);
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 6), v_shuffle32x4(v75, v75, 1, 2, 4, 5));
    v77 = v_fadd32x4(v76, v_shuffle32x4(v75, v75, 0, 1, 6, 4));
    v78 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v75, v76), v77, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v79 = rsqrtps(v78);
    v80 = v_shuffle32x4(v70, v70, 1, 1, 5, 5);
    v81 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
    v82 = v_shuffle32x4(v_shuffle32x4(v70, v71, 4, 5, 2, 3), v68, 2, 0, 5, 4);
    v83 = (uint32_t)v68;
    v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v85 = v_fadd32x4(v74, v82);
    v86 = v_fsub32x4(v82, v74);
    v87 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79));
    v88 = v_shuffle32x4(v85, v86, 4, 1, 2, 3);
    v89 = v_shuffle32x4(v85, v86, 0, 5, 2, 3);
    v90 = (uint32_t)v87;
    v91 = (uint32_t)v_fcmp_olt32x4(0, v77);
    *(uint128_t *)((void *)a1 + 2496) = v_select32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v87, v87, 3, 3, 7, 7), v_shuffle32x4(v86, v78, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v81) & v_fcmp_olt32x4(v80, v81), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v85, v86, 1, 0, 6, 6), v78, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v84, v80), v_fmul32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v89, v89, 1, 2), v78, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 2, 5, 4), v78, 4, 1, 2, 3), v_shuffle32x4(v90, v90, 0, 0, 0, 0)))));
    *(uint128_t *)((void *)a1 + 2512) = v_fadd32x4(v_shuffle32x4(v60, v72, 0, 2, 4, 6), v_shuffle32x4(v60, v72, 1, 3, 5, 7));
    return;
}
