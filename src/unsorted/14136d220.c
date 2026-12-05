#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14136d220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002dab0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/140069300.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401044c0.h"
#include "unsorted/14016a240.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/140605a10.h"
#include "unsorted/140802d80.h"
#include "unsorted/140931060.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140c18f30.h"
#include "unsorted/140c19100.h"
#include "unsorted/140f458b0.h"
#include "unsorted/14108ad20.h"
#include "unsorted/1411ac480.h"
#include "unsorted/141427ef0.h"
#include "unsorted/1414c0980.h"
#include "unsorted/1414c10d0.h"
#include "unsorted/141691570.h"
#include "unsorted/141c93e30.h"
#include "unsorted/141dae7a0.h"
#include "unsorted/1424e9b50.h"
#include "unsorted/142510960.h"
#include "unsorted/142510b90.h"
#include "unsorted/142510ca0.h"
#include "unsorted/142e7bef0.h"
#include "unsorted/143869da0.h"
#include "unsorted/1438fa310.h"
#include "unsorted/143be3410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd13d0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fbd980.h"
#include "unsorted/144fcadf0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/145026220.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145376d30.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1458fa930.h"
#include "unsorted/14598ba30.h"
#include "unsorted/145ba6fb0.h"
#include "unsorted/145caeea0.h"

int8_t sub_14136d220(struct s_14136d220_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;
    int32_t v4;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 5003;
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003;
        v3 = *(uint8_t *)v2;
    }
    *(uint8_t *)v2 = 1;
    v4 = a1->f0x1bc_32;
    if (v4 >= 1) {
        sub_14136d2e0((void *)a1 + 432);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v2 = v3;
    return v4 > 0;
}

