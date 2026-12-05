#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141856610.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14006e840.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1403099a0.h"
#include "unsorted/141855c70.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1452ff370.h"

uint64_t sub_141856610(struct class_1465bf530 *a1, void *a2, struct s_141856610_2 *a3)
{
    struct s_141856610_32 *v1;
    struct s_1452ff370_0 *v2;
    uint64_t v3, v35;
    int64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v32, v33, v34, v36, v40, v41, v42, v44, v45, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v73, v75, v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102;
    void *v30, *v31, *v74;
    struct class_1466478f0 *v37;
    uint8_t v38, v81;
    float v39, v46, v71, v72, v76, v77, v78;
    bool v43;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = (struct s_141856610_32 *)sub_144e25990(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1452ff370_0 *)v1->f0x18_64;
    }
    v3 = VCALL(a3, 81)(a3);
    if ((uint8_t)v3 != 0) {
        v3 = sub_14006e840(VCALL(a3, 21)(a3), local_f8, 0x6686685c);
        if (*(uint8_t *)local_f8 == 0) {
            v4 = 0xffffffff;
        } else {
            v4 = *(uint32_u *)&local_f8[4];
        }
        if (v2 != NULL && (uint32_t)v4 != -1) {
            sub_1452ff370(v2, v4, local_f8);
            v5 = *(uint128_t *)local_f8;
            v6 = *(uint128_t *)((void *)v2 + 96);
            v7 = *(uint128_t *)((void *)v2 + 112);
            v8 = *(uint128_t *)((void *)v2 + 80);
            v9 = *(uint128_t *)((void *)v2 + 128);
            v10 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12);
            v15 = rcpps(v14);
            v16 = v_select32x4(v_fcmp_oeq32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15));
            v17 = v_fmul32x4(v16, *(uint128_u *)&local_f8[16]);
            v18 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v7, v6, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_f8[48]);
            v19 = v_fmul32x4(v16, v5);
            v20 = v_fmul32x4(v16, *(uint128_u *)&local_f8[32]);
            v21 = (uint32_t)v19;
            v22 = (uint32_t)v17;
            *(uint128_t *)a2 = v_fmuladd32x4(v7, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v8)));
            v23 = (uint32_t)v20;
            v24 = (uint32_t)v18;
            v25 = v_fmuladd32x4(v7, v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v9)));
            v26 = v_fadd32x4(v14, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v27 = v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v8))), v26, 0, 1, 2, 6);
            v28 = v_shuffle32x4(v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v6, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v8))), v26, 0, 1, 2, 4);
            v29 = v_shuffle32x4(v25, v9, 0, 1, 2, 7);
            v30 = a2 + 16;
            *(uint128_t *)v30 = v28;
            v31 = a2 + 32;
            *(uint128_t *)v31 = v27;
            v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v33 = v_fround_rtz32x4(v_fmul32x4(v29, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32)));
            v34 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
            *(uint128_t *)(a2 + 48) = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v9), 0, 1, 2, 7);
            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(a3->f0x9c_32), &local_108,   &v35);
            v36 = local_108;
            v37 = (struct class_1466478f0 *)a1->f0x48_64;
            v38 = a1->f0x2a0_8;
            v3 = (v35 & 0xffffffffffffff00) | v38;
            v39 = v37->f0xb4_f32;
            v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = as_f32((uint32_t)v42) > v39 * v39;
            if (!v43 && (v38 & 1) == 0) {
                return v3;
            }
            v44 = rsqrtps(v42);
            v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v36);
            v46 = as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2));
            if (!(0.95f > f32_max_x86(as_f32(as_u32(v46) ^ 0x80000000), v46))) {
                if ((v38 & 1) == 0) {
                    return v3;
                }
                v47 = *(uint128_t *)((void *)a1 + 608);
                v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = v_fcmp_olt32x4(0, v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
                v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 7);
                v54 = v_shuffle32x4(v52, v52, 2, 0, 5, 7);
                v55 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v52, v52, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v54, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v53, 0x3f800000)));
                v56 = v_fmuladd32x4(v_fneg32x4(v53), v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 2, 4, 7), v54));
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v61 = v_fmul32x4(v56, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60));
                v62 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
                v63 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
                v64 = v_fmuladd32x4(v_fneg32x4(v63), v54, v_fmul32x4(v62, v53));
                v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = rsqrtps(v67);
                v69 = v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68));
                v70 = v_fmuladd32x4(v_fneg32x4(v62), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v63));
            } else {
                v70 = *(uint128_t *)((void *)a1 + 256);
                v61 = *(uint128_t *)((void *)a1 + 272);
                if (v43) {
                    if ((v38 & 1) == 0) {
                        v71 = 0.0f;
                    } else {
                        v71 = v37->f0xb8_f32;
                    }
                    if ((v38 & 2) != 0) {
                        v45 = *(uint128_t *)((void *)a1 + 496);
                    } else {
                        v72 = *(float_u *)&g_14a958364;
                        *(uint128_t *)((void *)a1 + 528) = v45;
                        a1->f0x230_f32 = v71;
                        a1->f0x234_32 = 0x3f800000;
                        if (1e-6f >= f32_max_x86(as_f32(as_u32(v71) ^ 0x80000000), v71)) {
                            *(uint128_t *)((void *)a1 + 512) = *(uint128_t *)((void *)a1 + 544);
                        } else {
                            v73 = *(uint128_t *)((void *)a1 + 496);
                            v74 = (void *)a1 + 512;
                            v75 = *(uint128_t *)v74;
                            v76 = v71 * v71 * v72;
                            v77 = v76 * v72;
                            v78 = f32_fma(v72, v71 + v71, 1.0f);
                            v79 = (uint128_t)as_u32(1.0f / (v77 + v78));
                            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                            *(uint128_t *)v74 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v45, v73), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0), v75), v80);
                            v45 = v_fmul32x4(v_fmuladd32x4(v75, v_shuffle32x4((uint128_t)as_u32(v72), (uint128_t)as_u32(v72), 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0), v45))), v80);
                        }
                        *(uint128_t *)((void *)a1 + 496) = v45;
                        v3 = (v35 & 0xffffffffffffff00) | (v38 | 2);
                    }
                    *(uint128_t *)((void *)a1 + 608) = v45;
                    v81 = (uint8_t)v3 | 1;
                    a1->f0x2a0_8 = v81;
                    v82 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                    v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
                    v85 = rsqrtps(v84);
                    v86 = v_fcmp_olt32x4(0, v84) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v45);
                    v87 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
                    v88 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                    v89 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v86, v86, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v88, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v87, 0x3f800000)));
                    v90 = v_fmuladd32x4(v_fneg32x4(v87), v_shuffle32x4(v89, v89, 2, 0, 5, 7), v_fmul32x4(v88, v_shuffle32x4(v89, v89, 1, 2, 4, 7)));
                    v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                    v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v94 = rsqrtps(v93);
                    v95 = v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
                    v96 = v_shuffle32x4(v95, v95, 2, 0, 5, 7);
                    v97 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
                    v98 = v_fmuladd32x4(v_fneg32x4(v97), v88, v_fmul32x4(v96, v87));
                    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rsqrtps(v101);
                    v69 = v_fmul32x4(v98, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102));
                    v70 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v96), v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v97)), v70, 0, 1, 2, 7);
                    v61 = v_shuffle32x4(v95, v61, 0, 1, 2, 7);
                    v3 = (v3 & 0xffffffffffffff00) | v81;
                } else {
                    v69 = *(uint128_t *)((void *)a1 + 240);
                }
            }
            *(uint128_t *)a2 = v69;
            *(uint128_t *)v30 = v_shuffle32x4(v70, v28, 0, 1, 2, 7);
            *(uint128_t *)v31 = v_shuffle32x4(v61, v27, 0, 1, 2, 7);
            return v3;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    *(uint128_t *)(a2 + 48) = 0;
    return v3;
}
