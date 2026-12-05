#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515c9f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140064010.h"
#include "unsorted/1402895e0.h"
#include "unsorted/1402897b0.h"
#include "unsorted/14028b690.h"
#include "unsorted/14028b720.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144faf080.h"
#include "unsorted/14515d3b0.h"
#include "unsorted/145180510.h"
#include "unsorted/1451b9cb0.h"

uint64_t sub_14515c9f0(struct s_14515c9f0_0 *a1)
{
    void *v1, *v2, *v14, *v16, *v53;
    struct s_1402897b0_0 *v3;
    uint32_t v4, v7, v8, v10, v13;
    uint8_t v5, v6;
    struct s_14515c9f0_32 *v9;
    uint64_t v11, v31, v32, v47;
    float v12, v26;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1402897b0_0 *)sub_144da0df0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (a1->f0xeac_32 == 0) {
        if (a1->f0xee0_32 == 0) {
            return (uint64_t)v3;
        }
        sub_144faf080(v1, &local_e8, 0);
        v4 = movemask32x4(v_fcmp_oeq32x4(0, local_e8));
        v5 = ~(uint8_t)v4;
        if ((v5 & 7) == 0) {
            v3 = (struct s_1402897b0_0 *)(((uint64_t)v4 & 0xffffffffffffff00) | v5);
        } else {
            local_f8 = 0;
            sub_14028b690(*(uint64_u *)(v1 + 56), *(uint32_u *)v2, &local_f8, 0);
            v6 = *(uint8_t *)(v1 + 48);
            v7 = *(uint32_u *)v2;
            if ((uint8_t)sub_144dd12a0(v6, v7, local_168) == 0) {
                v8 = v7;
            } else {
                v9 = *(ptr_u *)(g_14a951468 + ((uint64_t)v6 << 3));
                v10 = *(uint32_u *)local_168;
                v11 = v9->f0x10_64 + ((uint64_t)(v10 >> 5) << 2);
                *(uint32_u *)v11 = *(uint32_u *)v11 & rol32(0xfffffffe, (uint8_t)v10 & 0x1f);
                *(uint128_t *)(v9->f0x8_64 + ((uint64_t)v10 << 4)) = 0;
                v8 = *(uint32_u *)v2;
            }
            v3 = (struct s_1402897b0_0 *)sub_14028b720(v8);
        }
    } else {
        v12 = a1->f0xee4_f32 + *(float_u *)&g_14abbef4c;
        a1->f0xee4_f32 = v12;
        v13 = *(uint32_u *)&g_14abbef44;
        if (v13 == a1->f0xee0_32) {
            return (uint64_t)v3;
        }
        v14 = (void *)a1 + 3728;
        v15 = *(uint128_t *)v14;
        v16 = (void *)a1 + 3744;
        v17 = *(uint128_t *)v16;
        v18 = *(uint128_t *)(v1 + 80);
        v19 = *(uint128_t *)(v1 + 96);
        local_1b8 = *(uint128_t *)(v1 + 64);
        v20 = *(uint128_t *)(v1 + 112);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v15, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
            *(uint128_t *)v14 = v15;
        }
        v22 = a1->f0xeac_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = a1->f0xee8_32;
        v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
        v26 = as_f32((uint32_t)*(uint128_u *)&a1->f0xeec_32);
        v27 = a1->f0xeec_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = a1->f0xef0_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        local_178 = v17;
        v31 = sub_1451bbeb0(v14);
        if ((uint8_t)v31 == 0) {
            return v31;
        }
        v32 = sub_1451bbeb0(&local_178);
        if ((uint8_t)v32 == 0) {
            return v32;
        }
        v33 = rcpps(v25);
        a1->f0xee0_32 = v13;
        a1->f0xee4_32 = 0;
        v34 = v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0);
        v35 = (uint128_t)as_u32(as_f32((uint32_t)v34) + (as_f32((uint32_t)v25) - as_f32((uint32_t)v23)));
        v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
        v37 = a1->f0xef4_32;
        v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
        v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v33, v33), v36);
        if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v38) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v40 = v_fcmp_uge32x4(0, v28);
            if ((v40 & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (uint8_t)movemask32x4(v_fcmp_uge32x4(0, v30)) == 0) {
                v41 = v_fmuladd32x4(v_fsub32x4(v30, v28), v39, v28);
                if (((v_fcmp_uge32x4(v41, 0) | v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v42 = v_fsub32x4(v28, v41);
                    v43 = rcpps(v42);
                    v44 = (uint128_t)as_u32(v26 * v26 * 0.5f);
                    v45 = v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43));
                } else {
                    v45 = v_fmul32x4(v_fadd32x4(v41, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
                }
                v46 = rcpps(v38);
                v39 = v_fmul32x4(v45, v_fmul32x4(v36, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46)));
            }
        }
        v47 = *(uint128_u *)&a1->f0xef4_32;
        *(uint128_t *)v16 = v_shuffle32x4(v17, v_fmax_x86_32x4(v_fsub32x4(v23, v34), 0), 0, 1, 2, 7);
        if ((v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v39 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        } else if ((v47 >> 32) & 1) {
            v48 = *(uint128_t *)((void *)a1 + 3760);
            if ((v_fcmp_uge32x4(v48, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v17 = v_fmuladd32x4(v39, v_fsub32x4(v17, v15), v15);
            } else {
                v49 = v_fsub32x4(v15, v48);
                v50 = v_fsub32x4(v17, v48);
                v51 = v_shuffle32x4(v_fmul32x4(v50, v49), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v17 = v_fmuladd32x4(v39, v_fsub32x4(v17, v15), v15);
                } else {
                    local_118 = v49;
                    local_108 = v39;
                    local_128 = v50;
                    sub_145180510(local_168, &local_108, &local_118, &local_128);
                    v17 = v_fadd32x4(v48, *(uint128_u *)local_168);
                }
            }
        } else {
            v17 = v_fmuladd32x4(v39, v_fsub32x4(v17, v15), v15);
        }
        v53 = (void *)a1 + 3776;
        v54 = *(uint128_t *)v53;
        v55 = *(uint128_t *)((void *)a1 + 3792);
        local_1a8 = v34;
        local_198 = v30;
        local_188 = v28;
        if ((v_fcmp_une32x4(0, v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v56 = local_1b8;
            v57 = v_shuffle32x4(v19, v_shuffle32x4(v56, v18, 0, 5, 2, 3), 4, 5, 2, 3);
            v58 = v_shuffle32x4(v_shuffle32x4(v56, v18, 4, 5, 2, 3), v19, 0, 5, 2, 3);
            v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
            v60 = v_fadd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 6), v_shuffle32x4(v57, v57, 1, 2, 4, 5));
            v61 = v_fadd32x4(v60, v_shuffle32x4(v57, v57, 0, 1, 6, 4));
            v62 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v57, v60), v61, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v63 = rsqrtps(v62);
            v64 = v_shuffle32x4(v_shuffle32x4(v18, v19, 4, 5, 2, 3), v56, 2, 0, 5, 4);
            v65 = v_fadd32x4(v59, v64);
            v66 = v_fsub32x4(v64, v59);
            v67 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v68 = v_shuffle32x4(v65, v66, 4, 1, 2, 3);
            v69 = v_shuffle32x4(v65, v66, 0, 5, 2, 3);
            v70 = (uint32_t)v67;
            v71 = (uint32_t)v56;
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
            v74 = v_shuffle32x4(v19, v19, 2, 2, 6, 6);
            v75 = (uint32_t)v_fcmp_olt32x4(0, v61);
            v54 = v_select32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v_shuffle32x4(v66, v62, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v74) & v_fcmp_olt32x4(v73, v74), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v65, v66, 1, 0, 6, 6), v62, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v73), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v69, v69, 1, 2), v62, 0, 5, 2, 3), v_shuffle32x4(v67, v67, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 2, 5, 4), v62, 4, 1, 2, 3)))));
            *(uint128_t *)v53 = v54;
        }
        v76 = v_fmul32x4(v54, v55);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)), 0), v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55);
        v79 = v_fmul32x4(v78, v54);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rcpps(v81);
        v83 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
        v84 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v81), v81, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v85 = rsqrtps(v84);
        v86 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v84) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v84);
        v87 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v82, u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, v82), v86);
        v88 = rcpps(v87);
        v89 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
        v90 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v91 = v_select32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v87, v88, u128(0xbf800000bf800000, 0xbf800000bf800000)), v88, v_fneg32x4(v88)), v87);
        v92 = v_fmul32x4(v91, v91);
        v93 = v_fmul32x4(v92, v92);
        v94 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v93, v93), v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v92, v91), v_fmuladd32x4(v92, v_fmuladd32x4(v92, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v87 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v90, v91)));
        v95 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v81, v83), v_select32x4(v_fcmp_olt32x4(v89, v86), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v81, v83), v_fadd32x4(v94, v_select32x4(v_fcmp_olt32x4(v86, v89), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v94)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v39, 0, 4, 1, 5));
        v96 = v_fround_rne32x4(v_fmul32x4(v95, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v97 = v_fmuladd32x4(v96, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v95);
        v98 = v_fmul32x4(v97, v97);
        v99 = v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, v_fmuladd32x4(v98, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v100 = rcpps(v86);
        v101 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v96) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v99, v97), v_fmuladd32x4(v_fneg32x4(v97), v99, u128(0x8000000080000000, 0x8000000080000000))));
        v102 = (uint32_t)v101;
        v103 = v_fmuladd32x4(v78, v_shuffle32x4(v101, v101, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v54));
        v104 = v_fmul32x4(v103, v103);
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = rsqrtps(v106);
        v108 = v_select32x4(v_fcmp_oeq32x4(v89, v86), v54, v_fmul32x4(v103, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107)));
        v109 = v_fadd32x4(v108, v108);
        v110 = v_shuffle32x4(v108, v108, 3, 3, 7, 7);
        v111 = v_shuffle32x4(v108, v108, 1, 2, 4, 7);
        v112 = v_shuffle32x4(v108, v108, 2, 0, 5, 7);
        v113 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
        v114 = v_fmuladd32x4(v112, v109, v_fmul32x4(v113, v110));
        v115 = v_shuffle32x4(v109, v109, 2, 0, 5, 7);
        v116 = v_fmuladd32x4(v_fneg32x4(v110), v115, v_fmul32x4(v111, v109));
        v117 = v_fmuladd32x4(v_fneg32x4(v115), v112, v_fneg32x4(v_fmuladd32x4(v111, v113, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_168 = v_shuffle32x4(v116, v_shuffle32x4(v117, v114, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v114, v_shuffle32x4(v116, v117, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_168[32] = v_shuffle32x4(v117, v_shuffle32x4(v114, v116, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)&local_168[48] = v17;
        v118 = local_198;
        if ((v_fcmp_uge32x4(0, v118) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (v119 = a1->f0xeac_32, (v_fcmp_uge32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmul32x4(u128(0x3fc000003fc00000, 0x3fc000003fc00000), local_1a8)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            sub_1402897b0(v3);
        }
        v3 = (struct s_1402897b0_0 *)sub_14515d3b0(v1, local_168, f32_max_x86(as_f32((uint32_t)local_188), as_f32((uint32_t)v118)) + 1.5f, 0);
    }
    return (uint64_t)v3;
}
