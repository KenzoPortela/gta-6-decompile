#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451dcff0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140008a30.h"
#include "unsorted/140046740.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14027aab0.h"
#include "unsorted/14027b140.h"
#include "unsorted/14027bb00.h"
#include "unsorted/14027c690.h"
#include "unsorted/14027ce40.h"
#include "unsorted/140323500.h"
#include "unsorted/140323580.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/140ee5350.h"
#include "unsorted/142e62230.h"
#include "unsorted/142e63320.h"
#include "unsorted/142e669e0.h"
#include "unsorted/145149ca0.h"
#include "unsorted/1455acdd0.h"
#include "unsorted/145ebe930.h"
#include "unsorted/145ecd690.h"

void sub_1451dcff0(struct s_1451dcff0_0 *a1, void *a2, uint64_t a3)
{
    struct s_1451dcff0_32 *v1;
    float v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v41, v42, v52, v53, v85, v87, v109,
        v125, v126, v169, v173, v175, v176, v177, v178, v208, v209, v243, v245, v246, v247, v248, v280,
        v281;
    int32_t v5, v6, v19, v20, v22, v23, v25, v28, v29, v30, v31, v33, v36, v37, v38, v39, v45, v46, v47,
        v48, v49, v50, v54, v55, v57, v58, v60, v63, v64, v65, v66, v68, v71, v72, v73, v74, v78, v79,
        v80, v81, v82, v83, v86, v88, v90, v91, v93, v96, v97, v98, v99, v101, v104, v105, v106, v107,
        v114, v115, v116, v117, v118, v119, v128, v129, v131, v132, v133, v137, v138, v139, v140, v144,
        v148, v149, v150, v151, v158, v159, v160, v161, v171, v172, v179, v180, v182, v183, v184, v187,
        v188, v189, v190, v191, v194, v195, v196, v197, v201, v202, v203, v204, v205, v206, v210, v211,
        v213, v214, v215, v218, v219, v220, v221, v222, v225, v226, v227, v228, v232, v233, v234, v235,
        v240, v241, v249, v250, v252, v253, v255, v258, v259, v260, v261, v263, v266, v267, v268, v269,
        v273, v274, v275, v276, v277, v278, v282, v283, v285, v286, v287, v290, v291, v292, v293, v294,
        v297, v298, v299, v300, v304, v305, v306, v307;
    uint128_t v9, v21, v27, v35, v44, v56, v62, v70, v77, v89, v95, v103, v108, v111, v113, v121, v122,
        v123, v124, v127, v130, v135, v136, v141, v142, v146, v147, v152, v154, v155, v157, v162, v163,
        v164, v165, v166, v167, v168, v181, v186, v193, v200, v212, v217, v224, v229, v231, v236, v237,
        v238, v242, v251, v257, v265, v272, v284, v289, v296, v301, v303, v308, v309, v310, v311;
    uint64_t v10, v26, v34, v43, v51, v61, v69, v76, v84, v94, v102, v112, v120, v134, v145, v156, v174,
        v185, v192, v199, v207, v216, v223, v230, v244, v256, v264, v271, v279, v288, v295, v302;
    void *v24, *v32, *v40, *v59, *v67, *v75, *v92, *v100, *v110, *v143, *v198, *v254, *v262, *v270;
    uint32_t v153, v170, v239;
    uint32_t local_24c;
    uint8_t local_248[16];
    uint32_t local_22c;
    uint8_t local_228[16];
    uint128_t local_218;
    uint8_t local_208[16];
    uint64_t local_1f0;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint32_t local_168;
    uint8_t local_164[60];
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[12];

    sub_1451de9b0(local_110, a3);
    *(uint64_u *)a2 = 0;
    local_1f0 = (uint64_t)a2;
    v1 = (struct s_1451dcff0_32 *)a1->f0xd0_64;
    sub_1451de780(local_164, v1, local_110);
    v2 = *(float_u *)local_164;
    *(uint64_u *)local_208 = a3;
    if (v2 != 0.0f) {
        v3 = *(float_u *)&local_110[8] * -6.2831855f;
        *(uint64_u *)local_118 = 0;
        *(uint64_u *)local_120 = 0;
        sub_1451de6a0(v3, local_118, local_120, &local_168);
        v4 = v1->f0x0_f32;
        v5 = a1->f0x24_32;
        v6 = a1->f0x20_32;
        v7 = *(float_u *)local_118;
        v8 = *(float_u *)&local_118[4];
        v9 = local_168;
        v10 = *(uint64_u *)(a1->f0x10_64 + 8);
        v11 = v4 * as_f32((uint32_t)a3);
        v12 = *(float_u *)&local_120[4];
        v13 = v4 * as_f32((uint32_t)(a3 >> 32));
        v14 = *(float_u *)local_120;
        v15 = f32_fma(v14, v13, -(v11 * v12));
        v16 = f32_fma(v13, v12, v11 * v14);
        v17 = f32_fma(v15, (float)v5, -0.5f);
        v18 = f32_fma(v16, (float)v6, -0.5f);
        *(uint128_t *)local_1e8 = insert128(__clobbered_xmm3, as_u32(v17), 0, 32);
        v19 = f32_to_i32_trunc(f32_round_floor(v17));
        v20 = f32_to_i32_trunc(f32_round_floor(v18));
        if (v10 != (uint64_t)sub_145ebe930) {
            v21 = ((fn_t)v10)((void *)a1 + 16, ((uint64_t)(uint32_t)v19 << 32) | (uint32_t)v20, 1, (uint32_t)v5);
        } else {
            v22 = v20 % v6;
            v23 = v19 % v5;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v23 >> 31) & v5) + v23) << 32) | (uint32_t)(((v22 >> 31) & v6) + v22),   &v21);
        }
        v24 = (void *)a1->f0x10_64;
        v25 = v20 + 1;
        *(uint128_t *)local_248 = v21;
        *(uint128_t *)local_1c8 = v9;
        v26 = *(uint64_u *)(v24 + 8);
        if (v26 != (uint64_t)sub_145ebe930) {
            v27 = ((fn_t)v26)((void *)a1 + 16, ((uint64_t)(uint32_t)v19 << 32) | (uint32_t)v25, 1);
        } else {
            v28 = a1->f0x20_32;
            v29 = v25 % v28;
            v30 = a1->f0x24_32;
            v31 = v19 % v30;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v31 >> 31) & v30) + v31) << 32) | (uint32_t)(((v29 >> 31) & v28) + v29),   &v27);
        }
        v32 = (void *)a1->f0x10_64;
        v33 = v19 + 1;
        *(uint64_u *)local_1d8 = (uint32_t)v19;
        local_22c = v27;
        v34 = *(uint64_u *)(v32 + 8);
        if (v34 != (uint64_t)sub_145ebe930) {
            v35 = ((fn_t)v34)((void *)a1 + 16, ((uint64_t)(uint32_t)v33 << 32) | (uint32_t)v20, 1);
        } else {
            v36 = a1->f0x20_32;
            v37 = v20 % v36;
            v38 = a1->f0x24_32;
            v39 = v33 % v38;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v39 >> 31) & v38) + v39) << 32) | (uint32_t)(((v37 >> 31) & v36) + v37),   &v35);
        }
        v40 = (void *)a1->f0x10_64;
        v41 = f32_fma(v13, v7, -(v8 * v11));
        v42 = f32_fma(v13, v8, v11 * v7);
        local_198 = v35;
        v43 = *(uint64_u *)(v40 + 8);
        if (v43 != (uint64_t)sub_145ebe930) {
            v44 = ((fn_t)v43)((void *)a1 + 16, ((uint64_t)(uint32_t)v33 << 32) | (uint32_t)v25, 1);
        } else {
            v45 = a1->f0x20_32;
            v46 = v25 % v45;
            v47 = a1->f0x24_32;
            v48 = v33 % v47;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v48 >> 31) & v47) + v48) << 32) | (uint32_t)(((v46 >> 31) & v45) + v46),   &v44);
        }
        v49 = a1->f0x24_32;
        v50 = a1->f0x20_32;
        local_1b8 = v44;
        v51 = *(uint64_u *)(a1->f0x10_64 + 8);
        v52 = f32_fma(v41, (float)v49, -0.5f);
        v53 = f32_fma(v42, (float)v50, -0.5f);
        *(uint128_t *)&local_164[28] = insert128(__clobbered_xmm3, as_u32(v53), 0, 32);
        v54 = f32_to_i32_trunc(f32_round_floor(v52));
        v55 = f32_to_i32_trunc(f32_round_floor(v53));
        if (v51 != (uint64_t)sub_145ebe930) {
            v56 = ((fn_t)v51)((void *)a1 + 16, ((uint64_t)(uint32_t)v54 << 32) | (uint32_t)v55, 1, (uint32_t)v49);
        } else {
            v57 = v55 % v50;
            v58 = v54 % v49;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v58 >> 31) & v49) + v58) << 32) | (uint32_t)(((v57 >> 31) & v50) + v57),   &v56);
        }
        v59 = (void *)a1->f0x10_64;
        v60 = v55 + 1;
        *(uint128_t *)local_228 = v56;
        v61 = *(uint64_u *)(v59 + 8);
        if (v61 != (uint64_t)sub_145ebe930) {
            v62 = ((fn_t)v61)((void *)a1 + 16, ((uint64_t)(uint32_t)v54 << 32) | (uint32_t)v60, 1);
        } else {
            v63 = a1->f0x20_32;
            v64 = v60 % v63;
            v65 = a1->f0x24_32;
            v66 = v54 % v65;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v66 >> 31) & v65) + v66) << 32) | (uint32_t)(((v64 >> 31) & v63) + v64),   &v62);
        }
        v67 = (void *)a1->f0x10_64;
        v68 = v54 + 1;
        *(uint64_u *)local_170 = (uint32_t)v54;
        local_24c = v62;
        v69 = *(uint64_u *)(v67 + 8);
        if (v69 != (uint64_t)sub_145ebe930) {
            v70 = ((fn_t)v69)((void *)a1 + 16, ((uint64_t)(uint32_t)v68 << 32) | (uint32_t)v55, 1);
        } else {
            v71 = a1->f0x20_32;
            v72 = v55 % v71;
            v73 = a1->f0x24_32;
            v74 = v68 % v73;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v74 >> 31) & v73) + v74) << 32) | (uint32_t)(((v72 >> 31) & v71) + v72),   &v70);
        }
        v75 = (void *)a1->f0x10_64;
        local_188 = v70;
        v76 = *(uint64_u *)(v75 + 8);
        if (v76 != (uint64_t)sub_145ebe930) {
            v77 = ((fn_t)v76)((void *)a1 + 16, ((uint64_t)(uint32_t)v68 << 32) | (uint32_t)v60, 1);
        } else {
            v78 = a1->f0x20_32;
            v79 = v60 % v78;
            v80 = a1->f0x24_32;
            v81 = v68 % v80;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x28_64, a1->f0x18_64, ((uint64_t)(uint32_t)(((v81 >> 31) & v80) + v81) << 32) | (uint32_t)(((v79 >> 31) & v78) + v79),   &v77);
        }
        v82 = a1->f0x84_32;
        local_1a8 = v77;
        v83 = a1->f0x80_32;
        v84 = *(uint64_u *)(a1->f0x70_64 + 8);
        v85 = f32_fma(v15, (float)v82, -0.5f);
        *(uint128_t *)&local_164[12] = insert128(__clobbered_xmm2, as_u32(v85), 0, 32);
        v86 = f32_to_i32_trunc(f32_round_floor(v85));
        v87 = f32_fma(v16, (float)v83, -0.5f);
        v88 = f32_to_i32_trunc(f32_round_floor(v87));
        if (v84 != (uint64_t)sub_145ebe930) {
            v89 = ((fn_t)v84)((void *)a1 + 112, ((uint64_t)(uint32_t)v86 << 32) | (uint32_t)v88, 1, (uint32_t)v82);
        } else {
            v90 = v88 % v83;
            v91 = v86 % v82;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v91 >> 31) & v82) + v91) << 32) | (uint32_t)(((v90 >> 31) & v83) + v90),   &v89);
        }
        v92 = (void *)a1->f0x70_64;
        *(uint64_u *)local_178 = (uint32_t)v55;
        v93 = v88 + 1;
        *(uint128_t *)&local_164[44] = insert128(__clobbered_xmm3, as_u32(v52), 0, 32);
        v94 = *(uint64_u *)(v92 + 8);
        if (v94 != (uint64_t)sub_145ebe930) {
            v95 = ((fn_t)v94)((void *)a1 + 112, ((uint64_t)(uint32_t)v86 << 32) | (uint32_t)v93, 1);
        } else {
            v96 = a1->f0x80_32;
            v97 = v93 % v96;
            v98 = a1->f0x84_32;
            v99 = v86 % v98;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v99 >> 31) & v98) + v99) << 32) | (uint32_t)(((v97 >> 31) & v96) + v97),   &v95);
        }
        v100 = (void *)a1->f0x70_64;
        v101 = v86 + 1;
        local_218 = (uint128_t)as_u32(v2);
        v102 = *(uint64_u *)(v100 + 8);
        if (v102 != (uint64_t)sub_145ebe930) {
            v103 = ((fn_t)v102)((void *)a1 + 112, ((uint64_t)(uint32_t)v101 << 32) | (uint32_t)v88, 1);
        } else {
            v104 = a1->f0x80_32;
            v105 = v88 % v104;
            v106 = a1->f0x84_32;
            v107 = v101 % v106;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v107 >> 31) & v106) + v107) << 32) | (uint32_t)(((v105 >> 31) & v104) + v105),   &v103);
        }
        v108 = *(uint128_t *)local_248;
        v109 = as_f32(local_22c);
        v110 = (void *)a1->f0x70_64;
        v111 = *(uint32_u *)local_1d8;
        *(uint128_t *)local_248 = v_fsub32x4(v_shuffle32x4(insert128(__clobbered_xmm3, as_u32(v18), 0, 32), insert128(__clobbered_xmm2, as_u32(v87), 0, 32), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)(uint32_t)v20, (uint32_t)v88, 32, 32)));
        v112 = *(uint64_u *)(v110 + 8);
        if (v112 != (uint64_t)sub_145ebe930) {
            v113 = ((fn_t)v112)((void *)a1 + 112, ((uint64_t)(uint32_t)v101 << 32) | (uint32_t)v93, 1);
        } else {
            v114 = a1->f0x80_32;
            v115 = v93 % v114;
            v116 = a1->f0x84_32;
            v117 = v101 % v116;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v117 >> 31) & v116) + v117) << 32) | (uint32_t)(((v115 >> 31) & v114) + v115),   &v113);
        }
        v118 = a1->f0x84_32;
        v119 = a1->f0x80_32;
        v120 = *(uint64_u *)(a1->f0x70_64 + 8);
        v121 = v_shuffle32x4(local_1b8, v113, 0, 4, 2, 3);
        v122 = v_shuffle32x4(local_198, v103, 0, 4, 2, 3);
        v123 = *(uint32_u *)local_178;
        v124 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v109 - as_f32((uint32_t)v108)), insert128(v95, as_u32(as_f32((uint32_t)v95) - as_f32((uint32_t)v89)), 0, 32), 0, 4, 2, 3), *(uint128_u *)local_248, v_shuffle32x4(v108, v89, 0, 4, 2, 3));
        v125 = f32_fma(v41, (float)v118, -0.5f);
        v126 = f32_fma(v42, (float)v119, -0.5f);
        v127 = *(uint32_u *)local_170;
        v128 = f32_to_i32_trunc(f32_round_floor(v125));
        v129 = f32_to_i32_trunc(f32_round_floor(v126));
        if (v120 != (uint64_t)sub_145ebe930) {
            v130 = ((fn_t)v120)((void *)a1 + 112, ((uint64_t)(uint32_t)v128 << 32) | (uint32_t)v129, 1, (uint32_t)v118);
        } else {
            v131 = v129 % v119;
            v132 = v128 % v118;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v132 >> 31) & v118) + v132) << 32) | (uint32_t)(((v131 >> 31) & v119) + v131),   &v130);
        }
        *(uint128_t *)local_1d8 = v130;
        v133 = v129 + 1;
        v134 = *(uint64_u *)(a1->f0x70_64 + 8);
        v135 = v_shuffle32x4(*(uint128_t *)local_1e8, *(uint128_t *)&local_164[12], 0, 4, 2, 3);
        if (v134 != (uint64_t)sub_145ebe930) {
            v136 = ((fn_t)v134)((void *)a1 + 112, ((uint64_t)(uint32_t)v128 << 32) | (uint32_t)v133, 1);
        } else {
            v137 = a1->f0x80_32;
            v138 = v133 % v137;
            v139 = a1->f0x84_32;
            v140 = v128 % v139;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v140 >> 31) & v139) + v140) << 32) | (uint32_t)(((v138 >> 31) & v137) + v138),   &v136);
        }
        v141 = *(uint128_t *)local_248;
        v142 = *(uint128_t *)&local_164[44];
        v143 = (void *)a1->f0x70_64;
        v144 = v128 + 1;
        *(uint32_u *)local_1e8 = v136;
        v145 = *(uint64_u *)(v143 + 8);
        *(uint128_t *)local_248 = v_fmuladd32x4(v_fsub32x4(v121, v122), v141, v_fsub32x4(v122, v124));
        v146 = v_shuffle32x4(*(uint128_t *)&local_164[28], insert128(__clobbered_xmm3, as_u32(v126), 0, 32), 0, 4, 2, 3);
        if (v145 != (uint64_t)sub_145ebe930) {
            v147 = ((fn_t)v145)((void *)a1 + 112, ((uint64_t)(uint32_t)v144 << 32) | (uint32_t)v129, 1);
        } else {
            v148 = a1->f0x80_32;
            v149 = v129 % v148;
            v150 = a1->f0x84_32;
            v151 = v144 % v150;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v151 >> 31) & v150) + v151) << 32) | (uint32_t)(((v149 >> 31) & v148) + v149),   &v147);
        }
        v152 = v_fmuladd32x4(v_fsub32x4(v135, v_sitof32x4(insert128(v111, (uint32_t)v86, 32, 32))), *(uint128_u *)local_248, v124);
        v153 = local_218;
        v154 = v_fsub32x4(v146, v_sitof32x4(insert128(v123, (uint32_t)v129, 32, 32)));
        v155 = (uint128_t)as_u32(as_f32(local_24c) - *(float_u *)local_228);
        v156 = *(uint64_u *)(a1->f0x70_64 + 8);
        if (v156 != (uint64_t)sub_145ebe930) {
            v157 = ((fn_t)v156)((void *)a1 + 112, ((uint64_t)(uint32_t)v144 << 32) | (uint32_t)v133, 1);
        } else {
            v158 = a1->f0x80_32;
            v159 = v133 % v158;
            v160 = a1->f0x84_32;
            v161 = v144 % v160;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x88_64, a1->f0x78_64, ((uint64_t)(uint32_t)(((v161 >> 31) & v160) + v161) << 32) | (uint32_t)(((v159 >> 31) & v158) + v159),   &v157);
        }
        v162 = *(uint128_t *)local_1d8;
        a3 = *(uint64_u *)local_208;
        v163 = v_shuffle32x4(local_188, v147, 0, 4, 2, 3);
        v164 = v_fmuladd32x4(v154, v_shuffle32x4(v155, (uint128_t)as_u32(*(float_u *)local_1e8 - as_f32((uint32_t)v162)), 0, 4, 2, 3), v_shuffle32x4(*(uint128_t *)local_228, v162, 0, 4, 2, 3));
        v165 = *(uint32_u *)local_1c8;
        v166 = v_fmuladd32x4(v_fmuladd32x4(v154, v_fsub32x4(v_shuffle32x4(local_1a8, v157, 0, 4, 2, 3), v163), v_fsub32x4(v163, v164)), v_fsub32x4(v_shuffle32x4(v142, insert128(__clobbered_xmm3, as_u32(v125), 0, 32), 0, 4, 2, 3), v_sitof32x4(insert128(v127, (uint32_t)v128, 32, 32))), v164);
        v167 = v153;
        v168 = v_fmul32x4(v_fmuladd32x4(v_fsub32x4(v152, v166), v_shuffle32x4(v165, v165, 0, 0, 0, 0), v166), v_shuffle32x4(v167, v167, 0, 0, 0, 0));
        *(uint64_u *)local_1f0 = v168;
    } else {
        v168 = 0;
    }
    v169 = *(float_u *)&local_164[4];
    v170 = a1->f0xc_32;
    if (v169 != 0.0f && v170 != 0) {
        v171 = a1->f0xa4_32;
        v172 = a1->f0xa0_32;
        v173 = *(float_u *)(a1->f0xd0_64 + 4);
        v174 = *(uint64_u *)(a1->f0x90_64 + 8);
        v175 = v173 * as_f32((uint32_t)(a3 >> 32));
        v176 = v173 * as_f32((uint32_t)a3);
        v177 = f32_fma(v175, (float)v171, -0.5f);
        v178 = f32_fma(v176, (float)v172, -0.5f);
        v179 = f32_to_i32_trunc(f32_round_floor(v177));
        v180 = f32_to_i32_trunc(f32_round_floor(v178));
        if (v174 != (uint64_t)sub_145ebe930) {
            v181 = ((fn_t)v174)((void *)a1 + 144, ((uint64_t)(uint32_t)v179 << 32) | (uint32_t)v180, 1, (uint32_t)v171);
        } else {
            v182 = v180 % v172;
            v183 = v179 % v171;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v183 >> 31) & v171) + v183) << 32) | (uint32_t)(((v182 >> 31) & v172) + v182),   &v181);
        }
        v184 = v180 + 1;
        v185 = *(uint64_u *)(a1->f0x90_64 + 8);
        if (v185 != (uint64_t)sub_145ebe930) {
            v186 = ((fn_t)v185)((void *)a1 + 144, ((uint64_t)(uint32_t)v179 << 32) | (uint32_t)v184, 1);
        } else {
            v187 = a1->f0xa0_32;
            v188 = v184 % v187;
            v189 = a1->f0xa4_32;
            v190 = v179 % v189;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v190 >> 31) & v189) + v190) << 32) | (uint32_t)(((v188 >> 31) & v187) + v188),   &v186);
        }
        v191 = v179 + 1;
        v192 = *(uint64_u *)(a1->f0x90_64 + 8);
        if (v192 != (uint64_t)sub_145ebe930) {
            v193 = ((fn_t)v192)((void *)a1 + 144, ((uint64_t)(uint32_t)v191 << 32) | (uint32_t)v180, 1);
        } else {
            v194 = a1->f0xa0_32;
            v195 = v180 % v194;
            v196 = a1->f0xa4_32;
            v197 = v191 % v196;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v197 >> 31) & v196) + v197) << 32) | (uint32_t)(((v195 >> 31) & v194) + v195),   &v193);
        }
        v198 = (void *)a1->f0x90_64;
        *(uint128_t *)local_248 = v168;
        *(uint128_t *)local_228 = v181;
        local_218 = v186;
        *(uint128_t *)local_1c8 = v193;
        v199 = *(uint64_u *)(v198 + 8);
        if (v199 != (uint64_t)sub_145ebe930) {
            v200 = ((fn_t)v199)((void *)a1 + 144, ((uint64_t)(uint32_t)v191 << 32) | (uint32_t)v184, 1);
        } else {
            v201 = a1->f0xa0_32;
            v202 = v184 % v201;
            v203 = a1->f0xa4_32;
            v204 = v191 % v203;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xa8_64, a1->f0x98_64, ((uint64_t)(uint32_t)(((v204 >> 31) & v203) + v204) << 32) | (uint32_t)(((v202 >> 31) & v201) + v202),   &v200);
        }
        v205 = a1->f0x44_32;
        v206 = a1->f0x40_32;
        v207 = *(uint64_u *)(a1->f0x30_64 + 8);
        v208 = f32_fma(v175, (float)v205, -0.5f);
        v209 = f32_fma(v176, (float)v206, -0.5f);
        v210 = f32_to_i32_trunc(f32_round_floor(v208));
        v211 = f32_to_i32_trunc(f32_round_floor(v209));
        if (v207 != (uint64_t)sub_145ebe930) {
            v212 = ((fn_t)v207)((void *)a1 + 48, ((uint64_t)(uint32_t)v210 << 32) | (uint32_t)v211, 1, (uint32_t)v205);
        } else {
            v213 = v211 % v206;
            v214 = v210 % v205;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v214 >> 31) & v205) + v214) << 32) | (uint32_t)(((v213 >> 31) & v206) + v213),   &v212);
        }
        v215 = v211 + 1;
        v216 = *(uint64_u *)(a1->f0x30_64 + 8);
        if (v216 != (uint64_t)sub_145ebe930) {
            v217 = ((fn_t)v216)((void *)a1 + 48, ((uint64_t)(uint32_t)v210 << 32) | (uint32_t)v215, 1);
        } else {
            v218 = a1->f0x40_32;
            v219 = v215 % v218;
            v220 = a1->f0x44_32;
            v221 = v210 % v220;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v221 >> 31) & v220) + v221) << 32) | (uint32_t)(((v219 >> 31) & v218) + v219),   &v217);
        }
        a3 = *(uint64_u *)local_208;
        v222 = v210 + 1;
        v223 = *(uint64_u *)(a1->f0x30_64 + 8);
        if (v223 != (uint64_t)sub_145ebe930) {
            v224 = ((fn_t)v223)((void *)a1 + 48, ((uint64_t)(uint32_t)v222 << 32) | (uint32_t)v211, 1);
        } else {
            v225 = a1->f0x40_32;
            v226 = v211 % v225;
            v227 = a1->f0x44_32;
            v228 = v222 % v227;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v228 >> 31) & v227) + v228) << 32) | (uint32_t)(((v226 >> 31) & v225) + v226),   &v224);
        }
        v229 = v_fsub32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32(v209), 0, 32), insert128(__clobbered_xmm5, as_u32(v178), 0, 32), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)(uint32_t)v211, (uint32_t)v180, 32, 32)));
        v230 = *(uint64_u *)(a1->f0x30_64 + 8);
        if (v230 != (uint64_t)sub_145ebe930) {
            v231 = ((fn_t)v230)((void *)a1 + 48, ((uint64_t)(uint32_t)v222 << 32) | (uint32_t)v215, 1);
        } else {
            v232 = a1->f0x40_32;
            v233 = v215 % v232;
            v234 = a1->f0x44_32;
            v235 = v222 % v234;
            ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x48_64, a1->f0x38_64, ((uint64_t)(uint32_t)(((v235 >> 31) & v234) + v235) << 32) | (uint32_t)(((v233 >> 31) & v232) + v233),   &v231);
        }
        v236 = v_shuffle32x4(v212, *(uint128_t *)local_228, 0, 4, 2, 3);
        v237 = v_shuffle32x4(v224, *(uint128_t *)local_1c8, 0, 4, 2, 3);
        v238 = v_fmuladd32x4(v229, v_fsub32x4(v_shuffle32x4(v217, local_218, 0, 4, 2, 3), v236), v236);
        v168 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v229, v_fsub32x4(v_shuffle32x4(v231, v200, 0, 4, 2, 3), v237), v_fsub32x4(v237, v238)), v_fsub32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32(v208), 0, 32), insert128(__clobbered_xmm5, as_u32(v177), 0, 32), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)(uint32_t)v210, (uint32_t)v179, 32, 32))), v238), v_shuffle32x4((uint128_t)as_u32(v169), (uint128_t)as_u32(v169), 0, 0, 0, 0), *(uint128_t *)local_248);
        *(uint64_u *)local_1f0 = v168;
        v239 = a1->f0xc_32;
    } else {
        v239 = v170;
    }
    if (v239 < 2) {
        return;
    }
    v240 = a1->f0xc4_32;
    v241 = a1->f0xc0_32;
    v242 = *(uint32_u *)&local_164[8];
    v243 = *(float_u *)(a1->f0xd0_64 + 8);
    v244 = *(uint64_u *)(a1->f0xb0_64 + 8);
    v245 = v243 * as_f32((uint32_t)(a3 >> 32));
    v246 = v243 * as_f32((uint32_t)a3);
    v247 = f32_fma(v245, (float)v240, -0.5f);
    v248 = f32_fma(v246, (float)v241, -0.5f);
    v249 = f32_to_i32_trunc(f32_round_floor(v247));
    v250 = f32_to_i32_trunc(f32_round_floor(v248));
    if (v244 != (uint64_t)sub_145ebe930) {
        v251 = ((fn_t)v244)((void *)a1 + 176, ((uint64_t)(uint32_t)v249 << 32) | (uint32_t)v250, 1, (uint32_t)v240);
    } else {
        v252 = v250 % v241;
        v253 = v249 % v240;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v253 >> 31) & v240) + v253) << 32) | (uint32_t)(((v252 >> 31) & v241) + v252),   &v251);
    }
    v254 = (void *)a1->f0xb0_64;
    v255 = v250 + 1;
    *(uint128_t *)local_208 = v251;
    v256 = *(uint64_u *)(v254 + 8);
    if (v256 != (uint64_t)sub_145ebe930) {
        v257 = ((fn_t)v256)((void *)a1 + 176, ((uint64_t)(uint32_t)v249 << 32) | (uint32_t)v255, 1);
    } else {
        v258 = a1->f0xc0_32;
        v259 = v255 % v258;
        v260 = a1->f0xc4_32;
        v261 = v249 % v260;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v261 >> 31) & v260) + v261) << 32) | (uint32_t)(((v259 >> 31) & v258) + v259),   &v257);
    }
    v262 = (void *)a1->f0xb0_64;
    v263 = v249 + 1;
    *(uint128_t *)local_228 = v257;
    v264 = *(uint64_u *)(v262 + 8);
    if (v264 != (uint64_t)sub_145ebe930) {
        v265 = ((fn_t)v264)((void *)a1 + 176, ((uint64_t)(uint32_t)v263 << 32) | (uint32_t)v250, 1);
    } else {
        v266 = a1->f0xc0_32;
        v267 = v250 % v266;
        v268 = a1->f0xc4_32;
        v269 = v263 % v268;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v269 >> 31) & v268) + v269) << 32) | (uint32_t)(((v267 >> 31) & v266) + v267),   &v265);
    }
    v270 = (void *)a1->f0xb0_64;
    local_218 = v265;
    *(uint128_t *)local_248 = v242;
    v271 = *(uint64_u *)(v270 + 8);
    if (v271 != (uint64_t)sub_145ebe930) {
        v272 = ((fn_t)v271)((void *)a1 + 176, ((uint64_t)(uint32_t)v263 << 32) | (uint32_t)v255, 1);
    } else {
        v273 = a1->f0xc0_32;
        v274 = v255 % v273;
        v275 = a1->f0xc4_32;
        v276 = v263 % v275;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0xc8_64, a1->f0xb8_64, ((uint64_t)(uint32_t)(((v276 >> 31) & v275) + v276) << 32) | (uint32_t)(((v274 >> 31) & v273) + v274),   &v272);
    }
    v277 = a1->f0x64_32;
    v278 = a1->f0x60_32;
    v279 = *(uint64_u *)(a1->f0x50_64 + 8);
    v280 = f32_fma(v245, (float)v277, -0.5f);
    v281 = f32_fma(v246, (float)v278, -0.5f);
    v282 = f32_to_i32_trunc(f32_round_floor(v280));
    v283 = f32_to_i32_trunc(f32_round_floor(v281));
    if (v279 != (uint64_t)sub_145ebe930) {
        v284 = ((fn_t)v279)((void *)a1 + 80, ((uint64_t)(uint32_t)v282 << 32) | (uint32_t)v283, 1, (uint32_t)v277);
    } else {
        v285 = v283 % v278;
        v286 = v282 % v277;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v286 >> 31) & v277) + v286) << 32) | (uint32_t)(((v285 >> 31) & v278) + v285),   &v284);
    }
    v287 = v283 + 1;
    v288 = *(uint64_u *)(a1->f0x50_64 + 8);
    if (v288 != (uint64_t)sub_145ebe930) {
        v289 = ((fn_t)v288)((void *)a1 + 80, ((uint64_t)(uint32_t)v282 << 32) | (uint32_t)v287, 1);
    } else {
        v290 = a1->f0x60_32;
        v291 = v287 % v290;
        v292 = a1->f0x64_32;
        v293 = v282 % v292;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v293 >> 31) & v292) + v293) << 32) | (uint32_t)(((v291 >> 31) & v290) + v291),   &v289);
    }
    v294 = v282 + 1;
    v295 = *(uint64_u *)(a1->f0x50_64 + 8);
    if (v295 != (uint64_t)sub_145ebe930) {
        v296 = ((fn_t)v295)((void *)a1 + 80, ((uint64_t)(uint32_t)v294 << 32) | (uint32_t)v283, 1);
    } else {
        v297 = a1->f0x60_32;
        v298 = v283 % v297;
        v299 = a1->f0x64_32;
        v300 = v294 % v299;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v300 >> 31) & v299) + v300) << 32) | (uint32_t)(((v298 >> 31) & v297) + v298),   &v296);
    }
    v301 = v_fsub32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32(v281), 0, 32), insert128(__clobbered_xmm5, as_u32(v248), 0, 32), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)(uint32_t)v283, (uint32_t)v250, 32, 32)));
    v302 = *(uint64_u *)(a1->f0x50_64 + 8);
    if (v302 != (uint64_t)sub_145ebe930) {
        v303 = ((fn_t)v302)((void *)a1 + 80, ((uint64_t)(uint32_t)v294 << 32) | (uint32_t)v287, 1);
    } else {
        v304 = a1->f0x60_32;
        v305 = v287 % v304;
        v306 = a1->f0x64_32;
        v307 = v294 % v306;
        ((void (*)(FD_ANYARGS))sub_1451de620)(a1->f0x68_64, a1->f0x58_64, ((uint64_t)(uint32_t)(((v307 >> 31) & v306) + v307) << 32) | (uint32_t)(((v305 >> 31) & v304) + v305),   &v303);
    }
    v308 = v_shuffle32x4(v284, *(uint128_t *)local_208, 0, 4, 2, 3);
    v309 = v_shuffle32x4(v296, local_218, 0, 4, 2, 3);
    v310 = v_fmuladd32x4(v301, v_fsub32x4(v_shuffle32x4(v289, *(uint128_t *)local_228, 0, 4, 2, 3), v308), v308);
    v311 = *(uint32_u *)local_248;
    *(uint64_u *)local_1f0 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v301, v_fsub32x4(v_shuffle32x4(v303, v272, 0, 4, 2, 3), v309), v_fsub32x4(v309, v310)), v_fsub32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32(v280), 0, 32), insert128(__clobbered_xmm5, as_u32(v247), 0, 32), 0, 4, 2, 3), v_sitof32x4(insert128((uint128_t)(uint32_t)v282, (uint32_t)v249, 32, 32))), v310), v_shuffle32x4(v311, v311, 0, 0, 0, 0), v168);
    return;
}

