#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/140007d30.h"
#include "unsorted/1401ebae0.h"

void *sub_144da5ae0(struct s_144da5ae0_0 *a1, void *a2, int32_t a3)
{
    int32_t v1, v10;
    void *v2, *v4, *v73, *v76;
    uint64_t v3, v6, v21, v22, v74;
    int16_t v5;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91;
    struct s_144da5ae0_33 *v11;

    v1 = a1->f0x1d8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = a3;
    v4 = v2 + (int64_t)v1 * 96;
    v5 = *(uint16_u *)(v4 + ((uint64_t)a1->f0x1d4_32 << 1) + 48 + (v3 << 1));
    if (v5 == -1) {
        v6 = 0xffffffffffffffff;
        v7 = 0;
        v8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v9 = u128(0x3f80000000000000, 0x0);
    } else {
        v10 = a1->f0x1d0_32;
        if (a3 >= v10) {
            v11 = (struct s_144da5ae0_33 *)(((int64_t)(a3 - v10) << 6) + a1->f0x1a0_64);
        } else {
            v11 = (struct s_144da5ae0_33 *)((v3 << 6) + *(uint64_u *)(a1->f0x18_64 + 48));
        }
        v12 = *(uint128_t *)v11;
        v13 = *(uint128_t *)((void *)v11 + 32);
        v14 = *(uint128_t *)((void *)v11 + 16);
        v15 = v11->f0x34_32;
        v16 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
        v18 = v11->f0x30_32;
        v19 = v11->f0x38_32;
        v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0)))));
        if (v5 >= v10) {
            v21 = ((int64_t)(v5 - v10) << 6) + a1->f0x1a0_64;
            v22 = v5;
        } else {
            v21 = ((int64_t)v5 << 6) + *(uint64_u *)(a1->f0x18_64 + 48);
            v22 = v5;
        }
        v23 = *(uint128_t *)v21;
        v24 = *(uint128_t *)(v21 + 16);
        v25 = (uint32_t)v12;
        v26 = *(uint128_t *)(v21 + 32);
        v27 = (uint32_t)v14;
        v28 = (uint32_t)v13;
        v29 = v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v23, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        v30 = v_fmuladd32x4(v26, v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v23, v_shuffle32x4(v12, v12, 1, 1, 5, 5))));
        v31 = v_fmuladd32x4(v26, v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmul32x4(v23, v_shuffle32x4(v12, v12, 2, 2, 6, 6))));
        v32 = (uint32_t)v20;
        v33 = v_shuffle32x4(v29, v31, 0, 4, 1, 5);
        v34 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
        v35 = v_shuffle32x4(v_shuffle32x4(v29, v31, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v36 = v_shuffle32x4(v33, v34, 0, 4, 1, 5);
        v37 = v_shuffle32x4(v33, v34, 2, 6, 3, 7);
        v38 = v_fmuladd32x4(v35, v35, v_fmuladd32x4(v37, v37, v_fmul32x4(v36, v36)));
        v39 = rsqrtps(v38);
        v40 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v38, v_fmul32x4(v39, v39)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39);
        v41 = (uint32_t)v40;
        v42 = v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v29);
        v43 = v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v30);
        v44 = v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v31);
        v45 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v46 = v_shuffle32x4(v44, v_shuffle32x4(v42, v43, 0, 5, 2, 3), 4, 5, 2, 3);
        v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v_shuffle32x4(v42, v43, 4, 5, 2, 3), v44, 0, 5, 2, 3);
        v49 = v_shuffle32x4(v48, v48, 1, 2, 4, 4);
        v50 = v_fadd32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 6), v_shuffle32x4(v46, v46, 1, 2, 4, 5));
        v51 = v_fadd32x4(v50, v_shuffle32x4(v46, v46, 0, 1, 6, 4));
        v52 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), 0);
        v53 = (uint32_t)v_fcmp_olt32x4(0, v51);
        v54 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v46, v50), v51, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v55 = rsqrtps(v54);
        v56 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
        v57 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
        v58 = v_shuffle32x4(v_shuffle32x4(v43, v44, 4, 5, 2, 3), v42, 2, 0, 5, 4);
        v59 = (uint32_t)v42;
        v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
        v61 = v_fadd32x4(v58, v49);
        v62 = v_fsub32x4(v58, v49);
        v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v64 = v_shuffle32x4(v61, v62, 4, 1, 2, 3);
        v65 = v_shuffle32x4(v61, v62, 0, 5, 2, 3);
        v66 = (uint32_t)v63;
        v67 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 3, 3, 7, 7), v_shuffle32x4(v62, v54, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v60, v57) & v_fcmp_olt32x4(v56, v57), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v61, v62, 1, 0, 6, 6), v54, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v60, v56), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v65, v65, 1, 2), v54, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v64, v64, 0, 2, 5, 4), v54, 4, 1, 2, 3)))));
        v68 = v_fmul32x4(v67, v67);
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v71 = rsqrtps(v70);
        v72 = rcpps(v40);
        v6 = *(int16_u *)(v4 + 48 + (v22 << 1));
        v7 = v_fmuladd32x4(v26, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v24, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmuladd32x4(v23, v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)(v21 + 48))));
        v8 = v52 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v72, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, v72);
        v9 = v_select32x4(v52, v_fmul32x4(v67, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71)), u128(0x3f80000000000000, 0x0));
    }
    v73 = v2 + (uint64_t)(uint32_t)v1 * 48;
    v74 = v6 * 48 + (uint64_t)v73;
    v75 = *(uint128_t *)(v74 + 80);
    v76 = (void *)(v74 + 48);
    v77 = *(uint128_t *)v76;
    v78 = v_fmul32x4(v75, v7);
    v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v80 = v_fneg32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7));
    v81 = v_fmuladd32x4(v80, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v79, v_shuffle32x4(v78, v78, 2, 0, 5, 7)));
    v82 = v_fadd32x4(v81, v81);
    v83 = *(uint32_u *)(v74 + 52);
    v84 = *(uint32_u *)(v74 + 60);
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = *(uint32_u *)(v74 + 56);
    v87 = *(uint32_u *)v76;
    v88 = v_fadd32x4(v_fmuladd32x4(v85, v82, v_fadd32x4(v78, *(uint128_u *)(v74 + 64))), v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v79)));
    v89 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
    v90 = v_shuffle32x4(v89, v9, 0, 5, 2, 7);
    v91 = v_shuffle32x4(v89, v9, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle32x4(v91, v91, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_shuffle64x2(v9, v89, 1, 2), v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 3, 2, 5, 4), v_fmul32x4(v85, v9))));
    *(uint128_t *)(a2 + 16) = v88;
    *(uint128_t *)(a2 + 32) = v_fmul32x4(v75, v8);
    return v73;
}
