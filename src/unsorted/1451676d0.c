#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451676d0.h"
#include "unsorted/140094f60.h"
#include "unsorted/140299470.h"
#include "unsorted/1450a76f0.h"
#include "unsorted/145162950.h"
#include "unsorted/1451685d0.h"
#include "unsorted/145383ba0.h"

void sub_1451676d0(struct s_1451676d0_0 *a1, struct s_1451676d0_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v141, v142, v143, v144, v145, v147, v148, v149, v150, v151, v152,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v177, v178, v179, v180, v181, v182, v183, v184, v185,
        v187, v188, v189, v190, v191, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203,
        v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219;
    uint8_t v8, v9;
    uint64_t v33, v38, v66, v73, v130, v140, v146, v176, v186, v192;
    uint8_t local_1d8[144];
    uint8_t local_148[96];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)(a3 + 32);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)(a4 + 32);
    v5 = *(uint128_t *)(a3 + 16);
    v6 = *(uint128_t *)(a3 + 48);
    v7 = *(uint128_t *)(a4 + 16);
    v8 = a2->f0x10_8;
    v9 = a5;
    *(uint128_t *)&local_1d8[112] = *(uint128_t *)(a4 + 48);
    v10 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v11 = v_shuffle32x4(v1, v2, 2, 6, 3, 7);
    v12 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v3, v4, 2, 6, 3, 7);
    *(uint128_t *)&local_1d8[96] = v6;
    *(uint128_t *)&local_1d8[32] = v1;
    *(uint128_t *)&local_1d8[16] = v4;
    *(uint128_t *)&local_1d8[48] = v7;
    *(uint128_t *)&local_148[80] = v3;
    *(uint128_t *)&local_148[64] = v2;
    *(uint128_t *)&local_1d8[128] = v5;
    if (v8 == 7) {
        *(uint128_t *)&local_1d8[64] = v11;
        *(uint128_t *)&local_1d8[80] = v13;
        v14 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v10, v14, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v10, v14, 2, 6, 3, 7);
        v17 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v11, v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v19 = v_shuffle32x4(v12, v17, 0, 4, 1, 5);
        v20 = v_shuffle32x4(v12, v17, 2, 6, 3, 7);
        v21 = a2->f0xa0_32;
        v22 = v_shuffle32x4(v13, v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v23 = a2->f0xa4_32;
        v24 = a2->f0xa8_32;
        *(uint128_t *)&local_148[32] = v15;
        *(uint128_t *)&local_148[48] = v19;
        v25 = *(uint128_t *)&a2->f0xa0_32;
        v26 = v_fmuladd32x4(v4, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v3)));
        v27 = (uint32_t)v26;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
        v30 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
        v31 = v_fmuladd32x4(v_fneg32x4(v30), v18, v_fneg32x4(v_fmuladd32x4(v29, v16, v_fmul32x4(v15, v28))));
        v32 = v_fmuladd32x4(v22, v30, v_fmuladd32x4(v20, v29, v_fmul32x4(v28, v19)));
        *(uint128_t *)local_1d8 = v31;
        v33 = *(uint64_u *)(a1->f0x0_64 + 160);
        if (v33 != (uint64_t)class_14667b290__vf20) {
            ((fn_t)v33)(a1, local_1d8, local_148, v29);
            v34 = *(uint128_t *)local_148;
        } else {
            v35 = v_fcmp_olt32x4(v31, 0);
            v36 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
            v37 = v_shuffle32x4(0, v_shuffle32x4(v36, v36, 0, 0, 0, 0), 0, 5, 2, 3);
            v34 = v_fadd32x4(v_select32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v37 ^ u128(0x8000000080000000, 0x8000000080000000), v37), *(uint128_u *)&a1->f0x40_32);
        }
        *(uint128_t *)local_1d8 = v32;
        v38 = *(uint64_u *)(a2->f0x0_64 + 160);
        if (v38 != (uint64_t)class_14667c280__vf20) {
            ((fn_t)v38)(a2, local_1d8, local_148);
            v39 = *(uint128_t *)local_148;
        } else {
            v40 = *(uint128_t *)((void *)a2 + 112);
            v41 = *(uint128_t *)((void *)a2 + 128);
            v42 = *(uint128_t *)((void *)a2 + 144);
            v43 = v_shuffle32x4(v_fmul32x4(v40, v32), 0, 0, 1, 2, 7);
            v44 = v_shuffle32x4(v_fmul32x4(v41, v32), 0, 0, 1, 2, 7);
            v45 = v_shuffle32x4(v_fmul32x4(v42, v32), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v47 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v48 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v50 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v39 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v_fmax_x86_32x4(v49, v50)), v_select32x4(v_fcmp_olt32x4(v50, v49), v40, v41), v42);
        }
        v51 = (uint32_t)v34;
        v52 = *(uint128_t *)&local_148[80];
        v53 = *(uint128_t *)&local_1d8[48];
        v54 = *(uint128_t *)&local_1d8[16];
        v55 = (uint32_t)v39;
        v56 = (uint32_t)v25;
        v57 = v_fmuladd32x4(v_fneg32x4(v54), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v53, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v52))));
        v58 = (uint32_t)v57;
        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
        v60 = v_shuffle32x4(v57, v57, 1, 1, 5, 5);
        v61 = v_shuffle32x4(v_fmul32x4(v26, v_fadd32x4(v_fmuladd32x4(v54, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6)), *(uint128_u *)&local_148[64], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), *(uint128_u *)&local_1d8[128], v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], *(uint128_t *)&local_1d8[96])))))), 0, 0, 1, 2, 7);
        v62 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
        v63 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
        v64 = v_fmuladd32x4(v_fneg32x4(v62), v18, v_fneg32x4(v_fmuladd32x4(v60, v16, v_fmul32x4(v59, *(uint128_u *)&local_148[32]))));
        v65 = v_fmuladd32x4(v62, v22, v_fmuladd32x4(v60, v20, v_fmul32x4(v59, *(uint128_u *)&local_148[48])));
        *(uint128_t *)local_1d8 = v64;
        v66 = *(uint64_u *)(a1->f0x0_64 + 160);
        v67 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        if (v66 != (uint64_t)class_14667b290__vf20) {
            ((fn_t)v66)(a1, local_1d8, local_148, u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
            v68 = *(uint128_t *)local_148;
        } else {
            v69 = v_fcmp_olt32x4(v64, 0);
            v70 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
            v71 = v_shuffle32x4(0, v_shuffle32x4(v70, v70, 0, 0, 0, 0), 0, 5, 2, 3);
            v68 = v_fadd32x4(v_select32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v71 ^ u128(0x8000000080000000, 0x8000000080000000), v71), *(uint128_u *)&a1->f0x40_32);
        }
        *(uint128_t *)local_1d8 = v65;
        v72 = v_fmin_x86_32x4(v67, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
        v73 = *(uint64_u *)(a2->f0x0_64 + 160);
        if (v73 != (uint64_t)class_14667c280__vf20) {
            ((fn_t)v73)(a2, local_1d8, local_148);
            v74 = *(uint128_t *)local_148;
        } else {
            v75 = *(uint128_t *)((void *)a2 + 112);
            v76 = *(uint128_t *)((void *)a2 + 128);
            v77 = *(uint128_t *)((void *)a2 + 144);
            v78 = v_shuffle32x4(v_fmul32x4(v65, v75), 0, 0, 1, 2, 7);
            v79 = v_shuffle32x4(v_fmul32x4(v65, v76), 0, 0, 1, 2, 7);
            v80 = v_shuffle32x4(v_fmul32x4(v65, v77), 0, 0, 1, 2, 7);
            v81 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v82 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
            v84 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v85 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
            v74 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)), v_fmax_x86_32x4(v84, v85)), v_select32x4(v_fcmp_olt32x4(v85, v84), v75, v76), v77);
        }
        v86 = (uint32_t)v68;
        v3 = *(uint128_t *)&local_148[80];
        v7 = *(uint128_t *)&local_1d8[48];
        v4 = *(uint128_t *)&local_1d8[16];
        v2 = *(uint128_t *)&local_148[64];
        v87 = (uint32_t)v74;
        v88 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v7, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v87, v87, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), *(uint128_u *)&local_1d8[128], v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], *(uint128_t *)&local_1d8[96]))))), v57), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        v11 = *(uint128_t *)&local_1d8[64];
        v13 = *(uint128_t *)&local_1d8[80];
        v91 = v_fmin_x86_32x4(v90, v72);
        v92 = v_select32x4(v_fcmp_olt32x4(v90, v72), v57, v26 & v_fcmp_olt32x4(v67, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    } else {
        v91 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v92 = 0;
    }
    if (v9 != 0) {
        v93 = a1->f0x40_32;
        v94 = *(uint128_t *)&local_1d8[32];
        v95 = a1->f0x44_32;
        v96 = a1->f0x48_32;
        *(uint128_t *)&local_1d8[80] = v13;
        v97 = a2->f0x48_32;
        *(uint128_t *)&local_1d8[64] = v11;
        v98 = *(uint128_t *)&local_1d8[128];
        v99 = a2->f0x40_32;
        v100 = a2->f0x44_32;
        v101 = v_fadd32x4(v_fmuladd32x4(v2, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v98, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96]))), v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v7, v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v99, v99, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112])))));
        v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = rsqrtps(v104);
        v106 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v104), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v101), u128(0x3f800000, 0x0));
        v107 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
        v108 = (uint32_t)v106;
        v109 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
        v110 = v_shuffle32x4(v106, v106, 1, 1, 5, 5);
        v111 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v112 = v_shuffle32x4(v106, v106, 2, 2, 6, 6);
        v113 = *(uint128_t *)&local_1d8[80];
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(*(uint128_t *)&local_1d8[64], v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v110, v_shuffle32x4(v10, v107, 2, 6, 3, 7), v_fmul32x4(v109, v_shuffle32x4(v10, v107, 0, 4, 1, 5)))));
        VCALL(a1, 20)(a1, local_1d8, local_148, v113);
        v114 = *(uint32_u *)local_148;
        v115 = *(uint32_u *)&local_148[4];
        v116 = *(uint32_u *)&local_148[8];
        *(uint128_t *)local_1d8 = v_fmuladd32x4(v112, v_shuffle32x4(v113, v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v110, v_shuffle32x4(v12, v111, 2, 6, 3, 7), v_fmul32x4(v109, v_shuffle32x4(v12, v111, 0, 4, 1, 5))));
        VCALL(a2, 20)(a2, local_1d8, local_148);
        v117 = *(uint32_u *)&local_148[4];
        v118 = *(uint32_u *)local_148;
        v119 = *(uint32_u *)&local_148[8];
        v120 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v98, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(*(uint128_t *)&local_1d8[32], v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96])))), v_fmuladd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), *(uint128_u *)&local_1d8[16], v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), *(uint128_u *)&local_1d8[48], v_fmuladd32x4(v3, v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112])))), v106), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        v92 = v_select32x4(v_fcmp_olt32x4(v122, v91), v106, v92);
        v123 = v_fmin_x86_32x4(v122, v91);
    } else {
        v124 = *(uint128_t *)&local_1d8[128];
        v125 = v_shuffle32x4(v124, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v10, v125, 0, 4, 1, 5);
        v126 = v_shuffle32x4(v7, 0, 0, 4, 1, 5);
        v127 = *(uint128_t *)&local_1d8[32];
        *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v10, v125, 2, 6, 3, 7);
        *(uint128_t *)&local_148[48] = v_shuffle32x4(v11, v_shuffle32x4(v124, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v128 = v_shuffle32x4(v12, v126, 2, 6, 3, 7);
        v129 = v_shuffle32x4(v13, v_shuffle32x4(v7, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)&local_148[32] = v_shuffle32x4(v12, v126, 0, 4, 1, 5);
        v130 = 0;
        do {
            v131 = *(uint32_u *)(g_1467279c0 + v130);
            v132 = *(uint32_u *)(g_1467279c4 + v130);
            v133 = *(uint32_u *)(g_1467279c8 + v130);
            v134 = v_fmuladd32x4(v2, v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmuladd32x4(v124, v_shuffle32x4(v132, v132, 0, 0, 0, 0), v_fmul32x4(v127, v_shuffle32x4(v131, v131, 0, 0, 0, 0))));
            v135 = (uint32_t)v134;
            v136 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
            v137 = v_shuffle32x4(v134, v134, 1, 1, 5, 5);
            v138 = v_shuffle32x4(v134, v134, 2, 2, 6, 6);
            v139 = v_fmuladd32x4(v_fneg32x4(v138), *(uint128_u *)&local_148[48], v_fneg32x4(v_fmuladd32x4(v137, *(uint128_u *)&local_1d8[64], v_fmul32x4(v136, *(uint128_u *)&local_1d8[80]))));
            *(uint128_t *)local_1d8 = v139;
            v140 = *(uint64_u *)(a1->f0x0_64 + 160);
            if (v140 != (uint64_t)class_14667b290__vf20) {
                ((fn_t)v140)(a1, local_1d8, local_148, v13);
                v141 = *(uint128_t *)local_148;
                v4 = *(uint128_t *)&local_1d8[16];
            } else {
                v142 = v_fcmp_olt32x4(v139, 0);
                v143 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
                v144 = v_shuffle32x4(0, v_shuffle32x4(v143, v143, 0, 0, 0, 0), 0, 5, 2, 3);
                v141 = v_fadd32x4(v_select32x4(v_shuffle32x4(v142, v142, 1, 1, 5, 5), v144 ^ u128(0x8000000080000000, 0x8000000080000000), v144), *(uint128_u *)&a1->f0x40_32);
            }
            v145 = v_fmuladd32x4(v129, v138, v_fmuladd32x4(v128, v137, v_fmul32x4(v136, *(uint128_u *)&local_148[32])));
            *(uint128_t *)local_1d8 = v145;
            v146 = *(uint64_u *)(a2->f0x0_64 + 160);
            if (v146 == (uint64_t)class_14667c280__vf20) {
                v147 = *(uint128_t *)((void *)a2 + 112);
                v148 = *(uint128_t *)((void *)a2 + 128);
                v149 = *(uint128_t *)((void *)a2 + 144);
                v150 = v_shuffle32x4(v_fmul32x4(v145, v147), 0, 0, 1, 2, 7);
                v151 = v_shuffle32x4(v_fmul32x4(v145, v148), 0, 0, 1, 2, 7);
                v152 = v_shuffle32x4(v_fmul32x4(v145, v149), 0, 0, 1, 2, 7);
                v153 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                v154 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                v155 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                v156 = v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7));
                v157 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
                v127 = *(uint128_t *)&local_1d8[32];
                v158 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7)), v_fmax_x86_32x4(v156, v157)), v_select32x4(v_fcmp_olt32x4(v157, v156), v147, v148), v149);
                v159 = *(uint128_t *)&local_1d8[48];
                v4 = *(uint128_t *)&local_1d8[16];
            } else {
                v159 = *(uint128_t *)&local_1d8[48];
                v127 = *(uint128_t *)&local_1d8[32];
                if (v146 == (uint64_t)class_14667c1b0__vf20) {
                    v160 = v_fmul32x4(v145, v145);
                    v161 = a2->f0x2c_32;
                    v162 = *(uint128_t *)&a2->f0x40_32;
                    v163 = (uint32_t)v160;
                    v164 = v_fadd32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v_shuffle32x4(v160, v160, 2, 2, 6, 6));
                    v165 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v_fadd32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v162));
                    v166 = (uint32_t)v165;
                    v158 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v164) & v_fmul32x4(v145, rsqrtps(v164)), v_shuffle32x4(v166, v166, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v145, 0), v165 ^ u128(0x8000000080000000, 0x8000000080000000), v165), 0, 5, 2, 3), v162);
                } else if (v146 != (uint64_t)class_14667b090__vf20) {
                    ((fn_t)v146)(a2, local_1d8, local_148);
                    v158 = *(uint128_t *)local_148;
                    v4 = *(uint128_t *)&local_1d8[16];
                } else {
                    v167 = a2->f0x2c_32;
                    v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
                    v158 = v_select32x4(v_fcmp_olt32x4(0, v145), v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v168), v_fadd32x4(v168, *(uint128_u *)((void *)a2 + 48)));
                }
            }
            v169 = (uint32_t)v141;
            v124 = *(uint128_t *)&local_1d8[128];
            v170 = *(uint128_t *)&local_148[80];
            v2 = *(uint128_t *)&local_148[64];
            v171 = (uint32_t)v158;
            v13 = v_shuffle32x4(v158, v158, 1, 1, 5, 5);
            v172 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v159, v13, v_fmuladd32x4(v170, v_shuffle32x4(v171, v171, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v2), v_shuffle32x4(v141, v141, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v124, v_shuffle32x4(v141, v141, 1, 1, 5, 5), v_fmuladd32x4(v127, v_shuffle32x4(v169, v169, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96]))))), v134), 0, 0, 1, 2, 7);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
            v175 = v_fmin_x86_32x4(v174, v91);
            v92 = v_select32x4(v_fcmp_olt32x4(v174, v91), v134, v92);
            v130 = v130 + 16;
            v91 = v175;
        } while (v130 != 416);
        v176 = 0;
        do {
            v177 = *(uint32_u *)(g_1467279c0 + v176);
            v178 = *(uint32_u *)(g_1467279c4 + v176);
            v179 = *(uint32_u *)(g_1467279c8 + v176);
            v180 = v_fmuladd32x4(v4, v_shuffle32x4(v179, v179, 0, 0, 0, 0), v_fmuladd32x4(v159, v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v177, v177, 0, 0, 0, 0), v170)));
            v181 = (uint32_t)v180;
            v182 = v_shuffle32x4(v181, v181, 0, 0, 0, 0);
            v183 = v_shuffle32x4(v180, v180, 1, 1, 5, 5);
            v184 = v_shuffle32x4(v180, v180, 2, 2, 6, 6);
            v185 = v_fmuladd32x4(v_fneg32x4(v184), *(uint128_u *)&local_148[48], v_fneg32x4(v_fmuladd32x4(v183, *(uint128_u *)&local_1d8[64], v_fmul32x4(v182, *(uint128_u *)&local_1d8[80]))));
            *(uint128_t *)local_1d8 = v185;
            v186 = *(uint64_u *)(a1->f0x0_64 + 160);
            if (v186 != (uint64_t)class_14667b290__vf20) {
                ((fn_t)v186)(a1, local_1d8, local_148, v13);
                v187 = *(uint128_t *)local_148;
            } else {
                v188 = v_fcmp_olt32x4(v185, 0);
                v189 = (uint128_t)as_u32(a1->f0x14_f32 - a1->f0x2c_f32);
                v190 = v_shuffle32x4(0, v_shuffle32x4(v189, v189, 0, 0, 0, 0), 0, 5, 2, 3);
                v187 = v_fadd32x4(v_select32x4(v_shuffle32x4(v188, v188, 1, 1, 5, 5), v190 ^ u128(0x8000000080000000, 0x8000000080000000), v190), *(uint128_u *)&a1->f0x40_32);
            }
            v191 = v_fmuladd32x4(v129, v184, v_fmuladd32x4(v128, v183, v_fmul32x4(v182, *(uint128_u *)&local_148[32])));
            *(uint128_t *)local_1d8 = v191;
            v192 = *(uint64_u *)(a2->f0x0_64 + 160);
            if (v192 == (uint64_t)class_14667c280__vf20) {
                v193 = *(uint128_t *)((void *)a2 + 112);
                v194 = *(uint128_t *)((void *)a2 + 128);
                v195 = *(uint128_t *)((void *)a2 + 144);
                v196 = v_shuffle32x4(v_fmul32x4(v191, v193), 0, 0, 1, 2, 7);
                v197 = v_shuffle32x4(v_fmul32x4(v191, v194), 0, 0, 1, 2, 7);
                v198 = v_shuffle32x4(v_fmul32x4(v191, v195), 0, 0, 1, 2, 7);
                v199 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                v200 = v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7));
                v201 = v_fadd32x4(v_shuffle32x4(v198, v198, 0, 2, 4, 6), v_shuffle32x4(v198, v198, 1, 3, 5, 7));
                v202 = v_fadd32x4(v_shuffle32x4(v199, v199, 0, 2, 4, 6), v_shuffle32x4(v199, v199, 1, 3, 5, 7));
                v203 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
                v204 = *(uint128_t *)&local_1d8[32];
                v205 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7)), v_fmax_x86_32x4(v202, v203)), v_select32x4(v_fcmp_olt32x4(v203, v202), v193, v194), v195);
                v159 = *(uint128_t *)&local_1d8[48];
                v4 = *(uint128_t *)&local_1d8[16];
            } else {
                v159 = *(uint128_t *)&local_1d8[48];
                v204 = *(uint128_t *)&local_1d8[32];
                if (v192 == (uint64_t)class_14667c1b0__vf20) {
                    v206 = v_fmul32x4(v191, v191);
                    v207 = a2->f0x2c_32;
                    v208 = *(uint128_t *)&a2->f0x40_32;
                    v209 = (uint32_t)v206;
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_shuffle32x4(v206, v206, 2, 2, 6, 6));
                    v211 = v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v_fadd32x4(v_shuffle32x4(v207, v207, 0, 0, 0, 0), v208));
                    v212 = (uint32_t)v211;
                    v205 = v_fadd32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v210) & v_fmul32x4(v191, rsqrtps(v210)), v_shuffle32x4(v212, v212, 0, 0, 0, 0)), v_select32x4(v_fcmp_olt32x4(v191, 0), v211 ^ u128(0x8000000080000000, 0x8000000080000000), v211), 0, 5, 2, 3), v208);
                    v4 = *(uint128_t *)&local_1d8[16];
                } else {
                    v4 = *(uint128_t *)&local_1d8[16];
                    if (v192 != (uint64_t)class_14667b090__vf20) {
                        ((fn_t)v192)(a2, local_1d8, local_148);
                        v205 = *(uint128_t *)local_148;
                        v4 = *(uint128_t *)&local_1d8[16];
                    } else {
                        v213 = a2->f0x2c_32;
                        v214 = v_shuffle32x4(v213, v213, 0, 0, 0, 0);
                        v205 = v_select32x4(v_fcmp_olt32x4(0, v191), v_fsub32x4(*(uint128_t *)((void *)a2 + 32), v214), v_fadd32x4(v214, *(uint128_u *)((void *)a2 + 48)));
                    }
                }
            }
            v170 = *(uint128_t *)&local_148[80];
            v215 = (uint32_t)v187;
            v216 = (uint32_t)v205;
            v13 = v_shuffle32x4(v205, v205, 1, 1, 5, 5);
            v217 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v4, v_shuffle32x4(v205, v205, 2, 2, 6, 6), v_fmuladd32x4(v159, v13, v_fmuladd32x4(v170, v_shuffle32x4(v216, v216, 0, 0, 0, 0), *(uint128_u *)&local_1d8[112]))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v187, v187, 2, 2, 6, 6)), *(uint128_u *)&local_148[64], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v187, v187, 1, 1, 5, 5), *(uint128_u *)&local_1d8[128], v_fmuladd32x4(v204, v_shuffle32x4(v215, v215, 0, 0, 0, 0), *(uint128_u *)&local_1d8[96]))))), v180), 0, 0, 1, 2, 7);
            v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
            v219 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7)), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
            v123 = v_fmin_x86_32x4(v219, v175);
            v92 = v_select32x4(v_fcmp_olt32x4(v219, v175), v180, v92);
            v176 = v176 + 16;
            v175 = v123;
        } while (v176 != 416);
    }
    *(uint128_t *)a6 = v92;
    *(uint128_t *)a7 = v_fmax_x86_32x4(v_fadd32x4(v123, u128(0x3da3d70a3da3d70a, 0x3da3d70a3da3d70a)), 0);
    return;
}