void sub_1451de620(struct s_1451de620_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1461ecef0__vf2) {
        ((fn_t)v1)(a1, (uint32_t)a3, a3 >> 32, 0, 0);
    } else {
        v2 = (void *)a1->f0x8_64;
        VCALL(v2, 6)(v2, 0, a1->f0x14_32, (uint32_t)a3, (uint32_t)(a3 >> 32), a1->f0x1c_32, 0, 0);
    }
    return;
}

float sub_1451de6a0(float a1, struct s_1451de6a0_1 *a2, struct s_1451de6a0_2 *a3, void *a4)
{
    float v1, v3, v4, v5, v6;
    uint128_t v2;

    v1 = f32_fma(f32_round_trunc(f32_fma(a1, 1.2732395f, 8.0f)), 0.7853982f, -6.2831855f);
    *(float_u *)a4 = f32_max_x86(f32_min_x86(f32_fma(f32_max_x86(f32_min_x86((a1 - v1) * 1.2732395f, 1.0f), 0.0f), 5.0f, -2.0f), 1.0f), 0.0f);
    v2 = sinf(v1);
    v3 = as_f32((uint32_t)as_u128(cosf(v1)));
    a2->f0x0_f32 = v3;
    a2->f0x4_32 = v2;
    v4 = as_f32((uint32_t)v2) * 0.70710677f;
    v5 = v3 * 0.70710677f;
    v6 = v5 - v4;
    a3->f0x0_f32 = v6;
    a3->f0x4_f32 = v4 + v5;
    return v6;
}

