#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f3c50.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14027aaa0.h"
#include "unsorted/145149ca0.h"

int8_t sub_1453f3c50(struct s_1453f3d10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint8_t v7;
    uint128_t local_38;
    uint128_t local_28;

    *(uint128_t *)a3 = 0;
    v1 = *(uint128_u *)((void *)a1 + 12);
    v2 = v_shuffle32x4(v_shuffle32x4(v1, v1, 0, 0, 1, 1), *(uint128_u *)((void *)a1 + 8), 4, 1, 2, 3);
    v3 = v_shuffle16x8(v2, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v4 = v_shuffle16x8(v_lshr32x4(v2, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
    v5 = *(uint128_t *)((void *)a1 + 560);
    v6 = *(uint128_t *)a2;
    v7 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v4, v4, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), v5)) & v_fcmp_ole32x4(v5, v6)) & 7;
    if (v7 == 7) {
        local_38 = v6;
        sub_1453f3d10(a1, &local_28, &local_38);
        *(uint128_t *)a3 = local_28;
    }
    return v7 == 7;
}

void sub_1453f3d10(struct s_1453f3d10_0 *a1, void *a2, void *a3)
{
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm4;
    void *v1;
    uint128_t v2, v9, v10, v11, v12, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v130, v133,
        v134, v135, v136, v140, v141, v142, v145, v148, v149, v150, v151, v152, v153, v154, v155, v157,
        v158, v159, v160, v161, v162, v163, v164, v166, v167, v168, v169, v170, v171, v172, v173, v175,
        v176, v177, v178, v179, v180, v181, v182, v184, v185, v186, v187, v188, v189, v190, v191, v193,
        v194, v195, v196, v197, v198, v199, v201, v202, v203, v204, v205, v206, v208, v209, v210, v211,
        v212, v213, v215, v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v230,
        v231, v232, v233, v234, v235, v237, v238, v239, v240, v241, v242, v244, v245, v246, v247, v248,
        v249, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313,
        v314, v315, v316, v317;
    float v3, v13, v14, v15, v32, v34, v35, v132, v200, v207, v214, v222, v229, v236, v243;
    uint32_t v4, v5, v6, v7, v8, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v36, v37, v38,
        v39, v40, v41, v42, v53, v68, v85, v94, v110, v129, v131, v137, v138, v139, v143, v144, v146,
        v147, v156, v165, v174, v183, v192, v250;
    int32_t v16, v17, v18, v19, v20, v21;
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];

    v1 = (void *)a1->f0x240_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_f32;
        v4 = a1->f0x18_32 >> 1;
        v5 = a1->f0x1c_32 >> 1;
        v6 = a1->f0x20_32 >> 1;
        v7 = v4 - 1;
        v8 = v5 - 1;
        v9 = (uint128_t)as_u32(v3 + v3);
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = rcpps(v10);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)), v_fsub32x4(*(uint128_t *)((void *)a1 + 560), *(uint128_u *)a3));
        v13 = as_f32((uint32_t)v12) + -0.5f;
        v14 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) + -0.5f;
        v15 = as_f32((uint32_t)v_shuffle64x2(v12, v12, 1, 2)) + -0.5f;
        v16 = f32_to_i32_trunc(v13);
        v17 = ~(v16 >> 31) & v16;
        v18 = f32_to_i32_trunc(v14);
        *(uint64_u *)local_3c8 = (uint32_t)v17;
        v19 = ~(v18 >> 31) & v18;
        v20 = f32_to_i32_trunc(v15);
        *(uint64_u *)local_3a8 = (uint32_t)v19;
        v21 = ~(v20 >> 31) & v20;
        v22 = v17 + 1;
        v23 = v22 < v7 ? v22 : v7;
        v24 = v19 + 1;
        v25 = v6 - 1;
        v26 = v21 + 1;
        v27 = v26 < v25 ? v26 : v25;
        v28 = v5 * v4;
        v29 = (v24 < v8 ? v24 : v8) * v4;
        v30 = v21 * v28;
        v31 = v29 + v23;
        *(uint64_u *)local_3b8 = v31;
        v32 = v14 - (float)v19;
        v33 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v31 + v30) << 2));
        v34 = v13 - (float)v17;
        v35 = (float)(int32_t)((v33 >> 16) & 0xff) * 0.003921569f;
        if ((uint8_t)sub_14027aaa0() == 0) {
            v36 = v27 * v28;
            v37 = *(uint64_u *)local_3c8;
            v38 = v29 + v37;
            v39 = (uint32_t)*(uint64_u *)local_3a8 * v4;
            v40 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v38 + v30) << 2));
            v41 = v23 + v39;
            v42 = v39 + v37;
            v43 = insert128(xmm4, as_u32((float)(int32_t)(v33 & 0xff) * 0.003921569f), 0, 32);
            v44 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v43, insert128(xmm4, as_u32((float)(int32_t)((v33 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v43, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v45 = (uint32_t)v44;
            v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v45, v45, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v47 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v48 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v44, v46, 0, 1, 6, 3)), v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47), v44), v46, 0, 1, 6, 3);
            v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v53 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v41 + v30) << 2));
            v54 = insert128(xmm13, as_u32((float)(int32_t)(v40 & 0xff) * 0.003921569f), 0, 32);
            v55 = (uint128_t)as_u32((float)(int32_t)((v40 >> 16) & 0xff) * 0.003921569f);
            v56 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v54, insert128(xmm13, as_u32((float)(int32_t)((v40 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v54, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v57 = (uint32_t)v56;
            v58 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v57, v57, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v59 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v60 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v56, v58, 0, 1, 6, 3)), v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59), v56), v58, 0, 1, 6, 3);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
            v66 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v60), v_shuffle32x4(v55, v55, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
            v67 = (uint128_t)as_u32((float)(int32_t)((v53 >> 16) & 0xff) * 0.003921569f);
            v68 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v30 + v42) << 2));
            v69 = insert128(xmm14, as_u32((float)(int32_t)(v53 & 0xff) * 0.003921569f), 0, 32);
            v70 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v69, insert128(xmm14, as_u32((float)(int32_t)((v53 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v69, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v71 = (uint32_t)v70;
            v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v71, v71, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v73 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v74 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v70, v72, 0, 1, 6, 3)), v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73), v70), v72, 0, 1, 6, 3);
            v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
            v78 = rsqrtps(v77);
            v79 = insert128(0x3b808081, as_u32((float)(int32_t)(v68 & 0xff) * 0.003921569f), 0, 32);
            v80 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v79, insert128(0x3b808081, as_u32((float)(int32_t)((v68 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v79, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v81 = (uint32_t)v80;
            v82 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v81, v81, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v83 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v82, v82, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v80, v82, 0, 1, 6, 3)), v83 ^ u128(0x8000000080000000, 0x8000000080000000), v83), v80), v82, 0, 1, 6, 3);
            v85 = *(uint32_u *)(v1 + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)local_3b8 + v36) << 2));
            v86 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
            v87 = (uint128_t)as_u32((float)(int32_t)((v68 >> 16) & 0xff) * 0.003921569f);
            v88 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v91 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v84)), 0, 0, 1, 2, 7);
            v92 = v_fmuladd32x4(v65, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74), v_shuffle32x4(v67, v67, 0, 0, 0, 0)), 0, 0, 1, 2, 7), v91), v91);
            v93 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
            v94 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v38 + v36) << 2));
            v95 = insert128(0x3b808081, as_u32((float)(int32_t)(v85 & 0xff) * 0.003921569f), 0, 32);
            v96 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v95, insert128(0x3b808081, as_u32((float)(int32_t)((v85 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v95, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v97 = (uint32_t)v96;
            v98 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v97, v97, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v99 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v98, v98, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v100 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v96, v98, 0, 1, 6, 3)), v99 ^ u128(0x8000000080000000, 0x8000000080000000), v99), v96), v98, 0, 1, 6, 3);
            v101 = insert128(0x3b808081, as_u32((float)(int32_t)(v94 & 0xff) * 0.003921569f), 0, 32);
            v102 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v101, insert128(0x3b808081, as_u32((float)(int32_t)((v94 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v101, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v103 = (uint32_t)v102;
            v104 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v103, v103, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v105 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v104, v104, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v106 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
            v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
            v109 = rsqrtps(v108);
            v110 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v41 + v36) << 2));
            v111 = (uint128_t)as_u32((float)(int32_t)((v85 >> 16) & 0xff) * 0.003921569f);
            v112 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v102, v104, 0, 1, 6, 3)), v105 ^ u128(0x8000000080000000, 0x8000000080000000), v105), v102), v104, 0, 1, 6, 3);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            v116 = insert128(0x3b808081, as_u32((float)(int32_t)(v110 & 0xff) * 0.003921569f), 0, 32);
            v117 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v116, insert128(0x3b808081, as_u32((float)(int32_t)((v110 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v116, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v118 = (uint32_t)v117;
            v119 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v118, v118, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v120 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v121 = rsqrtps(v115);
            v122 = (uint128_t)as_u32((float)(int32_t)((v94 >> 16) & 0xff) * 0.003921569f);
            v123 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v115) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v121, v121), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v121, v121), v112)), 0, 0, 1, 2, 7);
            v124 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v117, v119, 0, 1, 6, 3)), v120 ^ u128(0x8000000080000000, 0x8000000080000000), v120), v117), v119, 0, 1, 6, 3);
            v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
            v128 = rsqrtps(v127);
            v129 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v36 + v42) << 2));
            v130 = (uint128_t)as_u32((float)(int32_t)((v110 >> 16) & 0xff) * 0.003921569f);
            v131 = v129;
            v132 = (float)(int32_t)((v129 >> 16) & 0xff) * 0.003921569f;
            v133 = 0;
            v134 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v127) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v124), v_shuffle32x4(v130, v130, 0, 0, 0, 0)), 0, 0, 1, 2, 7);
            v135 = v_fmuladd32x4(v65, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v108, v_fmul32x4(v109, v109)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v100), v_shuffle32x4(v111, v111, 0, 0, 0, 0)), 0, 0, 1, 2, 7), v123), v123);
            v136 = v_fmuladd32x4(v93, v_fsub32x4(v_fmuladd32x4(v65, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)), 0, 0, 1, 2, 7), v66), v66), v92), v92);
        } else {
            v137 = v27 * v28;
            v138 = *(uint64_u *)local_3c8;
            v139 = v29 + v138;
            v140 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v33 >> 24) & 0xf), 1.0f));
            v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            v142 = (v141 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v143 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v139 + v30) << 2));
            v144 = (uint32_t)*(uint64_u *)local_3a8 * v4;
            v145 = insert128(0x3f800000, as_u32((float)(int32_t)(v33 & 0xff) * 0.003921569f), 0, 32);
            v146 = v23 + v144;
            v147 = v144 + v138;
            v148 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v145, insert128(0x3f800000, as_u32((float)(int32_t)((v33 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v145, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v149 = (uint32_t)v148;
            v150 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v148, v148, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v149, v149, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v151 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v150, v150, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v152 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v143 >> 24) & 0xf), 1.0f));
            v153 = v_shuffle32x4(v152, v152, 0, 0, 0, 0);
            v154 = (v153 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v155 = insert128(0x3f800000, as_u32((float)(int32_t)(v143 & 0xff) * 0.003921569f), 0, 32);
            v156 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v146 + v30) << 2));
            v157 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v155, insert128(0x3f800000, as_u32((float)(int32_t)((v143 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v155, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v158 = (uint32_t)v157;
            v159 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v157, v157, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v158, v158, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v160 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v159, v159, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v161 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v156 >> 24) & 0xf), 1.0f));
            v162 = v_shuffle32x4(v161, v161, 0, 0, 0, 0);
            v163 = (v162 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v164 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(v156 & 0xff) * 0.003921569f), 0, 32);
            v165 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v30 + v147) << 2));
            v166 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v164, insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)((v156 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v164, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v167 = (uint32_t)v166;
            *(uint128_t *)local_3a8 = v166;
            v168 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v166, v166, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v167, v167, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v169 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v168, v168, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v170 = (uint128_t)as_u32(f32_fma(-(float)(int32_t)((v165 >> 24) & 0xf), 0.06666667f, 1.0f));
            v171 = v_shuffle32x4(v170, v170, 0, 0, 0, 0);
            v172 = (v171 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v173 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(v165 & 0xff) * 0.003921569f), 0, 32);
            v174 = *(uint32_u *)(v1 + ((int64_t)(int32_t)((uint32_t)*(uint64_u *)local_3b8 + v137) << 2));
            v175 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v173, insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)((v165 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v173, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v176 = (uint32_t)v175;
            *(uint128_t *)local_3c8 = v175;
            v177 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v175, v175, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v176, v176, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v178 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v177, v177, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v179 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v174 >> 24) & 0xf), 1.0f));
            v180 = v_shuffle32x4(v179, v179, 0, 0, 0, 0);
            v181 = (v180 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v182 = insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)(v174 & 0xff) * 0.003921569f), 0, 32);
            v183 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v139 + v137) << 2));
            v184 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v182, insert128(u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), as_u32((float)(int32_t)((v174 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v182, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v185 = (uint32_t)v184;
            *(uint128_t *)local_3b8 = v184;
            v186 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v184, v184, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v185, v185, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v187 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v186, v186, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v188 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v183 >> 24) & 0xf), 1.0f));
            v189 = v_shuffle32x4(v188, v188, 0, 0, 0, 0);
            v190 = (v189 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v191 = insert128(u128(0xffffff81ffffff81, 0xffffff81ffffff81), as_u32((float)(int32_t)(v183 & 0xff) * 0.003921569f), 0, 32);
            v192 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v146 + v137) << 2));
            v193 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v191, insert128(u128(0xffffff81ffffff81, 0xffffff81ffffff81), as_u32((float)(int32_t)((v183 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v191, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v194 = (uint32_t)v193;
            v195 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v194, v194, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v196 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v197 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v192 >> 24) & 0xf), 1.0f));
            v198 = v_shuffle32x4(v197, v197, 0, 0, 0, 0);
            v199 = (v198 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v200 = *(float_u *)&g_14a01ad50;
            v201 = (uint128_t)as_u32(2.0f - (v200 + v35));
            v202 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v203 = rcpps(v202);
            v204 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v203, v202, u128(0xbf800000bf800000, 0xbf800000bf800000))), v203, v203), v_select32x4(v_fcmp_oeq32x4(0, v141), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v142, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v141, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v205 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v204));
            v206 = v_fsub32x4(v204, v_sitof32x4(v205));
            v207 = 0.003921569f * (float)(int32_t)((v143 >> 16) & 0xff);
            v208 = (uint128_t)as_u32(2.0f - (v200 + v207));
            v209 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v210 = rcpps(v209);
            v211 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v210, v209, u128(0xbf800000bf800000, 0xbf800000bf800000))), v210, v210), v_select32x4(v_fcmp_oeq32x4(0, v153), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, v_fmuladd32x4(v154, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v154), v_sitof32x4(v_add32x4(v_lshr32x4(v153, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v212 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v211));
            v213 = v_fsub32x4(v211, v_sitof32x4(v212));
            v214 = 0.003921569f * (float)(int32_t)((v156 >> 16) & 0xff);
            v215 = (uint128_t)as_u32(2.0f - (v200 + v214));
            v216 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v215, v215, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v217 = rcpps(v216);
            v218 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v217, v216, u128(0xbf800000bf800000, 0xbf800000bf800000))), v217, v217), v_select32x4(v_fcmp_oeq32x4(0, v162), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v163, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v162, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v219 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v218));
            v220 = v_fsub32x4(v218, v_sitof32x4(v219));
            v221 = v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, v_fmuladd32x4(v220, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016));
            v222 = (float)(int32_t)((v165 >> 16) & 0xff) * 0.003921569f;
            v223 = (uint128_t)as_u32(2.0f - (v200 + v222));
            v224 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v223, v223, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v225 = rcpps(v224);
            v226 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v225, v224, u128(0xbf800000bf800000, 0xbf800000bf800000))), v225, v225), v_select32x4(v_fcmp_oeq32x4(0, v171), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, v_fmuladd32x4(v172, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v172, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v171, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v227 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v226));
            v228 = v_fsub32x4(v226, v_sitof32x4(v227));
            v229 = (float)(int32_t)((v174 >> 16) & 0xff) * 0.003921569f;
            v230 = (uint128_t)as_u32(2.0f - (v200 + v229));
            v231 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v232 = rcpps(v231);
            v233 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v232, v231, u128(0xbf800000bf800000, 0xbf800000bf800000))), v232, v232), v_select32x4(v_fcmp_oeq32x4(0, v180), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v181, v_fmuladd32x4(v181, v_fmuladd32x4(v181, v_fmuladd32x4(v181, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v181, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v180, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v234 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v233));
            v235 = v_fsub32x4(v233, v_sitof32x4(v234));
            v236 = (float)(int32_t)((v183 >> 16) & 0xff) * 0.003921569f;
            v237 = (uint128_t)as_u32(2.0f - (v200 + v236));
            v238 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v237, v237, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v239 = rcpps(v238);
            v240 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v239, v238, u128(0xbf800000bf800000, 0xbf800000bf800000))), v239, v239), v_select32x4(v_fcmp_oeq32x4(0, v189), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, v_fmuladd32x4(v190, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v190, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v189, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v241 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v240));
            v242 = v_fsub32x4(v240, v_sitof32x4(v241));
            v243 = (float)(int32_t)((v192 >> 16) & 0xff) * 0.003921569f;
            v244 = (uint128_t)as_u32(2.0f - (v200 + v243));
            v245 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v244, v244, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v246 = rcpps(v245);
            v247 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v246, v245, u128(0xbf800000bf800000, 0xbf800000bf800000))), v246, v246), v_select32x4(v_fcmp_oeq32x4(0, v198), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, v_fmuladd32x4(v199, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v199, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v198, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v248 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v247));
            v249 = v_fsub32x4(v247, v_sitof32x4(v248));
            v250 = *(uint32_u *)(v1 + ((int64_t)(int32_t)(v137 + v147) << 2));
            v251 = insert128(v221, as_u32((float)(int32_t)(v192 & 0xff) * 0.003921569f), 0, 32);
            v252 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), v_shuffle32x4(v_shuffle32x4(v251, insert128(v221, as_u32((float)(int32_t)((v192 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v251, 0, 1, -1, 4), u128(0xbf800000bf800000, 0xbf800000bf800000));
            v253 = (uint32_t)v252;
            v254 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v252, v252, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v253, v253, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v255 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v254, v254, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v256 = (uint128_t)as_u32(f32_fma(-0.06666667f, (float)(int32_t)((v250 >> 24) & 0xf), 1.0f));
            v257 = v_shuffle32x4(v256, v256, 0, 0, 0, 0);
            v258 = (v257 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
            v259 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v148, v150, 0, 1, 6, 3)), v151 ^ u128(0x8000000080000000, 0x8000000080000000), v151), v148), v150, 0, 1, 6, 3);
            v260 = v_shuffle32x4(v_fmul32x4(v259, v259), 0, 0, 1, 2, 7);
            v261 = v_fadd32x4(v_shuffle32x4(v260, v260, 0, 2, 4, 6), v_shuffle32x4(v260, v260, 1, 3, 5, 7));
            v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
            v263 = rsqrtps(v262);
            v65 = v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0);
            v264 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v157, v159, 0, 1, 6, 3)), v160 ^ u128(0x8000000080000000, 0x8000000080000000), v160), v157), v159, 0, 1, 6, 3);
            v265 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
            v266 = v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7));
            v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
            v268 = rsqrtps(v267);
            v269 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v267) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v268, v268), v267), u128(0x3f0000003f000000, 0x3f0000003f000000)), v268, v268), v264), v_shuffle32x4((uint128_t)as_u32(v207), (uint128_t)as_u32(v207), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v212, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, v_fmuladd32x4(v213, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v270 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v166, v168, 0, 1, 6, 3)), v169 ^ u128(0x8000000080000000, 0x8000000080000000), v169), *(uint128_u *)local_3a8), v168, 0, 1, 6, 3);
            v271 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
            v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
            v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
            v274 = rsqrtps(v273);
            v275 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v175, v177, 0, 1, 6, 3)), v178 ^ u128(0x8000000080000000, 0x8000000080000000), v178), *(uint128_u *)local_3c8), v177, 0, 1, 6, 3);
            v276 = v_shuffle32x4(v_fmul32x4(v275, v275), 0, 0, 1, 2, 7);
            v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
            v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
            v279 = rsqrtps(v278);
            v280 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v222), (uint128_t)as_u32(v222), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v278) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v279, v279), v278), u128(0x3f0000003f000000, 0x3f0000003f000000)), v279, v279), v275)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v227, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, v_fmuladd32x4(v228, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v93 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
            v281 = v_fmuladd32x4(v65, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v214), (uint128_t)as_u32(v214), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v273) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v274, v274), v273), u128(0x3f0000003f000000, 0x3f0000003f000000)), v274, v274), v270)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v219, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v221, u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7), v280), v280);
            v282 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v184, v186, 0, 1, 6, 3)), v187 ^ u128(0x8000000080000000, 0x8000000080000000), v187), *(uint128_u *)local_3b8), v186, 0, 1, 6, 3);
            v283 = v_shuffle32x4(v_fmul32x4(v282, v282), 0, 0, 1, 2, 7);
            v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
            v285 = v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7));
            v286 = rsqrtps(v285);
            v287 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v193, v195, 0, 1, 6, 3)), v196 ^ u128(0x8000000080000000, 0x8000000080000000), v196), v193), v195, 0, 1, 6, 3);
            v288 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
            v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
            v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
            v291 = rsqrtps(v290);
            v292 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v290) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v291, v291), v290), u128(0x3f0000003f000000, 0x3f0000003f000000)), v291, v291), v287), v_shuffle32x4((uint128_t)as_u32(v236), (uint128_t)as_u32(v236), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v241, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v242, v_fmuladd32x4(v242, v_fmuladd32x4(v242, v_fmuladd32x4(v242, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v132 = (float)(int32_t)((v250 >> 16) & 0xff) * 0.003921569f;
            v293 = v_shuffle32x4(v_fadd32x4(v252, v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v252, v254, 0, 1, 6, 3)), v255 ^ u128(0x8000000080000000, 0x8000000080000000), v255)), v254, 0, 1, 6, 3);
            v294 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
            v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
            v296 = (uint128_t)as_u32(2.0f - (v132 + v200));
            v297 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v296, v296, 0, 0, 0, 0), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v298 = rcpps(v297);
            v299 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
            v300 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v298, v297, u128(0xbf800000bf800000, 0xbf800000bf800000))), v298, v298), v_select32x4(v_fcmp_oeq32x4(v257, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, v_fmuladd32x4(v258, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v258, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v257, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v301 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v300));
            v302 = v_fsub32x4(v300, v_sitof32x4(v301));
            v303 = rsqrtps(v299);
            v131 = v250;
            v133 = v_fmuladd32x4(v_add32x4(v_shl32x4(v301, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmuladd32x4(v302, v_fmuladd32x4(v302, v_fmuladd32x4(v302, v_fmuladd32x4(v_fneg32x4(v302), u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0xbd5509f9bd5509f9, 0xbd5509f9bd5509f9)), u128(0xbe773cc5be773cc5, 0xbe773cc5be773cc5)), u128(0xbf3168b3bf3168b3, 0xbf3168b3bf3168b3)), u128(0xbf800016bf800016, 0xbf800016bf800016)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v134 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v243), (uint128_t)as_u32(v243), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v299) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v303, v303), v299), u128(0x3f0000003f000000, 0x3f0000003f000000)), v303, v303), v293)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v248, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, v_fmuladd32x4(v249, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7);
            v135 = v_fmuladd32x4(v65, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v285) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v286, v286), v285), u128(0x3f0000003f000000, 0x3f0000003f000000)), v286, v286), v282), v_shuffle32x4((uint128_t)as_u32(v229), (uint128_t)as_u32(v229), 0, 0, 0, 0)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v234, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v235, v_fmuladd32x4(v235, v_fmuladd32x4(v235, v_fmuladd32x4(v235, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7), v292), v292);
            v136 = v_fmuladd32x4(v93, v_fsub32x4(v_fmuladd32x4(v65, v_fsub32x4(v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v262) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v263, v263), v262), u128(0x3f0000003f000000, 0x3f0000003f000000)), v263, v263), v259)), v_fmuladd32x4(v_fneg32x4(v_add32x4(v_shl32x4(v205, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, v_fmuladd32x4(v206, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 1, 2, 7), v269), v269), v281), v281);
        }
        v304 = insert128(v93, as_u32((float)(int32_t)(v131 & 0xff) * 0.003921569f), 0, 32);
        v305 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v304, insert128(v93, as_u32((float)(int32_t)((v131 >> 8) & 0xff) * 0.003921569f), 0, 32), 0, 4, -1, -1), v304, 0, 1, -1, 4), u128(0x4000000040000000, 0x4000000040000000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v306 = (uint32_t)v305;
        v307 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v305, v305, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v306, v306, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v308 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v307, v307, 2, 2, 6, 6) ^ u128(0x8000000080000000, 0x8000000080000000), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v309 = v_shuffle32x4(v_fadd32x4(v_select32x4(v_fcmp_ole32x4(0, v_shuffle32x4(v305, v307, 0, 1, 6, 3)), v308 ^ u128(0x8000000080000000, 0x8000000080000000), v308), v305), v307, 0, 1, 6, 3);
        v310 = v_shuffle32x4(v_fmul32x4(v309, v309), 0, 0, 1, 2, 7);
        v311 = v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7));
        v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
        v313 = rsqrtps(v312);
        v314 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v312) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v313, v313), v312), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v313, v313), v309), v_shuffle32x4((uint128_t)as_u32(v132), (uint128_t)as_u32(v132), 0, 0, 0, 0)), v133, 0, 1, 2, 7);
        v315 = (uint128_t)as_u32(v15 - (float)v21);
        v316 = v_fmuladd32x4(v65, v_fsub32x4(v134, v314), v314);
        v2 = v_fmuladd32x4(v_shuffle32x4(v315, v315, 0, 0, 0, 0), v_fsub32x4(v_fmuladd32x4(v93, v_fsub32x4(v135, v316), v316), v136), v136);
    }
    v317 = a1->f0x24_32;
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v317, v317, 0, 0, 0, 0), 0x3f800000, 0, 1, 2, 4), v2);
    return;
}