void sub_14136d2e0(struct s_14136d2e0_0 *a1)
{
    void *r12;
    uint64_t v1, v5, v7, v10, v11, v13, v39, v67, v68, v77, v80, v99, v100, v102, v119, v120, v126, v134,
        v135, v136, v146, v150, v169, v175, v176, v178, v184, v185, v186, v188, v189, v190, v196, v198,
        v199, v204, v216, v217, v246, v254, v255, v294, v295, v301, v302, v310, v313, v325, v328, v332,
        v333, v341, v342, v349, v360, v397, v444, v451, v453, v454, v455, v456, v467, v481, v486, v488,
        v489, v490, v491, v531;
    uint32_t v2, v4, v16, v64, v66, v71, v73, v74, v81, v83, v84, v87, v94, v96, v97, v98, v101, v105,
        v108, v114, v116, v117, v118, v122, v124, v129, v138, v142, v148, v149, v151, v179, v192, v193,
        v201, v202, v205, v207, v209, v219, v238, v248, v253, v280, v284, v303, v306, v308, v309, v327,
        v336, v340, v344, v357, v358, v359, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370,
        v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386,
        v387, v388, v389, v390, v391, v392, v396, v399, v400, v401, v402, v403, v404, v405, v406, v407,
        v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423,
        v424, v425, v426, v427, v428, v429, v430, v431, v432, v434, v441, v443, v446, v447, v457, v458,
        v459, v461, v462, v468, v476, v477, v493, v494, v495, v497, v498, v513, v514, v515, v516, v517,
        v518, v520, v521, v522, v523, v525, v526, v527, v528, v530, v532, v533, v534, v535, v536, v537,
        v538, v539, v540, v541, v542, v543, v544, v545, v546, v547, v548, v549, v550, v551, v552, v553,
        v554, v555, v556, v557, v558, v559, v560, v561, v562;
    int32_t v3, v65, v106, v110, v132, v265, v281, v283, v285, v300, v304, v348, v394, v437;
    int64_t v6, v208, v210, v212, v213, v214, v296, v297, v298, v464, v465, v471, v472;
    struct s_14136d2e0_35 *v8, *v21;
    void *v9, *v12, *v14, *v17, *v18, *v19, *v24, *v69, *v70, *v75, *v76, *v85, *v86, *v95, *v111, *v115,
        *v125, *v133, *v137, *v153, *v200, *v257, *v259, *v267, *v311, *v314, *v320, *v324, *v329, *v334,
        *v335, *v339, *v442, *v448, *v449, *v463, *v499, *v500;
    struct s_14136d2e0_36 *v15;
    struct s_14136d2e0_33 *v20, *v78;
    uint128_t v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v63, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v220, v221, v222, v226, v227,
        v228, v229, v232, v233, v235, v236, v237, v239, v240, v241, v242, v244, v245, v250, v266, v269,
        v270, v271, v272, v286;
    float v41, v42, v43, v60, v61, v62, v141, v223, v224, v230, v231, v243, v256, v258, v260, v273, v287,
        v288, v289, v290, v291, v292, v293;
    struct s_14136d2e0_37 *v72;
    struct s_14136d2e0_38 *v79;
    struct s_14136d2e0_39 *v82;
    struct s_14136d2e0_42 *v88, *v89, *v91;
    bool v90, v107, v173, v181, v187, v191, v195, v203, v206, v211, v215, v282, v460, v466, v469, v470,
        v473, v479, v484, v492;
    struct s_14136d2e0_43 *v92;
    struct s_14136d2e0_44 *v93;
    uint8_t v103, v130, v140, v143, v171, v182, v249, v262, v263, v276, v277, v278, v279, v316, v322,
        v337, v345, v452, v474, v475, v480, v482;
    struct s_14136d2e0_45 *v104;
    struct s_14136d2e0_41 *v109, *v128, *v218, *v247, *v299, *v343;
    struct s_14136d2e0_47 *v112;
    struct s_14136d2e0_48 *v113;
    struct s_14136d2e0_49 *v121;
    struct s_14136d2e0_50 *v123;
    struct s_14136d2e0_51 *v127;
    struct s_14136d2e0_53 *v131;
    struct s_14136d2e0_55 *v139;
    int16_t v144, v154, v275, v356, v512;
    struct s_14136d2e0_63 *v145;
    struct s_14136d2e0_62 *v147;
    struct s_14136d2e0_65 *v152;
    struct s_14136d2e0_64 *v170;
    struct s_14136d2e0_67 *v172, *v225;
    uint16_t v174, v177, v180, v183, v194, v197, v251, v319, v321, v323, v330, v338, v478, v483, v485,
        v487;
    struct s_140931060_0 *v234;
    struct s_14136d2e0_68 *v252;
    struct s_14136d2e0_69 *v261;
    struct s_14136d2e0_71 *v264;
    struct s_14136d2e0_72 *v268;
    struct s_14136d2e0_73 *v274;
    struct s_14136d2e0_75 *v305;
    struct s_14136d2e0_77 *v307;
    struct s_14136d2e0_82 *v312;
    struct s_14136d2e0_83 *v315;
    struct s_14136d2e0_85 *v317;
    struct s_14136d2e0_86 *v318;
    struct s_14136d2e0_87 *v326;
    struct s_14136d2e0_92 *v331;
    struct s_14136d2e0_103 *v346;
    struct s_141dae7a0_1 *v347;
    struct s_144e258f0_0 *v350;
    v256_t v351, v352, v353, v354, v355, v501, v502, v503, v504, v505, v506, v507, v508, v509, v511, v519,
        v524, v529;
    struct s_14136d2e0_108 *v393, *v395, *v433, *v435;
    struct s_140f458b0_0 *v398;
    struct s_14136d2e0_101 *v436;
    struct s_14136d2e0_102 *v438;
    struct s_141427ef0_2 *v439, *v440;
    struct s_14136d2e0_99 *v445;
    struct s_14136d2e0_100 *v450;
    struct s_14136d2e0_57 *v496;
    struct s_14136d2e0_59 *v510;
    uint8_t local_7d8[368];
    uint128_t local_668;
    uint8_t local_658[48];
    uint128_t local_628;
    uint128_t local_618;
    uint8_t local_608[128];

    v1 = sub_144da0df0(*(uint32_u *)(a1->f0x0_64 + 156));
    *(uint64_u *)&local_7d8[320] = v1;
    if (v1 == 0) {
        return;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_7d8[320] + 40) & 6) != 0) {
        return;
    }
    v2 = a1->f0xc_32;
    *(ptr_u *)&local_7d8[80] = a1;
    v3 = v2 - 1;
    if (v3 < 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)(uint32_t)v3 * 232;
        v6 = (uint32_t)v3;
        v7 = 0;
        r12 = NULL;
        for (;;) {
            v8 = (struct s_14136d2e0_35 *)a1->f0x10_64;
            v9 = (void *)v8 + v6 * 232;
            if (*(uint32_u *)(v9 + 4) != 0) goto continue_b10;
            v10 = a1->f0xc_32;
            v11 = v10 * 232;
            if ((uint64_t)v9 + 232 != (uint64_t)v8 + v11) {
                v12 = (void *)v8 + (uint64_t)r12;
                v13 = v11 + v7;
                do {
                    v14 = v12 + v5;
                    sub_1458fa930(v14, v14 + 232);
                    v13 = v13 - 232;
                    *(uint64_u *)(v14 + 80) = *(uint64_u *)(v14 + 312);
                    *(uint32_u *)(v14 + 88) = *(uint32_u *)(v14 + 320);
                    *(v256_u *)(v14 + 92) = *(v256_u *)(v14 + 324);
                    *(v256_u *)(v14 + 124) = *(v256_u *)(v14 + 356);
                    *(v256_u *)(v14 + 156) = *(v256_u *)(v14 + 388);
                    *(v256_u *)(v14 + 188) = *(v256_u *)(v14 + 420);
                    *(uint32_u *)(v14 + 220) = *(uint32_u *)(v14 + 452);
                    *(uint32_u *)(v14 + 223) = *(uint32_u *)(v14 + 455);
                    v12 = v12 + 232;
                } while (v5 + 232 != v13);
                v15 = *(ptr_u *)&local_7d8[80];
                v10 = v15->f0xc_32;
                v8 = (struct s_14136d2e0_35 *)v15->f0x10_64;
            } else {
                v15 = *(ptr_u *)&local_7d8[80];
            }
            v16 = (uint32_t)v10 - 1;
            v15->f0xc_32 = v16;
            v17 = (void *)v8 + (uint64_t)v16 * 232;
            *(uint32_u *)(v17 + 4) = 0;
            v18 = v17 + 8;
            v19 = *(ptr_u *)v18;
            if ((uint64_t)v17 + 16 != (uint64_t)v19 && v19 != NULL) {
                sub_144d9c130(v19);
            }
            a1 = *(ptr_u *)&local_7d8[80];
            *(uint32_u *)v17 = 16;
            *(uint64_u *)v18 = 0;
        continue_b10:
            r12 = r12 - 232;
            if (v6 > 0) {
                v6 = v6 - 1;
                v7 = v7 + 232;
            } else {
                break;
            }
        }
        v4 = a1->f0xc_32;
    }
    if (v4 == 0) {
        return;
    }
    v20 = (struct s_14136d2e0_33 *)a1->f0x0_64;
    v21 = (struct s_14136d2e0_35 *)a1->f0x10_64;
    v22 = *(uint128_t *)((void *)v20 + 64);
    v23 = *(uint128_t *)((void *)v20 + 96);
    *(ptr_u *)&local_7d8[344] = (void *)v21 + (uint64_t)v4 * 232;
    v24 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)&local_7d8[352] = 0x8000000080000000;
    *(uint64_u *)&local_7d8[360] = 0x8000000080000000;
    v25 = v_fmul32x4(v22, v22);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = rsqrtps(v27);
    v29 = v20->f0x48_32;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
    v32 = v_fcmp_olt32x4(v23, 0);
    v33 = v_shuffle32x4(v32, v32, 2, 2, 6, 6);
    v34 = v_select32x4(v33, v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31);
    v35 = rcpps(v34);
    v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v30);
    v37 = rcpps(v36);
    *(uint64_u *)&local_658[32] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_658[40] = 0x7fffffff7fffffff;
    v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v39 = *(uint64_u *)v24;
    v40 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
    v41 = as_f32((uint32_t)v40) * as_f32((uint32_t)v40);
    v42 = v41 * v41;
    v43 = f32_fma(f32_fma(v41, f32_fma(v41, f32_fma(v41, f32_fma(v41, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v42 * v42 * as_f32((uint32_t)v40), f32_fma(f32_fma(v41, f32_fma(v41, -0.142089f, 0.19993551f), -0.33333147f), v41 * as_f32((uint32_t)v40), as_f32((uint32_t)v38 & (((uint32_t)v36 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v40)));
    v44 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(as_f32((uint32_t)v30) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb);
    v45 = *(uint128_t *)&local_658[32];
    v46 = *(uint128_t *)((void *)v20 + 80);
    v47 = v_fmul32x4(v46, v46);
    v48 = (uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = rsqrtps(v49);
    v51 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v49);
    v52 = v_select32x4(v33, v51 ^ u128(0x8000000080000000, 0x8000000080000000), v51);
    v53 = rcpps(v52);
    v54 = v20->f0x58_32;
    v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
    *(uint64_u *)&local_7d8[336] = v39 + 5003;
    *(uint64_u *)&local_7d8[256] = v39 + 5016;
    *(uint64_u *)&local_7d8[312] = v39 + 4840;
    *(uint64_u *)&local_7d8[104] = v39 + 4976;
    *(uint64_u *)&local_7d8[184] = v39 + 4842;
    *(uint64_u *)&local_7d8[176] = v39 + 5176;
    *(uint64_u *)&local_7d8[328] = v39 + 5192;
    v56 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v55);
    v57 = rcpps(v56);
    v58 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & v56);
    v59 = v_select32x4(v58, v_fmuladd32x4(v_fmuladd32x4(v56, v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), v57, v_fneg32x4(v57)), v56);
    v60 = as_f32((uint32_t)v59) * as_f32((uint32_t)v59);
    v61 = v60 * v60;
    v62 = f32_fma(f32_fma(v60, f32_fma(v60, f32_fma(v60, f32_fma(v60, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), v61 * v61 * as_f32((uint32_t)v59), f32_fma(f32_fma(v60, f32_fma(v60, -0.142089f, 0.19993551f), -0.33333147f), v60 * as_f32((uint32_t)v59), as_f32((uint32_t)v58 & (((uint32_t)v56 & 0x80000000) | 0x3fc90fdb)) + as_f32((uint32_t)v59)));
    v63 = v45 & v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v30)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v34, (uint32_t)-(int32_t)(as_f32((uint32_t)v34) < 0.0f), 0, 32), insert128(v44, as_u32(as_f32((uint32_t)v44) + v43), 0, 32), insert128(v40, as_u32(v43), 0, 32)));
    do {
        v64 = v21->f0x4_32;
        v65 = v64 - 1;
        if (v65 < 0) {
            v66 = v64;
        } else {
            r12 = (void *)(((uint64_t)(uint32_t)v65 << 2) + 4);
            v67 = -(uint64_t)(uint32_t)v65;
            v68 = v64;
            do {
                v69 = r12 + v21->f0x8_64;
                v70 = v69 - 4;
                v71 = *(uint32_u *)v70;
                if (v71 != 0x1ffff) {
                    v72 = *(ptr_u *)&g_14abbe2e8;
                    v73 = v71 & 0x1ffff;
                    v74 = *(uint32_u *)(v72->f0x28_64 + ((uint64_t)v73 << 2));
                    if ((~v74 & v72->f0x30_32) == 0 && (v74 & 0x7fe0000) == (v71 & 0xfffe0000)) {
                        v75 = (void *)v72->f0x0_64;
                        if (v75 != NULL) {
                            v76 = v75 + v73 * v72->f0x8_32;
                            v77 = sub_144de6230(*(uint32_u *)(v76 + 156));
                            v78 = (struct s_14136d2e0_33 *)a1->f0x0_64;
                            if (v77 == (uint64_t)v78) goto continue_b31;
                            if ((uint8_t)sub_14386a200(v76, v78) != 0) goto continue_b31;
                            v79 = *(ptr_u *)&g_14abbe2e8;
                            sub_141427ef0(a1->f0xc_32, a1->f0x10_64, (*(uint32_u *)(r12 + v21->f0x8_64 - 4) & 0x1ffff) * v79->f0x8_32 + v79->f0x0_64);
                            goto continue_b31;
                        }
                    }
                }
                v80 = v21->f0x4_32;
                if ((uint64_t)r12 != v80 << 2) {
                    memmove(v70, v69, ((v80 + v67) << 2) - 4);
                    v80 = v21->f0x4_32;
                }
                v21->f0x4_32 = (uint32_t)v80 - 1;
            continue_b31:
                r12 = r12 - 4;
                v67 = v67 + 1;
                v68 = v68 - 1;
            } while (v68 != 0);
            v66 = v21->f0x4_32;
        }
        if (v66 == 0) goto continue_b535;
        v81 = *(uint32_u *)v21->f0x8_64;
        if (v81 == 0x1ffff) goto continue_b535;
        v82 = *(ptr_u *)&g_14abbe2e8;
        v83 = v81 & 0x1ffff;
        v84 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v83 << 2));
        if ((~v84 & v82->f0x30_32) != 0) goto continue_b535;
        if ((v84 & 0x7fe0000) != (v81 & 0xfffe0000)) goto continue_b535;
        v85 = (void *)v82->f0x0_64;
        if (v85 == NULL) goto continue_b535;
        v86 = v85 + v83 * v82->f0x8_32;
        if ((*(uint8_t *)(*(uint64_u *)&local_7d8[320] + 40) & 6) == 0 && (*(uint8_t *)(v21->f0x50_64 + 93) & 4) != 0) {
            if ((uint8_t)sub_144dd11b0(*(uint32_u *)(v86 + 156)) != 0) {
                if (sub_1411ac480(v86) != 0) {
                    sub_14031ebd0(v86, 0);
                }
            }
        }
        v87 = *(uint32_u *)(v86 + 156);
        *(ptr_u *)&local_7d8[192] = v86;
        v88 = (struct s_14136d2e0_42 *)sub_140c19100(v87);
        v89 = (void *)v88 + 16;
        *(ptr_u *)&local_7d8[88] = v88;
        v90 = v88 == NULL;
        v91 = v90 ? v88 : v89;
        if (!v90) {
            v92 = (struct s_14136d2e0_43 *)sub_1414c0ba0(v89);
            if (v92 != NULL) {
                v93 = (struct s_14136d2e0_44 *)sub_142e7cc60(v92->f0x0_32, v92->f0x8_64, 0x8130a6d3);
                if (v93 != NULL) {
                    v94 = v93->f0x0_32;
                    v95 = (void *)v93->f0x8_64;
                    v96 = v94 << 4;
                    if (v96 == 0) {
                        v97 = 0;
                    } else {
                        v97 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v97 >> 4) * 272 + (v97 & 0xf)))) break;
                            v98 = v97 + 1;
                            if (v96 == v98) {
                                v97 = v96;
                                break;
                            }
                            v97 = v98;
                        }
                    }
                    v99 = (uint64_t)(v94 & 0xfffffff) * 272;
                    v100 = (uint64_t)(v97 >> 4) * 272 + (uint8_t)(v97 << 4);
                    if (v100 != v99) {
                        *(ptr_u *)&local_7d8[224] = v89;
                        v101 = v91->f0x0_32;
                        r12 = (void *)v91->f0x8_64;
                        *(ptr_u *)&local_7d8[128] = v91;
                        v102 = v100 + 16;
                        v103 = 1;
                        do {
                            v104 = (struct s_14136d2e0_45 *)sub_1414c10d0(v101, r12, *(uint64_u *)(v95 + v102 + 8));
                            if (v104 != NULL) {
                                v103 = (v103 != 0) & (v104->f0x8_64 != 0) & (v104->f0x28_32 == -1);
                            }
                            if (v97 == v96) {
                                v105 = v96;
                                goto continue_b64;
                            }
                            v105 = v97 + 1;
                            for (;;) {
                                if (v105 >= v96) {
                                    if (v105 == v96) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v95 + (uint64_t)(v105 >> 4) * 272 + (v105 & 0xf)))) goto continue_b64;
                                v105 = v105 + 1;
                            }
                            v105 = v96;
                        continue_b64:
                            v102 = (uint64_t)(v105 >> 4) * 272 + (uint8_t)(v105 << 4) + 16;
                            v97 = v105;
                        } while (v102 != v99 + 16);
                        if ((v103 & 1) == 0) goto continue_b535;
                        v89 = *(ptr_u *)&local_7d8[224];
                        v91 = *(ptr_u *)&local_7d8[128];
                    }
                }
            }
        }
        v106 = (uint32_t)sub_140c18f30(v21->f0x4_32, v21->f0x8_64);
        v107 = v106 == 0;
        v108 = ((uint64_t)r12 & 0xffffffffffffff00) | (uint8_t)v107;
        if (*(uint8_t *)(*(uint64_u *)&local_7d8[80] + 1880) != 0) {
            v109 = (struct s_14136d2e0_41 *)__clobbered_rdx;
            v110 = 0;
        } else {
            v109 = (struct s_14136d2e0_41 *)v21->f0x50_64;
            if ((v109->f0x5d_8 & 2) != 0) {
                v110 = 1;
            } else {
                v110 = 0;
            }
        }
        if (*(uint64_u *)&local_7d8[88] == 0) {
            v111 = *(ptr_u *)&local_7d8[192];
        } else {
            v111 = *(ptr_u *)&local_7d8[192];
            if (!v107) {
                if (v106 <= v110 || v21->f0xe0_8 == 1) {
                    v112 = (struct s_14136d2e0_47 *)sub_1414c0ba0(v89);
                    v108 = ((uint64_t)r12 & 0xffffffffffffff00) | 1;
                    if (v112 == NULL) {
                        v109 = (struct s_14136d2e0_41 *)__clobbered_rdx;
                    } else {
                        v109 = (struct s_14136d2e0_41 *)v112->f0x8_64;
                        v113 = (struct s_14136d2e0_48 *)sub_142e7cc60(v112->f0x0_32, v109, 0x8130a6d3);
                        if (v113 != NULL) {
                            v114 = v113->f0x0_32;
                            v115 = (void *)v113->f0x8_64;
                            v116 = v114 << 4;
                            if (v116 == 0) {
                                v117 = 0;
                            } else {
                                v117 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v115 + (uint64_t)(v117 >> 4) * 272 + (v117 & 0xf)))) break;
                                    v118 = v117 + 1;
                                    if (v116 == v118) {
                                        v117 = v116;
                                        break;
                                    }
                                    v117 = v118;
                                }
                            }
                            v119 = (uint64_t)(v114 & 0xfffffff) * 272;
                            v109 = (struct s_14136d2e0_41 *)((uint64_t)(v117 >> 4) * 272 + (uint8_t)(v117 << 4));
                            if ((uint64_t)v109 != v119) {
                                v120 = (uint64_t)v109 + 16;
                                do {
                                    v121 = (struct s_14136d2e0_49 *)sub_1414c10d0(v91->f0x0_32, v91->f0x8_64, *(uint64_u *)(v115 + v120 + 8));
                                    if (v121 != NULL) {
                                        *(uint128_t *)local_608 = 0;
                                        sub_140802d80(*(uint64_u *)&g_14ab6c900, v121->f0x8_64, 0x100003f000000, local_608, 0);
                                    }
                                    if (v117 == v116) {
                                        v122 = v116;
                                        goto continue_b95;
                                    }
                                    v122 = v117 + 1;
                                    for (;;) {
                                        if (v122 >= v116) {
                                            if (v122 == v116) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v115 + (uint64_t)(v122 >> 4) * 272 + (v122 & 0xf)))) goto continue_b95;
                                        v122 = v122 + 1;
                                    }
                                    v122 = v116;
                                continue_b95:
                                    v109 = (struct s_14136d2e0_41 *)(uint64_t)(uint8_t)(v122 << 4);
                                    v120 = (uint64_t)(v122 >> 4) * 272 + (uint64_t)v109 + 16;
                                    v117 = v122;
                                } while (v120 != v119 + 16);
                            }
                        }
                    }
                } else {
                    v108 = 0;
                }
            }
        }
        v123 = *(ptr_u *)&g_149e44ec8;
        v124 = v123->f0x4_32;
        if (v124 != 0) {
            v125 = (void *)v123->f0x8_64;
            v126 = 0;
            do {
                v127 = *(ptr_u *)(v125 + v126);
                if ((uint8_t)sub_144fcadf0(v127->f0x44_32, v127->f0x48_64, v111) != 0) {
                    sub_142510960(v127, v111);
                }
                v126 = v126 + 8;
            } while ((uint64_t)v124 << 3 != v126);
            v109 = (struct s_14136d2e0_41 *)__clobbered_rdx;
        }
        v128 = (struct s_14136d2e0_41 *)v21->f0x50_64;
        *(uint32_u *)&local_7d8[88] = v108;
        *(ptr_u *)&local_7d8[224] = v128;
        v129 = v128->f0x5c_32;
        *(uint32_u *)&local_7d8[128] = v129;
        v130 = (uint8_t)v129 >> 2;
        r12 = (void *)(((uint64_t)v129 & 0xffffffffffffff00) | ((uint8_t)v129 >> 3));
        if (((uint8_t)v129 & 0xc) != 0) {
            v131 = (struct s_14136d2e0_53 *)sub_144f1bf10(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_7d8[80] + 156));
            if (v131 != NULL) {
                v132 = v131->f0x24_32;
                if (v132 >= 1) {
                    v133 = (void *)v131->f0x30_64;
                    v134 = (int64_t)v132 << 6;
                    v135 = 0;
                    v136 = v134;
                    for (;;) {
                        v137 = v133 + v135;
                        v138 = *(uint32_u *)(v137 + 88);
                        if (!((v138 >> 10) & 1)) {
                            v136 = (v136 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v137 + 13);
                            if ((uint8_t)sub_144da4370(v136) == 0) goto continue_b112;
                        }
                        v139 = *(ptr_u *)(v137 + 8);
                        v140 = v139->f0x18_8;
                        v109 = (struct s_14136d2e0_41 *)(((uint64_t)v109 & 0xffffffffffffff00) | v140);
                        if ((v140 & 1) == 0) {
                            if ((v138 & 0x40000) != 0) {
                                v130 = 0;
                                r12 = NULL;
                                break;
                            }
                            if ((v140 & 2) != 0 && (v140 & 4) == 0 && (v138 & 0x400000) == 0) {
                                v136 = 0;
                                goto continue_b112;
                            }
                            v141 = v139->f0x8_f32;
                            if (0.0f > v141) {
                                v136 = 0;
                                goto continue_b112;
                            }
                            if (0.01f > f32_min_x86(1.0f, v141)) {
                                v136 = 0;
                                goto continue_b112;
                            }
                        }
                        v130 = 0;
                        r12 = NULL;
                        break;
                    continue_b112:
                        v135 = v135 + 192;
                        if (v134 + ((int64_t)v132 << 7) == v135) break;
                    }
                }
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_7d8[192] + 49) & 2) == 0) goto continue_b535;
        v142 = *(uint32_u *)&local_7d8[88];
        if ((uint8_t)v142 != 0) {
            if ((v130 & 1) == 0) {
                if (*(uint8_t *)(*(uint64_u *)&local_7d8[80] + 1880) != 0) {
                    v143 = v142;
                    goto L_b534;
                }
                v144 = *(uint32_u *)&local_7d8[128];
                if (((uint8_t)v144 & 0x40) != 0) {
                    v145 = *(ptr_u *)&local_7d8[224];
                    v146 = *(uint64_u *)&local_7d8[80];
                    v147 = *(ptr_u *)&local_7d8[192];
                    if (as_f32((uint32_t)(v45 & v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v55)), 0x3fc90fdb, 0xbfc90fdb), v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < 0.0f), 0, 32), insert128(v59, as_u32(v62 + as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < 0.0f), 0, 32), 0xc0490fdb, 0x40490fdb))), 0, 32), insert128(v59, as_u32(v62), 0, 32))))) >= 0.017453292f * v145->f0x1c_f32) {
                        v148 = ((uint64_t)v109 & 0xffffffffffffff00) | 1;
                    } else {
                        v148 = ((uint64_t)v109 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v63) >= 0.017453292f * v145->f0x18_f32);
                    }
                    v149 = ((uint64_t)v129 & 0xffffffffffffff00) | (uint8_t)(0.0f > *(float_u *)(*(uint64_u *)v146 + 104));
                    v150 = (uint64_t)local_608;
                } else {
                    v148 = 0;
                    v149 = 0;
                    v147 = *(ptr_u *)&local_7d8[192];
                    v150 = (uint64_t)local_608;
                    v146 = *(uint64_u *)&local_7d8[80];
                }
                *(uint32_u *)&local_7d8[124] = v148;
                *(uint32_u *)&local_7d8[100] = v149;
                if (v144 > -1) {
                    v151 = 0;
                } else {
                    v152 = (struct s_14136d2e0_65 *)sub_1450ed6c0(v147->f0x9c_32);
                    if (v152 == NULL) {
                        v151 = 0;
                    } else if (v152->f0x14c_8 == 0) {
                        v151 = 0;
                    } else {
                        v153 = (void *)v152->f0x10_64;
                        if (v153 == NULL) {
                            v151 = 0;
                        } else if (VCALL(v153, 21)(v153)   == 0) {
                            v151 = 0;
                        } else {
                            v154 = v152->f0x148_16;
                            if (v154 == -1) {
                                v151 = 0;
                            } else {
                                sub_145026220(VCALL(v153, 21)(v153), (uint32_t)v154, v150);
                                v155 = *(uint128_t *)&local_608[32];
                                v156 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                                v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
                                v158 = v_shuffle32x4(v_fmul32x4(v155, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
                                v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
                                v160 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v161 = rsqrtps(v160);
                                v162 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161), v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v163 = v45 & v162;
                                v164 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v163);
                                v165 = v_fmul32x4(v162, v162);
                                v166 = v_fmuladd32x4(v_fmul32x4(v165, v165), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                                v167 = rsqrtps(v164);
                                v168 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v167, v167), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167), v164);
                                v151 = ((uint64_t)(uint32_t)v154 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_select32x4(v162, v_fmuladd32x4(v_fneg32x4(v166), v168, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v168, v166))) * 57.295776f > *(float_u *)(v21->f0x50_64 + 32));
                            }
                            v146 = *(uint64_u *)&local_7d8[80];
                        }
                    }
                }
                v169 = *(uint64_t __seg_gs *)0x58;
                v170 = *(ptr_u *)v146;
                if (*(uint8_t *)(*(uint64_u *)(v169 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v169 = __clobbered_rcx;
                }
                *(uint32_u *)&local_7d8[120] = v151;
                *(uint128_t *)&local_658[16] = v63;
                if (v170 != NULL) {
                    v171 = *(uint8_t *)*(uint64_u *)&local_7d8[336];
                    v146 = (v146 & 0xffffffffffffff00) | v171;
                    v172 = (struct s_14136d2e0_67 *)sub_1450bb780(v170->f0x9c_32);
                    v173 = v172 == NULL;
                    if (!v173 && v171 != 0) {
                        v174 = v172->f0x214_16;
                        v175 = (uint64_t)v174 & 0xff;
                        if (v175 != 255) {
                            if ((*(uint64_u *)(*(uint64_u *)&local_7d8[256] + ((uint64_t)((uint32_t)v175 >> 6) << 3)) >> ((uint64_t)v174 & 0x3f)) & 1) {
                                *(uint64_u *)&local_7d8[168] = 0;
                                sub_144e40a00(v172, local_658);
                                v169 = __clobbered_rcx;
                                v176 = ((uint64_t)v170 & 0xffffffffffffff00) | 1;
                                goto L_b259;
                            }
                        }
                        v177 = ((uint32_t)v174 & 0xffffff00) + v175 + 256;
                        v178 = v174;
                        v179 = v174;
                        for (;;) {
                            v180 = v172->f0x214_16;
                            v181 = (uint16_t)v178 == v180;
                            v172->f0x214_16 = v181 ? v177 : v180;
                            v178 = v181 ? v178 : (v178 & 0xffffffffffff0000) | v180;
                            if (v181) break;
                            v177 = (uint32_t)v178 + 256;
                            v179 = v178;
                        }
                        if ((uint16_t)v179 > 255) {
                            if ((uint8_t)v179 != 255) {
                                v182 = v179;
                            } else {
                                do {
                                    v183 = v172->f0x214_16;
                                } while ((uint8_t)v183 == 255);
                                v182 = v183;
                            }
                        } else {
                            for (;;) {
                            continue_14136ea01:
                                v184 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v184 >> 32) == 64) continue;
                                v185 = v184 >> 48;
                                v186 = *(uint64_u *)&g_14a9b3da8;
                                v187 = v184 == v186;
                                *(uint64_u *)&g_14a9b3da8 = v187 ? (uint32_t)(v184 + 1) | ((v185 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v185 << 1)) << 48)) : v186;
                                if (v187) {
                                    v182 = v184 >> 32;
                                } else {
                                    v188 = v187 ? v184 : v186;
                                    for (;;) {
                                        if ((uint16_t)(v188 >> 32) == 64) goto continue_14136ea01;
                                        v189 = v188 >> 48;
                                        v190 = *(uint64_u *)&g_14a9b3da8;
                                        v191 = v188 == v190;
                                        *(uint64_u *)&g_14a9b3da8 = v191 ? (uint32_t)(v188 + 1) | ((v189 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v189 << 1)) << 48)) : v190;
                                        if (v188 != v190) {
                                            v188 = v191 ? v188 : v190;
                                        } else {
                                            v182 = v188 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if (v182 <= 63) break;
                            }
                            v192 = v182;
                            v193 = v179 | 0x100;
                            v194 = v172->f0x214_16;
                            v195 = (uint16_t)v193 == v194;
                            v172->f0x214_16 = v195 ? (uint16_t)(v192 | 0x100) : v194;
                            v196 = v195 ? (uint64_t)v193 : ((uint64_t)v193 & 0xffffffffffff0000) | v194;
                            while (!v195) {
                                v197 = v172->f0x214_16;
                                v195 = (uint16_t)v196 == v197;
                                v172->f0x214_16 = v195 ? (uint16_t)(((uint32_t)v196 & 0xffffff00) | v192) : v197;
                                v196 = v195 ? v196 : (v196 & 0xffffffffffff0000) | v197;
                            }
                        }
                        v198 = (uint64_t)v182 * 24;
                        v199 = v198 + (uint64_t)g_14a9b3708;
                        v200 = (void *)g_14a9b3710 + v198;
                        v201 = *(uint32_u *)v199;
                        for (;;) {
                        continue_b241:
                            if ((v201 & 0x1ff0000) == 0) {
                                v202 = *(uint32_u *)v199;
                                v203 = v201 == v202;
                                *(uint32_u *)v199 = v203 ? v201 + 1 : v202;
                                if (v201 == v202) break;
                                v201 = v203 ? (uint64_t)v201 : (uint64_t)v202;
                            } else {
                                v204 = v201;
                                v205 = *(uint32_u *)v199;
                                v206 = v201 == v205;
                                *(uint32_u *)v199 = v206 ? v201 + 256 : v205;
                                if (v201 != v205) {
                                    v201 = v206 ? v204 : (uint64_t)v205;
                                    continue;
                                }
                                v207 = ((uint32_t)*(uint64_u *)v200 >> 7) & 0xffffff;
                                v208 = *(uint64_u *)v200;
                                v209 = v207;
                                while (v209 != 0) {
                                    if (v208 < 4294967296) {
                                        pause();
                                        v208 = *(uint64_u *)v200;
                                    } else {
                                        v210 = *(uint64_u *)v200;
                                        v211 = v208 == v210;
                                        *(uint64_u *)v200 = v211 ? v208 + -4294967296 : v210;
                                        v212 = v211 ? v208 : v210;
                                        if (v208 == v212) {
                                            v201 = v204;
                                            goto continue_b241;
                                        }
                                        v208 = v212;
                                    }
                                    v209 = v209 - 1;
                                }
                                v213 = *(uint64_u *)v200;
                                do {
                                    *(uint64_u *)local_608 = v213;
                                    for (; v213 <= 4294967295; v213 = *(uint64_u *)local_608) {
                                        if ((uint8_t)sub_140006180(v200, 1, local_608) != 0) {
                                            v201 = v204;
                                            goto continue_b241;
                                        }
                                    }
                                    v214 = *(uint64_u *)v200;
                                    v215 = v213 == v214;
                                    *(uint64_u *)v200 = v215 ? v213 + -4294967296 : v214;
                                    v213 = v215 ? v213 : v214;
                                } while (*(uint64_u *)local_608 != (uint64_t)v213);
                                v201 = v204;
                            }
                        }
                        v216 = (uint64_t)1 << (v182 & 0x3f);
                        v146 = (uint32_t)v182 >> 6;
                        v217 = *(uint64_u *)&local_7d8[256] + (v146 << 3);
                        *(uint64_u *)v217 = *(uint64_u *)v217 | v216;
                        *(uint64_u *)&local_7d8[168] = (v216 & 0xffffffffffffff00) | 1;
                        v150 = (uint64_t)local_608;
                        sub_144e40a00(v172, local_658);
                        v169 = __clobbered_rcx;
                        v176 = ((uint64_t)v170 & 0xffffffffffffff00) | 1;
                        goto L_b259;
                    }
                    if (!v173) {
                        *(uint64_u *)&local_7d8[168] = 0;
                        sub_144e40a00(v172, local_658);
                        v169 = __clobbered_rcx;
                        v176 = ((uint64_t)v170 & 0xffffffffffffff00) | 1;
                        goto L_b259;
                    }
                    v169 = __clobbered_rcx;
                }
                *(uint128_t *)local_658 = 0;
                *(uint64_u *)&local_7d8[168] = 0;
                v176 = 0;
                v172 = NULL;
            L_b259:
                v218 = (struct s_14136d2e0_41 *)v21->f0x50_64;
                if ((v218->f0x5c_8 & 0x10) == 0 || ((uint8_t)(uint64_t)r12 & 1) != 0) {
                    *(uint32_u *)&local_7d8[128] = 0;
                    v219 = 0;
                } else {
                    v220 = *(uint128_t *)local_658;
                    v221 = v_shuffle32x4(v_fmul32x4(v220, v220), 0, 0, 1, 2, 7);
                    v222 = v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7));
                    v223 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v222, v222, 0, 2, 4, 6), v_shuffle32x4(v222, v222, 1, 3, 5, 7)));
                    v224 = as_f32(rsqrtss(as_u32(v223)));
                    v225 = (struct s_14136d2e0_67 *)((v169 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v223) & as_u32(f32_fma(f32_fma(v224 * v224 * v223, -0.5f, 0.5f), v224, v224) * v223)) > v218->f0x2c_f32));
                    *(uint32_u *)&local_7d8[128] = (uint32_t)(uint64_t)v225;
                    if ((uint8_t)v176 == 0) {
                        v226 = 0;
                    } else {
                        sub_144fbe900(v172, v150);
                        v226 = *(uint128_t *)local_608;
                        v218 = (struct s_14136d2e0_41 *)v21->f0x50_64;
                        v225 = v172;
                    }
                    v227 = v_fsub32x4(v226, v220);
                    v228 = v_shuffle32x4(v_fmul32x4(v227, v227), 0, 0, 1, 2, 7);
                    v229 = v_fadd32x4(v_shuffle32x4(v228, v228, 0, 2, 4, 6), v_shuffle32x4(v228, v228, 1, 3, 5, 7));
                    v230 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7)));
                    v231 = as_f32(rsqrtss(as_u32(v230)));
                    v219 = ((uint64_t)v225 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v230) & as_u32(f32_fma(f32_fma(v231 * v231 * v230, -0.5f, 0.5f), v231, v231) * v230)) > v218->f0x4c_f32);
                }
                *(uint32_u *)&local_7d8[116] = v219;
                if ((uint8_t)v176 == 0) {
                    local_668 = 0;
                    v232 = 0;
                    v233 = 0;
                } else {
                    sub_144fe4920(v172, &local_668);
                    sub_143be3410(v172, v150);
                    v218 = (struct s_14136d2e0_41 *)v21->f0x50_64;
                    v232 = local_668;
                    v233 = *(uint128_t *)local_608;
                }
                v234 = *(ptr_u *)*(uint64_u *)&local_7d8[80];
                v235 = v_shuffle32x4(v_fmul32x4(v232, *(uint128_u *)((void *)v234 + 96)), 0, 0, 1, 2, 7);
                v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
                v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                if ((v218->f0x5c_8 & 0x20) == 0) {
                    v238 = 0;
                } else {
                    v239 = v_fsub32x4(v233, v232);
                    v240 = v_shuffle32x4(v_fmul32x4(v239, v239), 0, 0, 1, 2, 7);
                    v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                    v242 = v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7));
                    v243 = as_f32(rsqrtss((uint32_t)v242));
                    v244 = *(uint128_t *)&local_7d8[352];
                    v245 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v242)), 0, 32) & insert128(v242, as_u32(f32_fma(f32_fma(v243 * v243 * as_f32((uint32_t)v242), -0.5f, 0.5f), v243, v243) * as_f32((uint32_t)v242)), 0, 32);
                    if (!(f32_max_x86(as_f32((uint32_t)(v245 ^ v244)), as_f32((uint32_t)v245)) > v218->f0x38_f32)) {
                        v238 = 0;
                    } else {
                        v238 = (v176 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v237 ^ v244)), as_f32((uint32_t)v237)) > v218->f0x34_f32);
                    }
                }
                v246 = sub_140931060(v234);
                if ((uint8_t)v246 == 0) {
                    *(uint32_u *)&local_7d8[224] = 0;
                } else {
                    *(uint32_u *)&local_7d8[224] = (v246 & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v237 ^ *(uint128_u *)&local_7d8[352])), as_f32((uint32_t)v237)) > 0.35f);
                }
                v247 = (struct s_14136d2e0_41 *)v21->f0x50_64;
                *(uint32_u *)&local_7d8[268] = v238;
                v248 = v247->f0x5c_32;
                if ((v248 >> 8) & 1) {
                    sub_144ee9d60(v150, *(uint64_u *)*(uint64_u *)&local_7d8[80]);
                    if (*(uint64_u *)local_608 == 0) {
                        v249 = 0;
                    } else {
                        v250 = sub_1402ca230(v150, 0);
                        v249 = as_f32((uint32_t)v250) > *(float_u *)(v21->f0x50_64 + 68);
                    }
                    v251 = *(uint32_u *)(v21->f0x50_64 + 92);
                } else {
                    v251 = v248;
                    v249 = 0;
                }
                v252 = *(ptr_u *)*(uint64_u *)&local_7d8[80];
                v253 = v252->f0x9c_32;
                if ((v251 >> 11) & 1) {
                    v254 = sub_1416934b0(v253);
                    if (v254 == 0) {
                        v255 = sub_144dd1230(v253);
                        if (v255 == 0) {
                            v256 = 0.0f;
                            *(uint32_u *)&local_7d8[272] = v256 > *(float_u *)(g_14615db58 + ((uint64_t)(v252->f0xfa_8 == 9) << 2));
                        } else {
                            v257 = (void *)(v255 + 68);
                            v258 = *(float_u *)v257;
                            *(uint32_u *)&local_7d8[272] = v258 > *(float_u *)(g_14615db58 + ((uint64_t)(v252->f0xfa_8 == 9) << 2));
                        }
                    } else {
                        v259 = (void *)(v254 + 932);
                        v260 = *(float_u *)v259;
                        *(uint32_u *)&local_7d8[272] = v260 > *(float_u *)(g_14615db58 + ((uint64_t)(v252->f0xfa_8 == 9) << 2));
                    }
                } else {
                    *(uint32_u *)&local_7d8[272] = 0;
                }
                v261 = (struct s_14136d2e0_69 *)sub_144db7a10(v253);
                v262 = *(uint32_u *)&local_7d8[100];
                if (v261 == NULL) {
                    v261 = (struct s_14136d2e0_69 *)(uint64_t)v253;
                    v263 = 0;
                } else {
                    sub_144e40a00(v261, v150);
                    if (!(-6.0f > *(float_u *)&local_608[8]) || (*(uint32_u *)(v21->f0x50_64 + 92) & 0x1000) == 0) {
                        v263 = 0;
                    } else {
                        v264 = (struct s_14136d2e0_71 *)sub_14515d910(*(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_7d8[80] + 156));
                        if (v264 == NULL) {
                            v263 = 0;
                        } else {
                            v265 = v264->f0x94_32;
                            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v261->f0x8_64,   &v266);
                            if (v265 < 1) {
                                v263 = 0;
                            } else {
                                v267 = (void *)v264->f0x98_64;
                                v261 = NULL;
                                for (;;) {
                                    v268 = *(ptr_u *)(v267 + ((uint64_t)v261 << 3));
                                    if (v268 == NULL) goto continue_b297;
                                    sub_1424f4950(v268->f0x1180_64, local_608);
                                    v269 = *(uint128_t *)local_608;
                                    v270 = v_shuffle32x4(v_fmul32x4(v269, v269), 0, 0, 1, 2, 7);
                                    v271 = v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7));
                                    v272 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
                                    v273 = as_f32(rsqrtss((uint32_t)v272));
                                    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v272)), 0, 32) & insert128(v272, as_u32(f32_fma(f32_fma(v273 * v273 * as_f32((uint32_t)v272), -0.5f, 0.5f), v273, v273) * as_f32((uint32_t)v272)), 0, 32))) > as_f32((uint32_t)v266) * 49.0f / (float)v265) {
                                        v263 = 1;
                                        break;
                                    }
                                continue_b297:
                                    v261 = (void *)v261 + 1;
                                    if ((uint64_t)v265 == (uint64_t)v261) {
                                        v263 = 0;
                                        break;
                                    }
                                }
                                v150 = (uint64_t)local_608;
                            }
                            v262 = *(uint32_u *)&local_7d8[100];
                        }
                    }
                }
                v274 = (struct s_14136d2e0_73 *)sub_144e258f0(*(uint64_u *)&local_7d8[192]);
                if (v274 == NULL) {
                    v275 = 1;
                } else {
                    v275 = (uint16_t)sub_145376d30(v274->f0x170_64, v274->f0x1a8_64);
                }
                v276 = *(uint32_u *)&local_7d8[116];
                v277 = *(uint32_u *)&local_7d8[268];
                v278 = *(uint32_u *)&local_7d8[124];
                v279 = *(uint32_u *)&local_7d8[120];
                if (((v278 | v262 | v279) & 1) != 0 || (((uint8_t)*(uint32_u *)&local_7d8[224] | *(uint8_t *)&local_7d8[272] | v263 | (v276 | v277 | (v249 | *(uint8_t *)&local_7d8[128]))) & 1) != 0) {
                    v280 = v21->f0xdc_32;
                    if (v280 != 0x7fffffff) {
                        v281 = v280 - *(uint32_u *)&g_14abbef50;
                        v282 = v281 < 1;
                        v283 = v282 ? 2147483647 : v281;
                        v21->f0xdc_32 = v283;
                        v284 = v282;
                        v285 = v283;
                    } else {
                        v284 = 0;
                        v285 = 0x7fffffff;
                    }
                    if (((v278 | v279) & 1) == 0) {
                        v286 = 0x7f7fffff;
                    } else {
                        v287 = *(float_u *)(v21->f0x50_64 + 36);
                        if (!(as_f32((uint32_t)v45 & as_u32(v287)) > 1e-6f)) {
                            v286 = 0x7f7fffff;
                        } else {
                            v286 = insert128(0x447a0000, as_u32(1000.0f / v287), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v286) >= 0.0f) & v262) == 1) {
                        v288 = *(float_u *)(v21->f0x50_64 + 40);
                        if (as_f32((uint32_t)(v45 & (uint128_t)as_u32(v288))) > 1e-6f) {
                            v286 = insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), 1000.0f / v288)), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v286) >= 0.0f) & *(uint8_t *)&local_7d8[128]) == 1) {
                        v289 = *(float_u *)(v21->f0x50_64 + 48);
                        if (as_f32((uint32_t)(v45 & (uint128_t)as_u32(v289))) > 1e-6f) {
                            v286 = insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), 1000.0f / v289)), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v286) >= 0.0f) & v276) == 1) {
                        v290 = *(float_u *)(v21->f0x50_64 + 80);
                        if (as_f32((uint32_t)(v45 & (uint128_t)as_u32(v290))) > 1e-6f) {
                            v286 = insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), 1000.0f / v290)), 0, 32);
                        }
                    }
                    if (((as_f32((uint32_t)v286) >= 0.0f) & v277) == 1) {
                        v291 = *(float_u *)(v21->f0x50_64 + 60);
                        if (as_f32((uint32_t)(v45 & (uint128_t)as_u32(v291))) > 1e-6f) {
                            v286 = insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), 1000.0f / v291)), 0, 32);
                        }
                    }
                    if (*(uint8_t *)&local_7d8[224] != 0) {
                        v286 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v286)), insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), 500.0f)), 0, 32), v286);
                    }
                    if (*(uint8_t *)&local_7d8[272] == 0) {
                        v292 = as_f32((uint32_t)v286);
                    } else {
                        v292 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v286)), insert128(v286, as_u32(f32_min_x86(as_f32((uint32_t)v286), 500.0f)), 0, 32), v286));
                    }
                    v293 = f32_max_x86(0.0f, v292);
                    r12 = (void *)(uint64_t)(!(0.0f >= v292) ? v284 : (uint32_t)(!(0.0f > v292) ? 1 : (int32_t)v275));
                    if (2147483600.0f > v293) {
                        if ((float)v285 > v293) {
                            v294 = *(uint64_u *)&g_14abc3ca8;
                            v295 = (uint64_t)(uint32_t)v294 * 0x5cdcfaa7 + (v294 >> 32);
                            *(uint64_u *)&g_14abc3ca8 = v295;
                            v296 = (uint32_t)v295 & 0x7fffffff;
                            v297 = (int32_t)(f32_to_i32_trunc(v293) + 1);
                            v298 = v296 / v297;
                            if ((int32_t)v298 != v298) __trap("de");
                            v21->f0xdc_32 = v296 % v297;
                        }
                    }
                } else {
                    r12 = NULL;
                }
                v299 = (struct s_14136d2e0_41 *)v21->f0x50_64;
                if ((v263 | v249) != 1) {
                    v143 = *(uint32_u *)&local_7d8[88];
                } else {
                    v300 = v299->f0x48_32;
                    v143 = *(uint32_u *)&local_7d8[88];
                    if (v300 < 0) {
                        v21->f0xe0_8 = 1;
                    } else {
                        v301 = *(uint64_u *)&g_14abc3ca8;
                        v302 = (uint64_t)(uint32_t)v301 * 0x5cdcfaa7 + (v301 >> 32);
                        *(uint64_u *)&g_14abc3ca8 = v302;
                        r12 = (void *)(uint64_t)((uint32_t)(uint64_t)r12 + ((uint32_t)v302 & 0x7fffffff) % (v300 + 1));
                    }
                }
                v303 = v299->f0x5c_32;
                if ((int32_t)(uint64_t)r12 >= 1 && (v303 & 1) == 0 && (v304 = v21->f0x4_32 - (uint32_t)(uint64_t)r12, ((v304 >= (int32_t)(uint64_t)r12) & (v304 > 2)) == 0)) {
                    v21->f0xe0_8 = 1;
                }
                if ((v303 >> 14) & 1) {
                    v305 = (struct s_14136d2e0_75 *)sub_1450ed6c0(*(uint32_u *)(*(uint64_u *)&local_7d8[192] + 156));
                    if (v305 != NULL && v305->f0x14c_8 != 0) {
                        v306 = (int16_t)v305->f0x148_16;
                        v307 = *(ptr_u *)(*(uint64_u *)&local_7d8[192] + 56);
                        if (v307 == NULL) {
                            v308 = v306;
                        } else if (v307->f0x38_64 == 0) {
                            v308 = v306;
                        } else {
                            *(uint16_u *)&local_7d8[128] = v275;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_7d8[312] != 0) {
                                v309 = v306;
                                v310 = 0xffffffff;
                            } else {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_7d8[104] == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v311 = *(ptr_u *)&local_7d8[104];
                                *(uint16_u *)v311 = *(uint16_u *)v311 + 1;
                                v312 = (struct s_14136d2e0_82 *)v307->f0x38_64;
                                if (v312 == NULL) {
                                    v309 = v306;
                                    v310 = 0xffffffff;
                                } else {
                                    *(uint32_u *)&local_7d8[224] = v306;
                                    *(ptr_u *)&local_7d8[272] = v312;
                                    v313 = v312->f0xa8_64;
                                    v314 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v315 = *(ptr_u *)(v314 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v316 = v315->f0x8_8;
                                    v310 = 0;
                                    v317 = (struct s_14136d2e0_85 *)(*(uint64_u *)v314 + 4848);
                                    for (;;) {
                                        if (v316 == 0) {
                                            sub_1455db994();
                                            v318 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v316 = v318->f0x8_8;
                                        }
                                        v319 = *(uint16_u *)*(uint64_u *)&local_7d8[184];
                                        if (v310 >= v319) {
                                            if (v316 == 0) {
                                                sub_1455db994();
                                                v320 = *(ptr_u *)&local_7d8[184];
                                                v321 = *(uint16_u *)v320;
                                                v322 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                                *(uint16_u *)v320 = v321 + 1;
                                                if (v322 != 0) {
                                                    v323 = v321;
                                                } else {
                                                    sub_1455db994();
                                                    v323 = v321;
                                                }
                                            } else {
                                                *(uint16_u *)*(uint64_u *)&local_7d8[184] = v319 + 1;
                                                v323 = v319;
                                            }
                                            v324 = *(ptr_u *)(*(uint64_u *)&local_7d8[272] + 168);
                                            v325 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v323 << 4);
                                            *(ptr_u *)(v325 + 4848) = v324;
                                            *(uint16_u *)(v325 + 4856) = 1;
                                            sub_1400716e0(v324 + 8);
                                            v310 = v323;
                                            v150 = (uint64_t)local_608;
                                            v143 = *(uint32_u *)&local_7d8[88];
                                            break;
                                        }
                                        if (v316 == 0) {
                                            sub_1455db994();
                                            v326 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                            v316 = v326->f0x8_8;
                                        }
                                        v143 = *(uint32_u *)&local_7d8[88];
                                        if (v317->f0x0_64 == v313) {
                                            v317->f0x8_16 = v317->f0x8_16 + 1;
                                            v150 = (uint64_t)local_608;
                                            break;
                                        }
                                        v310 = v310 + 1;
                                        v317 = (void *)v317 + 16;
                                    }
                                    v309 = *(uint32_u *)&local_7d8[224];
                                }
                            }
                            v327 = (uint32_t)sub_14108d2a0(*(uint64_u *)(v307->f0x38_64 + 176));
                            v308 = v327 != -1 ? v327 : v309;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_7d8[312] == 0) {
                                if ((int32_t)v310 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v328 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v310 << 4);
                                    v329 = (void *)(v328 + 4856);
                                    v330 = *(uint16_u *)v329;
                                    *(uint16_u *)v329 = v330 - 1;
                                    if (v330 == 1) {
                                        v331 = *(ptr_u *)(v328 + 4848);
                                        v332 = v331->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            v333 = sub_1400063f0();
                                            *(uint64_u *)*(uint64_u *)&local_7d8[176] = v333;
                                        } else {
                                            v333 = *(uint64_u *)*(uint64_u *)&local_7d8[176];
                                        }
                                        if (v333 != v332) {
                                            sub_1402c59f0((void *)v331 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v334 = *(ptr_u *)&local_7d8[184];
                                        v143 = *(uint32_u *)&local_7d8[88];
                                        *(uint16_u *)v334 = *(uint16_u *)v334 - 1;
                                        v150 = (uint64_t)local_608;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v335 = *(ptr_u *)&local_7d8[104];
                                    v275 = *(uint16_u *)&local_7d8[128];
                                    v336 = (uint32_t)*(uint16_u *)v335 - 1;
                                    v337 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v335 = v336;
                                    if (v337 != 0) {
                                        v338 = v336;
                                    } else {
                                        sub_1455db994();
                                        v338 = *(uint16_u *)*(uint64_u *)&local_7d8[104];
                                    }
                                } else {
                                    v339 = *(ptr_u *)&local_7d8[104];
                                    v275 = *(uint16_u *)&local_7d8[128];
                                    v340 = (uint32_t)*(uint16_u *)v339 - 1;
                                    *(uint16_u *)v339 = v340;
                                    v338 = v340;
                                }
                                if (v338 == 0) {
                                    v341 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v342 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_7d8[176] = v342;
                                    } else {
                                        v342 = *(uint64_u *)*(uint64_u *)&local_7d8[176];
                                    }
                                    if (v342 != v341) {
                                        sub_1402c59f0(&g_14a95deb8);
                                    }
                                }
                            } else {
                                v275 = *(uint16_u *)&local_7d8[128];
                            }
                        }
                        if ((uint8_t)sub_142510b90(*(uint64_u *)*(uint64_u *)&local_7d8[80], v308) != 0) {
                            v21->f0xe0_8 = 1;
                        }
                    }
                }
                v63 = *(uint128_t *)&local_658[16];
                if ((int32_t)(uint64_t)r12 > 0 || v21->f0xe0_8 == 1) {
                    if ((*(uint8_t *)(*(uint64_u *)&local_7d8[192] + 176) & 0x10) != 0) {
                        v343 = (struct s_14136d2e0_41 *)v21->f0x50_64;
                        v344 = v343->f0x5c_32;
                        if ((v344 & 3) == 1) {
                            v345 = v21->f0xe0_8;
                            if ((v344 >> 10) & 1) {
                                if (v345 != 0 || (uint32_t)(uint64_t)r12 >= v21->f0x4_32) {
                                    sub_142510d30(*(uint64_u *)&local_7d8[80], v21);
                                    goto L_b527;
                                }
                                v346 = *(ptr_u *)*(uint64_u *)&local_7d8[80];
                                v347 = (struct s_141dae7a0_1 *)sub_141c93e30(v346, v21, v150);
                                if (v347 == NULL) goto L_b527;
                                sub_141dae7a0(v346->f0x9c_32, v347);
                                goto L_b527;
                            }
                            if ((int32_t)(uint64_t)r12 < v275 && v345 == 0) {
                                if ((uint8_t)sub_144e34620(*(uint64_u *)(sub_144e258f0(*(uint64_u *)&local_7d8[192]) + 368)) == 0) {
                                    v348 = v343->f0x54_32;
                                    r12 = (void *)(uint64_t)((int32_t)(uint64_t)r12 <= v348 ? (uint32_t)v348 : (uint32_t)(uint64_t)r12);
                                }
                                if ((int32_t)(uint64_t)r12 < 1) goto L_b527;
                                v349 = 1;
                                for (;;) {
                                    if (sub_142510ca0(*(uint64_u *)&local_7d8[80], v21) == 0) goto L_b527;
                                    if ((int32_t)v349 >= (int32_t)(uint64_t)r12) goto L_b527;
                                    v349 = (uint32_t)(v349 + 1);
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v350 = *(ptr_u *)&local_7d8[192];
                            if (*(uint64_u *)*(uint64_u *)&local_7d8[328] == 0) {
                                *(v256_u *)&local_608[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_608[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_608[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_608 = v256(0, 0, 0, 0);
                            }
                            v351 = *(v256_u *)((void *)v21 + 124);
                            v352 = *(v256_u *)((void *)v21 + 156);
                            v353 = *(v256_u *)((void *)v21 + 188);
                            *(v256_u *)local_608 = *(v256_u *)((void *)v21 + 92);
                            *(v256_u *)&local_608[32] = v351;
                            v354 = v_eq32x8(v351, v351);
                            *(v256_u *)&local_608[64] = v352;
                            *(v256_u *)&local_608[96] = v353;
                            *(v256_u *)local_608 = xor256(v354, *(v256_u *)local_608);
                            *(v256_u *)&local_608[32] = xor256(v354, *(v256_u *)&local_608[32]);
                            *(v256_u *)&local_608[64] = xor256(v354, *(v256_u *)&local_608[64]);
                            v355 = xor256(v354, *(v256_u *)&local_608[96]);
                            *(v256_u *)&local_7d8[128] = v355;
                            *(v256_u *)&local_608[96] = v355;
                            v356 = *(uint16_u *)(*(uint64_u *)(sub_144e258f0(v350) + 424) + 52);
                            if (v356 > 1023) {
                                v357 = extract32_256(*(v256_u *)&local_7d8[128], 224);
                            } else {
                                v358 = v356;
                                do {
                                    v359 = v358 + 1;
                                    v360 = (uint64_t)local_7d8 + ((uint64_t)(v358 >> 5) << 2) + 464;
                                    *(uint32_u *)v360 = *(uint32_u *)v360 & rol32(0xfffffffe, (uint8_t)v358 & 0x1f);
                                    v358 = v359;
                                } while ((uint16_t)v358 != 1024);
                                v357 = *(uint32_u *)&local_608[124];
                            }
                            if (v357 != 0) {
                                v361 = 1023;
                            } else {
                                v362 = *(uint32_u *)&local_608[120];
                                if (v362 != 0) {
                                    v357 = v362;
                                    v361 = 991;
                                } else {
                                    v363 = *(uint32_u *)&local_608[116];
                                    if (v363 != 0) {
                                        v357 = v363;
                                        v361 = 959;
                                    } else {
                                        v364 = *(uint32_u *)&local_608[112];
                                        if (v364 != 0) {
                                            v357 = v364;
                                            v361 = 927;
                                        } else {
                                            v365 = *(uint32_u *)&local_608[108];
                                            if (v365 != 0) {
                                                v357 = v365;
                                                v361 = 895;
                                            } else {
                                                v366 = *(uint32_u *)&local_608[104];
                                                if (v366 != 0) {
                                                    v357 = v366;
                                                    v361 = 863;
                                                } else {
                                                    v367 = *(uint32_u *)&local_608[100];
                                                    if (v367 != 0) {
                                                        v357 = v367;
                                                        v361 = 831;
                                                    } else {
                                                        v368 = *(uint32_u *)&local_608[96];
                                                        if (v368 != 0) {
                                                            v357 = v368;
                                                            v361 = 799;
                                                        } else {
                                                            v369 = *(uint32_u *)&local_608[92];
                                                            if (v369 != 0) {
                                                                v357 = v369;
                                                                v361 = 767;
                                                            } else {
                                                                v370 = *(uint32_u *)&local_608[88];
                                                                if (v370 != 0) {
                                                                    v357 = v370;
                                                                    v361 = 735;
                                                                } else {
                                                                    v371 = *(uint32_u *)&local_608[84];
                                                                    if (v371 != 0) {
                                                                        v357 = v371;
                                                                        v361 = 703;
                                                                    } else {
                                                                        v372 = *(uint32_u *)&local_608[80];
                                                                        if (v372 != 0) {
                                                                            v357 = v372;
                                                                            v361 = 671;
                                                                        } else {
                                                                            v373 = *(uint32_u *)&local_608[76];
                                                                            if (v373 != 0) {
                                                                                v357 = v373;
                                                                                v361 = 639;
                                                                            } else {
                                                                                v374 = *(uint32_u *)&local_608[72];
                                                                                if (v374 != 0) {
                                                                                    v357 = v374;
                                                                                    v361 = 607;
                                                                                } else {
                                                                                    v375 = *(uint32_u *)&local_608[68];
                                                                                    if (v375 != 0) {
                                                                                        v357 = v375;
                                                                                        v361 = 575;
                                                                                    } else {
                                                                                        v376 = *(uint32_u *)&local_608[64];
                                                                                        if (v376 != 0) {
                                                                                            v357 = v376;
                                                                                            v361 = 543;
                                                                                        } else {
                                                                                            v377 = *(uint32_u *)&local_608[60];
                                                                                            if (v377 != 0) {
                                                                                                v357 = v377;
                                                                                                v361 = 511;
                                                                                            } else {
                                                                                                v378 = *(uint32_u *)&local_608[56];
                                                                                                if (v378 != 0) {
                                                                                                    v357 = v378;
                                                                                                    v361 = 479;
                                                                                                } else {
                                                                                                    v379 = *(uint32_u *)&local_608[52];
                                                                                                    if (v379 != 0) {
                                                                                                        v357 = v379;
                                                                                                        v361 = 447;
                                                                                                    } else {
                                                                                                        v380 = *(uint32_u *)&local_608[48];
                                                                                                        if (v380 != 0) {
                                                                                                            v357 = v380;
                                                                                                            v361 = 415;
                                                                                                        } else {
                                                                                                            v381 = *(uint32_u *)&local_608[44];
                                                                                                            if (v381 != 0) {
                                                                                                                v357 = v381;
                                                                                                                v361 = 383;
                                                                                                            } else {
                                                                                                                v382 = *(uint32_u *)&local_608[40];
                                                                                                                if (v382 != 0) {
                                                                                                                    v357 = v382;
                                                                                                                    v361 = 351;
                                                                                                                } else {
                                                                                                                    v383 = *(uint32_u *)&local_608[36];
                                                                                                                    if (v383 != 0) {
                                                                                                                        v357 = v383;
                                                                                                                        v361 = 319;
                                                                                                                    } else {
                                                                                                                        v384 = *(uint32_u *)&local_608[32];
                                                                                                                        if (v384 != 0) {
                                                                                                                            v357 = v384;
                                                                                                                            v361 = 287;
                                                                                                                        } else {
                                                                                                                            v385 = *(uint32_u *)&local_608[28];
                                                                                                                            if (v385 != 0) {
                                                                                                                                v357 = v385;
                                                                                                                                v361 = 255;
                                                                                                                            } else {
                                                                                                                                v386 = *(uint32_u *)&local_608[24];
                                                                                                                                if (v386 != 0) {
                                                                                                                                    v357 = v386;
                                                                                                                                    v361 = 223;
                                                                                                                                } else {
                                                                                                                                    v387 = *(uint32_u *)&local_608[20];
                                                                                                                                    if (v387 != 0) {
                                                                                                                                        v357 = v387;
                                                                                                                                        v361 = 191;
                                                                                                                                    } else {
                                                                                                                                        v388 = *(uint32_u *)&local_608[16];
                                                                                                                                        if (v388 != 0) {
                                                                                                                                            v357 = v388;
                                                                                                                                            v361 = 159;
                                                                                                                                        } else {
                                                                                                                                            v389 = *(uint32_u *)&local_608[12];
                                                                                                                                            if (v389 != 0) {
                                                                                                                                                v357 = v389;
                                                                                                                                                v361 = 127;
                                                                                                                                            } else {
                                                                                                                                                v390 = *(uint32_u *)&local_608[8];
                                                                                                                                                if (v390 != 0) {
                                                                                                                                                    v357 = v390;
                                                                                                                                                    v361 = 95;
                                                                                                                                                } else {
                                                                                                                                                    v391 = *(uint32_u *)&local_608[4];
                                                                                                                                                    if (v391 != 0) {
                                                                                                                                                        v357 = v391;
                                                                                                                                                        v361 = 63;
                                                                                                                                                    } else {
                                                                                                                                                        v392 = *(uint32_u *)local_608;
                                                                                                                                                        if (v392 == 0) {
                                                                                                                                                            v393 = *(ptr_u *)&local_7d8[80];
                                                                                                                                                            sub_141427ef0(v393->f0xc_32, v393->f0x10_64, *(uint64_u *)&local_7d8[192]);
                                                                                                                                                            v143 = *(uint32_u *)&local_7d8[88];
                                                                                                                                                            goto L_b527;
                                                                                                                                                        }
                                                                                                                                                        v357 = v392;
                                                                                                                                                        v361 = 31;
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            v394 = v361 - clz32(v357);
                            if (v394 >= v356) {
                                v395 = *(ptr_u *)&local_7d8[80];
                                sub_141427ef0(v395->f0xc_32, v395->f0x10_64, *(uint64_u *)&local_7d8[192]);
                                v143 = *(uint32_u *)&local_7d8[88];
                                goto L_b527;
                            }
                            v396 = v394;
                            do {
                                v397 = (uint64_t)local_7d8 + ((uint64_t)(v396 >> 5) << 2) + 464;
                                *(uint32_u *)v397 = *(uint32_u *)v397 & rol32(0xfffffffe, (uint8_t)v396 & 0x1f);
                                if ((uint8_t)sub_144e3f970(*(uint64_u *)(sub_144e258f0(*(uint64_u *)&local_7d8[192]) + 368), (uint16_t)v396) == 0) {
                                    v398 = (struct s_140f458b0_0 *)sub_144e258f0(*(uint64_u *)&local_7d8[192]);
                                    local_618 = 0;
                                    local_628 = 0;
                                    sub_140f458b0(v398, (uint16_t)v396, 0xffffffff00000000, 0, &local_628, 0, 0, &local_618, 0);
                                }
                                v399 = *(uint32_u *)&local_608[124];
                                if (v399 != 0) {
                                    v400 = v399;
                                    v401 = 1023;
                                    goto continue_b525;
                                }
                                v402 = *(uint32_u *)&local_608[120];
                                if (v402 != 0) {
                                    v400 = v402;
                                    v401 = 991;
                                    goto continue_b525;
                                }
                                v403 = *(uint32_u *)&local_608[116];
                                if (v403 != 0) {
                                    v400 = v403;
                                    v401 = 959;
                                    goto continue_b525;
                                }
                                v404 = *(uint32_u *)&local_608[112];
                                if (v404 != 0) {
                                    v400 = v404;
                                    v401 = 927;
                                    goto continue_b525;
                                }
                                v405 = *(uint32_u *)&local_608[108];
                                if (v405 != 0) {
                                    v400 = v405;
                                    v401 = 895;
                                    goto continue_b525;
                                }
                                v406 = *(uint32_u *)&local_608[104];
                                if (v406 != 0) {
                                    v400 = v406;
                                    v401 = 863;
                                    goto continue_b525;
                                }
                                v407 = *(uint32_u *)&local_608[100];
                                if (v407 != 0) {
                                    v400 = v407;
                                    v401 = 831;
                                    goto continue_b525;
                                }
                                v408 = *(uint32_u *)&local_608[96];
                                if (v408 != 0) {
                                    v400 = v408;
                                    v401 = 799;
                                    goto continue_b525;
                                }
                                v409 = *(uint32_u *)&local_608[92];
                                if (v409 != 0) {
                                    v400 = v409;
                                    v401 = 767;
                                    goto continue_b525;
                                }
                                v410 = *(uint32_u *)&local_608[88];
                                if (v410 != 0) {
                                    v400 = v410;
                                    v401 = 735;
                                    goto continue_b525;
                                }
                                v411 = *(uint32_u *)&local_608[84];
                                if (v411 != 0) {
                                    v400 = v411;
                                    v401 = 703;
                                    goto continue_b525;
                                }
                                v412 = *(uint32_u *)&local_608[80];
                                if (v412 != 0) {
                                    v400 = v412;
                                    v401 = 671;
                                    goto continue_b525;
                                }
                                v413 = *(uint32_u *)&local_608[76];
                                if (v413 != 0) {
                                    v400 = v413;
                                    v401 = 639;
                                    goto continue_b525;
                                }
                                v414 = *(uint32_u *)&local_608[72];
                                if (v414 != 0) {
                                    v400 = v414;
                                    v401 = 607;
                                    goto continue_b525;
                                }
                                v415 = *(uint32_u *)&local_608[68];
                                if (v415 != 0) {
                                    v400 = v415;
                                    v401 = 575;
                                    goto continue_b525;
                                }
                                v416 = *(uint32_u *)&local_608[64];
                                if (v416 != 0) {
                                    v400 = v416;
                                    v401 = 543;
                                    goto continue_b525;
                                }
                                v417 = *(uint32_u *)&local_608[60];
                                if (v417 != 0) {
                                    v400 = v417;
                                    v401 = 511;
                                    goto continue_b525;
                                }
                                v418 = *(uint32_u *)&local_608[56];
                                if (v418 != 0) {
                                    v400 = v418;
                                    v401 = 479;
                                    goto continue_b525;
                                }
                                v419 = *(uint32_u *)&local_608[52];
                                if (v419 != 0) {
                                    v400 = v419;
                                    v401 = 447;
                                    goto continue_b525;
                                }
                                v420 = *(uint32_u *)&local_608[48];
                                if (v420 != 0) {
                                    v400 = v420;
                                    v401 = 415;
                                    goto continue_b525;
                                }
                                v421 = *(uint32_u *)&local_608[44];
                                if (v421 != 0) {
                                    v400 = v421;
                                    v401 = 383;
                                    goto continue_b525;
                                }
                                v422 = *(uint32_u *)&local_608[40];
                                if (v422 != 0) {
                                    v400 = v422;
                                    v401 = 351;
                                    goto continue_b525;
                                }
                                v423 = *(uint32_u *)&local_608[36];
                                if (v423 != 0) {
                                    v400 = v423;
                                    v401 = 319;
                                    goto continue_b525;
                                }
                                v424 = *(uint32_u *)&local_608[32];
                                if (v424 != 0) {
                                    v400 = v424;
                                    v401 = 287;
                                    goto continue_b525;
                                }
                                v425 = *(uint32_u *)&local_608[28];
                                if (v425 != 0) {
                                    v400 = v425;
                                    v401 = 255;
                                    goto continue_b525;
                                }
                                v426 = *(uint32_u *)&local_608[24];
                                if (v426 != 0) {
                                    v400 = v426;
                                    v401 = 223;
                                    goto continue_b525;
                                }
                                v427 = *(uint32_u *)&local_608[20];
                                if (v427 != 0) {
                                    v400 = v427;
                                    v401 = 191;
                                    goto continue_b525;
                                }
                                v428 = *(uint32_u *)&local_608[16];
                                if (v428 != 0) {
                                    v400 = v428;
                                    v401 = 159;
                                    goto continue_b525;
                                }
                                v429 = *(uint32_u *)&local_608[12];
                                if (v429 != 0) {
                                    v400 = v429;
                                    v401 = 127;
                                    goto continue_b525;
                                }
                                v430 = *(uint32_u *)&local_608[8];
                                if (v430 != 0) {
                                    v400 = v430;
                                    v401 = 95;
                                    goto continue_b525;
                                }
                                v431 = *(uint32_u *)&local_608[4];
                                if (v431 != 0) {
                                    v400 = v431;
                                    v401 = 63;
                                    goto continue_b525;
                                }
                                v432 = *(uint32_u *)local_608;
                                if (v432 == 0) {
                                    v433 = *(ptr_u *)&local_7d8[80];
                                    sub_141427ef0(v433->f0xc_32, v433->f0x10_64, *(uint64_u *)&local_7d8[192]);
                                    v143 = *(uint32_u *)&local_7d8[88];
                                    goto L_b527;
                                }
                                v400 = v432;
                                v401 = 31;
                            continue_b525:
                                v434 = v401 - clz32(v400);
                                v396 = v434;
                            } while (v396 < (uint32_t)v356);
                            v435 = *(ptr_u *)&local_7d8[80];
                            sub_141427ef0(v435->f0xc_32, v435->f0x10_64, *(uint64_u *)&local_7d8[192]);
                            v143 = *(uint32_u *)&local_7d8[88];
                            goto L_b527;
                        }
                    }
                    if ((uint8_t)sub_144dd11b0(*(uint32_u *)(*(uint64_u *)&local_7d8[192] + 156)) != 0) {
                        if (v21->f0xe0_8 != 1) {
                            v436 = *(ptr_u *)&local_7d8[80];
                            if (v436->f0x75c_32 == v436->f0xc_32) {
                                v437 = *(uint32_u *)(v21->f0x50_64 + 84);
                                r12 = (void *)(uint64_t)((int32_t)(uint64_t)r12 <= v437 ? (uint32_t)v437 : (uint32_t)(uint64_t)r12);
                            }
                            if ((int32_t)(uint64_t)r12 >= 1) {
                                for (;;) {
                                    v438 = *(ptr_u *)&local_7d8[80];
                                    v439 = (struct s_141427ef0_2 *)sub_14598ba30(v438, v21, v150);
                                    v440 = (struct s_141427ef0_2 *)(v439 == NULL ? *(uint64_u *)&local_7d8[192] : (uint64_t)v439);
                                    if (*(uint8_t *)local_608 == 0) {
                                        sub_145ba6fb0(v438, v440);
                                    } else {
                                        sub_145caeea0(v438->f0xc_32, v438->f0x10_64, v440);
                                    }
                                    v441 = (uint32_t)(uint64_t)r12 - 1;
                                    if ((uint32_t)(uint64_t)r12 != 1) {
                                        r12 = (void *)(uint64_t)v441;
                                    } else {
                                        break;
                                    }
                                }
                                r12 = (void *)(uint64_t)v441;
                            }
                        } else if (v21->f0x4_32 != 0) {
                            v442 = (void *)v21->f0x8_64;
                            do {
                                v443 = *(uint32_u *)v442;
                                if (v443 == 0x1ffff) {
                                    v444 = 4;
                                    goto continue_b430;
                                }
                                v445 = *(ptr_u *)&g_14abbe2e8;
                                v446 = v443 & 0x1ffff;
                                v447 = *(uint32_u *)(v445->f0x28_64 + ((uint64_t)v446 << 2));
                                if ((~v447 & v445->f0x30_32) != 0 || (v447 & 0x7fe0000) != (v443 & 0xfffe0000)) {
                                    v444 = 4;
                                    goto continue_b430;
                                }
                                v448 = (void *)v445->f0x0_64;
                                if (v448 == NULL) {
                                    v444 = 4;
                                    goto continue_b430;
                                }
                                v449 = v448 + v446 * v445->f0x8_32;
                                if ((*(uint8_t *)(v449 + 49) & 2) != 0) {
                                    if ((*(uint8_t *)(v21->f0x50_64 + 92) & 2) != 0) {
                                        v450 = *(ptr_u *)&local_7d8[80];
                                        v451 = sub_145caeea0(v450->f0xc_32, v450->f0x10_64, v449);
                                    } else {
                                        v451 = sub_145ba6fb0(*(uint64_u *)&local_7d8[80], v449);
                                    }
                                    if ((uint8_t)v451 == 0) {
                                        v444 = 4;
                                        goto continue_b430;
                                    }
                                } else {
                                    v442 = v442 + 4;
                                }
                                v444 = 0;
                            continue_b430:
                                v442 = v442 + v444;
                            } while ((uint64_t)v442 != ((uint64_t)v21->f0x4_32 << 2) + v21->f0x8_64);
                        }
                    }
                }
            L_b527:
                if ((((uint8_t)*(uint64_u *)&local_7d8[168] ^ 1) | (v172 == NULL)) != 0) goto L_b534;
                v452 = v172->f0x214_16;
                v453 = *(uint64_u *)&local_7d8[256] + ((uint64_t)((uint32_t)v452 >> 6) << 3);
                *(uint64_u *)v453 = *(uint64_u *)v453 & rol64(0xfffffffffffffffe, v452 & 0x3f);
                v454 = (uint8_t)v172->f0x214_16;
                v455 = v454 * 24;
                v456 = v455 + (uint64_t)g_14a9b3708;
                v457 = *(uint32_u *)v456 - 1;
                *(uint32_u *)v456 = v457;
                if ((uint8_t)v457 == 0) {
                    if ((v457 & 0xff0000) == 0) {
                        if ((v457 & 0xff00) != 0) {
                            v458 = *(uint32_u *)v456;
                            for (;;) {
                                v459 = *(uint32_u *)v456;
                                v460 = v458 == v459;
                                *(uint32_u *)v456 = v460 ? v458 & 0xffff00ff : v459;
                                v461 = v460 ? (uint64_t)v458 : (uint64_t)v459;
                                if (v458 != v459) {
                                    v458 = v461;
                                } else {
                                    break;
                                }
                            }
                            v462 = (v461 >> 8) & 0xff;
                            if (v462 != 0) {
                                v463 = (void *)g_14a9b3710 + v455;
                                v464 = *(uint64_u *)v463;
                                *(uint64_u *)local_608 = v464;
                                for (;;) {
                                    if (v464 < 0) {
                                        if ((uint8_t)sub_1400062d0(v463, v462, local_608) != 0) break;
                                        v464 = *(uint64_u *)local_608;
                                    } else {
                                        v465 = *(uint64_u *)v463;
                                        v466 = v464 == v465;
                                        *(uint64_u *)v463 = v466 ? v464 + ((uint64_t)v462 << 32) : (uint64_t)v465;
                                        v464 = v466 ? v464 : v465;
                                        if (*(uint64_u *)local_608 == (uint64_t)v464) break;
                                        *(uint64_u *)local_608 = v464;
                                    }
                                }
                            }
                        }
                    } else {
                        r12 = (void *)g_14a9b3718 + v455;
                        v467 = v457;
                        for (;;) {
                            if (((uint32_t)v467 & 0xff0000) == 0) break;
                            v468 = *(uint32_u *)v456;
                            v469 = (uint32_t)v467 == v468;
                            *(uint32_u *)v456 = v469 ? (uint32_t)(v467 - 0x10000) : v468;
                            v470 = (uint32_t)v467 != v468;
                            if (v470) {
                                v467 = v469 ? (uint64_t)(uint32_t)v467 : (uint64_t)v468;
                            } else {
                                v471 = *(uint64_u *)r12;
                                for (;;) {
                                    *(uint64_u *)local_608 = v471;
                                    for (;;) {
                                        if (v471 > -1) {
                                            v472 = *(uint64_u *)r12;
                                            v473 = v471 == v472;
                                            *(uint64_u *)r12 = v473 ? v471 + 4294967296 : v472;
                                            v471 = v473 ? v471 : v472;
                                            if (*(uint64_u *)local_608 == (uint64_t)v471) goto break_b549;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(r12, 1, local_608) != 0) goto break_b549;
                                        v471 = *(uint64_u *)local_608;
                                    }
                                }
                            }
                        break_b549:
                            if (!v470) break;
                        }
                    }
                }
                v474 = v172->f0x215_8;
                v475 = v172->f0x214_8;
                v476 = (uint64_t)v474 - 1;
                v477 = ((uint32_t)v474 << 8) | v475;
                v478 = v172->f0x214_16;
                v479 = (uint16_t)v477 == v478;
                v172->f0x214_16 = v479 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v476 == 0) | v475) | ((uint32_t)(uint8_t)v476 << 8)) : v478;
                if (v479) {
                    v480 = v476;
                } else {
                    v481 = v479 ? (uint64_t)v477 : ((uint64_t)v477 & 0xffffffffffff0000) | v478;
                    for (;;) {
                        v482 = (uint8_t)(v481 >> 8) - 1;
                        v483 = v172->f0x214_16;
                        v484 = (uint16_t)v481 == v483;
                        v172->f0x214_16 = v484 ? (uint16_t)(((uint8_t)(v481 >> 8) == 1 ? 255 : (uint32_t)v481 & 0xff) | ((uint32_t)v482 << 8)) : v483;
                        if ((uint16_t)v481 != v483) {
                            v481 = v484 ? v481 : (v481 & 0xffffffffffff0000) | v483;
                        } else {
                            v480 = v482;
                            break;
                        }
                    }
                }
                if (v480 != 0) goto L_b534;
                v485 = *(uint16_u *)&g_14a9b3dae;
                v486 = *(uint32_u *)&g_14a9b3da8;
                v487 = *(uint16_u *)&g_14a9b3dac;
                for (;;) {
                    v488 = (uint32_t)v486;
                    *(uint16_u *)(g_14a9b3d20 + (v454 << 1)) = v487;
                    v489 = v487;
                    v490 = (v489 << 32) | ((uint64_t)v485 << 48) | v488;
                    v491 = *(uint64_u *)&g_14a9b3da8;
                    v492 = v490 == v491;
                    *(uint64_u *)&g_14a9b3da8 = v492 ? (v489 << 48) | (v454 << 32) | v488 : v491;
                    v486 = v492 ? v490 : v491;
                    if (v490 == v491) goto L_b534;
                    v485 = v486 >> 48;
                    v487 = v486 >> 32;
                }
            }
        }
        v493 = v21->f0x4_32;
        if (v493 == 0) {
            v143 = v142;
        } else {
            r12 = NULL;
            v494 = v493;
            v143 = v142;
            do {
                v495 = *(uint32_u *)(v21->f0x8_64 + ((uint64_t)r12 << 2));
                if (v495 == 0x1ffff) goto continue_b199;
                v496 = *(ptr_u *)&g_14abbe2e8;
                v497 = v495 & 0x1ffff;
                v498 = *(uint32_u *)(v496->f0x28_64 + ((uint64_t)v497 << 2));
                if ((~v498 & v496->f0x30_32) != 0 || (v498 & 0x7fe0000) != (v495 & 0xfffe0000)) goto continue_b199;
                v499 = (void *)v496->f0x0_64;
                if (v499 == NULL) goto continue_b199;
                v500 = v499 + v497 * v496->f0x8_32;
                if (sub_144e258f0(v500) == 0) goto continue_b199;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v501 = *(v256_u *)((void *)v21 + 92);
                v502 = *(v256_u *)((void *)v21 + 124);
                v503 = *(v256_u *)((void *)v21 + 156);
                v504 = *(v256_u *)((void *)v21 + 188);
                *(v256_u *)local_608 = v501;
                *(v256_u *)&local_608[32] = v502;
                v505 = v_eq32x8(v501, v501);
                *(v256_u *)&local_608[64] = v503;
                *(v256_u *)&local_608[96] = v504;
                v506 = xor256(v505, *(v256_u *)local_608);
                *(v256_u *)local_608 = v506;
                *(v256_u *)&local_7d8[192] = v506;
                v507 = xor256(v505, *(v256_u *)&local_608[32]);
                *(v256_u *)&local_608[32] = v507;
                *(v256_u *)&local_7d8[128] = v507;
                v508 = xor256(v505, *(v256_u *)&local_608[64]);
                *(v256_u *)&local_608[64] = v508;
                *(v256_u *)&local_7d8[224] = v508;
                v509 = xor256(v505, *(v256_u *)&local_608[96]);
                *(v256_u *)&local_7d8[272] = v509;
                *(v256_u *)&local_608[96] = v509;
                v510 = (struct s_14136d2e0_59 *)sub_144e258f0(v500);
                v511 = *(v256_u *)&local_7d8[192];
                v512 = *(uint16_u *)(v510->f0x1a8_64 + 52);
                if (trunc32_256(v511) != 0) {
                    v513 = trunc32_256(v511);
                    v514 = 31;
                } else if (extract32_256(v511, 32) != 0) {
                    v513 = extract32_256(v511, 32);
                    v514 = 63;
                } else if (extract32_256(v511, 64) != 0) {
                    v513 = extract32_256(v511, 64);
                    v514 = 95;
                } else if (extract32_256(v511, 96) != 0) {
                    v513 = extract32_256(v511, 96);
                    v514 = 127;
                } else if (extract32_256(v511, 128) != 0) {
                    v513 = extract32_256(v511, 128);
                    v514 = 159;
                } else if (extract32_256(v511, 160) != 0) {
                    v513 = extract32_256(v511, 160);
                    v514 = 191;
                } else if (extract32_256(v511, 192) != 0) {
                    v513 = extract32_256(v511, 192);
                    v514 = 223;
                } else if (extract32_256(v511, 224) != 0) {
                    v513 = extract32_256(v511, 224);
                    v514 = 255;
                } else {
                    v515 = trunc32_256(*(v256_u *)&local_7d8[128]);
                    if (v515 != 0) {
                        v513 = v515;
                        v514 = 287;
                    } else {
                        v516 = extract32_256(*(v256_u *)&local_7d8[128], 32);
                        if (v516 != 0) {
                            v513 = v516;
                            v514 = 319;
                        } else {
                            v517 = extract32_256(*(v256_u *)&local_7d8[128], 64);
                            if (v517 != 0) {
                                v513 = v517;
                                v514 = 351;
                            } else {
                                v518 = extract32_256(*(v256_u *)&local_7d8[128], 96);
                                if (v518 != 0) {
                                    v513 = v518;
                                    v514 = 383;
                                } else {
                                    v519 = *(v256_u *)&local_7d8[128];
                                    if (extract32_256(v519, 128) != 0) {
                                        v513 = extract32_256(v519, 128);
                                        v514 = 415;
                                    } else if (extract32_256(v519, 160) != 0) {
                                        v513 = extract32_256(v519, 160);
                                        v514 = 447;
                                    } else if (extract32_256(v519, 192) != 0) {
                                        v513 = extract32_256(v519, 192);
                                        v514 = 479;
                                    } else if (extract32_256(v519, 224) != 0) {
                                        v513 = extract32_256(v519, 224);
                                        v514 = 511;
                                    } else {
                                        v520 = trunc32_256(*(v256_u *)&local_7d8[224]);
                                        if (v520 != 0) {
                                            v513 = v520;
                                            v514 = 543;
                                        } else {
                                            v521 = extract32_256(*(v256_u *)&local_7d8[224], 32);
                                            if (v521 != 0) {
                                                v513 = v521;
                                                v514 = 575;
                                            } else {
                                                v522 = extract32_256(*(v256_u *)&local_7d8[224], 64);
                                                if (v522 != 0) {
                                                    v513 = v522;
                                                    v514 = 607;
                                                } else {
                                                    v523 = extract32_256(*(v256_u *)&local_7d8[224], 96);
                                                    if (v523 != 0) {
                                                        v513 = v523;
                                                        v514 = 639;
                                                    } else {
                                                        v524 = *(v256_u *)&local_7d8[224];
                                                        if (extract32_256(v524, 128) != 0) {
                                                            v513 = extract32_256(v524, 128);
                                                            v514 = 671;
                                                        } else if (extract32_256(v524, 160) != 0) {
                                                            v513 = extract32_256(v524, 160);
                                                            v514 = 703;
                                                        } else if (extract32_256(v524, 192) != 0) {
                                                            v513 = extract32_256(v524, 192);
                                                            v514 = 735;
                                                        } else if (extract32_256(v524, 224) != 0) {
                                                            v513 = extract32_256(v524, 224);
                                                            v514 = 767;
                                                        } else {
                                                            v525 = trunc32_256(*(v256_u *)&local_7d8[272]);
                                                            if (v525 != 0) {
                                                                v513 = v525;
                                                                v514 = 799;
                                                            } else {
                                                                v526 = extract32_256(*(v256_u *)&local_7d8[272], 32);
                                                                if (v526 != 0) {
                                                                    v513 = v526;
                                                                    v514 = 831;
                                                                } else {
                                                                    v527 = extract32_256(*(v256_u *)&local_7d8[272], 64);
                                                                    if (v527 != 0) {
                                                                        v513 = v527;
                                                                        v514 = 863;
                                                                    } else {
                                                                        v528 = extract32_256(*(v256_u *)&local_7d8[272], 96);
                                                                        if (v528 != 0) {
                                                                            v513 = v528;
                                                                            v514 = 895;
                                                                        } else {
                                                                            v529 = *(v256_u *)&local_7d8[272];
                                                                            if (extract32_256(v529, 128) != 0) {
                                                                                v513 = extract32_256(v529, 128);
                                                                                v514 = 927;
                                                                            } else if (extract32_256(v529, 160) != 0) {
                                                                                v513 = extract32_256(v529, 160);
                                                                                v514 = 959;
                                                                            } else {
                                                                                if (extract32_256(v529, 192) == 0) {
                                                                                    v513 = extract32_256(v529, 224);
                                                                                    goto L_b163;
                                                                                }
                                                                                v513 = extract32_256(v529, 192);
                                                                                v514 = 991;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b197:
                v530 = v514 - clz32(-v513 & v513);
            L_b165:
                if ((int32_t)v530 >= v512) {
                    v494 = v21->f0x4_32;
                    v143 = *(uint32_u *)&local_7d8[88];
                    goto continue_b199;
                }
                v531 = (uint64_t)local_7d8 + ((uint64_t)(v530 >> 5) << 2) + 464;
                *(uint32_u *)v531 = *(uint32_u *)v531 & rol32(0xfffffffe, (uint8_t)v530 & 0x1f);
                sub_1405d44b0(sub_144e258f0(v500), (uint16_t)v530);
                sub_1438fa310(sub_144e258f0(v500), (uint16_t)v530);
                v532 = *(uint32_u *)local_608;
                if (v532 != 0) {
                    v513 = v532;
                    v514 = 31;
                    goto L_b197;
                }
                v533 = *(uint32_u *)&local_608[4];
                if (v533 != 0) {
                    v513 = v533;
                    v514 = 63;
                    goto L_b197;
                }
                v534 = *(uint32_u *)&local_608[8];
                if (v534 != 0) {
                    v513 = v534;
                    v514 = 95;
                    goto L_b197;
                }
                v535 = *(uint32_u *)&local_608[12];
                if (v535 != 0) {
                    v513 = v535;
                    v514 = 127;
                    goto L_b197;
                }
                v536 = *(uint32_u *)&local_608[16];
                if (v536 != 0) {
                    v513 = v536;
                    v514 = 159;
                    goto L_b197;
                }
                v537 = *(uint32_u *)&local_608[20];
                if (v537 != 0) {
                    v513 = v537;
                    v514 = 191;
                    goto L_b197;
                }
                v538 = *(uint32_u *)&local_608[24];
                if (v538 != 0) {
                    v513 = v538;
                    v514 = 223;
                    goto L_b197;
                }
                v539 = *(uint32_u *)&local_608[28];
                if (v539 != 0) {
                    v513 = v539;
                    v514 = 255;
                    goto L_b197;
                }
                v540 = *(uint32_u *)&local_608[32];
                if (v540 != 0) {
                    v513 = v540;
                    v514 = 287;
                    goto L_b197;
                }
                v541 = *(uint32_u *)&local_608[36];
                if (v541 != 0) {
                    v513 = v541;
                    v514 = 319;
                    goto L_b197;
                }
                v542 = *(uint32_u *)&local_608[40];
                if (v542 != 0) {
                    v513 = v542;
                    v514 = 351;
                    goto L_b197;
                }
                v543 = *(uint32_u *)&local_608[44];
                if (v543 != 0) {
                    v513 = v543;
                    v514 = 383;
                    goto L_b197;
                }
                v544 = *(uint32_u *)&local_608[48];
                if (v544 != 0) {
                    v513 = v544;
                    v514 = 415;
                    goto L_b197;
                }
                v545 = *(uint32_u *)&local_608[52];
                if (v545 != 0) {
                    v513 = v545;
                    v514 = 447;
                    goto L_b197;
                }
                v546 = *(uint32_u *)&local_608[56];
                if (v546 != 0) {
                    v513 = v546;
                    v514 = 479;
                    goto L_b197;
                }
                v547 = *(uint32_u *)&local_608[60];
                if (v547 != 0) {
                    v513 = v547;
                    v514 = 511;
                    goto L_b197;
                }
                v548 = *(uint32_u *)&local_608[64];
                if (v548 != 0) {
                    v513 = v548;
                    v514 = 543;
                    goto L_b197;
                }
                v549 = *(uint32_u *)&local_608[68];
                if (v549 != 0) {
                    v513 = v549;
                    v514 = 575;
                    goto L_b197;
                }
                v550 = *(uint32_u *)&local_608[72];
                if (v550 != 0) {
                    v513 = v550;
                    v514 = 607;
                    goto L_b197;
                }
                v551 = *(uint32_u *)&local_608[76];
                if (v551 != 0) {
                    v513 = v551;
                    v514 = 639;
                    goto L_b197;
                }
                v552 = *(uint32_u *)&local_608[80];
                if (v552 != 0) {
                    v513 = v552;
                    v514 = 671;
                    goto L_b197;
                }
                v553 = *(uint32_u *)&local_608[84];
                if (v553 != 0) {
                    v513 = v553;
                    v514 = 703;
                    goto L_b197;
                }
                v554 = *(uint32_u *)&local_608[88];
                if (v554 != 0) {
                    v513 = v554;
                    v514 = 735;
                    goto L_b197;
                }
                v555 = *(uint32_u *)&local_608[92];
                if (v555 != 0) {
                    v513 = v555;
                    v514 = 767;
                    goto L_b197;
                }
                v556 = *(uint32_u *)&local_608[96];
                if (v556 != 0) {
                    v513 = v556;
                    v514 = 799;
                    goto L_b197;
                }
                v557 = *(uint32_u *)&local_608[100];
                if (v557 != 0) {
                    v513 = v557;
                    v514 = 831;
                    goto L_b197;
                }
                v558 = *(uint32_u *)&local_608[104];
                if (v558 != 0) {
                    v513 = v558;
                    v514 = 863;
                    goto L_b197;
                }
                v559 = *(uint32_u *)&local_608[108];
                if (v559 != 0) {
                    v513 = v559;
                    v514 = 895;
                    goto L_b197;
                }
                v560 = *(uint32_u *)&local_608[112];
                if (v560 != 0) {
                    v513 = v560;
                    v514 = 927;
                    goto L_b197;
                }
                v561 = *(uint32_u *)&local_608[116];
                if (v561 != 0) {
                    v513 = v561;
                    v514 = 959;
                    goto L_b197;
                }
                v562 = *(uint32_u *)&local_608[120];
                if (v562 != 0) {
                    v513 = v562;
                    v514 = 991;
                    goto L_b197;
                }
                v513 = *(uint32_u *)&local_608[124];
            L_b163:
                if (v513 != 0) {
                    v514 = 1023;
                    goto L_b197;
                }
                v530 = 0xffffffff;
                goto L_b165;
            continue_b199:
                r12 = r12 + 1;
            } while ((uint64_t)r12 < v494);
        }
    L_b534:
        v21->f0xe1_8 = v143;
        v21->f0xe0_8 = 0;
        v21->f0xe2_8 = 0;
    continue_b535:
        v21 = (void *)v21 + 232;
        a1 = *(ptr_u *)&local_7d8[80];
    } while ((uint64_t)v21 != *(uint64_u *)&local_7d8[344]);
    return;
}