uint128_t sub_1451de780(struct s_1451de780_0 *a1, struct s_1451de780_1 *a2, struct s_1451de780_2 *a3)
{
    float v1, v2, v3, v4, v7, v10, v11, v12, v13, v14, v15, v20, v21;
    uint32_t v5;
    uint128_t v6, v8, v9, v16, v17, v18, v19, v22, v23;
    uint64_t local_b0;

    v1 = a2->f0x10_f32;
    v2 = a2->f0x14_f32;
    v3 = a2->f0x18_f32;
    v4 = a3->f0x0_f32;
    sub_140323500(&local_b0, a2, a3->f0x4_32);
    v5 = a2->f0x38_32;
    v6 = local_b0;
    v7 = a2->f0x28_f32;
    v8 = cosf(v5);
    v9 = sinf(v5);
    v10 = a3->f0x18_f32;
    v11 = a3->f0x14_f32;
    v12 = a3->f0x1c_f32;
    v13 = f32_max_x86(f32_min_x86(f32_fma(v7, 1.0f - f32_max_x86(f32_min_x86(f32_fma(as_f32((uint32_t)v8), a3->f0x24_f32, -(as_f32((uint32_t)v9) * a3->f0x20_f32)), 1.0f), 0.0f), a2->f0x2c_f32), 1.0f), a2->f0x30_f32);
    v14 = a3->f0x10_f32;
    v15 = f32_fma(a3->f0xc_f32 - v14, a2->f0x34_f32, v14);
    v16 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v15 * 0.5f), (uint128_t)as_u32(v15), 0, 4, 2, 3));
    v17 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v3), 0, 4, 2, 3);
    v18 = v_fmul32x4(v6, v17);
    if (!(v3 > 0.0001f) || !(v2 > 0.0001f) || !(v1 > 0.0001f)) {
        v19 = v_fmul32x4(v_fmul32x4(v18, v16), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
        v17 = v_fmax_x86_32x4(v17, u128(0x38d1b71738d1b717, 0x38d1b71738d1b717));
        v20 = f32_max_x86(v1, 0.0001f);
    } else {
        v19 = v_fmul32x4(v_fmul32x4(v18, v16), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0));
        v20 = v1;
    }
    v21 = f32_max_x86(v12 + v10 - v11, 0.0f);
    v22 = v_fdiv32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v21 - as_f32((uint32_t)v_shuffle32x4(v19, v19, 1, 1, 3, 3))), (uint128_t)as_u32(v21), 0, 4, 2, 3), v19), 0), v17);
    v23 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(f32_max_x86(f32_min_x86(v21 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))), v4 * v1), 0.0f) / v20), v22, 0, 4, -1, -1), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
    a1->f0x0_64 = v23;
    a1->f0x8_f32 = f32_max_x86(f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3)), 1.0f), 0.0f);
    return v23;
}

