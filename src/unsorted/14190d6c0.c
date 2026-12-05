#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190d6c0.h"

float sub_14190d6c0(void *a1, void *a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v83, v85;
    float v6, v81, v82, v84, v86, v87;
    uint32_t v7;

    v1 = a5;
    if (a3 >= 0.0f) {
        v2 = v_fsub32x4(*(uint128_t *)(a1 + 48), *(uint128_u *)(a2 + 48));
        v3 = v_fmul32x4(v2, v2);
        if (v1 == 0) {
            v4 = v_shuffle32x4(v3, 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        } else {
            v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        }
        if (v6 > a3 * a3) {
            return 0.0f;
        }
    }
    if (!(a4 >= 0.0f)) {
        v7 = 0;
    } else {
        v8 = *(uint128_t *)(a2 + 32);
        v9 = *(uint128_t *)(a2 + 16);
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
        v15 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v17 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = rsqrtps(v20);
        v22 = v_fmul32x4(v17, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21));
        v23 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        v24 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v16));
        v25 = rcpps(v23);
        v26 = v_fmuladd32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25));
        v27 = (uint32_t)v24;
        v28 = (uint32_t)v14;
        v29 = v_fmuladd32x4(v_fneg32x4(v22), v22, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = rsqrtps(v29);
        v31 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v32 = v_fcmp_ugt32x4(v_fadd32x4(v31, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v31, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v33 = v_select32x4(v32, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29), v14, 1, 3), v_shuffle64x2(v14, v22, 1, 2), 2, 0, 6, 4), v_fmul32x4(v26, v_shuffle32x4(v28, v28, 0, 0, 0, 0)));
        v34 = v_select32x4(v32, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v22, 1, 3), v22, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v35 = rcpps(v33);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
        v37 = rcpps(v36);
        v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
        v43 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v44 = *(uint128_t *)(a1 + 32);
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
        v50 = *(uint128_t *)(a1 + 16);
        v51 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
        v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
        v53 = v_fmuladd32x4(v_fneg32x4(v52), v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_fmul32x4(v51, v_shuffle32x4(v50, v50, 1, 2, 4, 7)));
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = rsqrtps(v56);
        v58 = v_fmul32x4(v53, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
        v59 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
        v60 = rcpps(v59);
        v61 = v_fmuladd32x4(v_fneg32x4(v51), v_shuffle32x4(v58, v58, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7), v52));
        v62 = (uint32_t)v49;
        v63 = v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60));
        v64 = (uint32_t)v61;
        v65 = v_fmuladd32x4(v_fneg32x4(v58), v58, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = rsqrtps(v65);
        v67 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v68 = v_fcmp_ugt32x4(v_fadd32x4(v67, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v67, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v69 = v_select32x4(v68, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v65) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v65), v49, 1, 3), v_shuffle64x2(v49, v58, 1, 2), 2, 0, 6, 4), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 0, 0, 0, 0)));
        v70 = v_select32x4(v68, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v61, v58, 1, 3), v58, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v63, v_shuffle32x4(v64, v64, 0, 0, 0, 0)));
        v71 = rcpps(v69);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v69, v71, u128(0xbf800000bf800000, 0xbf800000bf800000))), v71, v71), v70);
        v73 = rcpps(v72);
        v74 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v75 = v_select32x4(v74, v_fmuladd32x4(v_fmuladd32x4(v72, v73, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v72);
        v76 = v_fmul32x4(v75, v75);
        v77 = v_fmul32x4(v76, v76);
        v78 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v77, v77), v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v76, v75), v_fmuladd32x4(v76, v_fmuladd32x4(v76, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v74 & ((v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v75)));
        v79 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
        v80 = v_fsub32x4(v68 & v_select32x4(v_fcmp_oeq32x4(v69, v79), v_select32x4(v_fcmp_olt32x4(0, v70), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v69, v79), v_fadd32x4(v78, v_select32x4(v_fcmp_olt32x4(v70, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v78)), v_select32x4(v_fcmp_oeq32x4(v33, v43), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v43), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42)) & v32);
        v81 = as_f32((uint32_t)v_shuffle64x2(v80, v80, 1, 2));
        v82 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v81), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v83 = fmodf(v82 + v81, 6.2831855f);
        v84 = as_f32((uint32_t)v83) - v82;
        v85 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(v84 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v83, as_u32(v84), 0, 32));
        v86 = as_f32((uint32_t)(v85 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v87 = f32_max_x86(v86, as_f32((uint32_t)v85));
        v7 = as_u32(v87);
        if (v87 > a4) {
            return as_f32(v7);
        }
    }
    return as_f32(v7);
}
