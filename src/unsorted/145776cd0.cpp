#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145776cd0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1403718a0.h"
#include "unsorted/14039dc10.h"
#include "unsorted/14156f0b0.h"
#include "unsorted/1415ce410.h"
#include "unsorted/1415d54b0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f62370.h"
#include "unsorted/144f62e80.h"
#include "unsorted/145010070.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14536b740.h"

void sub_145776cd0(struct class_146697800 *a1, uint64_t a2, struct class_146696f80 *a3)
{
    uint8_t v1, v4;
    uint32_t v2, v72;
    struct s_145776cd0_33 *v3;
    struct s_145776cd0_35 *v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115;
    float v21, v56;
    uint64_t v75;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint64_t local_f8;

    v1 = a1->f0x60_8;
    local_1b0 = a2;
    if (v1 < 2) {
        v2 = v1 == 0;
    } else {
        v2 = a1->f0x1060_32;
    }
    v3 = (struct s_145776cd0_33 *)a1->f0x20_64;
    v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + (int32_t)(5 - v2) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_f8))->ctor_2(a3, v4, -(v2 - 1));
    local_f8 = (uint64_t)&g_14669b0e0;
    a3->vt->vf22(a3, local_198);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 123) != 1) {
        local_1a8 = *(uint128_t *)local_198;
    } else {
        v5 = (struct s_145776cd0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8))));
        v6 = v5->f0x40_32;
        v7 = v5->f0x44_32;
        v8 = v5->f0x48_32;
        a3->vt->vf17(a3, local_138);
        v9 = *(uint128_t *)local_138;
        v10 = *(uint128_t *)&local_138[32];
        v11 = *(uint128_t *)&local_138[16];
        v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
        local_1a8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v12, v13, 0, 4, 1, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0))))), *(uint128_u *)local_198);
    }
    sub_1415d4110(a3, &local_148, &local_1a8);
    VCALL(a3, 60)(a3, &local_158);
    v14 = local_148;
    v15 = v_shuffle32x4(v_fmul32x4(v14, local_158), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((int8_t)a1->f0x1084_8 < 0) {
        v18 = *(uint128_t *)(((char *)((void *)a1)) + 2912);
        *(uint128_t *)local_1b0 = v18;
        if ((a1->f0x1089_8 & 0x10) == 0) {
            return;
        }
        v19 = v3->f0x60c_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = *(float_u *)(a1->f0x20_64 + 1488);
        v22 = rcpps(v20);
        v23 = (uint32_t)-(int32_t)(v21 > 0.0f);
        v24 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v21, 1.0f));
        v25 = (uint128_t)as_u32(0.017453292f * v3->f0x610_f32);
        v26 = (uint128_t)as_u32(0.017453292f * v3->f0x614_f32);
        v27 = v_fmul32x4(v18, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
        v28 = v_fmul32x4(v27, v27);
        v29 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
        v30 = v_fmuladd32x4(v27, v29, v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 4, 4), v_shuffle32x4(v27, v27, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v31 = (uint32_t)v27;
        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v30, v30)));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v30, v30, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v35 = v_shuffle32x4(0, v34, 4, 1, 2, 3);
        v36 = v_select32x4(v35, v29, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v28)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32), 0, 5, 2, 3));
        v37 = v_select32x4(v35, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30);
        v38 = rcpps(v36);
        v39 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v37);
        v41 = rcpps(v40);
        v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v43 = v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42 & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v43)));
        v47 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v39, v36), v_select32x4(v_fcmp_olt32x4(0, v37), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v36, v39), v_fadd32x4(v46, v_select32x4(v_fcmp_olt32x4(v37, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v46)), v_select32x4(v34, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v48 = (uint32_t)v47;
        v49 = v_shuffle32x4(v47, v_fmin_x86_32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v24, v24, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_olt32x4(0, v17), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v26, v26, 0, 0, 0, 0))), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)) ^ u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v48, v48, 0, 0, 0, 0)), 4, 1, 2, 3);
    } else {
        if ((a1->f0x1089_8 & 0x10) == 0) {
            if ((v_fcmp_uge32x4(0, v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v50 = 0;
            } else if ((a1->f0xf78_8 & 1) != 0) {
                v51 = (uint128_t)as_u32(v3->f0x6d4_f32 * 0.017453292f);
                v50 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
            } else {
                v52 = (uint128_t)as_u32(0.017453292f * v3->f0x6cc_f32);
                v53 = (uint128_t)as_u32(0.017453292f * v3->f0x6d0_f32);
                v50 = v_fmin_x86_32x4(v_fmuladd32x4(v17, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 0, 0, 0, 0)), u128(0x3f32b8c23f32b8c2, 0x3f32b8c23f32b8c2));
            }
        } else {
            v54 = v3->f0x60c_32;
            v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
            v56 = *(float_u *)(a1->f0x20_64 + 1488);
            v57 = rcpps(v55);
            v58 = (uint32_t)-(int32_t)(v56 > 0.0f);
            v59 = (uint128_t)as_u32(f32_min_x86(a1->f0x1044_f32 / v56, 1.0f));
            v60 = (uint128_t)as_u32(0.017453292f * v3->f0x610_f32);
            v61 = (uint128_t)as_u32(0.017453292f * v3->f0x614_f32);
            v50 = v_fmul32x4(v_fmul32x4(v_select32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_olt32x4(0, v17), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 0, 0, 0, 0))), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        }
        if (a1->f0x60_8 > 1) {
            v62 = 0;
        } else {
            VCALL(a3, 61)(a3, &local_178);
            v63 = local_178;
            sub_1415d54b0(((struct s_1415d54b0_0 *)(&local_f8)), &local_168);
            v64 = local_168;
            if ((v_fcmp_olt32x4(0, v64) & v_fcmp_olt32x4(v64, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v65 = (uint32_t)-(int32_t)(v2 == 1);
                v66 = v_shuffle32x4(v_fmul32x4(v14, v_select32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000))), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v62 = 0;
                } else {
                    v68 = (uint128_t)as_u32(v3->f0x6dc_f32 * 0.017453292f);
                    v69 = rcpps(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                    v70 = v_shuffle32x4(v_fmul32x4(v14, local_178), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v62 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69), v_fmul32x4(v_fsub32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v64), v_shuffle32x4(v68, v68, 0, 0, 0, 0))), v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
                }
            } else {
                v62 = 0;
            }
            if (0.5f > as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))))) {
                v72 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a3->f0x3b30_64 + 8)))) + 56);
                sub_1451e9330(a3, v72, ((struct s_14031f560_33 *)(local_198)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_198)), *(uint64_u *)&local_198[8], ((struct s_14029a420_1 *)(local_138)));
                v73 = *(uint128_t *)&local_138[16];
                if (v72 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a3->f0x8_64)))) {
                    v74 = u128(0x3f80000000000000, 0x0);
                } else {
                    v75 = a3->vt->vf30(a3, v72);
                    a3->vt->vf33(a3, (uint32_t)v75, local_138);
                    v74 = *(uint128_t *)local_138;
                }
                v76 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                v77 = v_shuffle32x4(v74, v74, 2, 0, 5, 7);
                v78 = v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v76, v_shuffle32x4(v73, v73, 2, 0, 5, 7))));
                v79 = v_fadd32x4(v78, v78);
                v80 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v77), v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76)), v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 3, 3, 7, 7), v_fneg32x4(v73)));
                a3->vt->vf17(a3, local_138);
                v81 = (uint32_t)v80;
                v82 = v_fmuladd32x4(v_shuffle32x4(v80, v80, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), *(uint128_u *)local_138)));
                v83 = v_fmul32x4(v82, v82);
                v84 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
                v85 = (uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                v87 = rsqrtps(v86);
                v88 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
                v89 = rcpps(v88);
                v90 = v88 ^ u128(0x8000000080000000, 0x8000000080000000);
                v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v88, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v84);
                v92 = rcpps(v91);
                v93 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v91 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v94 = v_select32x4(v93, v_fmuladd32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v91);
                v95 = v_fmul32x4(v94, v94);
                v96 = v_fmul32x4(v95, v95);
                v97 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v96, v96), v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v95, v94), v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v93 & ((v91 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v94)));
                v98 = v3->f0x6d8_32;
                v62 = v_fmuladd32x4(v_select32x4(v_fcmp_oeq32x4(v88, v90), v_select32x4(v_fcmp_olt32x4(0, v84), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v88, v90), v_fadd32x4(v97, v_select32x4(v_fcmp_olt32x4(v84, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v97)), v_shuffle32x4(v98, v98, 0, 0, 0, 0), v62);
            }
        }
        v49 = v_shuffle32x4(v_shuffle32x4(0, v50 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v62, 0, 4, 1, 5);
    }
    v99 = v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v100 = (v99 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v101 = v_ftosi_rtz32x4(v_fadd32x4(v99, v100));
    v102 = v_sitof32x4(v101);
    v103 = v_fmuladd32x4(v102, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v102, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v104 = v_fmul32x4(v103, v103);
    v105 = v_fmuladd32x4(v_fmul32x4(v104, v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v103);
    v106 = v101 & u128(0x100000001, 0x100000001);
    v107 = v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v108 = v_select32x4(v_eq32x4(v106, 0), v105, v107);
    v109 = v_select32x4(v_sub32x4(0, v106), v105, v107);
    v110 = v_select32x4(v_eq32x4(v_sub32x4(v101, v_eq32x4(v100, v100)) & u128(0x200000002, 0x200000002), 0), v109, v109 ^ u128(0x8000000080000000, 0x8000000080000000));
    v111 = v_select32x4(v_eq32x4(v101 & u128(0x200000002, 0x200000002), 0), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
    v112 = (uint32_t)v110;
    v113 = (uint32_t)v111;
    v114 = v_shuffle32x4(v111, v110, 2, 2, 6, 6);
    v115 = v_shuffle32x4(v110, v111, 2, 2, 6, 6);
    *(uint128_t *)local_1b0 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v111, v110, 1, 1, 5, 5), v_shuffle32x4(v112, v112, 0, 0, 0, 0)), v_shuffle32x4(v114, v114, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_shuffle32x4(v110, v111, 1, 1, 5, 5)), v_shuffle32x4(v115, v115, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    return;
}