void sub_1451de9b0(struct s_1451de9b0_0 *a1, uint64_t a2)
{
    int32_t v1, v2, v8, v9, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v25, v26, v27, v28, v31,
        v32, v33, v34, v35, v36, v45, v46, v47, v48, v56, v59;
    float v3, v4, v6, v7, v37, v38, v39, v40, v49, v50, v52, v53, v54, v55, v57, v58, v60, v61, v65, v68,
        v69, v73, v74, v75, v76, v77, v78;
    uint64_t v5, v16, v23, v29, v42, v43, v71;
    uint128_t v10, v17, v24, v30, v44, v62, v66, v67, v70, v72;
    uint32_t v41, v63, v64;
    struct s_1451de9b0_37 *v51;
    uint8_t local_108[32];
    uint8_t local_e8[16];

    v1 = *(uint32_u *)&g_147ed03dc;
    v2 = *(uint32_u *)&g_147ed03d8;
    v3 = f32_fma(as_f32((uint32_t)(a2 >> 32)), *(float_u *)&g_14a91d750, *(float_u *)&g_14a91d758);
    v4 = f32_fma(as_f32((uint32_t)a2), *(float_u *)&g_14a91d74c, *(float_u *)&g_14a91d754);
    v5 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    v6 = f32_fma(v3, (float)v1, -0.5f);
    v7 = f32_fma(v4, (float)v2, -0.5f);
    v8 = f32_to_i32_trunc(f32_round_floor(v6));
    v9 = f32_to_i32_trunc(f32_round_floor(v7));
    if (v5 != (uint64_t)sub_145ecd690) {
        v10 = ((fn_t)v5)(&g_147ed03c8, ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)v9, 0);
    } else {
        v11 = v2 - 1;
        v12 = v9 < v11 ? v9 : v11;
        v13 = v1 - 1;
        v14 = v8 < v13 ? v8 : v13;
        v10 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v14 >> 31) & v14) << 32) | (uint32_t)(~(v12 >> 31) & v12));
    }
    v15 = v9 + 1;
    v16 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    if (v16 != (uint64_t)sub_145ecd690) {
        v17 = ((fn_t)v16)(&g_147ed03c8, ((uint64_t)(uint32_t)v8 << 32) | (uint32_t)v15, 0);
    } else {
        v18 = *(uint32_u *)&g_147ed03d8 - 1;
        v19 = v15 < v18 ? v15 : v18;
        v20 = *(uint32_u *)&g_147ed03dc - 1;
        v21 = v8 < v20 ? v8 : v20;
        v17 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v21 >> 31) & v21) << 32) | (uint32_t)(~(v19 >> 31) & v19));
    }
    v22 = v8 + 1;
    v23 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    if (v23 != (uint64_t)sub_145ecd690) {
        v24 = ((fn_t)v23)(&g_147ed03c8, ((uint64_t)(uint32_t)v22 << 32) | (uint32_t)v9, 0);
    } else {
        v25 = *(uint32_u *)&g_147ed03d8 - 1;
        v26 = v9 < v25 ? v9 : v25;
        v27 = *(uint32_u *)&g_147ed03dc - 1;
        v28 = v22 < v27 ? v22 : v27;
        v24 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v28 >> 31) & v28) << 32) | (uint32_t)(~(v26 >> 31) & v26));
    }
    v29 = *(uint64_u *)(*(uint64_u *)&g_147ed03c8 + 8);
    if (v29 != (uint64_t)sub_145ecd690) {
        v30 = ((fn_t)v29)(&g_147ed03c8, ((uint64_t)(uint32_t)v22 << 32) | (uint32_t)v15, 0);
    } else {
        v31 = *(uint32_u *)&g_147ed03d8 - 1;
        v32 = v15 < v31 ? v15 : v31;
        v33 = *(uint32_u *)&g_147ed03dc - 1;
        v34 = v22 < v33 ? v22 : v33;
        v30 = sub_1451df030(*(uint64_u *)&g_147ed03e0, *(uint64_u *)&g_147ed03d0, ((uint64_t)(uint32_t)(~(v34 >> 31) & v34) << 32) | (uint32_t)(~(v32 >> 31) & v32));
    }
    v35 = *(uint32_u *)&g_147ed03fc;
    v36 = *(uint32_u *)&g_147ed03f8;
    v37 = v3 * (float)v35;
    v38 = -0.5f + v37;
    v39 = v4 * (float)v36;
    v40 = -0.5f + v39;
    if (0.0f > v38 || 0.0f > v40) {
        v41 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)(v40 < 0.0f), 0, 32), 0xbf000000, 0x3f000000)) + v40);
        v42 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(0xbf000000, (uint32_t)-(int32_t)!(v38 < 0.0f), 0, 32), 0x3f000000, 0xbf000000)) + v38);
    } else {
        v41 = f32_to_i32_trunc(v39);
        v42 = f32_to_i32_trunc(v37);
    }
    v43 = *(uint64_u *)(*(uint64_u *)&g_147ed03e8 + 8);
    if (v43 != (uint64_t)sub_145ecd690) {
        v44 = ((fn_t)v43)(&g_147ed03e8, (v42 << 32) | v41, 0, v43);
    } else {
        v45 = v36 - 1;
        v46 = (int32_t)v41 < v45 ? v41 : (uint32_t)v45;
        v47 = v35 - 1;
        v48 = (int32_t)v42 < v47 ? (uint32_t)v42 : (uint32_t)v47;
        v44 = sub_1451df030(*(uint64_u *)&g_147ed0400, *(uint64_u *)&g_147ed03f0, ((uint64_t)(uint32_t)(~(v48 >> 31) & v48) << 32) | (uint32_t)(~(v46 >> 31) & v46));
    }
    *(uint128_t *)&local_108[16] = v44;
    v49 = v7 - (float)v9;
    v50 = f32_fma(v49, as_f32((uint32_t)v17) - as_f32((uint32_t)v10), as_f32((uint32_t)v10));
    sub_1451df0c0(&g_147eca1c8, local_e8, ((uint64_t)as_u32(v3) << 32) | as_u32(v4));
    v51 = *(ptr_u *)&g_147ecba48;
    a1->f0x14_f32 = f32_fma(f32_fma(f32_fma(v49, as_f32((uint32_t)v30) - as_f32((uint32_t)v24), as_f32((uint32_t)v24) - v50), v6 - (float)v8, v50), 1600.0f, -800.0f);
    v52 = (float)*(int32_u *)&g_147ecba58;
    a1->f0x18_32 = 0;
    v53 = f32_fma(v4, v52, -0.5f);
    v54 = f32_round_floor(v53);
    v55 = v53 - v54;
    v56 = f32_to_i32_trunc(v54);
    v57 = f32_fma(v3, (float)*(int32_u *)&g_147ecba5c, -0.5f);
    v58 = f32_round_floor(v57);
    v59 = f32_to_i32_trunc(v58);
    v60 = v57 - v58;
    ((fn_t)v51->f0x8_64)(&g_147ecba48, local_108, ((uint64_t)(uint32_t)v59 << 32) + (uint32_t)v56, 0);
    v61 = *(float_u *)&local_108[8];
    v62 = *(uint64_u *)local_108;
    v63 = v59 + 1;
    v64 = v56 + 1;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ecba48 + 8))(&g_147ecba48, local_108, ((uint64_t)(uint32_t)v59 << 32) | v64, 0);
    v65 = 0.5f - v61 + *(float_u *)&local_108[8];
    v66 = *(uint64_u *)local_108;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ecba48 + 8))(&g_147ecba48, local_108, (uint32_t)v56 + ((uint64_t)v63 << 32), 0);
    v67 = *(uint64_u *)local_108;
    v68 = *(float_u *)&local_108[8];
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147ecba48 + 8))(&g_147ecba48, local_108, ((uint64_t)v63 << 32) | v64, 0);
    v69 = 0.5f - v68 + *(float_u *)&local_108[8];
    v70 = v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0);
    v71 = *(uint64_u *)&local_e8[8];
    v72 = v_fmuladd32x4(v70, v_fsub32x4(v66, v62), v62);
    v73 = f32_round_trunc(v69);
    v74 = f32_round_trunc(v65);
    a1->f0x0_64 = v_fmuladd32x4(v_fmuladd32x4(v70, v_fsub32x4((uint128_t)*(uint64_u *)local_108, v67), v_fsub32x4(v67, v72)), v_shuffle32x4((uint128_t)as_u32(v60), (uint128_t)as_u32(v60), 0, 0, 0, 0), v72);
    v75 = f32_fma(v55, v65 + -0.5f - v74 + as_f32((uint32_t)-(int32_t)(v65 < v74) & 0x3f800000), v61);
    v76 = f32_fma(v55, -0.5f + v69 - v73 + as_f32((uint32_t)-(int32_t)(v69 < v73) & 0x3f800000), v68 + 0.5f - v75);
    v77 = f32_round_trunc(v76);
    a1->f0x8_f32 = f32_fma(v60, -0.5f + v76 - v77 + as_f32((uint32_t)-(int32_t)(v76 < v77) & 0x3f800000), v75);
    v78 = *(float_u *)&local_e8[4];
    a1->f0xc_64 = v71;
    a1->f0x1c_64 = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&local_108[16], (uint128_t)*(uint32_u *)local_e8, 0, 4, 2, 3), 0x4000000044c80000, 0xbf800000c4480000);
    a1->f0x24_f32 = f32_fma(v78, 2.0f, -1.0f);
    return;
}

float sub_1451df030(struct s_1451df030_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1461ecef0__vf2) {
        v2 = ((fn_t)v1)(a1, (uint32_t)a3, a3 >> 32, 0, 0);
    } else {
        v3 = (void *)a1->f0x8_64;
        v2 = VCALL(v3, 6)(v3, 0, a1->f0x14_32, (uint32_t)a3, (uint32_t)(a3 >> 32), a1->f0x1c_32, 0, 0);
    }
    return (float)(int32_t)(uint32_t)*(uint16_u *)(a2 + v2) * 1.5259022e-5f;
}

