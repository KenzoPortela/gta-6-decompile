#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145376d80.h"
#include "unsorted/140006c10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144df2420.h"

struct s_145376da0_1 *sub_145376d80(struct s_145376da0_1 *a1, struct s_145376da0_0 *a2)
{
    sub_145376da0(a2, a1);
    return a1;
}

void sub_145376da0(struct s_145376da0_0 *a1, struct s_145376da0_1 *a2)
{
    struct s_145376da0_32 *v1;
    uint32_t v2, v7, v8, v9, v10, v11;
    struct s_145376da0_33 *v3;
    v256_t v4, v17;
    uint128_t v5, v6, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365;
    void *v12, *v88, *v260;
    uint64_t v13;
    uint16_t v14, v16;
    uint8_t v15, v29;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = (struct s_145376da0_32 *)a1->f0x8_64;
    v2 = *(uint32_u *)*(uint64_u *)(a1->f0x0_64 + ((uint32_t)((uint64_t)v1->f0x332_8 * 3) << 4) + 16);
    v3 = (struct s_145376da0_33 *)a1->f0x10_64;
    if (v3->f0x934_32 == v2) {
        v4 = *(v256_u *)((void *)v3 + 1296);
        v5 = trunc128_256(v4);
        v6 = extract128_256(v4, 128);
        *(v256_u *)local_108 = concat256_128(v6, v5);
    } else {
        if ((uint16_t)v2 == 0) {
            v7 = 0xffffffff;
        } else {
            v8 = v3->f0x0_32;
            if (v8 == 0) {
                v7 = 0xffffffff;
            } else {
                v9 = v8 - 1;
                v10 = (uint32_t)(uint16_t)v2 * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (void *)v3 + 8;
                v13 = ((v11 >> 16) ^ v11) & v9;
                v14 = *(uint16_u *)((void *)v3 + (v13 << 2) + 8);
                v15 = v14 != 0;
                if (v14 != 0 && v14 != (uint16_t)v2) {
                    for (;;) {
                        v13 = (uint32_t)(((uint64_t)v3 + 12 + (v13 << 2) - (uint64_t)v12) >> 2) & v9;
                        v16 = *(uint16_u *)(v12 + (v13 << 2));
                        v15 = v16 != 0;
                        if (v16 == 0 || v16 == (uint16_t)v2) break;
                    }
                }
                if (v15 == 0) {
                    v7 = 0xffffffff;
                } else {
                    v7 = *(uint8_t *)(v12 + (v13 << 2) + 2);
                }
            }
        }
        if ((int32_t)v3->f0x930_32 <= (int32_t)v7) {
            sub_144e21a40(v3, v7, local_108);
            v1 = (struct s_145376da0_32 *)a1->f0x8_64;
        } else {
            v17 = *(v256_u *)((void *)v3 + ((int64_t)(int32_t)v7 << 5) + 1328);
            v18 = trunc128_256(v17);
            v19 = extract128_256(v17, 128);
            *(v256_u *)local_108 = concat256_128(v19, v18);
        }
    }
    v20 = *(uint128_t *)((void *)v1 + 608);
    v21 = *(uint128_t *)((void *)v1 + 592);
    v22 = *(uint128_t *)local_108;
    v23 = *(uint32_u *)&local_108[12];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)local_108;
    v26 = *(uint32_u *)&local_108[4];
    v27 = *(uint32_u *)&local_108[8];
    v28 = v_fadd32x4(v20, *(uint128_u *)&local_108[16]);
    *(uint64_u *)a2 = 0;
    *(uint64_u *)((void *)a2 + 8) = 0x3f80000000000000;
    v29 = *(uint8_t *)a1->f0x18_64;
    if (v29 > 3) {
        v30 = u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v31 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v32 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
        v33 = v_fmuladd32x4(v32, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v31, v_shuffle32x4(v20, v20, 2, 0, 5, 7)));
        v34 = v_fadd32x4(v33, v33);
        v35 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v35, v21, 0, 5, 2, 7);
        v37 = v_shuffle32x4(v35, v21, 4, 1, 2, 7);
        v38 = v_fadd32x4(v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v31)), v_fmuladd32x4(v24, v34, v28));
        v39 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 6), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v35, 1, 2), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v21, v24))));
        switch ((uint64_t)v29) {
        case 0:
            v40 = v_fsub32x4(*(uint128_t *)((void *)v1 + 624), v38);
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = *(uint128_t *)a1->f0x20_64;
            v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v40);
            v47 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            v48 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v49 = v_fmuladd32x4(v48, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v47));
            v50 = v_fadd32x4(v49, v49);
            v51 = v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v39, v39, 3, 3, 7, 7), v45), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47)));
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v56 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
            v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
            v60 = rsqrtps(v59);
            v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v46);
            v62 = v_shuffle32x4(v_fmul32x4(v61, v58), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v64, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v65 = u128(0x3f80000000000000, 0x0);
                v30 = u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a2 = v65;
            } else {
                v66 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v67 = v_shuffle32x4(v66, v66, 1, 1, 5, 5);
                v68 = (uint32_t)v66;
                v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                v70 = v_shuffle32x4(v66, v66, 2, 2, 6, 6);
                v71 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v64) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v69, v67), v_select32x4(v_fcmp_olt32x4(v69, v70), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v67, v70), 0x3f80000000000000, u128(0x3f800000, 0x0))), v61);
                v72 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7)), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_shuffle32x4(v58, v58, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v64), 0, 1, 2, 4);
                v73 = v_fmul32x4(v72, v72);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
                v30 = u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)a2 = v77;
            }
            break;
        case 1:
            v78 = v1->f0x2cc_32;
            v79 = v1->f0x2c0_32;
            v80 = v1->f0x2c4_32;
            v81 = v1->f0x2c8_32;
            v82 = v_shuffle32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39, 0, 1, 2, 7);
            v83 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
            v84 = v_shuffle32x4(v83, v82, 0, 5, 2, 7);
            v85 = v_shuffle32x4(v83, v82, 4, 1, 2, 7);
            v86 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v85, v85, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle64x2(v82, v83, 1, 2), v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v82))));
            v30 = u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)a2 = v86;
            break;
        case 2:
            *(uint128_t *)a2 = *(uint128_t *)&v1->f0x2c0_32;
            v30 = u128(0x8000000080000000, 0x8000000080000000);
            break;
        case 3:
            v87 = *(uint128_t *)((void *)v1 + 624);
            v88 = (void *)a1->f0x20_64;
            v89 = *(uint128_t *)((void *)v1 + 672);
            local_168 = u128(0x8000000080000000, 0x8000000080000000);
            v90 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
            v91 = *(uint128_t *)((void *)v1 + 688);
            v92 = *(uint128_t *)((void *)v1 + 768);
            v93 = v_fsub32x4(v87, v38);
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
            v97 = rsqrtps(v96);
            v98 = *(uint128_t *)v88;
            v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v97, v97), v96), u128(0x3f0000003f000000, 0x3f0000003f000000)), v97, v97), v93);
            v100 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
            local_178 = v99;
            v101 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
            v102 = v_fmuladd32x4(v101, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v100));
            v103 = v_fadd32x4(v102, v102);
            v104 = v_fmuladd32x4(v101, v_shuffle32x4(v89, v89, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v100));
            v105 = v_fadd32x4(v104, v104);
            v106 = v_fadd32x4(v_fmuladd32x4(v90, v103, v98), v_fmuladd32x4(v101, v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v100)));
            *(uint128_t *)&local_108[48] = v106;
            v107 = v_fadd32x4(v_fmuladd32x4(v101, v_shuffle32x4(v105, v105, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v105, v105, 2, 0, 5, 7), v100)), v_fmuladd32x4(v90, v105, v89));
            v108 = v_fmuladd32x4(v101, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v100));
            v109 = v_fadd32x4(v108, v108);
            v110 = v_shuffle32x4(v_fmul32x4(v106, v107), 0, 0, 1, 2, 7);
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_shuffle32x4(v_fmul32x4(v99, v107), 0, 0, 1, 2, 7);
            v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
            local_158 = v_fadd32x4(v_fmuladd32x4(v109, v90, v91), v_fmuladd32x4(v101, v_shuffle32x4(v109, v109, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7), v100)));
            v114 = v_fneg32x4(v107);
            v115 = v_fmuladd32x4(v114, v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7)), v106);
            v116 = v_fmuladd32x4(v114, v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7)), v99);
            v117 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
            v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
            v120 = rsqrtps(v119);
            v121 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v115);
            v122 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
            v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
            v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
            v125 = rsqrtps(v124);
            v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v125, v125), v124), u128(0x3f0000003f000000, 0x3f0000003f000000)), v125, v125), v116);
            local_118 = u128(0x3f80000000000000, 0x0);
            v127 = v_shuffle32x4(v_fmul32x4(v126, v121), 0, 0, 1, 2, 7);
            v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
            v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
            local_148 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((v_fcmp_uge32x4(v_fadd32x4(v129, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v130 = u128(0x3f80000000000000, 0x0);
                v131 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            } else {
                if ((v_fcmp_uge32x4(v_fadd32x4(v129, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v132 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v133 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v134 = local_168;
                } else {
                    v134 = local_168;
                    v135 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v121, v121, 2, 0, 5, 7)), v_shuffle32x4(v126, v126, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 0, 5, 7), v_shuffle32x4(v121, v121, 1, 2, 4, 7))), v107), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    v137 = v_fmin_x86_32x4(v_fmax_x86_32x4(v129, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v138 = v137 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v139 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v138);
                    v140 = rsqrtps(v139);
                    v141 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140), v139) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v139);
                    v142 = v_fmul32x4(v137, v137);
                    v143 = v_fmuladd32x4(v_fmul32x4(v142, v142), v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v138, v_fmuladd32x4(v138, v_fmuladd32x4(v138, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v144 = v_select32x4(v137, v_fmuladd32x4(v_fneg32x4(v143), v141, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v141, v143));
                    v145 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v144);
                    v132 = v_fadd32x4((v145 & v134) | u128(0x3f0000003f000000, 0x3f0000003f000000), v145);
                    v133 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v144);
                    v107 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))), v107, v107 ^ v134);
                }
                v146 = v_ftosi_rtz32x4(v132);
                v147 = v_sitof32x4(v146);
                v148 = v_fmuladd32x4(v147, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v147, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v133));
                v149 = v_fmul32x4(v148, v148);
                v150 = v_fmuladd32x4(v149, v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v151 = v146 & u128(0x100000001, 0x100000001);
                v152 = v_fmuladd32x4(v_fmul32x4(v149, v148), v_fmuladd32x4(v149, v_fmuladd32x4(v149, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v148);
                v153 = v_select32x4(v_eq32x4(v151, 0), v152, v150);
                v154 = v_select32x4(v_sub32x4(0, v151), v152, v150);
                v130 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v146 & u128(0x200000002, 0x200000002), 0), v153, v153 ^ v134), v107), v_select32x4(v_eq32x4(v_sub32x4(v146, v_eq32x4(v132, v132)) & u128(0x200000002, 0x200000002), 0), v154, v154 ^ v134), 0, 1, 2, 7);
                v131 = local_148;
            }
            v30 = local_168;
            v155 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v130, v130, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v156 = v155 & v131;
            v157 = v_fmul32x4(v155, v155);
            v158 = v_fmuladd32x4(v_fmul32x4(v157, v157), v_fmuladd32x4(v156, v_fmuladd32x4(v156, v_fmuladd32x4(v156, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v156, v_fmuladd32x4(v156, v_fmuladd32x4(v156, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v159 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v156);
            v160 = rsqrtps(v159);
            v161 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v160, v160), v159), u128(0x3f0000003f000000, 0x3f0000003f000000)), v160, v160), v159) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v159);
            v162 = v_select32x4(v155, v_fmuladd32x4(v_fneg32x4(v158), v161, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v158, v161));
            v163 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v162), v162, v_fadd32x4(v162, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v162), v92);
            local_128 = u128(0x3f0000003f000000, 0x3f0000003f000000);
            v164 = v_fmul32x4(v163, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v165 = v_ftosi_rtz32x4(v_fadd32x4(v164, (v30 & v164) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v166 = v_sitof32x4(v165);
            v167 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v166, v_fmuladd32x4(v166, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v163));
            v168 = v_fmul32x4(v167, v167);
            v169 = v_fmuladd32x4(v_fmul32x4(v168, v167), v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v167);
            v170 = v_fmuladd32x4(v168, v_fmuladd32x4(v168, v_fmuladd32x4(v168, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v171 = v165 & u128(0x100000001, 0x100000001);
            local_138 = u128(0x100000001, 0x100000001);
            v172 = v_select32x4(v_eq32x4(v171, 0), v169, v170);
            v173 = v_select32x4(v_sub32x4(0, v171), v169, v170);
            v174 = v_eq32x4(v165 & u128(0x200000002, 0x200000002), 0);
            v175 = v_shuffle32x4(v_fmul32x4(v130, v130), 0, 0, 1, 2, 7);
            v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
            v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
            v178 = rsqrtps(v177);
            v179 = local_158;
            *(uint128_t *)&local_108[32] = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v177), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v178, v178), v177), u128(0x3f0000003f000000, 0x3f0000003f000000)), v178, v178), v130), v_select32x4(v174, v172, v30 ^ v172)), v_select32x4(v_eq32x4(v_sub32x4(v165, v_eq32x4(v174, v174)) & u128(0x200000002, 0x200000002), 0), v173, v30 ^ v173), 0, 1, 2, 7), v130);
            v180 = *(uint128_t *)&local_108[48];
            v181 = v_shuffle32x4(v_fmul32x4(v179, v180), 0, 0, 1, 2, 7);
            v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
            v183 = v_fneg32x4(v179);
            v184 = v_fmuladd32x4(v183, v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7)), v180);
            v185 = local_178;
            v186 = v_shuffle32x4(v_fmul32x4(v179, v185), 0, 0, 1, 2, 7);
            v187 = v_fadd32x4(v_shuffle32x4(v186, v186, 0, 2, 4, 6), v_shuffle32x4(v186, v186, 1, 3, 5, 7));
            v188 = v_fmuladd32x4(v183, v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7)), v185);
            v189 = v_shuffle32x4(v_fmul32x4(v184, v184), 0, 0, 1, 2, 7);
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
            v192 = rsqrtps(v191);
            v193 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v184);
            v194 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
            v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
            v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
            v197 = rsqrtps(v196);
            v198 = local_148;
            v199 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v197, v197), v196), u128(0x3f0000003f000000, 0x3f0000003f000000)), v197, v197), v188);
            v200 = v_shuffle32x4(v_fmul32x4(v199, v193), 0, 0, 1, 2, 7);
            v201 = v_fadd32x4(v_shuffle32x4(v200, v200, 0, 2, 4, 6), v_shuffle32x4(v200, v200, 1, 3, 5, 7));
            v202 = v_fadd32x4(v_shuffle32x4(v201, v201, 0, 2, 4, 6), v_shuffle32x4(v201, v201, 1, 3, 5, 7));
            local_178 = *(uint128_t *)((void *)v1 + 784);
            if ((v_fcmp_uge32x4(v198 & v_fadd32x4(v202, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                if ((v_fcmp_uge32x4(v198 & v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v202), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v203 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
                    v204 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                    v205 = local_158;
                } else {
                    v206 = local_158;
                    v207 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v193, v193, 2, 0, 5, 7)), v_shuffle32x4(v199, v199, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v199, v199, 2, 0, 5, 7), v_shuffle32x4(v193, v193, 1, 2, 4, 7))), v206), 0, 0, 1, 2, 7);
                    v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                    v209 = v_fmin_x86_32x4(v_fmax_x86_32x4(v202, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v210 = v198 & v209;
                    v211 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v210);
                    v212 = rsqrtps(v211);
                    v213 = v_fmul32x4(v209, v209);
                    v214 = v_fmuladd32x4(v_fmul32x4(v213, v213), v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v210, v_fmuladd32x4(v210, v_fmuladd32x4(v210, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v215 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v211) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v212, v212), v211), u128(0x3f0000003f000000, 0x3f0000003f000000)), v212, v212), v211);
                    v216 = v_select32x4(v209, v_fmuladd32x4(v_fneg32x4(v214), v215, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v215, v214));
                    v217 = v_fmul32x4(v216, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v203 = v_fadd32x4(v217, (v217 & v30) | local_128);
                    v204 = v_fmul32x4(v216, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v205 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7))), v206, v30 ^ v206);
                }
                v218 = v_ftosi_rtz32x4(v203);
                v198 = local_148;
                v219 = v_sitof32x4(v218);
                v220 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v219, v_fmuladd32x4(v219, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v204));
                v221 = v_fmul32x4(v220, v220);
                v222 = v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v223 = v218 & local_138;
                v224 = v_fmuladd32x4(v_fmul32x4(v220, v221), v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v220);
                v225 = v_select32x4(v_eq32x4(v223, 0), v224, v222);
                v226 = v_select32x4(v_sub32x4(0, v223), v224, v222);
                v227 = v225 ^ v30;
                local_118 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v218 & u128(0x200000002, 0x200000002), 0), v225, v227), v205), v_select32x4(v_eq32x4(v_sub32x4(v218, v_eq32x4(v227, v227)) & u128(0x200000002, 0x200000002), 0), v226, v226 ^ v30), 0, 1, 2, 7);
            }
            v228 = local_118;
            v229 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v228, v228, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v230 = v198 & v229;
            v231 = v_fmul32x4(v229, v229);
            v232 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v230);
            v233 = v_fmuladd32x4(v_fmul32x4(v231, v231), v_fmuladd32x4(v230, v_fmuladd32x4(v230, v_fmuladd32x4(v230, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v230, v_fmuladd32x4(v230, v_fmuladd32x4(v230, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v234 = rsqrtps(v232);
            v235 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v232) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v234, v234), v232), u128(0x3f0000003f000000, 0x3f0000003f000000)), v234, v234), v232);
            v236 = v_select32x4(v229, v_fmuladd32x4(v_fneg32x4(v233), v235, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v233, v235));
            v237 = local_178;
            v238 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v237), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v236), v236, v_fadd32x4(v236, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v236), v237);
            v239 = v_fmul32x4(v238, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v240 = v_ftosi_rtz32x4(v_fadd32x4(v239, (v30 & v239) | local_128));
            v241 = v_sitof32x4(v240);
            v242 = v_fmuladd32x4(v241, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v241, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v238));
            v243 = v240 & local_138;
            v244 = v_fmul32x4(v242, v242);
            v245 = v_fmuladd32x4(v244, v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v246 = v_fmuladd32x4(v_fmul32x4(v242, v244), v_fmuladd32x4(v244, v_fmuladd32x4(v244, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v242);
            v247 = v_select32x4(v_eq32x4(v243, 0), v246, v245);
            v248 = v_select32x4(v_sub32x4(0, v243), v246, v245);
            v249 = v_shuffle32x4(v_fmul32x4(v228, v228), 0, 0, 1, 2, 7);
            v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
            v251 = v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7));
            v252 = rsqrtps(v251);
            v253 = *(uint128_t *)&local_108[32];
            v254 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v251), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v252, v252), v251), u128(0x3f0000003f000000, 0x3f0000003f000000)), v252, v252), v228), v_select32x4(v_eq32x4(v240 & u128(0x200000002, 0x200000002), 0), v247, v30 ^ v247)), v_select32x4(v_eq32x4(v_sub32x4(v240, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v248, v30 ^ v248), 0, 1, 2, 7), v228);
            v255 = (uint32_t)v254;
            v256 = v30 ^ v253;
            v257 = v_shuffle32x4(v256, v253, 0, 5, 2, 7);
            v258 = v_shuffle32x4(v256, v253, 4, 1, 2, 7);
            v259 = v_fmuladd32x4(v_shuffle32x4(v254, v254, 2, 2, 6, 6), v_shuffle32x4(v258, v258, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v254, v254, 1, 1, 5, 5), v_shuffle64x2(v253, v256, 1, 2), v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), v_shuffle32x4(v257, v257, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v254, v254, 3, 3, 7, 7), v253))));
            *(uint128_t *)a2 = v259;
            break;
        default:
            __unreachable();
        }
    }
    if (*(uint8_t *)a1->f0x28_64 != 1) {
        return;
    }
    v260 = (void *)a1->f0x30_64;
    v261 = *(uint128_t *)a2;
    v262 = a2->f0xc_32;
    v263 = v_shuffle32x4(v262, v262, 0, 0, 0, 0);
    v264 = *(uint128_t *)v260;
    v265 = v_shuffle32x4(v261, v261, 1, 2, 4, 7);
    local_148 = v263;
    v266 = v_shuffle32x4(v264, v264, 2, 0, 5, 7);
    v267 = v_shuffle32x4(v264, v264, 1, 2, 4, 7);
    local_178 = v266;
    local_168 = v267;
    v268 = v_fneg32x4(v_shuffle32x4(v261, v261, 2, 0, 5, 7));
    v269 = v_fmuladd32x4(v268, v267, v_fmul32x4(v265, v266));
    v270 = v_fadd32x4(v269, v269);
    v271 = v_fadd32x4(v_fmuladd32x4(v263, v270, v264), v_fmuladd32x4(v268, v_shuffle32x4(v270, v270, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v270, v270, 2, 0, 5, 7), v265)));
    v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
    v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
    v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
    v275 = rsqrtps(v274);
    v276 = v_shuffle32x4(v_fmul32x4(v264, v264), 0, 0, 1, 2, 7);
    v277 = v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7));
    v278 = v_fmul32x4(v271, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275));
    v279 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
    v280 = rsqrtps(v279);
    v281 = v_fmul32x4(v264, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v280, v280), v279), u128(0x3f0000003f000000, 0x3f0000003f000000)), v280, v280));
    v282 = v_shuffle32x4(v_fmul32x4(v281, v278), 0, 0, 1, 2, 7);
    v283 = v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
    v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v284, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v285 = u128(0x3f80000000000000, 0x0);
    } else {
        v286 = v271 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v287 = (uint32_t)v286;
        v288 = v_shuffle32x4(v287, v287, 0, 0, 0, 0);
        v289 = v_shuffle32x4(v286, v286, 1, 1, 5, 5);
        v290 = v_shuffle32x4(v286, v286, 2, 2, 6, 6);
        v291 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v284) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v288, v289), v_select32x4(v_fcmp_olt32x4(v288, v290), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v289, v290), 0x3f80000000000000, u128(0x3f800000, 0x0))), v281);
        v292 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v278, v278, 2, 0, 5, 7)), v_shuffle32x4(v291, v291, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v291, v291, 2, 0, 5, 7), v_shuffle32x4(v278, v278, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v284), 0, 1, 2, 4);
        v293 = v_fmul32x4(v292, v292);
        v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
        v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
        v296 = rsqrtps(v295);
        v285 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v296, v296), v295), u128(0x3f0000003f000000, 0x3f0000003f000000)), v296, v296), v292);
    }
    v297 = v261 ^ v30;
    v298 = (uint32_t)v285;
    local_158 = v264;
    v299 = v_shuffle32x4(v297, v261, 0, 5, 2, 7);
    v300 = v_shuffle32x4(v297, v261, 4, 1, 2, 7);
    v301 = v_fmuladd32x4(v_shuffle32x4(v285, v285, 2, 2, 6, 6), v_shuffle32x4(v300, v300, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v285, v285, 1, 1, 5, 5), v_shuffle64x2(v261, v297, 1, 2), v_fmuladd32x4(v_shuffle32x4(v298, v298, 0, 0, 0, 0), v_shuffle32x4(v299, v299, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v285, v285, 3, 3, 7, 7), v261))));
    v302 = v_shuffle32x4(v301, v301, 3, 3, 7, 7);
    v303 = v_shuffle32x4(v_fmul32x4(v264, v301), 0, 0, 1, 2, 7);
    v304 = v_fadd32x4(v_shuffle32x4(v303, v303, 0, 2, 4, 6), v_shuffle32x4(v303, v303, 1, 3, 5, 7));
    v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
    v306 = rcpps(v302);
    v307 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v302, v306, u128(0xbf800000bf800000, 0xbf800000bf800000))), v306, v306), v305);
    v308 = rcpps(v307);
    v309 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v307 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v310 = v_select32x4(v309, v_fmuladd32x4(v_fmuladd32x4(v307, v308, u128(0xbf800000bf800000, 0xbf800000bf800000)), v308, v_fneg32x4(v308)), v307);
    v311 = v_fmul32x4(v310, v310);
    v312 = v_fmul32x4(v311, v311);
    v313 = v302 ^ v30;
    v314 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v312, v312), v310), v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v311, v310), v_fmuladd32x4(v311, v_fmuladd32x4(v311, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v309 & ((v307 & v30) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v310)));
    v315 = v_select32x4(v_fcmp_oeq32x4(v302, v313), v_select32x4(v_fcmp_olt32x4(0, v305), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v302, v313), v_fadd32x4(v314, v_select32x4(v_fcmp_olt32x4(v305, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v314));
    v316 = v_fadd32x4(v315, v315);
    v317 = v_select32x4(v_fcmp_olt32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v316), v_fadd32x4(v316, u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb)), v_select32x4(v_fcmp_olt32x4(v316, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), v_fadd32x4(v316, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)), v316));
    local_118 = u128(0x3f0000003f000000, 0x3f0000003f000000);
    v318 = v_fmul32x4(v317, u128(0xbea2f983bea2f983, 0xbea2f983bea2f983));
    v319 = v_ftosi_rtz32x4(v_fadd32x4(v318, (v318 & v30) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v320 = v_sitof32x4(v319);
    v321 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v320, v_fmuladd32x4(v320, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v317)));
    v322 = v_fmul32x4(v321, v321);
    v323 = v_fmuladd32x4(v_fmul32x4(v322, v321), v_fmuladd32x4(v322, v_fmuladd32x4(v322, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v321);
    v324 = v_fmuladd32x4(v322, v_fmuladd32x4(v322, v_fmuladd32x4(v322, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v325 = v319 & u128(0x100000001, 0x100000001);
    v326 = v_select32x4(v_eq32x4(v325, 0), v323, v324);
    v327 = v_select32x4(v_sub32x4(0, v325), v323, v324);
    v328 = v_select32x4(v_eq32x4(v319 & u128(0x200000002, 0x200000002), 0), v326, v326 ^ v30);
    local_128 = v328;
    v329 = v_select32x4(v_eq32x4(v_sub32x4(v319, v_eq32x4(v328, v328)) & u128(0x200000002, 0x200000002), 0), v327, v327 ^ v30);
    local_138 = v329;
    v330 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v329, v329, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v331 = v330 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v332 = v_fmul32x4(v330, v330);
    v333 = v_fmuladd32x4(v_fmul32x4(v332, v332), v_fmuladd32x4(v331, v_fmuladd32x4(v331, v_fmuladd32x4(v331, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v331, v_fmuladd32x4(v331, v_fmuladd32x4(v331, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v334 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v331);
    v335 = rsqrtps(v334);
    v336 = local_158;
    v337 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v335, v335), v334), u128(0x3f0000003f000000, 0x3f0000003f000000)), v335, v335), v334) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v334);
    v338 = v_select32x4(v330, v_fmuladd32x4(v_fneg32x4(v333), v337, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v333, v337));
    v339 = *(uint128_t *)((void *)v1 + 736);
    v340 = v_fmul32x4(v339, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v339), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v338), v338, v_fadd32x4(v338, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v338));
    v341 = v_fmul32x4(v340, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v342 = v_ftosi_rtz32x4(v_fadd32x4((v341 & v30) | local_118, v341));
    v343 = v_sitof32x4(v342);
    v344 = v_fmuladd32x4(v343, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v343, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v340));
    v345 = v_fmul32x4(v344, v344);
    v346 = v_fmuladd32x4(v345, v_fmuladd32x4(v345, v_fmuladd32x4(v345, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v347 = v342 & u128(0x100000001, 0x100000001);
    v348 = v_fmuladd32x4(v_fmul32x4(v344, v345), v_fmuladd32x4(v345, v_fmuladd32x4(v345, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v344);
    v349 = v_select32x4(v_eq32x4(v347, 0), v348, v346);
    v350 = v_select32x4(v_sub32x4(0, v347), v348, v346);
    v351 = v_fmul32x4(v336, local_128);
    v352 = v_shuffle32x4(v_fmul32x4(v351, v351), 0, 0, 1, 2, 7);
    v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
    v354 = v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7));
    v355 = rsqrtps(v354);
    v356 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v354), v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v342 & u128(0x200000002, 0x200000002), 0), v349, v349 ^ v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v355, v355), v354), u128(0x3f0000003f000000, 0x3f0000003f000000)), v355, v355), v351)), v_select32x4(v_eq32x4(v_sub32x4(v342, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v350, v350 ^ v30), 0, 1, 2, 7), v_shuffle32x4(v351, local_138, 0, 1, 2, 7));
    v357 = (uint32_t)v261;
    v358 = v356 ^ v30;
    v359 = v_shuffle32x4(v358, v356, 0, 5, 2, 7);
    v360 = v_shuffle32x4(v358, v356, 4, 1, 2, 7);
    v361 = v_fmuladd32x4(v_shuffle32x4(v261, v261, 2, 2, 6, 6), v_shuffle32x4(v360, v360, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v261, v261, 1, 1, 5, 5), v_shuffle64x2(v356, v358, 1, 2), v_fmuladd32x4(v_shuffle32x4(v357, v357, 0, 0, 0, 0), v_shuffle32x4(v359, v359, 3, 2, 5, 4), v_fmul32x4(v356, local_148))));
    *(uint128_t *)a2 = v361;
    if (v1->f0x333_8 == 1) {
        v362 = v_shuffle32x4(v361, v361, 1, 2, 4, 7);
        v363 = v_fneg32x4(v_shuffle32x4(v361, v361, 2, 0, 5, 7));
        v364 = v_fmuladd32x4(v363, local_168, v_fmul32x4(v362, local_178));
        v365 = v_fadd32x4(v364, v364);
        *(uint128_t *)v260 = v_fadd32x4(v_fmuladd32x4(v365, v_shuffle32x4(v361, v361, 3, 3, 7, 7), v336), v_fmuladd32x4(v363, v_shuffle32x4(v365, v365, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v365, v365, 2, 0, 5, 7), v362)));
    }
    return;
}