void sub_1451df0c0(struct s_1451df0c0_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1, v2, v6, v8, v9, v10, v11, v13, v98, v101, v102, v103, v105, v106, v189, v192, v194, v196,
        v197, v198, v200, v285, v286, v287, v288, v290;
    void *v3, *v18, *v19, *v43, *v72, *v97, *v111, *v112, *v136, *v165, *v205, *v206, *v230, *v259, *v295,
        *v296, *v308, *v326, *v335;
    uint64_t v4, v17, v23, v44, v47, v54, v58, v73, v75, v76, v89, v99, v100, v110, v116, v137, v140,
        v147, v151, v166, v168, v169, v182, v191, v204, v210, v231, v234, v241, v245, v260, v262, v263,
        v276, v284, v294, v309, v312, v319, v321, v327, v329, v330, v348, v365;
    float v5, v7;
    uint32_t v12, v14, v15, v16, v20, v21, v24, v27, v28, v36, v37, v38, v40, v41, v49, v55, v56, v59,
        v62, v63, v71, v77, v78, v80, v81, v82, v84, v85, v90, v104, v107, v108, v109, v113, v114, v117,
        v120, v121, v129, v130, v131, v133, v134, v142, v148, v149, v152, v155, v156, v164, v170, v171,
        v173, v174, v175, v177, v178, v183, v193, v195, v199, v201, v202, v203, v207, v208, v211, v214,
        v215, v223, v224, v225, v227, v228, v236, v242, v243, v246, v249, v250, v258, v264, v265, v267,
        v268, v269, v271, v272, v277, v289, v291, v292, v293, v297, v298, v301, v302, v303, v305, v306,
        v314, v320, v322, v325, v331, v332, v334, v340, v341, v343, v344, v349, v354, v357, v358, v366,
        v369, v370;
    bool v22, v25, v30, v34, v39, v46, v50, v53, v57, v60, v65, v69, v79, v83, v88, v91, v94, v115, v118,
        v123, v127, v132, v139, v143, v146, v150, v153, v158, v162, v172, v176, v181, v184, v187, v209,
        v212, v217, v221, v226, v233, v237, v240, v244, v247, v252, v256, v266, v270, v275, v278, v281,
        v299, v304, v311, v315, v318, v323, v333, v342, v347, v350, v353, v355, v360, v364, v367, v372,
        v376;
    int64_t v26, v29, v31, v32, v33, v42, v45, v51, v52, v61, v64, v66, v67, v68, v86, v87, v92, v93,
        v119, v122, v124, v125, v126, v135, v138, v144, v145, v154, v157, v159, v160, v161, v179, v180,
        v185, v186, v213, v216, v218, v219, v220, v229, v232, v238, v239, v248, v251, v253, v254, v255,
        v273, v274, v279, v280, v307, v310, v316, v317, v345, v346, v351, v352, v356, v359, v361, v362,
        v363, v368, v371, v373, v374, v375;
    struct s_1451df0c0_32 *v35, *v48;
    struct s_1451df0c0_34 *v70;
    struct s_1451df0c0_35 *v74;
    struct s_1451df0c0_33 *v95;
    uint128_t v96, v190, v283, v336, v337, v338, v339;
    struct s_1451df0c0_36 *v128, *v141;
    struct s_1451df0c0_38 *v163;
    struct s_1451df0c0_39 *v167;
    struct s_1451df0c0_37 *v188;
    struct s_1451df0c0_40 *v222, *v235;
    struct s_1451df0c0_42 *v257;
    struct s_1451df0c0_43 *v261;
    struct s_1451df0c0_41 *v282;
    struct s_1451df0c0_44 *v300, *v313;
    struct s_1451df0c0_45 *v324;
    struct s_1451df0c0_46 *v328;
    uint8_t local_118[16];
    uint8_t local_100[104];

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = (void *)a1->f0x0_64;
    *(uint64_u *)&local_100[80] = a2;
    *(ptr_u *)&local_100[48] = a1;
    v4 = *(uint64_u *)(v3 + 8);
    v5 = f32_fma(as_f32((uint32_t)a3), (float)v1, -0.5f);
    v6 = f32_to_i32_trunc(f32_round_floor(v5));
    *(uint64_u *)&local_100[72] = (uint32_t)v6;
    v7 = f32_fma(as_f32((uint32_t)(a3 >> 32)), (float)v2, -0.5f);
    v8 = f32_to_i32_trunc(f32_round_floor(v7));
    *(uint64_u *)&local_100[64] = (uint32_t)v8;
    *(uint64_u *)&local_100[24] = (uint64_t)(uint32_t)v8 << 32;
    if (v4 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v4)(a1, local_118, *(uint64_u *)&local_100[24] | (uint32_t)v6, 0);
    } else {
        v9 = v1 - 1;
        v10 = v6 < v9 ? v6 : v9;
        v11 = v2 - 1;
        v12 = ~(v10 >> 31) & v10;
        v13 = v8 < v11 ? v8 : v11;
        v14 = ~(v13 >> 31) & v13;
        v15 = v12 >> 2;
        *(uint64_u *)&local_100[40] = v14;
        v16 = v14 >> 2;
        *(uint32_u *)&local_100[12] = v15;
        v17 = (v16 & 7) * 96 + ((uint64_t)(v15 & 7) * 776 + (uint64_t)a1);
        v18 = (void *)(v17 + 104);
        v19 = (void *)(v17 + 112);
        *(uint64_u *)&local_100[16] = v17 + 32;
        v20 = *(uint32_u *)v18;
        for (;;) {
        continue_b4:
            if ((v20 & 0x1ff0000) == 0) {
                v21 = *(uint32_u *)v18;
                v22 = v20 == v21;
                *(uint32_u *)v18 = v22 ? v20 + 1 : v21;
                if (v22) break;
                v20 = v22 ? (uint64_t)v20 : (uint64_t)v21;
            } else {
                v23 = v20;
                v24 = *(uint32_u *)v18;
                v25 = v20 == v24;
                *(uint32_u *)v18 = v25 ? v20 + 256 : v24;
                if (v20 != v24) {
                    v20 = v25 ? v23 : (uint64_t)v24;
                    continue;
                }
                v26 = *(uint64_u *)v19;
                v27 = ((uint32_t)*(uint64_u *)v19 >> 7) & 0xffffff;
                v28 = v27;
                while (v28 != 0) {
                    if (v26 < 4294967296) {
                        pause();
                        v26 = *(uint64_u *)v19;
                    } else {
                        v29 = *(uint64_u *)v19;
                        v30 = v26 == v29;
                        *(uint64_u *)v19 = v30 ? v26 + -4294967296 : v29;
                        v31 = v30 ? v26 : v29;
                        if (v26 == v31) {
                            v20 = v23;
                            goto continue_b4;
                        }
                        v26 = v31;
                    }
                    v28 = v28 - 1;
                }
                v32 = *(uint64_u *)v19;
                do {
                    *(uint64_u *)local_118 = v32;
                    for (; v32 <= 4294967295; v32 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v19, 1, local_118) != 0) {
                            v20 = v23;
                            goto continue_b4;
                        }
                    }
                    v33 = *(uint64_u *)v19;
                    v34 = v32 == v33;
                    *(uint64_u *)v19 = v34 ? v32 + -4294967296 : v33;
                    v32 = v34 ? v32 : v33;
                } while (*(uint64_u *)local_118 != (uint64_t)v32);
                v20 = v23;
            }
        }
        v35 = *(ptr_u *)&local_100[16];
        if (v35->f0x40_32 != *(uint32_u *)&local_100[12] || v35->f0x44_32 != v16) {
            *(uint64_u *)&local_100[32] = v12;
            v36 = *(uint32_u *)v18 - 1;
            *(uint32_u *)v18 = v36;
            if ((uint8_t)v36 == 0) {
                if ((v36 & 0xff0000) == 0) {
                    if ((v36 & 0xff00) != 0) {
                        v37 = *(uint32_u *)v18;
                        for (;;) {
                            v38 = *(uint32_u *)v18;
                            v39 = v37 == v38;
                            *(uint32_u *)v18 = v39 ? v37 & 0xffff00ff : v38;
                            v40 = v39 ? (uint64_t)v37 : (uint64_t)v38;
                            if (v37 != v38) {
                                v37 = v40;
                            } else {
                                break;
                            }
                        }
                        v41 = (v40 >> 8) & 0xff;
                        if (v41 != 0) {
                            v42 = v35->f0x50_64;
                            *(uint64_u *)local_118 = v42;
                            v43 = (void *)v35 + 80;
                            for (;;) {
                                if (v42 < 0) {
                                    *(ptr_u *)&local_100[56] = v43;
                                    v44 = sub_1400062d0(v43, v41, local_118);
                                    v43 = *(ptr_u *)&local_100[56];
                                    v35 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v44 != 0) break;
                                    v42 = *(uint64_u *)local_118;
                                } else {
                                    v45 = *(uint64_u *)v43;
                                    v46 = v42 == v45;
                                    *(uint64_u *)v43 = v46 ? v42 + ((uint64_t)v41 << 32) : (uint64_t)v45;
                                    v42 = v46 ? v42 : v45;
                                    if (*(uint64_u *)local_118 == (uint64_t)v42) break;
                                    *(uint64_u *)local_118 = v42;
                                }
                            }
                        }
                    }
                } else {
                    v47 = v36;
                    v48 = v35;
                    for (;;) {
                        if (((uint32_t)v47 & 0xff0000) == 0) {
                            v35 = v48;
                            break;
                        }
                        v49 = *(uint32_u *)v18;
                        v50 = (uint32_t)v47 == v49;
                        *(uint32_u *)v18 = v50 ? (uint32_t)(v47 - 0x10000) : v49;
                        if ((uint32_t)v47 != v49) {
                            v47 = v50 ? (uint64_t)(uint32_t)v47 : (uint64_t)v49;
                        } else {
                            v51 = v35->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_118 = v51;
                                for (;;) {
                                    if (v51 > -1) {
                                        v52 = v35->f0x58_64;
                                        v53 = v51 == v52;
                                        v35->f0x58_64 = v53 ? v51 + 4294967296 : v52;
                                        v51 = v53 ? v51 : v52;
                                        if (*(uint64_u *)local_118 == (uint64_t)v51) goto break_b41;
                                        break;
                                    }
                                    v54 = sub_1400062d0((void *)v35 + 88, 1, local_118);
                                    v48 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v54 != 0) goto break_b41;
                                    v51 = *(uint64_u *)local_118;
                                }
                            }
                        }
                    break_b41:
                        if (v50) {
                            v35 = v48;
                            break;
                        }
                    }
                }
            }
            v55 = v35->f0x48_32;
            for (;;) {
            continue_b52:
                if ((v55 & 0x10000ff) == 0) {
                    v56 = *(uint32_u *)v18;
                    v57 = v55 == v56;
                    *(uint32_u *)v18 = v57 ? v55 | 0x1000000 : v56;
                    if (v57) break;
                    v55 = v57 ? (uint64_t)v55 : (uint64_t)v56;
                } else {
                    v58 = v55;
                    v59 = *(uint32_u *)v18;
                    v60 = v55 == v59;
                    *(uint32_u *)v18 = v60 ? v55 + 0x10000 : v59;
                    if (v55 != v59) {
                        v55 = v60 ? v58 : (uint64_t)v59;
                        continue;
                    }
                    v61 = v35->f0x58_64;
                    v62 = ((uint32_t)v35->f0x58_64 >> 7) & 0xffffff;
                    v63 = v62;
                    while (v63 != 0) {
                        if (v61 < 4294967296) {
                            pause();
                            v61 = v35->f0x58_64;
                        } else {
                            v64 = v35->f0x58_64;
                            v65 = v61 == v64;
                            v35->f0x58_64 = v65 ? v61 + -4294967296 : v64;
                            v66 = v65 ? v61 : v64;
                            if (v61 == v66) {
                                v55 = v58;
                                goto continue_b52;
                            }
                            v61 = v66;
                        }
                        v63 = v63 - 1;
                    }
                    v67 = v35->f0x58_64;
                    do {
                        *(uint64_u *)local_118 = v67;
                        for (; v67 <= 4294967295; v67 = *(uint64_u *)local_118) {
                            if ((uint8_t)sub_140006180((void *)v35 + 88, 1, local_118) != 0) {
                                v55 = v58;
                                goto continue_b52;
                            }
                        }
                        v68 = v35->f0x58_64;
                        v69 = v67 == v68;
                        v35->f0x58_64 = v69 ? v67 + -4294967296 : v68;
                        v67 = v69 ? v67 : v68;
                    } while (*(uint64_u *)local_118 != (uint64_t)v67);
                    v55 = v58;
                }
            }
            v70 = *(ptr_u *)&local_100[48];
            v71 = *(uint32_u *)&local_100[12];
            v72 = (void *)v70->f0x18_64;
            v73 = VCALL(v72, 2)(v72, v71, v16, 0, 0);
            v74 = *(ptr_u *)&local_100[16];
            sub_1451e0810(v73 + v70->f0x8_64, v74, __noarg, __noarg);
            v75 = *(uint64_u *)&local_100[40];
            v76 = *(uint64_u *)&local_100[32];
            v74->f0x40_64 = ((uint64_t)v16 << 32) | v71;
            sub_1451e0780(local_118, v74, v76 | (v75 << 32));
            v77 = v74->f0x48_32;
            for (;;) {
                v78 = *(uint32_u *)v18;
                v79 = v77 == v78;
                *(uint32_u *)v18 = v79 ? v77 & 0xfeffffff : v78;
                v80 = v79 ? (uint64_t)v77 : (uint64_t)v78;
                if (v77 != v78) {
                    v77 = v80;
                } else {
                    break;
                }
            }
            if ((v80 & 0xff0000) == 0) {
                if ((v80 & 0xff00) != 0) {
                    v81 = *(uint32_u *)v18;
                    for (;;) {
                        v82 = *(uint32_u *)v18;
                        v83 = v81 == v82;
                        *(uint32_u *)v18 = v83 ? v81 & 0xffff00ff : v82;
                        v84 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                        if (v81 != v82) {
                            v81 = v84;
                        } else {
                            break;
                        }
                    }
                    v85 = (v84 >> 8) & 0xff;
                    if (v85 != 0) {
                        v86 = *(uint64_u *)v19;
                        *(uint64_u *)local_100 = v86;
                        for (;;) {
                            if (v86 < 0) {
                                if ((uint8_t)sub_1400062d0(v19, v85, local_100) != 0) break;
                                v86 = *(uint64_u *)local_100;
                            } else {
                                v87 = *(uint64_u *)v19;
                                v88 = v86 == v87;
                                *(uint64_u *)v19 = v88 ? v86 + ((uint64_t)v85 << 32) : (uint64_t)v87;
                                v86 = v88 ? v86 : v87;
                                if (*(uint64_u *)local_100 == (uint64_t)v86) break;
                                *(uint64_u *)local_100 = v86;
                            }
                        }
                    }
                }
            } else {
                v89 = v80 & 0xfeffffff;
                do {
                    if (((uint32_t)v89 & 0xff0000) == 0) break;
                    v90 = *(uint32_u *)v18;
                    v91 = (uint32_t)v89 == v90;
                    *(uint32_u *)v18 = v91 ? (uint32_t)(v89 - 0x10000) : v90;
                    if ((uint32_t)v89 != v90) {
                        v89 = v91 ? (uint64_t)(uint32_t)v89 : (uint64_t)v90;
                    } else {
                        v92 = v35->f0x58_64;
                        for (;;) {
                            *(uint64_u *)local_100 = v92;
                            for (;;) {
                                if (v92 > -1) {
                                    v93 = v35->f0x58_64;
                                    v94 = v92 == v93;
                                    v35->f0x58_64 = v94 ? v92 + 4294967296 : v93;
                                    v92 = v94 ? v92 : v93;
                                    if (*(uint64_u *)local_100 == (uint64_t)v92) goto break_b83;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v35 + 88, 1, local_100) != 0) goto break_b83;
                                v92 = *(uint64_u *)local_100;
                            }
                        }
                    }
                break_b83:;
                } while (!v91);
            }
        } else {
            sub_1451e0780(local_118, v35, v12 | (*(uint64_u *)&local_100[40] << 32));
            sub_140323580(v18);
        }
    }
    v95 = *(ptr_u *)&local_100[48];
    v96 = *(uint128_t *)local_118;
    v97 = (void *)v95->f0x0_64;
    v98 = *(uint64_u *)&local_100[72] + 1;
    *(uint64_u *)&local_100[40] = (uint32_t)v98;
    v99 = *(uint64_u *)(v97 + 8);
    if (v99 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v99)(v95, local_118, *(uint64_u *)&local_100[24] | (uint32_t)v98, 0);
        v100 = *(uint64_u *)&local_100[64];
    } else {
        v101 = v95->f0x10_32 - 1;
        v102 = v98 < v101 ? v98 : v101;
        v103 = v95->f0x14_32 - 1;
        v104 = ~(v102 >> 31) & v102;
        v105 = *(uint64_u *)&local_100[64];
        v106 = v105 < v103 ? v105 : v103;
        v107 = v104 >> 2;
        *(uint32_u *)&local_100[12] = v107;
        v108 = ~(v106 >> 31) & v106;
        *(uint64_u *)&local_100[32] = v108;
        v109 = v108 >> 2;
        v110 = (v109 & 7) * 96 + ((uint64_t)(v107 & 7) * 776 + (uint64_t)v95);
        v111 = (void *)(v110 + 104);
        v112 = (void *)(v110 + 112);
        *(uint64_u *)&local_100[16] = v110 + 32;
        v113 = *(uint32_u *)v111;
        for (;;) {
        continue_b94:
            if ((v113 & 0x1ff0000) == 0) {
                v114 = *(uint32_u *)v111;
                v115 = v113 == v114;
                *(uint32_u *)v111 = v115 ? v113 + 1 : v114;
                if (v115) break;
                v113 = v115 ? (uint64_t)v113 : (uint64_t)v114;
            } else {
                v116 = v113;
                v117 = *(uint32_u *)v111;
                v118 = v113 == v117;
                *(uint32_u *)v111 = v118 ? v113 + 256 : v117;
                if (v113 != v117) {
                    v113 = v118 ? v116 : (uint64_t)v117;
                    continue;
                }
                v119 = *(uint64_u *)v112;
                v120 = ((uint32_t)*(uint64_u *)v112 >> 7) & 0xffffff;
                v121 = v120;
                while (v121 != 0) {
                    if (v119 < 4294967296) {
                        pause();
                        v119 = *(uint64_u *)v112;
                    } else {
                        v122 = *(uint64_u *)v112;
                        v123 = v119 == v122;
                        *(uint64_u *)v112 = v123 ? v119 + -4294967296 : v122;
                        v124 = v123 ? v119 : v122;
                        if (v119 == v124) {
                            v113 = v116;
                            goto continue_b94;
                        }
                        v119 = v124;
                    }
                    v121 = v121 - 1;
                }
                v125 = *(uint64_u *)v112;
                do {
                    *(uint64_u *)local_118 = v125;
                    for (; v125 <= 4294967295; v125 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v112, 1, local_118) != 0) {
                            v113 = v116;
                            goto continue_b94;
                        }
                    }
                    v126 = *(uint64_u *)v112;
                    v127 = v125 == v126;
                    *(uint64_u *)v112 = v127 ? v125 + -4294967296 : v126;
                    v125 = v127 ? v125 : v126;
                } while (*(uint64_u *)local_118 != (uint64_t)v125);
                v113 = v116;
            }
        }
        v128 = *(ptr_u *)&local_100[16];
        if (v128->f0x40_32 != *(uint32_u *)&local_100[12] || v128->f0x44_32 != v109) {
            *(uint64_u *)&local_100[24] = v104;
            v129 = *(uint32_u *)v111 - 1;
            *(uint32_u *)v111 = v129;
            if ((uint8_t)v129 == 0) {
                if ((v129 & 0xff0000) == 0) {
                    if ((v129 & 0xff00) != 0) {
                        v130 = *(uint32_u *)v111;
                        for (;;) {
                            v131 = *(uint32_u *)v111;
                            v132 = v130 == v131;
                            *(uint32_u *)v111 = v132 ? v130 & 0xffff00ff : v131;
                            v133 = v132 ? (uint64_t)v130 : (uint64_t)v131;
                            if (v130 != v131) {
                                v130 = v133;
                            } else {
                                break;
                            }
                        }
                        v134 = (v133 >> 8) & 0xff;
                        if (v134 != 0) {
                            v135 = v128->f0x50_64;
                            *(uint64_u *)local_118 = v135;
                            v136 = (void *)v128 + 80;
                            for (;;) {
                                if (v135 < 0) {
                                    *(ptr_u *)&local_100[56] = v136;
                                    v137 = sub_1400062d0(v136, v134, local_118);
                                    v136 = *(ptr_u *)&local_100[56];
                                    v128 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v137 != 0) break;
                                    v135 = *(uint64_u *)local_118;
                                } else {
                                    v138 = *(uint64_u *)v136;
                                    v139 = v135 == v138;
                                    *(uint64_u *)v136 = v139 ? v135 + ((uint64_t)v134 << 32) : (uint64_t)v138;
                                    v135 = v139 ? v135 : v138;
                                    if (*(uint64_u *)local_118 == (uint64_t)v135) break;
                                    *(uint64_u *)local_118 = v135;
                                }
                            }
                        }
                    }
                } else {
                    v140 = v129;
                    v141 = v128;
                    for (;;) {
                        if (((uint32_t)v140 & 0xff0000) == 0) {
                            v128 = v141;
                            break;
                        }
                        v142 = *(uint32_u *)v111;
                        v143 = (uint32_t)v140 == v142;
                        *(uint32_u *)v111 = v143 ? (uint32_t)(v140 - 0x10000) : v142;
                        if ((uint32_t)v140 != v142) {
                            v140 = v143 ? (uint64_t)(uint32_t)v140 : (uint64_t)v142;
                        } else {
                            v144 = v128->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_118 = v144;
                                for (;;) {
                                    if (v144 > -1) {
                                        v145 = v128->f0x58_64;
                                        v146 = v144 == v145;
                                        v128->f0x58_64 = v146 ? v144 + 4294967296 : v145;
                                        v144 = v146 ? v144 : v145;
                                        if (*(uint64_u *)local_118 == (uint64_t)v144) goto break_b132;
                                        break;
                                    }
                                    v147 = sub_1400062d0((void *)v128 + 88, 1, local_118);
                                    v141 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v147 != 0) goto break_b132;
                                    v144 = *(uint64_u *)local_118;
                                }
                            }
                        }
                    break_b132:
                        if (v143) {
                            v128 = v141;
                            break;
                        }
                    }
                }
            }
            v148 = v128->f0x48_32;
            for (;;) {
            continue_b143:
                if ((v148 & 0x10000ff) == 0) {
                    v149 = *(uint32_u *)v111;
                    v150 = v148 == v149;
                    *(uint32_u *)v111 = v150 ? v148 | 0x1000000 : v149;
                    if (v150) break;
                    v148 = v150 ? (uint64_t)v148 : (uint64_t)v149;
                } else {
                    v151 = v148;
                    v152 = *(uint32_u *)v111;
                    v153 = v148 == v152;
                    *(uint32_u *)v111 = v153 ? v148 + 0x10000 : v152;
                    if (v148 != v152) {
                        v148 = v153 ? v151 : (uint64_t)v152;
                        continue;
                    }
                    v154 = v128->f0x58_64;
                    v155 = ((uint32_t)v128->f0x58_64 >> 7) & 0xffffff;
                    v156 = v155;
                    while (v156 != 0) {
                        if (v154 < 4294967296) {
                            pause();
                            v154 = v128->f0x58_64;
                        } else {
                            v157 = v128->f0x58_64;
                            v158 = v154 == v157;
                            v128->f0x58_64 = v158 ? v154 + -4294967296 : v157;
                            v159 = v158 ? v154 : v157;
                            if (v154 == v159) {
                                v148 = v151;
                                goto continue_b143;
                            }
                            v154 = v159;
                        }
                        v156 = v156 - 1;
                    }
                    v160 = v128->f0x58_64;
                    do {
                        *(uint64_u *)local_118 = v160;
                        for (; v160 <= 4294967295; v160 = *(uint64_u *)local_118) {
                            if ((uint8_t)sub_140006180((void *)v128 + 88, 1, local_118) != 0) {
                                v148 = v151;
                                goto continue_b143;
                            }
                        }
                        v161 = v128->f0x58_64;
                        v162 = v160 == v161;
                        v128->f0x58_64 = v162 ? v160 + -4294967296 : v161;
                        v160 = v162 ? v160 : v161;
                    } while (*(uint64_u *)local_118 != (uint64_t)v160);
                    v148 = v151;
                }
            }
            v163 = *(ptr_u *)&local_100[48];
            v164 = *(uint32_u *)&local_100[12];
            v165 = (void *)v163->f0x18_64;
            v166 = VCALL(v165, 2)(v165, v164, v109, 0, 0);
            v167 = *(ptr_u *)&local_100[16];
            sub_1451e0810(v166 + v163->f0x8_64, v167, __noarg, __noarg);
            v168 = *(uint64_u *)&local_100[32];
            v169 = *(uint64_u *)&local_100[24];
            v167->f0x40_64 = ((uint64_t)v109 << 32) | v164;
            sub_1451e0780(local_118, v167, v169 | (v168 << 32));
            v170 = v167->f0x48_32;
            for (;;) {
                v171 = *(uint32_u *)v111;
                v172 = v170 == v171;
                *(uint32_u *)v111 = v172 ? v170 & 0xfeffffff : v171;
                v173 = v172 ? (uint64_t)v170 : (uint64_t)v171;
                if (v170 != v171) {
                    v170 = v173;
                } else {
                    break;
                }
            }
            v100 = *(uint64_u *)&local_100[64];
            if ((v173 & 0xff0000) == 0) {
                if ((v173 & 0xff00) != 0) {
                    v174 = *(uint32_u *)v111;
                    for (;;) {
                        v175 = *(uint32_u *)v111;
                        v176 = v174 == v175;
                        *(uint32_u *)v111 = v176 ? v174 & 0xffff00ff : v175;
                        v177 = v176 ? (uint64_t)v174 : (uint64_t)v175;
                        if (v174 != v175) {
                            v174 = v177;
                        } else {
                            break;
                        }
                    }
                    v178 = (v177 >> 8) & 0xff;
                    if (v178 != 0) {
                        v179 = *(uint64_u *)v112;
                        *(uint64_u *)local_100 = v179;
                        for (;;) {
                            if (v179 < 0) {
                                if ((uint8_t)sub_1400062d0(v112, v178, local_100) != 0) break;
                                v179 = *(uint64_u *)local_100;
                            } else {
                                v180 = *(uint64_u *)v112;
                                v181 = v179 == v180;
                                *(uint64_u *)v112 = v181 ? v179 + ((uint64_t)v178 << 32) : (uint64_t)v180;
                                v179 = v181 ? v179 : v180;
                                if (*(uint64_u *)local_100 == (uint64_t)v179) break;
                                *(uint64_u *)local_100 = v179;
                            }
                        }
                    }
                }
            } else {
                v182 = v173 & 0xfeffffff;
                do {
                    if (((uint32_t)v182 & 0xff0000) == 0) break;
                    v183 = *(uint32_u *)v111;
                    v184 = (uint32_t)v182 == v183;
                    *(uint32_u *)v111 = v184 ? (uint32_t)(v182 - 0x10000) : v183;
                    if ((uint32_t)v182 != v183) {
                        v182 = v184 ? (uint64_t)(uint32_t)v182 : (uint64_t)v183;
                    } else {
                        v185 = v128->f0x58_64;
                        for (;;) {
                            *(uint64_u *)local_100 = v185;
                            for (;;) {
                                if (v185 > -1) {
                                    v186 = v128->f0x58_64;
                                    v187 = v185 == v186;
                                    v128->f0x58_64 = v187 ? v185 + 4294967296 : v186;
                                    v185 = v187 ? v185 : v186;
                                    if (*(uint64_u *)local_100 == (uint64_t)v185) goto break_b174;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v128 + 88, 1, local_100) != 0) goto break_b174;
                                v185 = *(uint64_u *)local_100;
                            }
                        }
                    }
                break_b174:;
                } while (!v184);
            }
        } else {
            sub_1451e0780(local_118, v128, v104 | (*(uint64_u *)&local_100[32] << 32));
            sub_140323580(v111);
            v100 = *(uint64_u *)&local_100[64];
        }
    }
    v188 = *(ptr_u *)&local_100[48];
    v189 = v100 + 1;
    v190 = *(uint128_t *)local_118;
    *(uint64_u *)&local_100[88] = (uint64_t)(uint32_t)v189 << 32;
    v191 = *(uint64_u *)(v188->f0x0_64 + 8);
    if (v191 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v191)(v188, local_118, *(uint64_u *)&local_100[88] | *(uint64_u *)&local_100[72], 0);
        v192 = v189;
    } else {
        v193 = v188->f0x10_32;
        v194 = *(uint64_u *)&local_100[72];
        v195 = v188->f0x14_32;
        *(uint64_u *)&local_100[32] = (uint32_t)v189;
        v196 = v193 - 1;
        v197 = v194 < v196 ? v194 : v196;
        v198 = v195 - 1;
        v199 = ~(v197 >> 31) & v197;
        v200 = v189 < v198 ? v189 : v198;
        v201 = v199 >> 2;
        *(uint32_u *)&local_100[12] = v201;
        v202 = ~(v200 >> 31) & v200;
        *(uint64_u *)&local_100[24] = v202;
        v203 = v202 >> 2;
        v204 = (v203 & 7) * 96 + ((uint64_t)(v201 & 7) * 776 + (uint64_t)v188);
        v205 = (void *)(v204 + 104);
        v206 = (void *)(v204 + 112);
        *(uint64_u *)&local_100[16] = v204 + 32;
        v207 = *(uint32_u *)v205;
        for (;;) {
        continue_b185:
            if ((v207 & 0x1ff0000) == 0) {
                v208 = *(uint32_u *)v205;
                v209 = v207 == v208;
                *(uint32_u *)v205 = v209 ? v207 + 1 : v208;
                if (v209) break;
                v207 = v209 ? (uint64_t)v207 : (uint64_t)v208;
            } else {
                v210 = v207;
                v211 = *(uint32_u *)v205;
                v212 = v207 == v211;
                *(uint32_u *)v205 = v212 ? v207 + 256 : v211;
                if (v207 != v211) {
                    v207 = v212 ? v210 : (uint64_t)v211;
                    continue;
                }
                v213 = *(uint64_u *)v206;
                v214 = ((uint32_t)*(uint64_u *)v206 >> 7) & 0xffffff;
                v215 = v214;
                while (v215 != 0) {
                    if (v213 < 4294967296) {
                        pause();
                        v213 = *(uint64_u *)v206;
                    } else {
                        v216 = *(uint64_u *)v206;
                        v217 = v213 == v216;
                        *(uint64_u *)v206 = v217 ? v213 + -4294967296 : v216;
                        v218 = v217 ? v213 : v216;
                        if (v213 == v218) {
                            v207 = v210;
                            goto continue_b185;
                        }
                        v213 = v218;
                    }
                    v215 = v215 - 1;
                }
                v219 = *(uint64_u *)v206;
                do {
                    *(uint64_u *)local_118 = v219;
                    for (; v219 <= 4294967295; v219 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v206, 1, local_118) != 0) {
                            v207 = v210;
                            goto continue_b185;
                        }
                    }
                    v220 = *(uint64_u *)v206;
                    v221 = v219 == v220;
                    *(uint64_u *)v206 = v221 ? v219 + -4294967296 : v220;
                    v219 = v221 ? v219 : v220;
                } while (*(uint64_u *)local_118 != (uint64_t)v219);
                v207 = v210;
            }
        }
        v222 = *(ptr_u *)&local_100[16];
        if (v222->f0x40_32 != *(uint32_u *)&local_100[12] || v222->f0x44_32 != v203) {
            *(uint64_u *)&local_100[56] = v199;
            v223 = *(uint32_u *)v205 - 1;
            *(uint32_u *)v205 = v223;
            if ((uint8_t)v223 == 0) {
                if ((v223 & 0xff0000) == 0) {
                    if ((v223 & 0xff00) != 0) {
                        v224 = *(uint32_u *)v205;
                        for (;;) {
                            v225 = *(uint32_u *)v205;
                            v226 = v224 == v225;
                            *(uint32_u *)v205 = v226 ? v224 & 0xffff00ff : v225;
                            v227 = v226 ? (uint64_t)v224 : (uint64_t)v225;
                            if (v224 != v225) {
                                v224 = v227;
                            } else {
                                break;
                            }
                        }
                        v228 = (v227 >> 8) & 0xff;
                        if (v228 != 0) {
                            v229 = v222->f0x50_64;
                            *(uint64_u *)local_118 = v229;
                            v230 = (void *)v222 + 80;
                            for (;;) {
                                if (v229 < 0) {
                                    *(ptr_u *)&local_100[96] = v230;
                                    v231 = sub_1400062d0(v230, v228, local_118);
                                    v230 = *(ptr_u *)&local_100[96];
                                    v222 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v231 != 0) break;
                                    v229 = *(uint64_u *)local_118;
                                } else {
                                    v232 = *(uint64_u *)v230;
                                    v233 = v229 == v232;
                                    *(uint64_u *)v230 = v233 ? v229 + ((uint64_t)v228 << 32) : (uint64_t)v232;
                                    v229 = v233 ? v229 : v232;
                                    if (*(uint64_u *)local_118 == (uint64_t)v229) break;
                                    *(uint64_u *)local_118 = v229;
                                }
                            }
                        }
                    }
                } else {
                    v234 = v223;
                    v235 = v222;
                    for (;;) {
                        if (((uint32_t)v234 & 0xff0000) == 0) {
                            v222 = v235;
                            break;
                        }
                        v236 = *(uint32_u *)v205;
                        v237 = (uint32_t)v234 == v236;
                        *(uint32_u *)v205 = v237 ? (uint32_t)(v234 - 0x10000) : v236;
                        if ((uint32_t)v234 != v236) {
                            v234 = v237 ? (uint64_t)(uint32_t)v234 : (uint64_t)v236;
                        } else {
                            v238 = v222->f0x58_64;
                            for (;;) {
                                *(uint64_u *)local_118 = v238;
                                for (;;) {
                                    if (v238 > -1) {
                                        v239 = v222->f0x58_64;
                                        v240 = v238 == v239;
                                        v222->f0x58_64 = v240 ? v238 + 4294967296 : v239;
                                        v238 = v240 ? v238 : v239;
                                        if (*(uint64_u *)local_118 == (uint64_t)v238) goto break_b222;
                                        break;
                                    }
                                    v241 = sub_1400062d0((void *)v222 + 88, 1, local_118);
                                    v235 = *(ptr_u *)&local_100[16];
                                    if ((uint8_t)v241 != 0) goto break_b222;
                                    v238 = *(uint64_u *)local_118;
                                }
                            }
                        }
                    break_b222:
                        if (v237) {
                            v222 = v235;
                            break;
                        }
                    }
                }
            }
            v242 = v222->f0x48_32;
            for (;;) {
            continue_b233:
                if ((v242 & 0x10000ff) == 0) {
                    v243 = *(uint32_u *)v205;
                    v244 = v242 == v243;
                    *(uint32_u *)v205 = v244 ? v242 | 0x1000000 : v243;
                    if (v244) break;
                    v242 = v244 ? (uint64_t)v242 : (uint64_t)v243;
                } else {
                    v245 = v242;
                    v246 = *(uint32_u *)v205;
                    v247 = v242 == v246;
                    *(uint32_u *)v205 = v247 ? v242 + 0x10000 : v246;
                    if (v242 != v246) {
                        v242 = v247 ? v245 : (uint64_t)v246;
                        continue;
                    }
                    v248 = v222->f0x58_64;
                    v249 = ((uint32_t)v222->f0x58_64 >> 7) & 0xffffff;
                    v250 = v249;
                    while (v250 != 0) {
                        if (v248 < 4294967296) {
                            pause();
                            v248 = v222->f0x58_64;
                        } else {
                            v251 = v222->f0x58_64;
                            v252 = v248 == v251;
                            v222->f0x58_64 = v252 ? v248 + -4294967296 : v251;
                            v253 = v252 ? v248 : v251;
                            if (v248 == v253) {
                                v242 = v245;
                                goto continue_b233;
                            }
                            v248 = v253;
                        }
                        v250 = v250 - 1;
                    }
                    v254 = v222->f0x58_64;
                    do {
                        *(uint64_u *)local_118 = v254;
                        for (; v254 <= 4294967295; v254 = *(uint64_u *)local_118) {
                            if ((uint8_t)sub_140006180((void *)v222 + 88, 1, local_118) != 0) {
                                v242 = v245;
                                goto continue_b233;
                            }
                        }
                        v255 = v222->f0x58_64;
                        v256 = v254 == v255;
                        v222->f0x58_64 = v256 ? v254 + -4294967296 : v255;
                        v254 = v256 ? v254 : v255;
                    } while (*(uint64_u *)local_118 != (uint64_t)v254);
                    v242 = v245;
                }
            }
            v257 = *(ptr_u *)&local_100[48];
            v258 = *(uint32_u *)&local_100[12];
            v259 = (void *)v257->f0x18_64;
            v260 = VCALL(v259, 2)(v259, v258, v203, 0, 0);
            v261 = *(ptr_u *)&local_100[16];
            sub_1451e0810(v260 + v257->f0x8_64, v261, __noarg, __noarg);
            v262 = *(uint64_u *)&local_100[24];
            v263 = *(uint64_u *)&local_100[56];
            v261->f0x40_64 = ((uint64_t)v203 << 32) | v258;
            sub_1451e0780(local_118, v261, v263 | (v262 << 32));
            v264 = v261->f0x48_32;
            for (;;) {
                v265 = *(uint32_u *)v205;
                v266 = v264 == v265;
                *(uint32_u *)v205 = v266 ? v264 & 0xfeffffff : v265;
                v267 = v266 ? (uint64_t)v264 : (uint64_t)v265;
                if (v264 != v265) {
                    v264 = v267;
                } else {
                    break;
                }
            }
            v192 = *(uint64_u *)&local_100[32];
            if ((v267 & 0xff0000) == 0) {
                if ((v267 & 0xff00) != 0) {
                    v268 = *(uint32_u *)v205;
                    for (;;) {
                        v269 = *(uint32_u *)v205;
                        v270 = v268 == v269;
                        *(uint32_u *)v205 = v270 ? v268 & 0xffff00ff : v269;
                        v271 = v270 ? (uint64_t)v268 : (uint64_t)v269;
                        if (v268 != v269) {
                            v268 = v271;
                        } else {
                            break;
                        }
                    }
                    v272 = (v271 >> 8) & 0xff;
                    if (v272 != 0) {
                        v273 = *(uint64_u *)v206;
                        *(uint64_u *)local_100 = v273;
                        for (;;) {
                            if (v273 < 0) {
                                if ((uint8_t)sub_1400062d0(v206, v272, local_100) != 0) break;
                                v273 = *(uint64_u *)local_100;
                            } else {
                                v274 = *(uint64_u *)v206;
                                v275 = v273 == v274;
                                *(uint64_u *)v206 = v275 ? v273 + ((uint64_t)v272 << 32) : (uint64_t)v274;
                                v273 = v275 ? v273 : v274;
                                if (*(uint64_u *)local_100 == (uint64_t)v273) break;
                                *(uint64_u *)local_100 = v273;
                            }
                        }
                    }
                }
            } else {
                v276 = v267 & 0xfeffffff;
                do {
                    if (((uint32_t)v276 & 0xff0000) == 0) break;
                    v277 = *(uint32_u *)v205;
                    v278 = (uint32_t)v276 == v277;
                    *(uint32_u *)v205 = v278 ? (uint32_t)(v276 - 0x10000) : v277;
                    if ((uint32_t)v276 != v277) {
                        v276 = v278 ? (uint64_t)(uint32_t)v276 : (uint64_t)v277;
                    } else {
                        v279 = v222->f0x58_64;
                        for (;;) {
                            *(uint64_u *)local_100 = v279;
                            for (;;) {
                                if (v279 > -1) {
                                    v280 = v222->f0x58_64;
                                    v281 = v279 == v280;
                                    v222->f0x58_64 = v281 ? v279 + 4294967296 : v280;
                                    v279 = v281 ? v279 : v280;
                                    if (*(uint64_u *)local_100 == (uint64_t)v279) goto break_b264;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)v222 + 88, 1, local_100) != 0) goto break_b264;
                                v279 = *(uint64_u *)local_100;
                            }
                        }
                    }
                break_b264:;
                } while (!v278);
            }
        } else {
            sub_1451e0780(local_118, v222, v199 | (*(uint64_u *)&local_100[24] << 32));
            sub_140323580(v205);
            v192 = *(uint64_u *)&local_100[32];
        }
    }
    v282 = *(ptr_u *)&local_100[48];
    v283 = *(uint128_t *)local_118;
    v284 = *(uint64_u *)(v282->f0x0_64 + 8);
    if (v284 != (uint64_t)class_14638dbe0__vf1) {
        ((fn_t)v284)(v282, local_118, *(uint64_u *)&local_100[88] | *(uint64_u *)&local_100[40], 0);
    } else {
        v285 = v282->f0x10_32 - 1;
        v286 = *(uint64_u *)&local_100[40];
        v287 = v286 < v285 ? v286 : v285;
        v288 = v282->f0x14_32 - 1;
        v289 = ~(v287 >> 31) & v287;
        v290 = v192 < v288 ? v192 : v288;
        *(uint32_u *)&local_100[40] = v289;
        v291 = v289 >> 2;
        *(uint32_u *)&local_100[12] = v291;
        v292 = ~(v290 >> 31) & v290;
        v293 = v292 >> 2;
        v294 = (v293 & 7) * 96 + ((uint64_t)(v291 & 7) * 776 + (uint64_t)v282);
        v295 = (void *)(v294 + 104);
        v296 = (void *)(v294 + 112);
        *(uint64_u *)&local_100[16] = v294 + 32;
        v297 = *(uint32_u *)v295;
        for (;;) {
        continue_b275:
            if ((v297 & 0x1ff0000) == 0) {
                v298 = *(uint32_u *)v295;
                v299 = v297 == v298;
                *(uint32_u *)v295 = v299 ? v297 + 1 : v298;
                if (!v299) {
                    v297 = v299 ? (uint64_t)v297 : (uint64_t)v298;
                    continue;
                }
                v300 = *(ptr_u *)&local_100[16];
                if (v300->f0x40_32 == *(uint32_u *)&local_100[12] && v300->f0x44_32 == v293) {
                    sub_1451e0780(local_118, v300, ((uint64_t)v292 << 32) | *(uint32_u *)&local_100[40]);
                    sub_140323580(v295);
                    break;
                }
                *(uint64_u *)&local_100[32] = v292;
                v301 = *(uint32_u *)v295 - 1;
                *(uint32_u *)v295 = v301;
                if ((uint8_t)v301 == 0) {
                    if ((v301 & 0xff0000) == 0) {
                        if ((v301 & 0xff00) != 0) {
                            v302 = *(uint32_u *)v295;
                            for (;;) {
                                v303 = *(uint32_u *)v295;
                                v304 = v302 == v303;
                                *(uint32_u *)v295 = v304 ? v302 & 0xffff00ff : v303;
                                v305 = v304 ? (uint64_t)v302 : (uint64_t)v303;
                                if (v302 != v303) {
                                    v302 = v305;
                                } else {
                                    break;
                                }
                            }
                            v306 = (v305 >> 8) & 0xff;
                            if (v306 != 0) {
                                v307 = v300->f0x50_64;
                                *(uint64_u *)local_118 = v307;
                                v308 = (void *)v300 + 80;
                                for (;;) {
                                    if (v307 < 0) {
                                        *(ptr_u *)&local_100[24] = v308;
                                        v309 = sub_1400062d0(v308, v306, local_118);
                                        v308 = *(ptr_u *)&local_100[24];
                                        v300 = *(ptr_u *)&local_100[16];
                                        if ((uint8_t)v309 != 0) break;
                                        v307 = *(uint64_u *)local_118;
                                    } else {
                                        v310 = *(uint64_u *)v308;
                                        v311 = v307 == v310;
                                        *(uint64_u *)v308 = v311 ? v307 + ((uint64_t)v306 << 32) : (uint64_t)v310;
                                        v307 = v311 ? v307 : v310;
                                        if (*(uint64_u *)local_118 == (uint64_t)v307) break;
                                        *(uint64_u *)local_118 = v307;
                                    }
                                }
                            }
                        }
                    } else {
                        v312 = v301;
                        v313 = v300;
                        for (;;) {
                            if (((uint32_t)v312 & 0xff0000) == 0) {
                                v300 = v313;
                                break;
                            }
                            v314 = *(uint32_u *)v295;
                            v315 = (uint32_t)v312 == v314;
                            *(uint32_u *)v295 = v315 ? (uint32_t)(v312 - 0x10000) : v314;
                            if ((uint32_t)v312 != v314) {
                                v312 = v315 ? (uint64_t)(uint32_t)v312 : (uint64_t)v314;
                            } else {
                                v316 = v300->f0x58_64;
                                for (;;) {
                                    *(uint64_u *)local_118 = v316;
                                    for (;;) {
                                        if (v316 > -1) {
                                            v317 = v300->f0x58_64;
                                            v318 = v316 == v317;
                                            v300->f0x58_64 = v318 ? v316 + 4294967296 : v317;
                                            v316 = v318 ? v316 : v317;
                                            if (*(uint64_u *)local_118 == (uint64_t)v316) goto break_b311;
                                            break;
                                        }
                                        v319 = sub_1400062d0((void *)v300 + 88, 1, local_118);
                                        v313 = *(ptr_u *)&local_100[16];
                                        if ((uint8_t)v319 != 0) goto break_b311;
                                        v316 = *(uint64_u *)local_118;
                                    }
                                }
                            }
                        break_b311:
                            if (v315) {
                                v300 = v313;
                                break;
                            }
                        }
                    }
                }
                v320 = v300->f0x48_32;
                for (;;) {
                continue_b322:
                    v321 = v320;
                    if ((v320 & 0x10000ff) == 0) {
                        v322 = *(uint32_u *)v295;
                        v323 = v320 == v322;
                        *(uint32_u *)v295 = v323 ? v320 | 0x1000000 : v322;
                        if (!v323) {
                            v320 = v323 ? v321 : (uint64_t)v322;
                            continue;
                        }
                        v324 = *(ptr_u *)&local_100[48];
                        v325 = *(uint32_u *)&local_100[12];
                        v326 = (void *)v324->f0x18_64;
                        v327 = VCALL(v326, 2)(v326, v325, v293, 0, 0);
                        v328 = *(ptr_u *)&local_100[16];
                        sub_1451e0810(v327 + v324->f0x8_64, v328, __noarg, __noarg);
                        v329 = *(uint64_u *)&local_100[32];
                        v330 = *(uint32_u *)&local_100[40];
                        v328->f0x40_64 = ((uint64_t)v293 << 32) | v325;
                        sub_1451e0780(local_118, v328, v330 | (v329 << 32));
                        v331 = v328->f0x48_32;
                        for (;;) {
                            v332 = *(uint32_u *)v295;
                            v333 = v331 == v332;
                            *(uint32_u *)v295 = v333 ? v331 & 0xfeffffff : v332;
                            v334 = v333 ? (uint64_t)v331 : (uint64_t)v332;
                            if (v331 != v332) {
                                v331 = v334;
                            } else {
                                break;
                            }
                        }
                        v335 = *(ptr_u *)&local_100[80];
                        if ((v334 & 0xff0000) == 0) {
                            if ((v334 & 0xff00) == 0) {
                                v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
                                *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
                                return;
                            }
                            v340 = *(uint32_u *)v295;
                            for (;;) {
                                v341 = *(uint32_u *)v295;
                                v342 = v340 == v341;
                                *(uint32_u *)v295 = v342 ? v340 & 0xffff00ff : v341;
                                v343 = v342 ? (uint64_t)v340 : (uint64_t)v341;
                                if (v340 != v341) {
                                    v340 = v343;
                                } else {
                                    break;
                                }
                            }
                            v344 = (v343 >> 8) & 0xff;
                            if (v344 == 0) {
                                v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
                                *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
                                return;
                            }
                            v345 = *(uint64_u *)v296;
                            *(uint64_u *)local_100 = v345;
                            for (;;) {
                                if (v345 < 0) {
                                    if ((uint8_t)sub_1400062d0(v296, v344, local_100) != 0) {
                                        v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                        v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                        v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                        v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
                                        *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
                                        return;
                                    }
                                    v345 = *(uint64_u *)local_100;
                                } else {
                                    v346 = *(uint64_u *)v296;
                                    v347 = v345 == v346;
                                    *(uint64_u *)v296 = v347 ? v345 + ((uint64_t)v344 << 32) : (uint64_t)v346;
                                    v345 = v347 ? v345 : v346;
                                    if (*(uint64_u *)local_100 == (uint64_t)v345) {
                                        v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                        v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                        v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                        v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
                                        *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
                                        return;
                                    }
                                    *(uint64_u *)local_100 = v345;
                                }
                            }
                        }
                        v348 = v334 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v348 & 0xff0000) == 0) {
                                v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
                                *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
                                return;
                            }
                            v349 = *(uint32_u *)v295;
                            v350 = (uint32_t)v348 == v349;
                            *(uint32_u *)v295 = v350 ? (uint32_t)(v348 - 0x10000) : v349;
                            if ((uint32_t)v348 != v349) {
                                v348 = v350 ? (uint64_t)(uint32_t)v348 : (uint64_t)v349;
                            } else {
                                v351 = v300->f0x58_64;
                                for (;;) {
                                    *(uint64_u *)local_100 = v351;
                                    for (;;) {
                                        if (v351 > -1) {
                                            v352 = v300->f0x58_64;
                                            v353 = v351 == v352;
                                            v300->f0x58_64 = v353 ? v351 + 4294967296 : v352;
                                            v351 = v353 ? v351 : v352;
                                            if (*(uint64_u *)local_100 == (uint64_t)v351) goto break_b353;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0((void *)v300 + 88, 1, local_100) != 0) goto break_b353;
                                        v351 = *(uint64_u *)local_100;
                                    }
                                }
                            }
                        break_b353:
                            if (v350) {
                                v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
                                v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
                                v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
                                v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
                                *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
                                return;
                            }
                        }
                    } else {
                        v354 = *(uint32_u *)v295;
                        v355 = v320 == v354;
                        *(uint32_u *)v295 = v355 ? v320 + 0x10000 : v354;
                        if (v320 != v354) {
                            v320 = v355 ? v321 : (uint64_t)v354;
                            continue;
                        }
                        v356 = v300->f0x58_64;
                        v357 = ((uint32_t)v300->f0x58_64 >> 7) & 0xffffff;
                        v358 = v357;
                        while (v358 != 0) {
                            if (v356 < 4294967296) {
                                pause();
                                v356 = v300->f0x58_64;
                            } else {
                                v359 = v300->f0x58_64;
                                v360 = v356 == v359;
                                v300->f0x58_64 = v360 ? v356 + -4294967296 : v359;
                                v361 = v360 ? v356 : v359;
                                if (v356 == v361) {
                                    v320 = v321;
                                    goto continue_b322;
                                }
                                v356 = v361;
                            }
                            v358 = v358 - 1;
                        }
                        v362 = v300->f0x58_64;
                        do {
                            *(uint64_u *)local_118 = v362;
                            for (; v362 <= 4294967295; v362 = *(uint64_u *)local_118) {
                                if ((uint8_t)sub_140006180((void *)v300 + 88, 1, local_118) != 0) {
                                    v320 = v321;
                                    goto continue_b322;
                                }
                            }
                            v363 = v300->f0x58_64;
                            v364 = v362 == v363;
                            v300->f0x58_64 = v364 ? v362 + -4294967296 : v363;
                            v362 = v364 ? v362 : v363;
                        } while (*(uint64_u *)local_118 != (uint64_t)v362);
                        v320 = v321;
                    }
                }
            } else {
                v365 = v297;
                v366 = *(uint32_u *)v295;
                v367 = v297 == v366;
                *(uint32_u *)v295 = v367 ? v297 + 256 : v366;
                if (v297 != v366) {
                    v297 = v367 ? v365 : (uint64_t)v366;
                    continue;
                }
                v368 = *(uint64_u *)v296;
                v369 = ((uint32_t)*(uint64_u *)v296 >> 7) & 0xffffff;
                v370 = v369;
                while (v370 != 0) {
                    if (v368 < 4294967296) {
                        pause();
                        v368 = *(uint64_u *)v296;
                    } else {
                        v371 = *(uint64_u *)v296;
                        v372 = v368 == v371;
                        *(uint64_u *)v296 = v372 ? v368 + -4294967296 : v371;
                        v373 = v372 ? v368 : v371;
                        if (v368 == v373) {
                            v297 = v365;
                            goto continue_b275;
                        }
                        v368 = v373;
                    }
                    v370 = v370 - 1;
                }
                v374 = *(uint64_u *)v296;
                do {
                    *(uint64_u *)local_118 = v374;
                    for (; v374 <= 4294967295; v374 = *(uint64_u *)local_118) {
                        if ((uint8_t)sub_140006180(v296, 1, local_118) != 0) {
                            v297 = v365;
                            goto continue_b275;
                        }
                    }
                    v375 = *(uint64_u *)v296;
                    v376 = v374 == v375;
                    *(uint64_u *)v296 = v376 ? v374 + -4294967296 : v375;
                    v374 = v376 ? v374 : v375;
                } while (*(uint64_u *)local_118 != (uint64_t)v374);
                v297 = v365;
            }
        }
    }
    v335 = *(ptr_u *)&local_100[80];
    v336 = (uint128_t)as_u32(v7 - (float)*(int32_u *)&local_100[64]);
    v337 = (uint128_t)as_u32(v5 - (float)*(int32_u *)&local_100[72]);
    v338 = v_shuffle32x4(v337, v337, 0, 0, 0, 0);
    v339 = v_fmuladd32x4(v338, v_fsub32x4(v190, v96), v96);
    *(uint128_u *)v335 = v_fmuladd32x4(v_fsub32x4(v_fmuladd32x4(v338, v_fsub32x4(*(uint128_t *)local_118, v283), v283), v339), v_shuffle32x4(v336, v336, 0, 0, 0, 0), v339);
    return;
}

void sub_1451e0780(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v4;
    uint32_t v3;

    v1 = insert128((uint128_t)(uint32_t)(a3 >> 32), (uint32_t)a3, 32, 32);
    v2 = v_sub32x4(v1, v_add32x4(v1, v_lshr32x4(v_ashr32x4(v1, 31), 30)) & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc));
    v3 = *(uint32_u *)(a2 + ((int64_t)(int32_t)((uint32_t)(v2 >> 32) + ((uint64_t)(uint32_t)v2 << 2)) << 2));
    v4 = v_shuffle32x4((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0);
    *(uint128_u *)a1 = v_fmul32x4(v_sitof32x4(v_shuffle32x4(insert128(insert128(v4, v3 >> 8, 32, 32), v3 >> 16, 64, 32) & u128(0xff, 0xff000000ff), v_lshr32x4(v4, 24), 0, 1, 2, 7)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    return;
}

void sub_1451e0810(struct s_1451e0810_0 *a1, struct s_14027c690_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4;
    bool v5;

    v1 = a1->f0x0_8;
    v2 = (a3 & 0xffffffffffffff00) | v1;
    if ((v1 & 1) != 0) {
        sub_14027e5f0(a1, a2, v2); return;
    }
    v3 = 0xffffffff;
    for (;;) {
        v4 = v3 + 1;
        v5 = v4 > 6;
        if (v5) break;
        a4 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 1);
        if (((uint8_t)v2 & 2) == 0) {
            v3 = v4;
            v2 = a4;
        } else {
            break;
        }
    }
    if (v5) {
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        sub_14514f950(a1, a2); return;
    case 1:
        sub_14027ce40(a1, a2); return;
    case 2:
        sub_14027aab0(a1, a2, __noarg, a4); return;
    case 3:
        sub_145152960(a1, a2); return;
    case 4:
        sub_14027bb00(a1, a2); return;
    case 5:
        sub_14027b140(a1, a2); return;
    case 6:
        sub_14027c690(a1, a2); return;
    default:
        __unreachable();
    }
}
