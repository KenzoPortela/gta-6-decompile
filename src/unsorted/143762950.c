#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143762950.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400598b0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140674e00.h"
#include "unsorted/14076b190.h"
#include "unsorted/14080e220.h"
#include "unsorted/14087d240.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/1414719e0.h"
#include "unsorted/14149de60.h"
#include "unsorted/14157fc30.h"
#include "unsorted/141580200.h"
#include "unsorted/141831070.h"
#include "unsorted/141a35240.h"
#include "unsorted/141d49650.h"
#include "unsorted/141f719c0.h"
#include "unsorted/143760610.h"
#include "unsorted/143760710.h"
#include "unsorted/143760a00.h"
#include "unsorted/143760ce0.h"
#include "unsorted/143761180.h"
#include "unsorted/1437614d0.h"
#include "unsorted/1437620f0.h"
#include "unsorted/1437623a0.h"
#include "unsorted/143768200.h"
#include "unsorted/143789510.h"
#include "unsorted/143ba2820.h"
#include "unsorted/143c5e0c0.h"
#include "unsorted/143f3c7b0.h"
#include "unsorted/144117330.h"
#include "unsorted/144117490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455216c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b318a0.h"
#include "unsorted/145b31920.h"
#include "unsorted/145b5f460.h"
#include "unsorted/145bac980.h"

int8_t sub_143762950(uint64_t a1, struct s_143762950_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x90_32;
    if (v1 > 54) {
        if (v1 == 55) {
            sub_143c5e0c0(a2);
        } else if (v1 == 66) {
            sub_143762a20(a2);
        } else if (v1 == 270) {
            sub_144117330(*(uint64_u *)&g_14ab56e30 + 4224, a2);
        }
    } else if (v1 < 46) {
        if (v1 != 17) {
            if (v1 == 19) {
                sub_145b5f460(a2);
            }
        } else {
            sub_143762c00(a2);
        }
    } else if (v1 == 46) {
        sub_143ba2820(a2);
    } else if (v1 == 52) {
        sub_143f3c7e0(a2);
    }
    return 1;
}

void sub_1437629e0(uint64_t a1, struct s_1437629e0_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 52) {
        sub_143f3c8f0(a2); return;
    }
    if (v1 == 270) {
        sub_144117490(*(uint64_u *)&g_14ab56e30 + 4224, a2); return;
    }
    if (v1 == 19) {
        sub_145bac980(); return;
    }
    return;
}

void sub_143762a20(void *a1)
{
    uint64_t v1, v3, v4, v13, v14;
    int64_t v2;
    struct s_14056eb30_0 *v5;
    void *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v9;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    uint16_t v12;
    uint8_t local_148[12];
    uint8_t local_138[16];
    uint8_t local_128[272];

    *(uint64_u *)local_148 = 0;
    *(uint32_u *)&local_148[8] = 0;
    if (a1 == NULL) {
        v1 = (uint64_t)local_138;
        a1 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a1);
        v1 = (uint64_t)local_138;
    }
    sub_1401bd1f0(v1, a1, v2);
    v3 = *(uint64_u *)local_138;
    v4 = *(int8_t *)&local_138[15] < 0 ? (uint64_t)local_138 : (v3 == 0 ? (uint64_t)&g_14678d1bb : v3);
    memset(local_128, 0, 260);
    if (strchr(v4, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, v4);
        v4 = (uint64_t)local_128;
    }
    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v5, v4, "zmt") != 0) {
        v6 = (void *)"zmt";
    } else {
        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v7, v4, "meta") != 0) {
            v6 = (void *)"meta";
        } else {
            v8 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v8, v4, "pso.meta") != 0) {
                v6 = (void *)"pso.meta";
            } else {
                v9 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v9, v4, "xml") != 0) {
                    v6 = (void *)"xml";
                } else {
                    v10 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v10, v4, "json") != 0) {
                        v6 = (void *)"json";
                    } else {
                        v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v11, v4, &g_14678d1bb) == 0) {
                            __trap("bp");
                        }
                        v6 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145b31920(v4, v6, local_148) == 0) {
        __trap("bp");
    }
    sub_141831070(local_148);
    sub_1403c9020(local_138);
    v12 = *(uint16_u *)&local_148[10];
    if (v12 == 0) {
        return;
    }
    v13 = *(uint64_u *)local_148;
    v14 = 0;
    do {
        sub_143768200(v13 + v14);
        v14 = v14 + 384;
    } while ((uint64_t)((uint32_t)v12 << 7) * 3 != v14);
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    return;
}

void sub_143762c00(uint64_t a1)
{
    uint128_t xmm7;
    struct s_14056eb30_0 *v1;
    void *v2, *v12, *v14, *v19, *v21, *v22, *v26, *v27, *v31, *v32, *v33, *v34, *v41, *v42, *v46, *v47,
        *v51, *v52, *v53, *v54, *v61, *v65, *v70, *v71, *v75, *v79, *v81, *v82, *v83, *v86, *v88, *v89,
        *v90, *v92, *v100, *v101, *v108, *v132, *v133, *v135, *v142, *v144, *v148, *v149, *v150, *v151,
        *v159, *v160, *v172, *v175, *v178, *v180, *v181, *v193, *v194, *v195, *v200, *v206, *v212, *v217,
        *v230, *v231, *v233, *v240, *v242, *v247, *v252, *v253, *v254, *v257, *v259, *v260, *v261, *v262,
        *v263, *v264, *v265, *v266, *v267, *v268, *v269, *v270, *v271, *v272, *v273, *v274, *v275, *v276,
        *v287, *v290, *v293, *v301, *v303, *v311, *v314, *v321, *v322, *v323, *v324, *v325, *v326, *v327,
        *v328, *v329, *v330, *v331, *v332, *v333, *v334, *v337, *v338, *v339, *v341, *v344, *v346, *v348,
        *v353, *v354, *v356, *v358, *v361, *v363, *v365, *v370, *v371, *v373, *v375, *v378, *v380, *v382,
        *v387, *v388, *v390, *v392, *v395, *v397, *v399, *v404, *v405, *v407, *v409, *v412, *v414, *v416,
        *v421, *v422, *v424, *v426, *v429, *v431, *v433, *v438, *v439, *v445, *v447, *v455, *v457, *v458,
        *v459, *v460, *v461, *v462, *v463, *v464, *v465, *v466, *v467, *v468, *v469, *v470, *v471, *v472,
        *v473, *v474, *v480, *v481, *v482, *v484, *v492, *v493, *v495, *v497, *v505, *v506, *v508, *v510,
        *v518, *v519, *v521, *v523, *v531, *v532, *v534, *v536, *v544, *v545, *v547, *v549, *v557, *v558,
        *v560, *v562, *v570, *v571, *v573, *v575, *v583, *v584, *v586, *v588, *v596, *v597, *v600, *v606,
        *v612, *v616, *v626, *v630, *v651, *v653, *v654, *v659, *v663, *v664, *v665, *v667, *v669, *v670,
        *v672, *v673, *v675, *v676, *v678, *v680, *v681, *v683, *v684, *v685, *v686, *v688, *v690, *v691,
        *v693, *v694, *v703, *v708, *v710, *v712, *v714, *v716, *v718, *v719, *v721, *v723;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    uint16_t v8, v13, v66, v69, v84, v91, v93, v94, v95, v103, v107, v153, v196, v199, v202, v205, v248,
        v307, v310, v340, v342, v345, v349, v350, v357, v359, v362, v366, v367, v374, v376, v379, v383,
        v384, v391, v393, v396, v400, v401, v408, v410, v413, v417, v418, v425, v427, v430, v434, v435,
        v441, v444, v477, v483, v485, v486, v487, v496, v498, v499, v500, v509, v511, v512, v513, v522,
        v524, v525, v526, v535, v537, v538, v539, v548, v550, v551, v552, v561, v563, v564, v565, v574,
        v576, v577, v578, v587, v589, v590, v591;
    uint128_t v9, v23, v28, v35, v39, v43, v48, v55, v59, v145, v190, v243, v304, v613, v617, v631, v660;
    uint64_t v10, v11, v15, v17, v20, v24, v25, v30, v36, v37, v44, v45, v50, v56, v57, v67, v68, v74,
        v76, v78, v80, v85, v87, v96, v97, v98, v99, v102, v104, v105, v109, v112, v114, v115, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v134, v136, v143, v147, v152, v155, v156, v165, v166,
        v167, v168, v169, v170, v171, v173, v174, v176, v179, v188, v189, v192, v197, v201, v203, v204,
        v208, v211, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v232, v234, v241, v245,
        v250, v251, v258, v280, v281, v282, v283, v284, v285, v286, v288, v289, v291, v294, v295, v302,
        v306, v308, v309, v312, v316, v320, v335, v336, v343, v347, v351, v352, v355, v360, v364, v368,
        v369, v372, v377, v381, v385, v386, v389, v394, v398, v402, v403, v406, v411, v415, v419, v420,
        v423, v428, v432, v436, v437, v440, v442, v443, v449, v452, v454, v456, v475, v476, v479, v488,
        v489, v490, v491, v494, v501, v502, v503, v504, v507, v514, v515, v516, v517, v520, v527, v528,
        v529, v530, v533, v540, v541, v542, v543, v546, v553, v554, v555, v556, v559, v566, v567, v568,
        v569, v572, v579, v580, v581, v582, v585, v592, v593, v594, v595, v598, v604, v605, v608, v622,
        v637, v642, v643, v644, v645, v646, v647, v648, v649, v650, v652, v655, v658, v662, v671, v682,
        v692, v696, v697, v698, v699, v700, v707, v711, v717, v722, v725;
    uint32_t v16, v18, v73, v77, v111, v113, v119, v120, v121, v131, v137, v138, v139, v140, v141, v146,
        v161, v162, v163, v164, v177, v182, v183, v184, v185, v186, v187, v191, v210, v215, v216, v218,
        v229, v235, v236, v237, v238, v239, v244, v255, v256, v277, v278, v279, v292, v296, v297, v298,
        v299, v300, v305, v315, v319, v448, v453, v599, v601, v602, v603, v609, v611, v614, v615, v618,
        v619, v620, v621, v624, v625, v627, v629, v632, v633, v634, v635, v636, v638, v639, v640, v641,
        v656, v657, v661, v666, v668, v677, v679, v687, v689, v701, v702, v704, v705, v706, v709, v715,
        v720, v726, v727, v728;
    v256_t v29, v38, v40, v49, v58, v60, v62, v63, v64, v118, v158, v674, v695, v713, v724;
    bool v72, v110, v209, v313, v446, v623;
    struct s_143762c00_33 *v106, *v117;
    struct s_143762c00_34 *v116;
    struct s_143762c00_35 *v154;
    struct s_143762c00_36 *v157;
    struct s_143762c00_37 *v198;
    struct s_143762c00_38 *v207, *v214, *v246;
    struct s_143762c00_39 *v213;
    struct s_143762c00_40 *v249;
    struct s_143768030_0 *v317, *v318;
    struct s_1437623a0_0 *v450, *v451, *v478;
    struct s_143762c00_41 *v607;
    struct s_143762c00_42 *v610;
    uint8_t v628;
    uint8_t local_338[8];
    uint64_t local_330;
    uint64_t local_328;
    uint8_t local_320[8];
    uint8_t local_318[8];
    uint32_t local_30c;
    uint64_t local_308;
    uint8_t local_300[108];
    uint8_t local_290[276];
    uint8_t local_178[272];

    *(uint64_u *)local_300 = 0;
    *(uint32_u *)&local_300[8] = 0;
    *(uint64_u *)&local_300[16] = 0;
    *(uint32_u *)&local_300[24] = 0;
    *(uint64_u *)&local_300[32] = 0;
    *(uint32_u *)&local_300[40] = 0;
    *(uint64_u *)&local_300[48] = 0;
    *(uint32_u *)&local_300[56] = 0;
    *(uint64_u *)&local_300[64] = 0;
    *(uint32_u *)&local_300[72] = 0;
    *(uint64_u *)&local_300[80] = 0;
    *(uint32_u *)&local_300[88] = 0;
    *(uint64_u *)&local_300[96] = 0;
    *(uint32_u *)&local_300[104] = 0;
    *(uint32_u *)&local_290[272] = 0;
    memset(local_290, 0, 268);
    memset(local_178, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_178, 260, a1);
        a1 = (uint64_t)local_178;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                            sub_143766090(local_300);
                            return;
                        }
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145b318a0(a1, v2, local_300) == 0) {
        sub_143766090(local_300);
        return;
    }
    v8 = *(uint16_u *)&local_300[56];
    if (v8 != 0) {
        v9 = v_eq32x4(xmm7, xmm7);
        v10 = *(uint16_u *)&g_14a0316d0;
        v11 = 0;
        v12 = *(ptr_u *)&g_14a0316c8;
        v13 = v8;
        do {
            v14 = *(ptr_u *)&local_300[48];
            v15 = (uint16_t)v10;
            if ((uint16_t)v10 != 0) {
                v16 = *(uint32_u *)(v14 + v11 * 112);
                v17 = 0;
                do {
                    if (*(uint32_u *)(v12 + v17) == v16) goto continue_b54;
                    v17 = v17 + 112;
                } while (v15 * 112 != v17);
            }
            if ((uint16_t)v10 == *(uint16_u *)&g_14a0316d2) {
                v18 = v15 + 16;
                v19 = (void *)sub_144d9c140(4, v18 * 112);
                v20 = v15 * 112;
                memcpy(v19, v12, v20);
                v21 = v19 + v20;
                v22 = v21 + 112;
                v23 = v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2);
                v24 = v_truncsats32to16x4(v_eq64x2(v23, 0));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v9);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                v26 = v21 + 224;
                v27 = v21 + 336;
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v28 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v23), v256(0, 0, 0, 0)));
                v29 = concat256_128(v28, v28);
                v30 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), 128) ^ v9);
                if (((uint8_t)v30 & 1) != 0) {
                    *(uint32_u *)v26 = 0;
                }
                if (((uint8_t)(v30 >> 16) & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                v31 = v21 + 672;
                v32 = v21 + 784;
                v33 = v21 + 448;
                v34 = v21 + 560;
                v35 = v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)(uint64_t)v34, 0, 2);
                v36 = v_truncsats32to16x4(v_eq64x2(v35, 0));
                v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v9);
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                v38 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)(uint64_t)v32, 0, 2), v35), v256(0, 0, 0, 0));
                v39 = v_truncsats32to16x8(v38);
                v40 = concat256_128(v39, v39);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v40, v40, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                    *(uint32_u *)v31 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                v41 = v21 + 896;
                v42 = v21 + 1008;
                v43 = v_shuffle64x2((uint128_t)(uint64_t)v41, (uint128_t)(uint64_t)v42, 0, 2);
                v44 = v_truncsats32to16x4(v_eq64x2(v43, 0));
                v45 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v9);
                if (((uint8_t)v45 & 1) != 0) {
                    *(uint32_u *)v41 = 0;
                }
                v46 = v21 + 1120;
                v47 = v21 + 1232;
                if (((uint8_t)(v45 >> 16) & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v48 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v46, (uint128_t)(uint64_t)v47, 0, 2), v43), v256(0, 0, 0, 0)));
                v49 = concat256_128(v48, v48);
                v50 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v9);
                if (((uint8_t)v50 & 1) != 0) {
                    *(uint32_u *)v46 = 0;
                }
                if (((uint8_t)(v50 >> 16) & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                v51 = v21 + 1344;
                v52 = v21 + 1568;
                v53 = v21 + 1456;
                v54 = v21 + 1680;
                v55 = v_shuffle64x2((uint128_t)(uint64_t)v51, (uint128_t)(uint64_t)v53, 0, 2);
                v56 = v_truncsats32to16x4(v_eq64x2(v55, 0));
                v57 = v_truncsats32to16x4((((uint128_t)v56 << 64) | v56) ^ v9);
                if (((uint8_t)(v57 >> 32) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                if (((uint8_t)(v57 >> 48) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                v58 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2), v55), v256(0, 0, 0, 0));
                v59 = v_truncsats32to16x8(v58);
                v60 = concat256_128(v59, v59);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 128) ^ v9) >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v58, v58, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v9) >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                *(uint16_u *)&g_14a0316d2 = v18;
                *(ptr_u *)&g_14a0316c8 = v19;
                v10 = *(uint16_u *)&g_14a0316d0;
                v12 = v19;
            }
            v61 = v14 + v11 * 112;
            *(uint16_u *)&g_14a0316d0 = v10 + 1;
            v62 = *(v256_u *)v61;
            v63 = *(v256_u *)(v61 + 32);
            v64 = *(v256_u *)(v61 + 64);
            v65 = v12 + (uint64_t)(uint16_t)v10 * 112;
            *(v256_u *)(v65 + 80) = *(v256_u *)(v61 + 80);
            *(v256_u *)(v65 + 64) = v64;
            *(v256_u *)(v65 + 32) = v63;
            *(v256_u *)v65 = v62;
            v13 = *(uint16_u *)&local_300[56];
            v10 = *(uint16_u *)&g_14a0316d0;
            v12 = *(ptr_u *)&g_14a0316c8;
        continue_b54:
            v11 = v11 + 1;
        } while (v11 < v13);
    }
    v66 = *(uint16_u *)&local_300[72];
    if (v66 != 0) {
        v67 = *(uint16_u *)&g_14a0316e0;
        v68 = 0;
        v69 = v66;
        do {
            v70 = *(ptr_u *)&local_300[64];
            v71 = *(ptr_u *)&g_14a0316d8;
            v72 = (uint16_t)v67 == 0;
            if (!v72) {
                v73 = *(uint32_u *)(v70 + v68 * 560);
                v74 = 0;
                do {
                    if (*(uint32_u *)(v71 + v74) == v73) goto continue_b98;
                    v74 = v74 + 560;
                } while ((uint64_t)(uint16_t)v67 * 560 != v74);
            }
            if ((uint16_t)v67 != *(uint16_u *)&g_14a0316e2) {
                v75 = v71;
            } else {
                local_330 = (uint64_t)v70;
                v76 = (uint16_t)v67;
                v77 = v76 + 16;
                *(uint32_u *)local_338 = v77;
                v75 = (void *)sub_144d9c140(8, v77 * 560);
                if (!v72) {
                    v78 = 0;
                    do {
                        v79 = v75 + v78;
                        if (v79 != NULL) {
                            v80 = (uint64_t)v71 + 554 + v78;
                            memcpy(v79, v80 - 554, 537);
                            v81 = (void *)(v80 - 10);
                            *(uint64_u *)(v79 + 544) = *(uint64_u *)v81;
                            v82 = (void *)(v80 - 2);
                            *(uint32_u *)(v79 + 552) = *(uint32_u *)v82;
                            *(uint64_u *)v81 = 0;
                            *(uint32_u *)v82 = 0;
                        }
                        v78 = v78 + 560;
                    } while (v76 * 560 != v78);
                }
                v83 = v75 + v76 * 560;
                if (v75 != NULL) {
                    sub_141a35240(v83);
                }
                sub_141a35240(v83 + 560);
                sub_141a35240(v83 + 1120);
                sub_141a35240(v83 + 1680);
                sub_141a35240(v83 + 2240);
                sub_141a35240(v83 + 2800);
                sub_141a35240(v83 + 3360);
                sub_141a35240(v83 + 3920);
                sub_141a35240(v83 + 4480);
                sub_141a35240(v83 + 5040);
                sub_141a35240(v83 + 5600);
                sub_141a35240(v83 + 6160);
                sub_141a35240(v83 + 6720);
                sub_141a35240(v83 + 7280);
                sub_141a35240(v83 + 7840);
                sub_141a35240(v83 + 8400);
                v84 = *(uint16_u *)&g_14a0316e2;
                v70 = (void *)local_330;
                if (v84 != 0) {
                    v85 = 0;
                    do {
                        v86 = v71 + v85;
                        if (*(uint16_u *)(v86 + 554) == 0) goto continue_b74;
                        v87 = *(uint64_u *)(v86 + 544);
                        if (v87 != 0) {
                            sub_144d9c130(v87);
                        }
                    continue_b74:
                        v85 = v85 + 560;
                    } while ((uint64_t)v84 * 560 != v85);
                }
                if (v71 != NULL) {
                    sub_144d9c130(v71);
                }
                *(uint16_u *)&g_14a0316e2 = *(uint32_u *)local_338;
                *(ptr_u *)&g_14a0316d8 = v75;
                v67 = *(uint16_u *)&g_14a0316e0;
            }
            v88 = v70 + v68 * 560;
            *(uint16_u *)&g_14a0316e0 = v67 + 1;
            v89 = v75 + (uint64_t)(uint16_t)v67 * 560;
            memcpy(v89, v88, 537);
            if (v89 == v88) {
                v69 = *(uint16_u *)&local_300[72];
                v67 = *(uint16_u *)&g_14a0316e0;
            } else {
                v90 = v89 + 552;
                v91 = *(uint16_u *)v90;
                v92 = v88 + 552;
                v93 = *(uint16_u *)v92;
                if (v91 == v93 || *(uint16_u *)(v89 + 554) == 0) {
                    v94 = v91;
                    v95 = v93;
                } else {
                    v96 = *(uint64_u *)(v89 + 544);
                    if (v96 == 0) {
                        v94 = v91;
                        v95 = v93;
                    } else {
                        sub_144d9c130(v96);
                        v94 = *(uint16_u *)v90;
                        v95 = *(uint16_u *)v92;
                    }
                }
                if (v94 != v95) {
                    *(uint16_u *)v90 = v95;
                    *(uint16_u *)(v89 + 554) = v95;
                    if (v95 == 0) {
                        *(uint64_u *)(v89 + 544) = 0;
                        v69 = *(uint16_u *)&local_300[72];
                        v67 = *(uint16_u *)&g_14a0316e0;
                        goto continue_b98;
                    }
                    v97 = (uint32_t)v95 << 5;
                    v98 = sub_144d9c140(4, v97);
                    v99 = 0;
                    do {
                        v100 = (void *)(v98 + v99);
                        if (v100 != NULL) {
                            sub_1414719e0(v100);
                        }
                        v99 = v99 + 32;
                    } while (v97 != v99);
                    *(uint64_u *)(v89 + 544) = v98;
                    v95 = *(uint16_u *)v90;
                } else {
                    v98 = *(uint64_u *)(v89 + 544);
                }
                if (v95 == 0) {
                    v69 = *(uint16_u *)&local_300[72];
                    v67 = *(uint16_u *)&g_14a0316e0;
                } else {
                    v101 = *(ptr_u *)(v88 + 544);
                    v102 = 0;
                    do {
                        *(v256_u *)(v98 + v102) = *(v256_u *)(v101 + v102);
                        v102 = v102 + 32;
                    } while ((uint32_t)v95 << 5 != v102);
                    v69 = *(uint16_u *)&local_300[72];
                    v67 = *(uint16_u *)&g_14a0316e0;
                }
            }
        continue_b98:
            v68 = v68 + 1;
        } while (v68 < v69);
    }
    v103 = *(uint16_u *)&local_300[104];
    if (v103 != 0) {
        v104 = *(uint16_u *)&g_14a031700;
        v105 = 0;
        v106 = *(ptr_u *)&g_14a0316f8;
        v107 = v103;
        do {
            v108 = *(ptr_u *)&local_300[96];
            v109 = (uint16_t)v104;
            v110 = (uint16_t)v104 == 0;
            if (!v110) {
                v111 = *(uint32_u *)(v108 + v105 * 88);
                v112 = 0;
                do {
                    if (*(uint32_u *)((void *)v106 + v112) == v111) goto continue_b174;
                    v112 = v112 + 88;
                } while (v109 * 88 != v112);
            }
            if ((uint16_t)v104 == *(uint16_u *)&g_14a031702) {
                v113 = v109 + 16;
                local_328 = (uint64_t)v108;
                *(uint64_u *)local_320 = v105;
                *(uint32_u *)local_318 = v113;
                v114 = sub_144d9c140(8, v113 * 88);
                v115 = v109 * 88;
                *(uint64_u *)local_338 = v114;
                if (!v110) {
                    v116 = *(ptr_u *)local_338;
                    local_330 = (uint64_t)v106 + v115;
                    v117 = v106;
                    do {
                        if (v116 == NULL) goto continue_b128;
                        v118 = *(v256_u *)v117;
                        *(v256_u *)((void *)v116 + 32) = *(v256_u *)((void *)v117 + 32);
                        *(v256_u *)v116 = v118;
                        *(uint128_u *)&v116->f0x40_32 = 0;
                        v119 = v117->f0x44_32;
                        v120 = v117->f0x40_32;
                        if ((((v120 & 0xfffffff) == 0) & (v119 != 0)) != 1) {
                            v116->f0x40_32 = v120;
                            v116->f0x44_32 = v119;
                            v117->f0x44_32 = 0;
                            v116->f0x48_64 = v117->f0x48_64;
                            v117->f0x48_64 = 0;
                            v117->f0x40_32 = 0;
                        } else {
                            if (v119 < 14) {
                                v121 = 1;
                            } else {
                                v122 = mulhi_u64((uint64_t)v119 * 100 + 86, 0x2f149902f149903) - 1;
                                v123 = (v122 >> 1) | v122;
                                v124 = (v123 >> 2) | v123;
                                v125 = (v124 >> 4) | v124;
                                v126 = (v125 >> 8) | v125;
                                v127 = (v126 >> 16) | v126;
                                v121 = (((v127 >> 32) | v127) + 1) >> 4;
                            }
                            v128 = (uint64_t)v121 * 400;
                            v129 = sub_144d9c140(16, v128);
                            v116->f0x48_64 = v129;
                            if (v129 == 0) {
                                __trap("bp");
                            }
                            v116->f0x40_32 = v121;
                            v130 = 0;
                            do {
                                *(uint64_u *)(v129 + v130) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v129 + v130) + 8) = 0x8080808080808080;
                                v130 = v130 + 400;
                            } while (v128 != v130);
                            v131 = v117->f0x40_32;
                            if (v131 != 0) {
                                v132 = (void *)v117->f0x48_64;
                                v133 = v132;
                                do {
                                    v134 = 0;
                                    do {
                                        v135 = v133 + v134;
                                        if (sub_overflow_s8(0, *(uint8_t *)v135)) goto continue_b123;
                                        v136 = (uint64_t)v133 + 16 + v134 * 24;
                                        v137 = *(uint32_u *)v136;
                                        v138 = v116->f0x40_32 - 1;
                                        v139 = ((v137 >> 16) ^ v137) * 0x85ebca6b;
                                        v140 = ((v139 >> 13) ^ v139) * 0xc2b2ae35;
                                        v141 = (v140 >> 16) ^ v140;
                                        v142 = (void *)v116->f0x48_64;
                                        v143 = (v141 >> 7) & v138;
                                        for (;;) {
                                            v144 = v142 + v143 * 400;
                                            v145 = *(uint128_t *)v144;
                                            v146 = movemask8x16(v_select8x16(v145, v_neg8x16(v145), v145) & v_ne8x16(v145, 0));
                                            if (v146 != 0) break;
                                            v143 = ((uint32_t)v143 + 1) & v138;
                                        }
                                        v147 = ctz32(v146);
                                        *(uint8_t *)(v144 + v147) = (uint8_t)v141 & 0x7f;
                                        v148 = v144 + v147 * 24;
                                        *(uint32_u *)(v148 + 16) = *(uint32_u *)v136;
                                        v149 = (void *)(v136 + 8);
                                        *(uint64_u *)(v148 + 24) = *(uint64_u *)v149;
                                        v150 = (void *)(v136 + 16);
                                        *(uint32_u *)(v148 + 32) = *(uint32_u *)v150;
                                        *(uint64_u *)v149 = 0;
                                        *(uint32_u *)v150 = 0;
                                        *(uint8_t *)v135 = 128;
                                    continue_b123:
                                        v134 = v134 + 1;
                                    } while (v134 != 16);
                                    v133 = v133 + 400;
                                } while ((uint64_t)v133 != (uint64_t)v131 * 400 + (uint64_t)v132);
                            }
                            v116->f0x44_32 = v117->f0x44_32;
                            v117->f0x44_32 = 0;
                        }
                        v116->f0x50_64 = v117->f0x50_64;
                    continue_b128:
                        v117 = (void *)v117 + 88;
                        v116 = (void *)v116 + 88;
                    } while ((uint64_t)v117 != local_330);
                }
                v151 = *(ptr_u *)local_338;
                v152 = v115 + (uint64_t)v151;
                if (v151 != NULL) {
                    *(uint32_u *)v152 = 0;
                    *(uint128_u *)(v152 + 64) = 0;
                }
                *(uint32_u *)(v152 + 88) = 0;
                *(uint128_u *)(v152 + 152) = 0;
                *(uint32_u *)(v152 + 176) = 0;
                *(uint128_u *)(v152 + 240) = 0;
                *(uint32_u *)(v152 + 264) = 0;
                *(uint128_u *)(v152 + 328) = 0;
                *(uint32_u *)(v152 + 352) = 0;
                *(uint128_u *)(v152 + 416) = 0;
                *(uint32_u *)(v152 + 440) = 0;
                *(uint128_u *)(v152 + 504) = 0;
                *(uint32_u *)(v152 + 528) = 0;
                *(uint128_u *)(v152 + 592) = 0;
                *(uint32_u *)(v152 + 616) = 0;
                *(uint128_u *)(v152 + 680) = 0;
                *(uint32_u *)(v152 + 704) = 0;
                *(uint128_u *)(v152 + 768) = 0;
                *(uint32_u *)(v152 + 792) = 0;
                *(uint128_u *)(v152 + 856) = 0;
                *(uint32_u *)(v152 + 880) = 0;
                *(uint128_u *)(v152 + 944) = 0;
                *(uint32_u *)(v152 + 968) = 0;
                *(uint128_u *)(v152 + 1032) = 0;
                *(uint32_u *)(v152 + 1056) = 0;
                *(uint128_u *)(v152 + 1120) = 0;
                *(uint32_u *)(v152 + 1144) = 0;
                *(uint128_u *)(v152 + 1208) = 0;
                *(uint32_u *)(v152 + 1232) = 0;
                *(uint128_u *)(v152 + 1296) = 0;
                *(uint32_u *)(v152 + 1320) = 0;
                *(uint128_u *)(v152 + 1384) = 0;
                v105 = *(uint64_u *)local_320;
                v108 = (void *)local_328;
                v153 = *(uint16_u *)&g_14a031702;
                if (v153 != 0) {
                    v154 = (void *)v106 + 64;
                    v155 = (uint64_t)v153 * 88;
                    do {
                        sub_1410c2ea0(v154);
                        v156 = v154->f0x8_64;
                        if (v156 != 0) {
                            sub_144d9c130(v156);
                        }
                        v154->f0x0_32 = 0;
                        v154->f0x8_64 = 0;
                        v154 = (void *)v154 + 88;
                        v155 = v155 - 88;
                    } while (v155 != 0);
                }
                if (v106 != NULL) {
                    sub_144d9c130(v106);
                }
                v106 = *(ptr_u *)local_338;
                *(uint16_u *)&g_14a031702 = *(uint32_u *)local_318;
                *(ptr_u *)&g_14a0316f8 = v106;
                v104 = *(uint16_u *)&g_14a031700;
            }
            v157 = v108 + v105 * 88;
            *(uint16_u *)&g_14a031700 = v104 + 1;
            v158 = *(v256_u *)v157;
            v159 = (void *)v106 + (uint64_t)(uint16_t)v104 * 88;
            *(v256_u *)(v159 + 32) = *(v256_u *)((void *)v157 + 32);
            *(v256_u *)v159 = v158;
            if (v159 == v157) {
                *(uint64_u *)(v159 + 80) = v157->f0x50_64;
                v107 = *(uint16_u *)&local_300[104];
                v104 = *(uint16_u *)&g_14a031700;
                v106 = *(ptr_u *)&g_14a0316f8;
            } else {
                v160 = v159 + 64;
                sub_1410c2ea0(v160);
                v161 = *(uint32_u *)v160;
                v162 = v157->f0x44_32;
                if (v162 <= v161 * 1392 / 100) {
                    v163 = v162;
                } else {
                    if (v162 < 14) {
                        v164 = 1;
                    } else {
                        v165 = mulhi_u64((uint64_t)v162 * 100 + 86, 0x2f149902f149903) - 1;
                        v166 = (v165 >> 1) | v165;
                        v167 = (v166 >> 2) | v166;
                        v168 = (v167 >> 4) | v167;
                        v169 = (v168 >> 8) | v168;
                        v170 = (v169 >> 16) | v169;
                        v164 = (((v170 >> 32) | v170) + 1) >> 4;
                    }
                    if (v161 >= v164) {
                        v171 = v161;
                    } else {
                        v172 = v159 + 72;
                        v173 = *(uint64_u *)v172;
                        if (v173 != 0) {
                            sub_144d9c130(v173);
                        }
                        v171 = v164;
                        *(uint64_u *)v172 = 0;
                        *(uint32_u *)v160 = 0;
                        v174 = sub_144d9c140(16, v171 * 400);
                        *(uint64_u *)v172 = v174;
                        if (v174 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v160 = v164;
                    }
                    v175 = *(ptr_u *)(v159 + 72);
                    v176 = 0;
                    do {
                        *(uint64_u *)(v175 + v176) = 0x8080808080808080;
                        *(uint64_u *)(v175 + v176 + 8) = 0x8080808080808080;
                        v176 = v176 + 400;
                    } while (v171 * 400 != v176);
                    v163 = v157->f0x44_32;
                }
                if (v163 == 0) {
                    v177 = 0;
                } else {
                    v178 = *(ptr_u *)((void *)v157 + 72);
                    *(uint64_u *)local_320 = v105;
                    local_328 = (uint64_t)v157;
                    do {
                        v179 = 0;
                        v180 = v178 + 16;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v178 + v179))) goto continue_b158;
                            v181 = v180 + v179 * 24;
                            v182 = *(uint32_u *)v181;
                            v183 = ((v182 >> 16) ^ v182) * 0x85ebca6b;
                            v184 = ((v183 >> 13) ^ v183) * 0xc2b2ae35;
                            v185 = (v184 >> 16) ^ v184;
                            v186 = *(uint32_u *)v160;
                            v187 = (v186 - 1) & (v185 >> 7);
                            v188 = v186;
                            do {
                                v189 = *(uint64_u *)(v159 + 72) + (uint64_t)v187 * 400;
                                v190 = *(uint128_t *)v189;
                                v191 = movemask8x16(v_select8x16(v190, v_neg8x16(v190), v190) & v_ne8x16(v190, 0));
                                if (v191 == 0) goto continue_b164;
                                v192 = ctz32(v191);
                                *(uint8_t *)(v189 + v192) = (uint8_t)v185 & 0x7f;
                                v193 = (void *)(v189 + v192 * 24);
                                v194 = v193 + 16;
                                *(uint32_u *)v194 = *(uint32_u *)v181;
                                *(uint64_u *)(v193 + 24) = 0;
                                v195 = v193 + 32;
                                *(uint32_u *)v195 = 0;
                                v196 = *(uint16_u *)(v181 + 16);
                                if (v196 != 0) {
                                    local_330 = (uint64_t)v178;
                                    *(ptr_u *)local_338 = v180;
                                    *(uint16_u *)v195 = v196;
                                    *(uint16_u *)(v193 + 34) = v196;
                                    *(ptr_u *)local_318 = v194;
                                    v197 = sub_144d9c140(4, (uint32_t)v196 << 2);
                                    v198 = *(ptr_u *)local_318;
                                    v180 = *(ptr_u *)local_338;
                                    v178 = (void *)local_330;
                                    v198->f0x8_64 = v197;
                                    v199 = v198->f0x10_16;
                                    if (v199 != 0) {
                                        v200 = *(ptr_u *)(v181 + 8);
                                        v201 = 0;
                                        do {
                                            *(uint32_u *)(v197 + v201) = *(uint32_u *)(v200 + v201);
                                            v201 = v201 + 4;
                                        } while ((uint32_t)v199 << 2 != v201);
                                    }
                                }
                                v188 = *(uint32_u *)v160;
                                v163 = v163 - 1;
                            continue_b164:
                                v187 = (v187 + 1) & (uint32_t)(v188 - 1);
                            } while ((uint16_t)v191 == 0);
                        continue_b158:
                            v179 = v179 + 1;
                        } while (v179 != 16);
                        v178 = v178 + 400;
                    } while (v163 != 0);
                    v157 = (struct s_143762c00_36 *)local_328;
                    v177 = v157->f0x44_32;
                    v105 = *(uint64_u *)local_320;
                }
                *(uint32_u *)(v159 + 68) = v177;
                *(uint64_u *)(v159 + 80) = v157->f0x50_64;
                v107 = *(uint16_u *)&local_300[104];
                v104 = *(uint16_u *)&g_14a031700;
                v106 = *(ptr_u *)&g_14a0316f8;
            }
        continue_b174:
            v105 = v105 + 1;
        } while (v105 < v107);
    }
    v202 = *(uint16_u *)&local_300[40];
    if (v202 != 0) {
        v203 = *(uint16_u *)&g_14a0316c0;
        v204 = 0;
        v205 = v202;
        do {
            v206 = *(ptr_u *)&local_300[32];
            v207 = *(ptr_u *)&g_14a0316b8;
            v208 = (uint16_t)v203;
            v209 = (uint16_t)v203 == 0;
            if (!v209) {
                v210 = *(uint32_u *)(v206 + v204 * 24);
                v211 = 0;
                do {
                    if (*(uint32_u *)((void *)v207 + v211) == v210) goto continue_b283;
                    v211 = v211 + 24;
                } while ((v208 << 3) + (v208 << 4) != v211);
            }
            if ((uint16_t)v203 == *(uint16_u *)&g_14a0316c2) {
                *(ptr_u *)local_320 = v206;
                *(uint64_u *)local_318 = v204;
                local_330 = sub_144d9c140(8, ((v208 << 3) + 128) * 3);
                local_328 = v208;
                *(uint64_u *)local_338 = v208 * 3;
                if (!v209) {
                    v212 = (void *)v207 + (*(uint64_u *)local_338 << 3);
                    v213 = (struct s_143762c00_39 *)local_330;
                    v214 = v207;
                    do {
                        if (v213 == NULL) goto continue_b206;
                        v213->f0x0_32 = v214->f0x0_32;
                        *(uint128_u *)&v213->f0x8_32 = 0;
                        v215 = v214->f0xc_32;
                        v216 = v214->f0x8_32;
                        if ((((v216 & 0xfffffff) == 0) & (v215 != 0)) != 1) {
                            v213->f0x8_32 = v216;
                            v213->f0xc_32 = v215;
                            v214->f0xc_32 = 0;
                            v213->f0x10_64 = v214->f0x10_64;
                            v214->f0x10_64 = 0;
                            v217 = (void *)v214 + 8;
                        } else {
                            if (v215 < 14) {
                                v218 = 1;
                            } else {
                                v219 = mulhi_u64((uint64_t)v215 * 100 + 86, 0x2f149902f149903) - 1;
                                v220 = (v219 >> 1) | v219;
                                v221 = (v220 >> 2) | v220;
                                v222 = (v221 >> 4) | v221;
                                v223 = (v222 >> 8) | v222;
                                v224 = (v223 >> 16) | v223;
                                v218 = (((v224 >> 32) | v224) + 1) >> 4;
                            }
                            v225 = v218;
                            v226 = (v225 << 4) + (v225 << 7);
                            v227 = sub_144d9c140(16, v226);
                            v213->f0x10_64 = v227;
                            if (v227 == 0) {
                                __trap("bp");
                            }
                            v213->f0x8_32 = v218;
                            v228 = 0;
                            do {
                                *(uint64_u *)(v227 + v228) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v227 + v228) + 8) = 0x8080808080808080;
                                v228 = v228 + 144;
                            } while (v226 != v228);
                            v229 = v214->f0x8_32;
                            if (v229 != 0) {
                                v230 = (void *)v214->f0x10_64;
                                v231 = v230;
                                do {
                                    v232 = 0;
                                    do {
                                        v233 = v231 + v232;
                                        if (sub_overflow_s8(0, *(uint8_t *)v233)) goto continue_b201;
                                        v234 = (uint64_t)v231 + (v232 << 3) + 16;
                                        v235 = *(uint32_u *)v234;
                                        v236 = v213->f0x8_32 - 1;
                                        v237 = ((v235 >> 16) ^ v235) * 0x85ebca6b;
                                        v238 = ((v237 >> 13) ^ v237) * 0xc2b2ae35;
                                        v239 = (v238 >> 16) ^ v238;
                                        v240 = (void *)v213->f0x10_64;
                                        v241 = (v239 >> 7) & v236;
                                        for (;;) {
                                            v242 = v240 + v241 * 144;
                                            v243 = *(uint128_t *)v242;
                                            v244 = movemask8x16(v_select8x16(v243, v_neg8x16(v243), v243) & v_ne8x16(v243, 0));
                                            if (v244 != 0) break;
                                            v241 = ((uint32_t)v241 + 1) & v236;
                                        }
                                        v245 = ctz32(v244);
                                        *(uint8_t *)(v242 + v245) = (uint8_t)v239 & 0x7f;
                                        *(uint64_u *)(v242 + (v245 << 3) + 16) = *(uint64_u *)v234;
                                        *(uint8_t *)v233 = 128;
                                    continue_b201:
                                        v232 = v232 + 1;
                                    } while (v232 != 16);
                                    v231 = v231 + 144;
                                } while ((uint64_t)v231 != (uint64_t)v229 * 144 + (uint64_t)v230);
                            }
                            v213->f0xc_32 = v214->f0xc_32;
                            v217 = (void *)v214 + 12;
                        }
                        *(uint32_u *)v217 = 0;
                    continue_b206:
                        v214 = (void *)v214 + 24;
                        v213 = (void *)v213 + 24;
                    } while (v214 != v212);
                }
                v246 = (struct s_143762c00_38 *)local_330;
                v247 = (void *)v246 + (*(uint64_u *)local_338 << 3);
                if (v246 != NULL) {
                    *(uint32_u *)v247 = 0;
                    *(uint128_u *)(v247 + 8) = 0;
                }
                *(uint32_u *)(v247 + 24) = 0;
                *(uint128_u *)(v247 + 32) = 0;
                *(uint32_u *)(v247 + 48) = 0;
                *(uint128_u *)(v247 + 56) = 0;
                *(uint32_u *)(v247 + 72) = 0;
                *(uint128_u *)(v247 + 80) = 0;
                *(uint32_u *)(v247 + 96) = 0;
                *(uint128_u *)(v247 + 104) = 0;
                *(uint32_u *)(v247 + 120) = 0;
                *(uint128_u *)(v247 + 128) = 0;
                *(uint32_u *)(v247 + 144) = 0;
                *(uint128_u *)(v247 + 152) = 0;
                *(uint32_u *)(v247 + 168) = 0;
                *(uint128_u *)(v247 + 176) = 0;
                *(uint32_u *)(v247 + 192) = 0;
                *(uint128_u *)(v247 + 200) = 0;
                *(uint32_u *)(v247 + 216) = 0;
                *(uint128_u *)(v247 + 224) = 0;
                *(uint32_u *)(v247 + 240) = 0;
                *(uint128_u *)(v247 + 248) = 0;
                *(uint32_u *)(v247 + 264) = 0;
                *(uint128_u *)(v247 + 272) = 0;
                *(uint32_u *)(v247 + 288) = 0;
                *(uint128_u *)(v247 + 296) = 0;
                *(uint32_u *)(v247 + 312) = 0;
                *(uint128_u *)(v247 + 320) = 0;
                *(uint32_u *)(v247 + 336) = 0;
                *(uint128_u *)(v247 + 344) = 0;
                *(uint32_u *)(v247 + 360) = 0;
                *(uint128_u *)(v247 + 368) = 0;
                v204 = *(uint64_u *)local_318;
                v248 = *(uint16_u *)&g_14a0316c2;
                if (v248 != 0) {
                    v249 = (void *)v207 + 8;
                    v250 = (uint64_t)((uint32_t)v248 << 3) * 3;
                    do {
                        sub_14087d240(v249);
                        v251 = v249->f0x8_64;
                        if (v251 != 0) {
                            sub_144d9c130(v251);
                        }
                        v249->f0x8_64 = 0;
                        v249 = (void *)v249 + 24;
                        v250 = v250 - 24;
                    } while (v250 != 0);
                }
                if (v207 != NULL) {
                    sub_144d9c130(v207);
                }
                v206 = *(ptr_u *)local_320;
                *(uint16_u *)&g_14a0316c2 = (uint32_t)local_328 + 16;
                *(ptr_u *)&g_14a0316b8 = v246;
                v203 = *(uint16_u *)&g_14a0316c0;
                v207 = v246;
            }
            v252 = v206 + v204 * 24;
            *(uint16_u *)&g_14a0316c0 = v203 + 1;
            v253 = (void *)v207 + (uint64_t)(uint16_t)v203 * 24;
            *(uint32_u *)v253 = *(uint32_u *)v252;
            if (v252 == v253) {
                v205 = *(uint16_u *)&local_300[40];
                v203 = *(uint16_u *)&g_14a0316c0;
            } else {
                v254 = v253 + 8;
                v255 = *(uint32_u *)v254;
                if (v255 == 0) {
                    v256 = 0;
                } else {
                    v257 = *(ptr_u *)(v253 + 16);
                    v258 = 0;
                    do {
                        v259 = v257 + v258;
                        if (!sub_overflow_s8(0, *(uint8_t *)v259)) {
                            *(uint8_t *)v259 = 128;
                        }
                        v260 = v259 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v260)) {
                            *(uint8_t *)v260 = 128;
                        }
                        v261 = v259 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v261)) {
                            *(uint8_t *)v261 = 128;
                        }
                        v262 = v259 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v262)) {
                            *(uint8_t *)v262 = 128;
                        }
                        v263 = v259 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v263)) {
                            *(uint8_t *)v263 = 128;
                        }
                        v264 = v259 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v264)) {
                            *(uint8_t *)v264 = 128;
                        }
                        v265 = v259 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v265)) {
                            *(uint8_t *)v265 = 128;
                        }
                        v266 = v259 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v266)) {
                            *(uint8_t *)v266 = 128;
                        }
                        v267 = v259 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v267)) {
                            *(uint8_t *)v267 = 128;
                        }
                        v268 = v259 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v268)) {
                            *(uint8_t *)v268 = 128;
                        }
                        v269 = v259 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v269)) {
                            *(uint8_t *)v269 = 128;
                        }
                        v270 = v259 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v270)) {
                            *(uint8_t *)v270 = 128;
                        }
                        v271 = v259 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v271)) {
                            *(uint8_t *)v271 = 128;
                        }
                        v272 = v259 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v272)) {
                            *(uint8_t *)v272 = 128;
                        }
                        v273 = v259 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v273)) {
                            *(uint8_t *)v273 = 128;
                        }
                        v274 = v259 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v274)) {
                            *(uint8_t *)v274 = 128;
                        }
                        v258 = v258 + 144;
                    } while (((uint64_t)v255 << 4) + ((uint64_t)v255 << 7) != v258);
                    v256 = *(uint32_u *)v254;
                }
                v275 = v253 + 12;
                *(uint32_u *)v275 = 0;
                v276 = v252 + 12;
                v277 = *(uint32_u *)v276;
                if (v277 <= v256 * 1392 / 100) {
                    v278 = v277;
                } else {
                    if (v277 < 14) {
                        v279 = 1;
                    } else {
                        v280 = mulhi_u64((uint64_t)v277 * 100 + 86, 0x2f149902f149903) - 1;
                        v281 = (v280 >> 1) | v280;
                        v282 = (v281 >> 2) | v281;
                        v283 = (v282 >> 4) | v282;
                        v284 = (v283 >> 8) | v283;
                        v285 = (v284 >> 16) | v284;
                        v279 = (((v285 >> 32) | v285) + 1) >> 4;
                    }
                    if (v256 >= v279) {
                        v286 = v256;
                    } else {
                        v287 = v253 + 16;
                        v288 = *(uint64_u *)v287;
                        if (v288 != 0) {
                            sub_144d9c130(v288);
                        }
                        v286 = v279;
                        *(uint64_u *)v287 = 0;
                        *(uint32_u *)v254 = 0;
                        v289 = sub_144d9c140(16, (v286 << 4) + (v286 << 7));
                        *(uint64_u *)v287 = v289;
                        if (v289 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v254 = v279;
                    }
                    v290 = *(ptr_u *)(v253 + 16);
                    v291 = 0;
                    do {
                        *(uint64_u *)(v290 + v291) = 0x8080808080808080;
                        *(uint64_u *)(v290 + v291 + 8) = 0x8080808080808080;
                        v291 = v291 + 144;
                    } while ((v286 << 4) + (v286 << 7) != v291);
                    v278 = *(uint32_u *)v276;
                }
                if (v278 == 0) {
                    v292 = 0;
                } else {
                    v293 = *(ptr_u *)(v252 + 16);
                    do {
                        v294 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(v293 + v294))) goto continue_b277;
                            v295 = (uint64_t)v293 + (v294 << 3) + 16;
                            v296 = *(uint32_u *)v295;
                            v297 = *(uint32_u *)v254 - 1;
                            v298 = ((v296 >> 16) ^ v296) * 0x85ebca6b;
                            v299 = ((v298 >> 13) ^ v298) * 0xc2b2ae35;
                            v300 = (v299 >> 16) ^ v299;
                            v301 = *(ptr_u *)(v253 + 16);
                            v302 = (v300 >> 7) & v297;
                            for (;;) {
                                v303 = v301 + v302 * 144;
                                v304 = *(uint128_t *)v303;
                                v305 = movemask8x16(v_select8x16(v304, v_neg8x16(v304), v304) & v_ne8x16(v304, 0));
                                if (v305 != 0) break;
                                v302 = ((uint32_t)v302 + 1) & v297;
                            }
                            v306 = ctz32(v305);
                            *(uint8_t *)(v303 + v306) = (uint8_t)v300 & 0x7f;
                            *(uint64_u *)(v303 + (v306 << 3) + 16) = *(uint64_u *)v295;
                            v278 = v278 - 1;
                        continue_b277:
                            v294 = v294 + 1;
                        } while (v294 != 16);
                        v293 = v293 + 144;
                    } while (v278 != 0);
                    v292 = *(uint32_u *)v276;
                }
                *(uint32_u *)v275 = v292;
                v205 = *(uint16_u *)&local_300[40];
                v203 = *(uint16_u *)&g_14a0316c0;
            }
        continue_b283:
            v204 = v204 + 1;
        } while (v204 < v205);
    }
    v307 = *(uint16_u *)&local_300[8];
    if (v307 != 0) {
        v308 = *(uint16_u *)&g_14a0316a0;
        v309 = 0;
        v310 = v307;
        do {
            v311 = *(ptr_u *)local_300;
            v312 = (uint16_t)v308;
            v313 = (uint16_t)v308 == 0;
            if (!v313) {
                v314 = *(ptr_u *)&g_14a031698;
                v315 = *(uint32_u *)(v311 + v309 * 104);
                v316 = 0;
                do {
                    if (*(uint32_u *)(v314 + v316) == v315) goto continue_b385;
                    v316 = v316 + 104;
                } while (v312 * 104 != v316);
            }
            v317 = *(ptr_u *)&g_14a031698;
            if ((uint16_t)v308 != *(uint16_u *)&g_14a0316a2) {
                v318 = v317;
            } else {
                v319 = v312 + 16;
                v318 = (struct s_143768030_0 *)sub_144d9c140(8, v319 * 104);
                if (!v313) {
                    v320 = 0;
                    do {
                        v321 = (void *)v318 + v320;
                        if (v321 != NULL) {
                            v322 = (void *)v317 + v320;
                            *(uint32_u *)v321 = *(uint32_u *)v322;
                            v323 = v322 + 8;
                            *(uint64_u *)(v321 + 8) = *(uint64_u *)v323;
                            v324 = v322 + 16;
                            *(uint32_u *)(v321 + 16) = *(uint32_u *)v324;
                            *(uint64_u *)v323 = 0;
                            *(uint32_u *)v324 = 0;
                            v325 = v322 + 24;
                            *(uint64_u *)(v321 + 24) = *(uint64_u *)v325;
                            v326 = v322 + 32;
                            *(uint32_u *)(v321 + 32) = *(uint32_u *)v326;
                            *(uint64_u *)v325 = 0;
                            *(uint32_u *)v326 = 0;
                            v327 = v322 + 40;
                            *(uint64_u *)(v321 + 40) = *(uint64_u *)v327;
                            v328 = v322 + 48;
                            *(uint32_u *)(v321 + 48) = *(uint32_u *)v328;
                            *(uint64_u *)v327 = 0;
                            *(uint32_u *)v328 = 0;
                            v329 = v322 + 56;
                            *(uint64_u *)(v321 + 56) = *(uint64_u *)v329;
                            v330 = v322 + 64;
                            *(uint32_u *)(v321 + 64) = *(uint32_u *)v330;
                            *(uint64_u *)v329 = 0;
                            *(uint32_u *)v330 = 0;
                            v331 = v322 + 72;
                            *(uint64_u *)(v321 + 72) = *(uint64_u *)v331;
                            v332 = v322 + 80;
                            *(uint32_u *)(v321 + 80) = *(uint32_u *)v332;
                            *(uint64_u *)v331 = 0;
                            *(uint32_u *)v332 = 0;
                            v333 = v322 + 88;
                            *(uint64_u *)(v321 + 88) = *(uint64_u *)v333;
                            v334 = v322 + 96;
                            *(uint32_u *)(v321 + 96) = *(uint32_u *)v334;
                            *(uint64_u *)v333 = 0;
                            *(uint32_u *)v334 = 0;
                        }
                        v320 = v320 + 104;
                    } while (v312 * 104 != v320);
                }
                v335 = 0;
                do {
                    v336 = (uint64_t)v318 + v312 * 104 + v335;
                    if (v336 != 0) {
                        *(uint32_u *)v336 = 0;
                        *(uint64_u *)(v336 + 8) = 0;
                        *(uint32_u *)(v336 + 16) = 0;
                        *(uint64_u *)(v336 + 24) = 0;
                        *(uint32_u *)(v336 + 32) = 0;
                        *(uint64_u *)(v336 + 40) = 0;
                        *(uint32_u *)(v336 + 48) = 0;
                        *(uint64_u *)(v336 + 56) = 0;
                        *(uint32_u *)(v336 + 64) = 0;
                        *(uint64_u *)(v336 + 72) = 0;
                        *(uint32_u *)(v336 + 80) = 0;
                        *(uint64_u *)(v336 + 88) = 0;
                        *(uint32_u *)(v336 + 96) = 0;
                    }
                    v335 = v335 + 104;
                } while (v335 != 1664);
                sub_143768030(v317, *(uint16_u *)&g_14a0316a2);
                *(uint16_u *)&g_14a0316a2 = v319;
                *(ptr_u *)&g_14a031698 = v318;
                v308 = *(uint16_u *)&g_14a0316a0;
            }
            v337 = v311 + v309 * 104;
            *(uint16_u *)&g_14a0316a0 = v308 + 1;
            v338 = (void *)v318 + (uint64_t)(uint16_t)v308 * 104;
            *(uint32_u *)v338 = *(uint32_u *)v337;
            if (v338 == v337) {
                v310 = *(uint16_u *)&local_300[8];
                v308 = *(uint16_u *)&g_14a0316a0;
            } else {
                v339 = v338 + 16;
                v340 = *(uint16_u *)v339;
                v341 = v337 + 16;
                if (v340 == *(uint16_u *)v341) {
                    v342 = v340;
                    v343 = *(uint64_u *)(v338 + 8);
                } else {
                    v344 = v338 + 18;
                    v345 = *(uint16_u *)v344;
                    if (v345 != 0) {
                        v346 = *(ptr_u *)(v338 + 8);
                        v347 = 0;
                        do {
                            v348 = *(ptr_u *)(v346 + v347);
                            if (v348 != NULL) {
                                VCALL(v348, 0)(v348, 1);
                            }
                            v347 = v347 + 16;
                        } while ((uint32_t)v345 << 4 != v347);
                        if (v346 != NULL) {
                            sub_144d9c130(v346);
                        }
                    }
                    v349 = *(uint16_u *)v341;
                    v350 = *(uint16_u *)v339;
                    if (v350 != v349) {
                        *(uint16_u *)v339 = v349;
                        *(uint16_u *)v344 = v349;
                        if (v349 == 0) {
                            *(uint64_u *)(v338 + 8) = 0;
                            goto L_b319;
                        }
                        v351 = (uint32_t)v349 << 4;
                        v343 = sub_144d9c140(8, v351);
                        v352 = 0;
                        do {
                            v353 = (void *)(v343 + v352);
                            if (v353 != NULL) {
                                *(uint64_u *)v353 = 0;
                                *(uint32_u *)(v353 + 8) = 0;
                            }
                            v352 = v352 + 16;
                        } while (v351 != v352);
                        *(uint64_u *)(v338 + 8) = v343;
                        v342 = *(uint16_u *)v339;
                    } else {
                        v342 = v350;
                        v343 = *(uint64_u *)(v338 + 8);
                    }
                }
                if (v342 != 0) {
                    v354 = *(ptr_u *)(v337 + 8);
                    v355 = 0;
                    do {
                        *(uint128_u *)(v343 + v355) = *(uint128_u *)(v354 + v355);
                        v355 = v355 + 16;
                    } while ((uint32_t)v342 << 4 != v355);
                }
            L_b319:
                v356 = v338 + 32;
                v357 = *(uint16_u *)v356;
                v358 = v337 + 32;
                if (v357 == *(uint16_u *)v358) {
                    v359 = v357;
                    v360 = *(uint64_u *)(v338 + 24);
                } else {
                    v361 = v338 + 34;
                    v362 = *(uint16_u *)v361;
                    if (v362 != 0) {
                        v363 = *(ptr_u *)(v338 + 24);
                        v364 = 0;
                        do {
                            v365 = *(ptr_u *)(v363 + v364);
                            if (v365 != NULL) {
                                VCALL(v365, 0)(v365, 1);
                            }
                            v364 = v364 + 16;
                        } while ((uint32_t)v362 << 4 != v364);
                        if (v363 != NULL) {
                            sub_144d9c130(v363);
                        }
                    }
                    v366 = *(uint16_u *)v358;
                    v367 = *(uint16_u *)v356;
                    if (v367 != v366) {
                        *(uint16_u *)v356 = v366;
                        *(uint16_u *)v361 = v366;
                        if (v366 == 0) {
                            *(uint64_u *)(v338 + 24) = 0;
                            goto L_b332;
                        }
                        v368 = (uint32_t)v366 << 4;
                        v360 = sub_144d9c140(8, v368);
                        v369 = 0;
                        do {
                            v370 = (void *)(v360 + v369);
                            if (v370 != NULL) {
                                *(uint64_u *)v370 = 0;
                                *(uint32_u *)(v370 + 8) = 0;
                            }
                            v369 = v369 + 16;
                        } while (v368 != v369);
                        *(uint64_u *)(v338 + 24) = v360;
                        v359 = *(uint16_u *)v356;
                    } else {
                        v359 = v367;
                        v360 = *(uint64_u *)(v338 + 24);
                    }
                }
                if (v359 != 0) {
                    v371 = *(ptr_u *)(v337 + 24);
                    v372 = 0;
                    do {
                        *(uint128_u *)(v360 + v372) = *(uint128_u *)(v371 + v372);
                        v372 = v372 + 16;
                    } while ((uint32_t)v359 << 4 != v372);
                }
            L_b332:
                v373 = v338 + 48;
                v374 = *(uint16_u *)v373;
                v375 = v337 + 48;
                if (v374 == *(uint16_u *)v375) {
                    v376 = v374;
                    v377 = *(uint64_u *)(v338 + 40);
                } else {
                    v378 = v338 + 50;
                    v379 = *(uint16_u *)v378;
                    if (v379 != 0) {
                        v380 = *(ptr_u *)(v338 + 40);
                        v381 = 0;
                        do {
                            v382 = *(ptr_u *)(v380 + v381);
                            if (v382 != NULL) {
                                VCALL(v382, 0)(v382, 1);
                            }
                            v381 = v381 + 16;
                        } while ((uint32_t)v379 << 4 != v381);
                        if (v380 != NULL) {
                            sub_144d9c130(v380);
                        }
                    }
                    v383 = *(uint16_u *)v375;
                    v384 = *(uint16_u *)v373;
                    if (v384 != v383) {
                        *(uint16_u *)v373 = v383;
                        *(uint16_u *)v378 = v383;
                        if (v383 == 0) {
                            *(uint64_u *)(v338 + 40) = 0;
                            goto L_b345;
                        }
                        v385 = (uint32_t)v383 << 4;
                        v377 = sub_144d9c140(8, v385);
                        v386 = 0;
                        do {
                            v387 = (void *)(v377 + v386);
                            if (v387 != NULL) {
                                *(uint64_u *)v387 = 0;
                                *(uint32_u *)(v387 + 8) = 0;
                            }
                            v386 = v386 + 16;
                        } while (v385 != v386);
                        *(uint64_u *)(v338 + 40) = v377;
                        v376 = *(uint16_u *)v373;
                    } else {
                        v376 = v384;
                        v377 = *(uint64_u *)(v338 + 40);
                    }
                }
                if (v376 != 0) {
                    v388 = *(ptr_u *)(v337 + 40);
                    v389 = 0;
                    do {
                        *(uint128_u *)(v377 + v389) = *(uint128_u *)(v388 + v389);
                        v389 = v389 + 16;
                    } while ((uint32_t)v376 << 4 != v389);
                }
            L_b345:
                v390 = v338 + 64;
                v391 = *(uint16_u *)v390;
                v392 = v337 + 64;
                if (v391 == *(uint16_u *)v392) {
                    v393 = v391;
                    v394 = *(uint64_u *)(v338 + 56);
                } else {
                    v395 = v338 + 66;
                    v396 = *(uint16_u *)v395;
                    if (v396 != 0) {
                        v397 = *(ptr_u *)(v338 + 56);
                        v398 = 0;
                        do {
                            v399 = *(ptr_u *)(v397 + v398);
                            if (v399 != NULL) {
                                VCALL(v399, 0)(v399, 1);
                            }
                            v398 = v398 + 16;
                        } while ((uint32_t)v396 << 4 != v398);
                        if (v397 != NULL) {
                            sub_144d9c130(v397);
                        }
                    }
                    v400 = *(uint16_u *)v392;
                    v401 = *(uint16_u *)v390;
                    if (v401 != v400) {
                        *(uint16_u *)v390 = v400;
                        *(uint16_u *)v395 = v400;
                        if (v400 == 0) {
                            *(uint64_u *)(v338 + 56) = 0;
                            goto L_b358;
                        }
                        v402 = (uint32_t)v400 << 4;
                        v394 = sub_144d9c140(8, v402);
                        v403 = 0;
                        do {
                            v404 = (void *)(v394 + v403);
                            if (v404 != NULL) {
                                *(uint64_u *)v404 = 0;
                                *(uint32_u *)(v404 + 8) = 0;
                            }
                            v403 = v403 + 16;
                        } while (v402 != v403);
                        *(uint64_u *)(v338 + 56) = v394;
                        v393 = *(uint16_u *)v390;
                    } else {
                        v393 = v401;
                        v394 = *(uint64_u *)(v338 + 56);
                    }
                }
                if (v393 != 0) {
                    v405 = *(ptr_u *)(v337 + 56);
                    v406 = 0;
                    do {
                        *(uint128_u *)(v394 + v406) = *(uint128_u *)(v405 + v406);
                        v406 = v406 + 16;
                    } while ((uint32_t)v393 << 4 != v406);
                }
            L_b358:
                v407 = v338 + 80;
                v408 = *(uint16_u *)v407;
                v409 = v337 + 80;
                if (v408 == *(uint16_u *)v409) {
                    v410 = v408;
                    v411 = *(uint64_u *)(v338 + 72);
                } else {
                    v412 = v338 + 82;
                    v413 = *(uint16_u *)v412;
                    if (v413 != 0) {
                        v414 = *(ptr_u *)(v338 + 72);
                        v415 = 0;
                        do {
                            v416 = *(ptr_u *)(v414 + v415);
                            if (v416 != NULL) {
                                VCALL(v416, 0)(v416, 1);
                            }
                            v415 = v415 + 16;
                        } while ((uint32_t)v413 << 4 != v415);
                        if (v414 != NULL) {
                            sub_144d9c130(v414);
                        }
                    }
                    v417 = *(uint16_u *)v409;
                    v418 = *(uint16_u *)v407;
                    if (v418 != v417) {
                        *(uint16_u *)v407 = v417;
                        *(uint16_u *)v412 = v417;
                        if (v417 == 0) {
                            *(uint64_u *)(v338 + 72) = 0;
                            goto L_b371;
                        }
                        v419 = (uint32_t)v417 << 4;
                        v411 = sub_144d9c140(8, v419);
                        v420 = 0;
                        do {
                            v421 = (void *)(v411 + v420);
                            if (v421 != NULL) {
                                *(uint64_u *)v421 = 0;
                                *(uint32_u *)(v421 + 8) = 0;
                            }
                            v420 = v420 + 16;
                        } while (v419 != v420);
                        *(uint64_u *)(v338 + 72) = v411;
                        v410 = *(uint16_u *)v407;
                    } else {
                        v410 = v418;
                        v411 = *(uint64_u *)(v338 + 72);
                    }
                }
                if (v410 != 0) {
                    v422 = *(ptr_u *)(v337 + 72);
                    v423 = 0;
                    do {
                        *(uint128_u *)(v411 + v423) = *(uint128_u *)(v422 + v423);
                        v423 = v423 + 16;
                    } while ((uint32_t)v410 << 4 != v423);
                }
            L_b371:
                v424 = v338 + 96;
                v425 = *(uint16_u *)v424;
                v426 = v337 + 96;
                if (v425 == *(uint16_u *)v426) {
                    v427 = v425;
                    v428 = *(uint64_u *)(v338 + 88);
                } else {
                    v429 = v338 + 98;
                    v430 = *(uint16_u *)v429;
                    if (v430 != 0) {
                        v431 = *(ptr_u *)(v338 + 88);
                        v432 = 0;
                        do {
                            v433 = *(ptr_u *)(v431 + v432);
                            if (v433 != NULL) {
                                VCALL(v433, 0)(v433, 1);
                            }
                            v432 = v432 + 16;
                        } while ((uint32_t)v430 << 4 != v432);
                        if (v431 != NULL) {
                            sub_144d9c130(v431);
                        }
                    }
                    v434 = *(uint16_u *)v426;
                    v435 = *(uint16_u *)v424;
                    if (v435 != v434) {
                        *(uint16_u *)v424 = v434;
                        *(uint16_u *)v429 = v434;
                        if (v434 == 0) {
                            *(uint64_u *)(v338 + 88) = 0;
                            v310 = *(uint16_u *)&local_300[8];
                            v308 = *(uint16_u *)&g_14a0316a0;
                            goto continue_b385;
                        }
                        v436 = (uint32_t)v434 << 4;
                        v428 = sub_144d9c140(8, v436);
                        v437 = 0;
                        do {
                            v438 = (void *)(v428 + v437);
                            if (v438 != NULL) {
                                *(uint64_u *)v438 = 0;
                                *(uint32_u *)(v438 + 8) = 0;
                            }
                            v437 = v437 + 16;
                        } while (v436 != v437);
                        *(uint64_u *)(v338 + 88) = v428;
                        v427 = *(uint16_u *)v424;
                    } else {
                        v427 = v435;
                        v428 = *(uint64_u *)(v338 + 88);
                    }
                }
                if (v427 == 0) {
                    v310 = *(uint16_u *)&local_300[8];
                    v308 = *(uint16_u *)&g_14a0316a0;
                } else {
                    v439 = *(ptr_u *)(v337 + 88);
                    v440 = 0;
                    do {
                        *(uint128_u *)(v428 + v440) = *(uint128_u *)(v439 + v440);
                        v440 = v440 + 16;
                    } while ((uint32_t)v427 << 4 != v440);
                    v310 = *(uint16_u *)&local_300[8];
                    v308 = *(uint16_u *)&g_14a0316a0;
                }
            }
        continue_b385:
            v309 = v309 + 1;
        } while (v309 < v310);
    }
    v441 = *(uint16_u *)&local_300[24];
    if (v441 != 0) {
        v442 = *(uint16_u *)&g_14a0316b0;
        v443 = 0;
        v444 = v441;
        do {
            v445 = *(ptr_u *)&local_300[16];
            v446 = (uint16_t)v442 == 0;
            if (!v446) {
                v447 = *(ptr_u *)&g_14a0316a8;
                v448 = *(uint32_u *)(v445 + v443 * 152);
                v449 = 0;
                do {
                    if (*(uint32_u *)(v447 + v449) == v448) goto continue_b607;
                    v449 = v449 + 152;
                } while ((uint64_t)(uint16_t)v442 * 152 != v449);
            }
            v450 = *(ptr_u *)&g_14a0316a8;
            if ((uint16_t)v442 != *(uint16_u *)&g_14a0316b2) {
                v451 = v450;
            } else {
                v452 = (uint16_t)v442;
                v453 = v452 + 16;
                v451 = (struct s_1437623a0_0 *)sub_144d9c140(8, v453 * 152);
                if (!v446) {
                    v454 = 0;
                    do {
                        v455 = (void *)v451 + v454;
                        if (v455 != NULL) {
                            v456 = (uint64_t)v450 + 146 + v454;
                            *(uint32_u *)v455 = *(uint32_u *)(v456 - 146);
                            v457 = (void *)(v456 - 138);
                            *(uint64_u *)(v455 + 8) = *(uint64_u *)v457;
                            v458 = (void *)(v456 - 130);
                            *(uint32_u *)(v455 + 16) = *(uint32_u *)v458;
                            *(uint64_u *)v457 = 0;
                            *(uint32_u *)v458 = 0;
                            v459 = (void *)(v456 - 122);
                            *(uint64_u *)(v455 + 24) = *(uint64_u *)v459;
                            v460 = (void *)(v456 - 114);
                            *(uint32_u *)(v455 + 32) = *(uint32_u *)v460;
                            *(uint64_u *)v459 = 0;
                            *(uint32_u *)v460 = 0;
                            v461 = (void *)(v456 - 106);
                            *(uint64_u *)(v455 + 40) = *(uint64_u *)v461;
                            v462 = (void *)(v456 - 98);
                            *(uint32_u *)(v455 + 48) = *(uint32_u *)v462;
                            *(uint64_u *)v461 = 0;
                            *(uint32_u *)v462 = 0;
                            v463 = (void *)(v456 - 90);
                            *(uint64_u *)(v455 + 56) = *(uint64_u *)v463;
                            v464 = (void *)(v456 - 82);
                            *(uint32_u *)(v455 + 64) = *(uint32_u *)v464;
                            *(uint64_u *)v463 = 0;
                            *(uint32_u *)v464 = 0;
                            v465 = (void *)(v456 - 74);
                            *(uint64_u *)(v455 + 72) = *(uint64_u *)v465;
                            v466 = (void *)(v456 - 66);
                            *(uint32_u *)(v455 + 80) = *(uint32_u *)v466;
                            *(uint64_u *)v465 = 0;
                            *(uint32_u *)v466 = 0;
                            v467 = (void *)(v456 - 58);
                            *(uint64_u *)(v455 + 88) = *(uint64_u *)v467;
                            v468 = (void *)(v456 - 50);
                            *(uint32_u *)(v455 + 96) = *(uint32_u *)v468;
                            *(uint64_u *)v467 = 0;
                            *(uint32_u *)v468 = 0;
                            v469 = (void *)(v456 - 42);
                            *(uint64_u *)(v455 + 104) = *(uint64_u *)v469;
                            v470 = (void *)(v456 - 34);
                            *(uint32_u *)(v455 + 112) = *(uint32_u *)v470;
                            *(uint64_u *)v469 = 0;
                            *(uint32_u *)v470 = 0;
                            v471 = (void *)(v456 - 26);
                            *(uint64_u *)(v455 + 120) = *(uint64_u *)v471;
                            v472 = (void *)(v456 - 18);
                            *(uint32_u *)(v455 + 128) = *(uint32_u *)v472;
                            *(uint64_u *)v471 = 0;
                            *(uint32_u *)v472 = 0;
                            v473 = (void *)(v456 - 10);
                            *(uint64_u *)(v455 + 136) = *(uint64_u *)v473;
                            v474 = (void *)(v456 - 2);
                            *(uint32_u *)(v455 + 144) = *(uint32_u *)v474;
                            *(uint64_u *)v473 = 0;
                            *(uint32_u *)v474 = 0;
                        }
                        v454 = v454 + 152;
                    } while (v452 * 152 != v454);
                }
                v475 = 0;
                do {
                    v476 = (uint64_t)v451 + v452 * 152 + v475;
                    if (v476 != 0) {
                        *(uint32_u *)v476 = 0;
                        *(uint64_u *)(v476 + 8) = 0;
                        *(uint32_u *)(v476 + 16) = 0;
                        *(uint64_u *)(v476 + 24) = 0;
                        *(uint32_u *)(v476 + 32) = 0;
                        *(uint64_u *)(v476 + 40) = 0;
                        *(uint32_u *)(v476 + 48) = 0;
                        *(uint64_u *)(v476 + 56) = 0;
                        *(uint32_u *)(v476 + 64) = 0;
                        *(uint64_u *)(v476 + 72) = 0;
                        *(uint32_u *)(v476 + 80) = 0;
                        *(uint64_u *)(v476 + 88) = 0;
                        *(uint32_u *)(v476 + 96) = 0;
                        *(uint64_u *)(v476 + 104) = 0;
                        *(uint32_u *)(v476 + 112) = 0;
                        *(uint64_u *)(v476 + 120) = 0;
                        *(uint32_u *)(v476 + 128) = 0;
                        *(uint64_u *)(v476 + 136) = 0;
                        *(uint32_u *)(v476 + 144) = 0;
                    }
                    v475 = v475 + 152;
                } while (v475 != 2432);
                v477 = *(uint16_u *)&g_14a0316b2;
                if (v477 != 0) {
                    v478 = v450;
                    v479 = (uint64_t)v477 * 152;
                    do {
                        sub_1437623a0(v478);
                        v478 = (void *)v478 + 152;
                        v479 = v479 - 152;
                    } while (v479 != 0);
                }
                if (v450 != NULL) {
                    sub_144d9c130(v450);
                }
                *(uint16_u *)&g_14a0316b2 = v453;
                *(ptr_u *)&g_14a0316a8 = v451;
                v442 = *(uint16_u *)&g_14a0316b0;
            }
            v480 = v445 + v443 * 152;
            *(uint16_u *)&g_14a0316b0 = v442 + 1;
            v481 = (void *)v451 + (uint64_t)(uint16_t)v442 * 152;
            *(uint32_u *)v481 = *(uint32_u *)v480;
            if (v481 == v480) {
                v444 = *(uint16_u *)&local_300[24];
                v442 = *(uint16_u *)&g_14a0316b0;
            } else {
                v482 = v481 + 16;
                v483 = *(uint16_u *)v482;
                v484 = v480 + 16;
                v485 = *(uint16_u *)v484;
                if (v483 == v485 || *(uint16_u *)(v481 + 18) == 0) {
                    v486 = v483;
                    v487 = v485;
                } else {
                    v488 = *(uint64_u *)(v481 + 8);
                    if (v488 == 0) {
                        v486 = v483;
                        v487 = v485;
                    } else {
                        sub_144d9c130(v488);
                        v486 = *(uint16_u *)v482;
                        v487 = *(uint16_u *)v484;
                    }
                }
                if (v486 != v487) {
                    *(uint16_u *)v482 = v487;
                    *(uint16_u *)(v481 + 18) = v487;
                    if (v487 == 0) {
                        *(uint64_u *)(v481 + 8) = 0;
                        goto L_b470;
                    }
                    v489 = (uint32_t)v487 << 3;
                    v490 = sub_144d9c140(4, v489);
                    v491 = 0;
                    do {
                        v492 = (void *)(v490 + v491);
                        if (v492 != NULL) {
                            *(uint64_u *)v492 = 0;
                        }
                        v491 = v491 + 8;
                    } while (v489 != v491);
                    *(uint64_u *)(v481 + 8) = v490;
                    v487 = *(uint16_u *)v482;
                } else {
                    v490 = *(uint64_u *)(v481 + 8);
                }
                if (v487 != 0) {
                    v493 = *(ptr_u *)(v480 + 8);
                    v494 = 0;
                    do {
                        *(uint64_u *)(v490 + v494) = *(uint64_u *)(v493 + v494);
                        v494 = v494 + 8;
                    } while ((uint32_t)v487 << 3 != v494);
                }
            L_b470:
                v495 = v481 + 32;
                v496 = *(uint16_u *)v495;
                v497 = v480 + 32;
                v498 = *(uint16_u *)v497;
                if (v496 == v498 || *(uint16_u *)(v481 + 34) == 0) {
                    v499 = v496;
                    v500 = v498;
                } else {
                    v501 = *(uint64_u *)(v481 + 24);
                    if (v501 == 0) {
                        v499 = v496;
                        v500 = v498;
                    } else {
                        sub_144d9c130(v501);
                        v499 = *(uint16_u *)v495;
                        v500 = *(uint16_u *)v497;
                    }
                }
                if (v499 != v500) {
                    *(uint16_u *)v495 = v500;
                    *(uint16_u *)(v481 + 34) = v500;
                    if (v500 == 0) {
                        *(uint64_u *)(v481 + 24) = 0;
                        goto L_b487;
                    }
                    v502 = (uint32_t)v500 << 3;
                    v503 = sub_144d9c140(4, v502);
                    v504 = 0;
                    do {
                        v505 = (void *)(v503 + v504);
                        if (v505 != NULL) {
                            *(uint64_u *)v505 = 0;
                        }
                        v504 = v504 + 8;
                    } while (v502 != v504);
                    *(uint64_u *)(v481 + 24) = v503;
                    v500 = *(uint16_u *)v495;
                } else {
                    v503 = *(uint64_u *)(v481 + 24);
                }
                if (v500 != 0) {
                    v506 = *(ptr_u *)(v480 + 24);
                    v507 = 0;
                    do {
                        *(uint64_u *)(v503 + v507) = *(uint64_u *)(v506 + v507);
                        v507 = v507 + 8;
                    } while ((uint32_t)v500 << 3 != v507);
                }
            L_b487:
                v508 = v481 + 48;
                v509 = *(uint16_u *)v508;
                v510 = v480 + 48;
                v511 = *(uint16_u *)v510;
                if (v509 == v511 || *(uint16_u *)(v481 + 50) == 0) {
                    v512 = v509;
                    v513 = v511;
                } else {
                    v514 = *(uint64_u *)(v481 + 40);
                    if (v514 == 0) {
                        v512 = v509;
                        v513 = v511;
                    } else {
                        sub_144d9c130(v514);
                        v512 = *(uint16_u *)v508;
                        v513 = *(uint16_u *)v510;
                    }
                }
                if (v512 != v513) {
                    *(uint16_u *)v508 = v513;
                    *(uint16_u *)(v481 + 50) = v513;
                    if (v513 == 0) {
                        *(uint64_u *)(v481 + 40) = 0;
                        goto L_b504;
                    }
                    v515 = (uint32_t)v513 << 3;
                    v516 = sub_144d9c140(4, v515);
                    v517 = 0;
                    do {
                        v518 = (void *)(v516 + v517);
                        if (v518 != NULL) {
                            *(uint64_u *)v518 = 0;
                        }
                        v517 = v517 + 8;
                    } while (v515 != v517);
                    *(uint64_u *)(v481 + 40) = v516;
                    v513 = *(uint16_u *)v508;
                } else {
                    v516 = *(uint64_u *)(v481 + 40);
                }
                if (v513 != 0) {
                    v519 = *(ptr_u *)(v480 + 40);
                    v520 = 0;
                    do {
                        *(uint64_u *)(v516 + v520) = *(uint64_u *)(v519 + v520);
                        v520 = v520 + 8;
                    } while ((uint32_t)v513 << 3 != v520);
                }
            L_b504:
                v521 = v481 + 64;
                v522 = *(uint16_u *)v521;
                v523 = v480 + 64;
                v524 = *(uint16_u *)v523;
                if (v522 == v524 || *(uint16_u *)(v481 + 66) == 0) {
                    v525 = v522;
                    v526 = v524;
                } else {
                    v527 = *(uint64_u *)(v481 + 56);
                    if (v527 == 0) {
                        v525 = v522;
                        v526 = v524;
                    } else {
                        sub_144d9c130(v527);
                        v525 = *(uint16_u *)v521;
                        v526 = *(uint16_u *)v523;
                    }
                }
                if (v525 != v526) {
                    *(uint16_u *)v521 = v526;
                    *(uint16_u *)(v481 + 66) = v526;
                    if (v526 == 0) {
                        *(uint64_u *)(v481 + 56) = 0;
                        goto L_b521;
                    }
                    v528 = (uint32_t)v526 << 3;
                    v529 = sub_144d9c140(4, v528);
                    v530 = 0;
                    do {
                        v531 = (void *)(v529 + v530);
                        if (v531 != NULL) {
                            *(uint64_u *)v531 = 0;
                        }
                        v530 = v530 + 8;
                    } while (v528 != v530);
                    *(uint64_u *)(v481 + 56) = v529;
                    v526 = *(uint16_u *)v521;
                } else {
                    v529 = *(uint64_u *)(v481 + 56);
                }
                if (v526 != 0) {
                    v532 = *(ptr_u *)(v480 + 56);
                    v533 = 0;
                    do {
                        *(uint64_u *)(v529 + v533) = *(uint64_u *)(v532 + v533);
                        v533 = v533 + 8;
                    } while ((uint32_t)v526 << 3 != v533);
                }
            L_b521:
                v534 = v481 + 80;
                v535 = *(uint16_u *)v534;
                v536 = v480 + 80;
                v537 = *(uint16_u *)v536;
                if (v535 == v537 || *(uint16_u *)(v481 + 82) == 0) {
                    v538 = v535;
                    v539 = v537;
                } else {
                    v540 = *(uint64_u *)(v481 + 72);
                    if (v540 == 0) {
                        v538 = v535;
                        v539 = v537;
                    } else {
                        sub_144d9c130(v540);
                        v538 = *(uint16_u *)v534;
                        v539 = *(uint16_u *)v536;
                    }
                }
                if (v538 != v539) {
                    *(uint16_u *)v534 = v539;
                    *(uint16_u *)(v481 + 82) = v539;
                    if (v539 == 0) {
                        *(uint64_u *)(v481 + 72) = 0;
                        goto L_b538;
                    }
                    v541 = (uint32_t)v539 << 3;
                    v542 = sub_144d9c140(4, v541);
                    v543 = 0;
                    do {
                        v544 = (void *)(v542 + v543);
                        if (v544 != NULL) {
                            *(uint64_u *)v544 = 0;
                        }
                        v543 = v543 + 8;
                    } while (v541 != v543);
                    *(uint64_u *)(v481 + 72) = v542;
                    v539 = *(uint16_u *)v534;
                } else {
                    v542 = *(uint64_u *)(v481 + 72);
                }
                if (v539 != 0) {
                    v545 = *(ptr_u *)(v480 + 72);
                    v546 = 0;
                    do {
                        *(uint64_u *)(v542 + v546) = *(uint64_u *)(v545 + v546);
                        v546 = v546 + 8;
                    } while ((uint32_t)v539 << 3 != v546);
                }
            L_b538:
                v547 = v481 + 96;
                v548 = *(uint16_u *)v547;
                v549 = v480 + 96;
                v550 = *(uint16_u *)v549;
                if (v548 == v550 || *(uint16_u *)(v481 + 98) == 0) {
                    v551 = v548;
                    v552 = v550;
                } else {
                    v553 = *(uint64_u *)(v481 + 88);
                    if (v553 == 0) {
                        v551 = v548;
                        v552 = v550;
                    } else {
                        sub_144d9c130(v553);
                        v551 = *(uint16_u *)v547;
                        v552 = *(uint16_u *)v549;
                    }
                }
                if (v551 != v552) {
                    *(uint16_u *)v547 = v552;
                    *(uint16_u *)(v481 + 98) = v552;
                    if (v552 == 0) {
                        *(uint64_u *)(v481 + 88) = 0;
                        goto L_b555;
                    }
                    v554 = (uint32_t)v552 << 3;
                    v555 = sub_144d9c140(4, v554);
                    v556 = 0;
                    do {
                        v557 = (void *)(v555 + v556);
                        if (v557 != NULL) {
                            *(uint64_u *)v557 = 0;
                        }
                        v556 = v556 + 8;
                    } while (v554 != v556);
                    *(uint64_u *)(v481 + 88) = v555;
                    v552 = *(uint16_u *)v547;
                } else {
                    v555 = *(uint64_u *)(v481 + 88);
                }
                if (v552 != 0) {
                    v558 = *(ptr_u *)(v480 + 88);
                    v559 = 0;
                    do {
                        *(uint64_u *)(v555 + v559) = *(uint64_u *)(v558 + v559);
                        v559 = v559 + 8;
                    } while ((uint32_t)v552 << 3 != v559);
                }
            L_b555:
                v560 = v481 + 112;
                v561 = *(uint16_u *)v560;
                v562 = v480 + 112;
                v563 = *(uint16_u *)v562;
                if (v561 == v563 || *(uint16_u *)(v481 + 114) == 0) {
                    v564 = v561;
                    v565 = v563;
                } else {
                    v566 = *(uint64_u *)(v481 + 104);
                    if (v566 == 0) {
                        v564 = v561;
                        v565 = v563;
                    } else {
                        sub_144d9c130(v566);
                        v564 = *(uint16_u *)v560;
                        v565 = *(uint16_u *)v562;
                    }
                }
                if (v564 != v565) {
                    *(uint16_u *)v560 = v565;
                    *(uint16_u *)(v481 + 114) = v565;
                    if (v565 == 0) {
                        *(uint64_u *)(v481 + 104) = 0;
                        goto L_b572;
                    }
                    v567 = (uint32_t)v565 << 3;
                    v568 = sub_144d9c140(4, v567);
                    v569 = 0;
                    do {
                        v570 = (void *)(v568 + v569);
                        if (v570 != NULL) {
                            *(uint64_u *)v570 = 0;
                        }
                        v569 = v569 + 8;
                    } while (v567 != v569);
                    *(uint64_u *)(v481 + 104) = v568;
                    v565 = *(uint16_u *)v560;
                } else {
                    v568 = *(uint64_u *)(v481 + 104);
                }
                if (v565 != 0) {
                    v571 = *(ptr_u *)(v480 + 104);
                    v572 = 0;
                    do {
                        *(uint64_u *)(v568 + v572) = *(uint64_u *)(v571 + v572);
                        v572 = v572 + 8;
                    } while ((uint32_t)v565 << 3 != v572);
                }
            L_b572:
                v573 = v481 + 128;
                v574 = *(uint16_u *)v573;
                v575 = v480 + 128;
                v576 = *(uint16_u *)v575;
                if (v574 == v576 || *(uint16_u *)(v481 + 130) == 0) {
                    v577 = v574;
                    v578 = v576;
                } else {
                    v579 = *(uint64_u *)(v481 + 120);
                    if (v579 == 0) {
                        v577 = v574;
                        v578 = v576;
                    } else {
                        sub_144d9c130(v579);
                        v577 = *(uint16_u *)v573;
                        v578 = *(uint16_u *)v575;
                    }
                }
                if (v577 != v578) {
                    *(uint16_u *)v573 = v578;
                    *(uint16_u *)(v481 + 130) = v578;
                    if (v578 == 0) {
                        *(uint64_u *)(v481 + 120) = 0;
                        goto L_b589;
                    }
                    v580 = (uint32_t)v578 << 3;
                    v581 = sub_144d9c140(4, v580);
                    v582 = 0;
                    do {
                        v583 = (void *)(v581 + v582);
                        if (v583 != NULL) {
                            *(uint64_u *)v583 = 0;
                        }
                        v582 = v582 + 8;
                    } while (v580 != v582);
                    *(uint64_u *)(v481 + 120) = v581;
                    v578 = *(uint16_u *)v573;
                } else {
                    v581 = *(uint64_u *)(v481 + 120);
                }
                if (v578 != 0) {
                    v584 = *(ptr_u *)(v480 + 120);
                    v585 = 0;
                    do {
                        *(uint64_u *)(v581 + v585) = *(uint64_u *)(v584 + v585);
                        v585 = v585 + 8;
                    } while ((uint32_t)v578 << 3 != v585);
                }
            L_b589:
                v586 = v481 + 144;
                v587 = *(uint16_u *)v586;
                v588 = v480 + 144;
                v589 = *(uint16_u *)v588;
                if (v587 == v589 || *(uint16_u *)(v481 + 146) == 0) {
                    v590 = v587;
                    v591 = v589;
                } else {
                    v592 = *(uint64_u *)(v481 + 136);
                    if (v592 == 0) {
                        v590 = v587;
                        v591 = v589;
                    } else {
                        sub_144d9c130(v592);
                        v590 = *(uint16_u *)v586;
                        v591 = *(uint16_u *)v588;
                    }
                }
                if (v590 != v591) {
                    *(uint16_u *)v586 = v591;
                    *(uint16_u *)(v481 + 146) = v591;
                    if (v591 == 0) {
                        *(uint64_u *)(v481 + 136) = 0;
                        v444 = *(uint16_u *)&local_300[24];
                        v442 = *(uint16_u *)&g_14a0316b0;
                        goto continue_b607;
                    }
                    v593 = (uint32_t)v591 << 3;
                    v594 = sub_144d9c140(4, v593);
                    v595 = 0;
                    do {
                        v596 = (void *)(v594 + v595);
                        if (v596 != NULL) {
                            *(uint64_u *)v596 = 0;
                        }
                        v595 = v595 + 8;
                    } while (v593 != v595);
                    *(uint64_u *)(v481 + 136) = v594;
                    v591 = *(uint16_u *)v586;
                } else {
                    v594 = *(uint64_u *)(v481 + 136);
                }
                if (v591 == 0) {
                    v444 = *(uint16_u *)&local_300[24];
                    v442 = *(uint16_u *)&g_14a0316b0;
                } else {
                    v597 = *(ptr_u *)(v480 + 136);
                    v598 = 0;
                    do {
                        *(uint64_u *)(v594 + v598) = *(uint64_u *)(v597 + v598);
                        v598 = v598 + 8;
                    } while ((uint32_t)v591 << 3 != v598);
                    v444 = *(uint16_u *)&local_300[24];
                    v442 = *(uint16_u *)&g_14a0316b0;
                }
            }
        continue_b607:
            v443 = v443 + 1;
        } while (v443 < v444);
    }
    v599 = *(uint32_u *)local_290;
    v600 = *(ptr_u *)&local_290[8];
    v601 = v599 << 4;
    if (v601 == 0) {
        v602 = 0;
    } else {
        v602 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v600 + (uint64_t)(v602 >> 4) * 3728 + (v602 & 0xf)))) break;
            v603 = v602 + 1;
            if (v601 == v603) {
                v602 = v601;
                break;
            }
            v602 = v603;
        }
    }
    v604 = (uint64_t)(v599 & 0xfffffff) * 3728;
    local_328 = v604;
    v605 = (uint64_t)(v602 >> 4) * 3728 + (v602 & 0xf) * 232;
    if (v605 != v604) {
        v606 = (void *)*(uint64_t __seg_gs *)0x58;
        local_328 = local_328 + 16;
        v607 = *(ptr_u *)v606;
        local_30c = v601;
        local_308 = (uint64_t)v600;
        v608 = v605 + 16;
        do {
            v609 = *(uint32_u *)&g_14a031708;
            v610 = v600 + v608;
            *(uint32_u *)local_320 = v602;
            if (v609 != 0) {
                v611 = v610->f0x0_32;
                v612 = *(ptr_u *)&g_14a031710;
                v613 = (uint8_t)v611 & 0x7f;
                v614 = v611 >> 7;
                for (;;) {
                    v615 = v614 & (v609 - 1);
                    v616 = v612 + (uint64_t)v615 * 3728;
                    v617 = *(uint128_t *)v616;
                    v618 = movemask8x16(v_eq8x16(v617, v_shuffle8x16(v613, v613, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v618 != 0) {
                        v619 = (uint16_t)v618;
                        do {
                            v620 = ctz32(v619);
                            if (*(uint32_u *)(v616 + 16 + (uint64_t)v620 * 232) == v611) {
                                if ((v620 | (v615 << 4)) != -1) goto L_b711;
                                goto break_b626;
                            }
                            v621 = (v619 - 1) & v619;
                            v619 = v621;
                        } while (v619 != 0);
                    }
                    if (movemask8x16(v_select8x16(v617, v_neg8x16(v617), v617) & v_ne8x16(v617, 0)) != 0) break;
                    v614 = v615 + 1;
                }
            }
        break_b626:
            *(ptr_u *)local_318 = v610;
            v622 = v609;
            for (;;) {
                v623 = (uint32_t)v622 == 0;
                if (v623) {
                    v624 = 0;
                } else {
                    v625 = v610->f0x0_32;
                    v626 = *(ptr_u *)&g_14a031710;
                    v627 = v622 - 1;
                    v628 = (uint8_t)v625 & 0x7f;
                    v629 = (v625 >> 7) & v627;
                    for (;;) {
                        v630 = v626 + (uint64_t)v629 * 3728;
                        v631 = *(uint128_t *)v630;
                        v632 = movemask8x16(v_eq8x16(v631, v_shuffle8x16((uint128_t)v628, (uint128_t)v628, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v632 != 0) {
                            v633 = (uint16_t)v632;
                            do {
                                v634 = ctz32(v633);
                                if (*(uint32_u *)(v630 + 16 + (uint64_t)v634 * 232) != v625) goto continue_14376575b;
                                v635 = (uint32_t)v622 << 4;
                                v636 = v634 | (v629 << 4);
                                if (v636 == v635) goto L_b711;
                                v637 = v636;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v626 + (uint64_t)((uint32_t)v637 >> 4) * 3728 + ((uint32_t)v637 & 0xf)))) goto L_b711;
                                    if (v635 - 1 == (uint32_t)v637) goto L_b711;
                                    v637 = (uint32_t)(v637 + 1);
                                }
                            continue_14376575b:
                                v638 = (v633 - 1) & v633;
                                v633 = v638;
                            } while (v633 != 0);
                        }
                        v639 = movemask8x16(v_select8x16(v631, v_neg8x16(v631), v631) & v_ne8x16(v631, 0));
                        if (v639 != 0) break;
                        v629 = (v629 + 1) & v627;
                    }
                    v640 = *(uint32_u *)&g_14a03170c;
                    if (v640 != (uint32_t)v622 * 1392 / 100) break;
                    v624 = v640;
                }
                v641 = v624 << 1;
                *(uint64_u *)local_338 = *(uint64_u *)&g_14a031710;
                v642 = mulhi_u64((uint64_t)(v641 < 17 ? 16 : v641) * 100 + 86, 0x2f149902f149903) - 1;
                v643 = (v642 >> 1) | v642;
                v644 = (v643 >> 2) | v643;
                v645 = (v644 >> 4) | v644;
                v646 = (v645 >> 8) | v645;
                v647 = ((v646 >> 16) | v646) + 1;
                v648 = (v647 >> 4) * 3728;
                v649 = sub_144d9c140(16, v648);
                *(uint64_u *)&g_14a031710 = v649;
                *(uint32_u *)&g_14a031708 = (uint32_t)(v647 >> 4);
                v650 = 0;
                do {
                    *(uint64_u *)(v649 + v650) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v649 + v650) + 8) = 0x8080808080808080;
                    v650 = v650 + 3728;
                } while (v648 != v650);
                if (!v623) {
                    v651 = *(ptr_u *)local_338;
                    local_330 = (uint64_t)(uint32_t)v622 * 3728 + (uint64_t)v651;
                    do {
                        v652 = 0;
                        do {
                            v653 = v651 + v652;
                            if (sub_overflow_s8(0, *(uint8_t *)v653)) goto continue_b677;
                            v654 = *(ptr_u *)&g_14a031710;
                            v655 = (uint64_t)v651 + 16 + v652 * 232;
                            v656 = *(uint32_u *)v655;
                            v657 = *(uint32_u *)&g_14a031708 - 1;
                            v658 = (v656 >> 7) & v657;
                            for (;;) {
                                v659 = v654 + v658 * 3728;
                                v660 = *(uint128_t *)v659;
                                v661 = movemask8x16(v_select8x16(v660, v_neg8x16(v660), v660) & v_ne8x16(v660, 0));
                                if (v661 != 0) break;
                                v658 = ((uint32_t)v658 + 1) & v657;
                            }
                            v662 = ctz32(v661);
                            *(uint8_t *)(v659 + v662) = (uint8_t)v656 & 0x7f;
                            v663 = v659 + v662 * 232;
                            *(uint32_u *)(v663 + 16) = *(uint32_u *)v655;
                            *(uint64_u *)(v663 + 24) = *(uint64_u *)(v655 + 8);
                            v664 = v663 + 32;
                            *(uint128_u *)v664 = 0;
                            v665 = (void *)(v655 + 20);
                            v666 = *(uint32_u *)v665;
                            v667 = (void *)(v655 + 16);
                            v668 = *(uint32_u *)v667;
                            if (((v668 != 0) | (v666 == 0)) != 1) {
                                v669 = (void *)sub_144d9c140(4, (uint64_t)v666 << 2);
                                v670 = v663 + 40;
                                *(ptr_u *)v670 = v669;
                                if (v669 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v664 = v666;
                                memcpy(v669, *(uint64_u *)(v655 + 24), (uint64_t)*(uint32_u *)v665 << 2);
                                v671 = *(uint64_u *)v670;
                                *(uint64_u *)v664 = *(uint64_u *)v667;
                                *(uint64_u *)v667 = 0;
                                if (v671 != 0) {
                                    sub_144d9c130(v671);
                                }
                            } else {
                                *(uint32_u *)v664 = v668;
                                *(uint32_u *)(v663 + 36) = v666;
                                *(uint32_u *)v665 = 0;
                            }
                            v672 = v663 + 40;
                            *(uint64_u *)v672 = 0;
                            v673 = (void *)(v655 + 24);
                            *(uint64_u *)v672 = *(uint64_u *)v673;
                            *(uint64_u *)v673 = 0;
                            *(uint32_u *)v667 = 0;
                            *(uint64_u *)(v663 + 112) = *(uint64_u *)(v655 + 96);
                            v674 = *(v256_u *)(v655 + 32);
                            *(v256_u *)(v663 + 80) = *(v256_u *)(v655 + 64);
                            *(v256_u *)(v663 + 48) = v674;
                            *(uint32_u *)(v663 + 120) = *(uint32_u *)(v655 + 104);
                            *(uint32_u *)(v663 + 124) = *(uint32_u *)(v655 + 108);
                            *(uint64_u *)(v663 + 128) = *(uint64_u *)(v655 + 112);
                            *(uint32_u *)(v663 + 136) = *(uint32_u *)(v655 + 120);
                            *(uint32_u *)(v663 + 140) = *(uint32_u *)(v655 + 124);
                            v675 = v663 + 144;
                            *(uint128_u *)v675 = 0;
                            v676 = (void *)(v655 + 132);
                            v677 = *(uint32_u *)v676;
                            v678 = (void *)(v655 + 128);
                            v679 = *(uint32_u *)v678;
                            if (((v679 != 0) | (v677 == 0)) != 1) {
                                v680 = (void *)sub_144d9c140(4, (uint64_t)v677 << 2);
                                v681 = v663 + 152;
                                *(ptr_u *)v681 = v680;
                                if (v680 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v675 = v677;
                                memcpy(v680, *(uint64_u *)(v655 + 136), (uint64_t)*(uint32_u *)v676 << 2);
                                v682 = *(uint64_u *)v681;
                                *(uint64_u *)v675 = *(uint64_u *)v678;
                                *(uint64_u *)v678 = 0;
                                if (v682 != 0) {
                                    sub_144d9c130(v682);
                                }
                            } else {
                                *(uint32_u *)v675 = v679;
                                *(uint32_u *)(v663 + 148) = v677;
                                *(uint32_u *)v676 = 0;
                            }
                            v683 = v663 + 152;
                            *(uint64_u *)v683 = 0;
                            v684 = (void *)(v655 + 136);
                            *(uint64_u *)v683 = *(uint64_u *)v684;
                            *(uint64_u *)v684 = 0;
                            *(uint32_u *)v678 = 0;
                            v685 = v663 + 160;
                            *(uint128_u *)v685 = 0;
                            v686 = (void *)(v655 + 148);
                            v687 = *(uint32_u *)v686;
                            v688 = (void *)(v655 + 144);
                            v689 = *(uint32_u *)v688;
                            if (((v689 != 0) | (v687 == 0)) != 1) {
                                v690 = (void *)sub_144d9c140(4, (uint64_t)v687 << 2);
                                v691 = v663 + 168;
                                *(ptr_u *)v691 = v690;
                                if (v690 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v685 = v687;
                                memcpy(v690, *(uint64_u *)(v655 + 152), (uint64_t)*(uint32_u *)v686 << 2);
                                v692 = *(uint64_u *)v691;
                                *(uint64_u *)v685 = *(uint64_u *)v688;
                                *(uint64_u *)v688 = 0;
                                if (v692 != 0) {
                                    sub_144d9c130(v692);
                                }
                            } else {
                                *(uint32_u *)v685 = v689;
                                *(uint32_u *)(v663 + 164) = v687;
                                *(uint32_u *)v686 = 0;
                            }
                            v693 = v663 + 168;
                            *(uint64_u *)v693 = 0;
                            v694 = (void *)(v655 + 152);
                            *(uint64_u *)v693 = *(uint64_u *)v694;
                            *(uint64_u *)v694 = 0;
                            *(uint32_u *)v688 = 0;
                            *(uint32_u *)(v663 + 176) = *(uint32_u *)(v655 + 160);
                            v695 = *(v256_u *)(v655 + 164);
                            *(v256_u *)(v663 + 204) = *(v256_u *)(v655 + 188);
                            *(v256_u *)(v663 + 180) = v695;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v696 = v607->f0x1448_64;
                            if (v696 == 0) {
                                *(uint32_u *)(v663 + 236) = 0;
                            }
                            *(uint32_u *)(v663 + 236) = *(uint32_u *)(v655 + 220);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v696 = v607->f0x1448_64;
                            }
                            if (v696 == 0) {
                                *(uint32_u *)(v663 + 240) = 0;
                            }
                            *(uint32_u *)(v663 + 240) = *(uint32_u *)(v655 + 224);
                            *(uint32_u *)(v663 + 244) = *(uint32_u *)(v655 + 228);
                            *(uint8_t *)v653 = 128;
                            *(uint32_u *)v686 = 0;
                            v697 = *(uint64_u *)v694;
                            if (v697 != 0) {
                                sub_144d9c130(v697);
                            }
                            *(uint32_u *)v688 = 0;
                            *(uint64_u *)v694 = 0;
                            *(uint32_u *)v676 = 0;
                            v698 = *(uint64_u *)v684;
                            if (v698 != 0) {
                                sub_144d9c130(v698);
                            }
                            *(uint32_u *)v678 = 0;
                            *(uint64_u *)v684 = 0;
                            *(uint32_u *)v665 = 0;
                            v699 = *(uint64_u *)v673;
                            if (v699 != 0) {
                                sub_144d9c130(v699);
                            }
                            *(uint32_u *)v667 = 0;
                            *(uint64_u *)v673 = 0;
                        continue_b677:
                            v652 = v652 + 1;
                        } while (v652 != 16);
                        v651 = v651 + 3728;
                    } while ((uint64_t)v651 != local_330);
                }
                v700 = *(uint64_u *)local_338;
                if (v700 != 0) {
                    sub_144d9c130(v700);
                }
                v622 = *(uint32_u *)&g_14a031708;
                v610 = *(ptr_u *)local_318;
            }
            v701 = ctz32(v639);
            *(uint8_t *)(v630 + v701) = v628;
            *(uint32_u *)&g_14a03170c = *(uint32_u *)&g_14a03170c + 1;
            v702 = (v629 << 4) | v701;
            v703 = *(ptr_u *)&g_14a031710;
            v704 = *(uint32_u *)&g_14a031708 << 4;
            if (v702 == v704) {
                v705 = v702;
            } else {
                v705 = v702;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v703 + (uint64_t)(v705 >> 4) * 3728 + (v705 & 0xf)))) break;
                    v706 = v705 + 1;
                    if (v704 == v706) {
                        v705 = v704;
                        break;
                    }
                    v705 = v706;
                }
            }
            v707 = (uint64_t)(v705 & 0xf) * 232 + ((uint64_t)v703 + (uint64_t)(v705 >> 4) * 3728);
            *(uint32_u *)(v707 + 16) = v610->f0x0_32;
            *(uint64_u *)(v707 + 24) = v610->f0x8_64;
            v708 = (void *)(v707 + 32);
            *(uint128_u *)v708 = 0;
            v709 = v610->f0x14_32;
            if (v709 != 0) {
                v710 = (void *)v610->f0x18_64;
                v711 = (uint64_t)v709 << 2;
                v712 = (void *)sub_144d9c140(4, v711);
                *(ptr_u *)(v707 + 40) = v712;
                if (v712 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v708 = v709;
                memcpy(v712, v710, v711);
                *(uint32_u *)(v707 + 36) = v709;
            }
            *(uint64_u *)(v707 + 112) = v610->f0x60_64;
            v713 = *(v256_u *)((void *)v610 + 32);
            *(v256_u *)(v707 + 80) = *(v256_u *)((void *)v610 + 64);
            *(v256_u *)(v707 + 48) = v713;
            *(uint32_u *)(v707 + 120) = v610->f0x68_32;
            *(uint32_u *)(v707 + 124) = v610->f0x6c_32;
            *(uint64_u *)(v707 + 128) = v610->f0x70_64;
            *(uint32_u *)(v707 + 136) = v610->f0x78_32;
            *(uint32_u *)(v707 + 140) = v610->f0x7c_32;
            v714 = (void *)(v707 + 144);
            *(uint128_u *)v714 = 0;
            v715 = v610->f0x84_32;
            if (v715 != 0) {
                v716 = (void *)v610->f0x88_64;
                v717 = (uint64_t)v715 << 2;
                v718 = (void *)sub_144d9c140(4, v717);
                *(ptr_u *)(v707 + 152) = v718;
                if (v718 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v714 = v715;
                memcpy(v718, v716, v717);
                *(uint32_u *)(v707 + 148) = v715;
            }
            v719 = (void *)(v707 + 160);
            *(uint128_u *)v719 = 0;
            v720 = v610->f0x94_32;
            if (v720 != 0) {
                v721 = (void *)v610->f0x98_64;
                v722 = (uint64_t)v720 << 2;
                v723 = (void *)sub_144d9c140(4, v722);
                *(ptr_u *)(v707 + 168) = v723;
                if (v723 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v719 = v720;
                memcpy(v723, v721, v722);
                *(uint32_u *)(v707 + 164) = v720;
            }
            *(uint32_u *)(v707 + 176) = v610->f0xa0_32;
            v724 = *(v256_u *)((void *)v610 + 164);
            *(v256_u *)(v707 + 204) = *(v256_u *)((void *)v610 + 188);
            *(v256_u *)(v707 + 180) = v724;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v725 = v607->f0x1448_64;
            if (v725 == 0) {
                *(uint32_u *)(v707 + 236) = 0;
            }
            *(uint32_u *)(v707 + 236) = v610->f0xdc_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v725 = v607->f0x1448_64;
            }
            if (v725 == 0) {
                *(uint32_u *)(v707 + 240) = 0;
            }
            *(uint32_u *)(v707 + 240) = v610->f0xe0_32;
            *(uint32_u *)(v707 + 244) = v610->f0xe4_32;
        L_b711:
            v726 = local_30c;
            v727 = *(uint32_u *)local_320;
            v600 = (void *)local_308;
            if (v727 == v726) {
                v728 = v726;
                goto continue_b719;
            }
            v728 = v727 + 1;
            for (;;) {
                if (v728 >= v726) {
                    if (v728 == v726) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v600 + (uint64_t)(v728 >> 4) * 3728 + (v728 & 0xf)))) goto continue_b719;
                v728 = v728 + 1;
            }
            v728 = v726;
        continue_b719:
            v608 = (uint64_t)(v728 >> 4) * 3728 + (v728 & 0xf) * 232 + 16;
            v602 = v728;
        } while (v608 != local_328);
    }
    sub_1455216c0();
    sub_143766090(local_300);
    return;
}

void sub_143766090(struct s_143766090_0 *a1)
{
    uint16_t v1, v265, v271, v274, v279, v285, v290, v291;
    uint64_t v2, v3, v6, v25, v44, v63, v82, v101, v120, v139, v158, v177, v194, v195, v198, v217, v236,
        v257, v260, v262, v264, v267, v270, v276, v278, v281, v283, v284, v288, v289, v292, v293;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v42, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v64, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94,
        *v95, *v96, *v97, *v98, *v99, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v121, *v122, *v123, *v124, *v125, *v126, *v127,
        *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v137, *v140, *v141, *v142, *v143,
        *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v159,
        *v160, *v161, *v162, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173,
        *v174, *v175, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189,
        *v190, *v191, *v192, *v193, *v196, *v199, *v200, *v201, *v202, *v203, *v204, *v205, *v206, *v207,
        *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v218, *v219, *v220, *v221, *v222, *v223,
        *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231, *v232, *v233, *v234, *v237, *v238, *v239,
        *v240, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v249, *v250, *v251, *v252, *v253,
        *v255, *v256, *v258, *v259, *v261, *v263, *v266, *v268, *v269, *v275, *v277, *v280, *v282, *v286;
    uint32_t v5, v24, v43, v62, v81, v100, v119, v138, v157, v176, v197, v216, v235, v254;
    struct s_143766090_32 *v272, *v273;
    struct s_143766090_33 *v287;

    v1 = a1->f0x17a_16;
    if (v1 != 0) {
        v2 = a1->f0x170_64;
        v3 = 0;
        do {
            sub_143789520(v2 + v3);
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = (void *)a1->f0x168_64;
    v5 = a1->f0x160_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143760a10(v7 + 24);
            }
            v8 = v7 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143760a10(v7 + 48);
            }
            v9 = v7 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143760a10(v7 + 72);
            }
            v10 = v7 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143760a10(v7 + 96);
            }
            v11 = v7 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143760a10(v7 + 120);
            }
            v12 = v7 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143760a10(v7 + 144);
            }
            v13 = v7 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143760a10(v7 + 168);
            }
            v14 = v7 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143760a10(v7 + 192);
            }
            v15 = v7 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143760a10(v7 + 216);
            }
            v16 = v7 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143760a10(v7 + 240);
            }
            v17 = v7 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143760a10(v7 + 264);
            }
            v18 = v7 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143760a10(v7 + 288);
            }
            v19 = v7 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143760a10(v7 + 312);
            }
            v20 = v7 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143760a10(v7 + 336);
            }
            v21 = v7 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_143760a10(v7 + 360);
            }
            v22 = v7 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_143760a10(v7 + 384);
            }
            v6 = v6 + 400;
        } while ((uint64_t)v5 * 400 != v6);
        v4 = (void *)a1->f0x168_64;
    }
    a1->f0x164_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    v23 = (void *)a1->f0x158_64;
    v24 = a1->f0x150_32;
    if (v24 != 0) {
        v25 = 0;
        do {
            v26 = v23 + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_143760610(v26 + 24);
            }
            v27 = v26 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_143760610(v26 + 48);
            }
            v28 = v26 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_143760610(v26 + 72);
            }
            v29 = v26 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_143760610(v26 + 96);
            }
            v30 = v26 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                sub_143760610(v26 + 120);
            }
            v31 = v26 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_143760610(v26 + 144);
            }
            v32 = v26 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_143760610(v26 + 168);
            }
            v33 = v26 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_143760610(v26 + 192);
            }
            v34 = v26 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_143760610(v26 + 216);
            }
            v35 = v26 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_143760610(v26 + 240);
            }
            v36 = v26 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_143760610(v26 + 264);
            }
            v37 = v26 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_143760610(v26 + 288);
            }
            v38 = v26 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_143760610(v26 + 312);
            }
            v39 = v26 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_143760610(v26 + 336);
            }
            v40 = v26 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_143760610(v26 + 360);
            }
            v41 = v26 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_143760610(v26 + 384);
            }
            v25 = v25 + 400;
        } while ((uint64_t)v24 * 400 != v25);
        v23 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(v23);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    v42 = (void *)a1->f0x148_64;
    v43 = a1->f0x140_32;
    if (v43 != 0) {
        v44 = 0;
        do {
            v45 = v42 + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_143760cf0(v45 + 24);
            }
            v46 = v45 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_143760cf0(v45 + 48);
            }
            v47 = v45 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_143760cf0(v45 + 72);
            }
            v48 = v45 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                sub_143760cf0(v45 + 96);
            }
            v49 = v45 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                sub_143760cf0(v45 + 120);
            }
            v50 = v45 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                sub_143760cf0(v45 + 144);
            }
            v51 = v45 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                sub_143760cf0(v45 + 168);
            }
            v52 = v45 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                sub_143760cf0(v45 + 192);
            }
            v53 = v45 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                sub_143760cf0(v45 + 216);
            }
            v54 = v45 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                sub_143760cf0(v45 + 240);
            }
            v55 = v45 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                sub_143760cf0(v45 + 264);
            }
            v56 = v45 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                sub_143760cf0(v45 + 288);
            }
            v57 = v45 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
                sub_143760cf0(v45 + 312);
            }
            v58 = v45 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
                sub_143760cf0(v45 + 336);
            }
            v59 = v45 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
                sub_143760cf0(v45 + 360);
            }
            v60 = v45 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
                sub_143760cf0(v45 + 384);
            }
            v44 = v44 + 400;
        } while ((uint64_t)v43 * 400 != v44);
        v42 = (void *)a1->f0x148_64;
    }
    a1->f0x144_32 = 0;
    if (v42 != NULL) {
        sub_144d9c130(v42);
    }
    a1->f0x140_32 = 0;
    a1->f0x148_64 = 0;
    v61 = (void *)a1->f0x138_64;
    v62 = a1->f0x130_32;
    if (v62 != 0) {
        v63 = 0;
        do {
            v64 = v61 + v63;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
                sub_143760710(v64 + 24);
            }
            v65 = v64 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
                sub_143760710(v64 + 48);
            }
            v66 = v64 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
                sub_143760710(v64 + 72);
            }
            v67 = v64 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
                sub_143760710(v64 + 96);
            }
            v68 = v64 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
                sub_143760710(v64 + 120);
            }
            v69 = v64 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
                sub_143760710(v64 + 144);
            }
            v70 = v64 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
                sub_143760710(v64 + 168);
            }
            v71 = v64 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
                sub_143760710(v64 + 192);
            }
            v72 = v64 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
                sub_143760710(v64 + 216);
            }
            v73 = v64 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
                sub_143760710(v64 + 240);
            }
            v74 = v64 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
                sub_143760710(v64 + 264);
            }
            v75 = v64 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
                sub_143760710(v64 + 288);
            }
            v76 = v64 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
                sub_143760710(v64 + 312);
            }
            v77 = v64 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
                sub_143760710(v64 + 336);
            }
            v78 = v64 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
                sub_143760710(v64 + 360);
            }
            v79 = v64 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
                sub_143760710(v64 + 384);
            }
            v63 = v63 + 400;
        } while ((uint64_t)v62 * 400 != v63);
        v61 = (void *)a1->f0x138_64;
    }
    a1->f0x134_32 = 0;
    if (v61 != NULL) {
        sub_144d9c130(v61);
    }
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    v80 = (void *)a1->f0x128_64;
    v81 = a1->f0x120_32;
    if (v81 != 0) {
        v82 = 0;
        do {
            v83 = v80 + v82;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
                sub_143760710(v83 + 24);
            }
            v84 = v83 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
                sub_143760710(v83 + 48);
            }
            v85 = v83 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
                sub_143760710(v83 + 72);
            }
            v86 = v83 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
                sub_143760710(v83 + 96);
            }
            v87 = v83 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
                sub_143760710(v83 + 120);
            }
            v88 = v83 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
                sub_143760710(v83 + 144);
            }
            v89 = v83 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
                sub_143760710(v83 + 168);
            }
            v90 = v83 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
                sub_143760710(v83 + 192);
            }
            v91 = v83 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
                sub_143760710(v83 + 216);
            }
            v92 = v83 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
                sub_143760710(v83 + 240);
            }
            v93 = v83 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
                sub_143760710(v83 + 264);
            }
            v94 = v83 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
                sub_143760710(v83 + 288);
            }
            v95 = v83 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
                sub_143760710(v83 + 312);
            }
            v96 = v83 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
                sub_143760710(v83 + 336);
            }
            v97 = v83 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
                sub_143760710(v83 + 360);
            }
            v98 = v83 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
                sub_143760710(v83 + 384);
            }
            v82 = v82 + 400;
        } while ((uint64_t)v81 * 400 != v82);
        v80 = (void *)a1->f0x128_64;
    }
    a1->f0x124_32 = 0;
    if (v80 != NULL) {
        sub_144d9c130(v80);
    }
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    v99 = (void *)a1->f0x118_64;
    v100 = a1->f0x110_32;
    if (v100 != 0) {
        v101 = 0;
        do {
            v102 = v99 + v101;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
                sub_143760610(v102 + 24);
            }
            v103 = v102 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
                sub_143760610(v102 + 48);
            }
            v104 = v102 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
                sub_143760610(v102 + 72);
            }
            v105 = v102 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                *(uint8_t *)v105 = 128;
                sub_143760610(v102 + 96);
            }
            v106 = v102 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                *(uint8_t *)v106 = 128;
                sub_143760610(v102 + 120);
            }
            v107 = v102 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                *(uint8_t *)v107 = 128;
                sub_143760610(v102 + 144);
            }
            v108 = v102 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                *(uint8_t *)v108 = 128;
                sub_143760610(v102 + 168);
            }
            v109 = v102 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                *(uint8_t *)v109 = 128;
                sub_143760610(v102 + 192);
            }
            v110 = v102 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
                sub_143760610(v102 + 216);
            }
            v111 = v102 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
                sub_143760610(v102 + 240);
            }
            v112 = v102 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
                sub_143760610(v102 + 264);
            }
            v113 = v102 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
                sub_143760610(v102 + 288);
            }
            v114 = v102 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
                sub_143760610(v102 + 312);
            }
            v115 = v102 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
                sub_143760610(v102 + 336);
            }
            v116 = v102 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
                sub_143760610(v102 + 360);
            }
            v117 = v102 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
                sub_143760610(v102 + 384);
            }
            v101 = v101 + 400;
        } while ((uint64_t)v100 * 400 != v101);
        v99 = (void *)a1->f0x118_64;
    }
    a1->f0x114_32 = 0;
    if (v99 != NULL) {
        sub_144d9c130(v99);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    v118 = (void *)a1->f0x108_64;
    v119 = a1->f0x100_32;
    if (v119 != 0) {
        v120 = 0;
        do {
            v121 = v118 + v120;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
                sub_1437614e0(v121 + 24);
            }
            v122 = v121 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
                sub_1437614e0(v121 + 48);
            }
            v123 = v121 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
                sub_1437614e0(v121 + 72);
            }
            v124 = v121 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
                sub_1437614e0(v121 + 96);
            }
            v125 = v121 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
                sub_1437614e0(v121 + 120);
            }
            v126 = v121 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
                sub_1437614e0(v121 + 144);
            }
            v127 = v121 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
                sub_1437614e0(v121 + 168);
            }
            v128 = v121 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
                sub_1437614e0(v121 + 192);
            }
            v129 = v121 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
                sub_1437614e0(v121 + 216);
            }
            v130 = v121 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
                sub_1437614e0(v121 + 240);
            }
            v131 = v121 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
                sub_1437614e0(v121 + 264);
            }
            v132 = v121 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
                sub_1437614e0(v121 + 288);
            }
            v133 = v121 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
                sub_1437614e0(v121 + 312);
            }
            v134 = v121 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
                sub_1437614e0(v121 + 336);
            }
            v135 = v121 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
                sub_1437614e0(v121 + 360);
            }
            v136 = v121 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
                sub_1437614e0(v121 + 384);
            }
            v120 = v120 + 400;
        } while ((uint64_t)v119 * 400 != v120);
        v118 = (void *)a1->f0x108_64;
    }
    a1->f0x104_32 = 0;
    if (v118 != NULL) {
        sub_144d9c130(v118);
    }
    a1->f0x100_32 = 0;
    a1->f0x108_64 = 0;
    v137 = (void *)a1->f0xf8_64;
    v138 = a1->f0xf0_32;
    if (v138 != 0) {
        v139 = 0;
        do {
            v140 = v137 + v139;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
                sub_143761190(v140 + 24);
            }
            v141 = v140 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
                sub_143761190(v140 + 48);
            }
            v142 = v140 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
                sub_143761190(v140 + 72);
            }
            v143 = v140 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
                sub_143761190(v140 + 96);
            }
            v144 = v140 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
                sub_143761190(v140 + 120);
            }
            v145 = v140 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
                sub_143761190(v140 + 144);
            }
            v146 = v140 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
                sub_143761190(v140 + 168);
            }
            v147 = v140 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
                sub_143761190(v140 + 192);
            }
            v148 = v140 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
                sub_143761190(v140 + 216);
            }
            v149 = v140 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
                sub_143761190(v140 + 240);
            }
            v150 = v140 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
                sub_143761190(v140 + 264);
            }
            v151 = v140 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
                sub_143761190(v140 + 288);
            }
            v152 = v140 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
                sub_143761190(v140 + 312);
            }
            v153 = v140 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
                sub_143761190(v140 + 336);
            }
            v154 = v140 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
                sub_143761190(v140 + 360);
            }
            v155 = v140 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
                sub_143761190(v140 + 384);
            }
            v139 = v139 + 400;
        } while ((uint64_t)v138 * 400 != v139);
        v137 = (void *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v137 != NULL) {
        sub_144d9c130(v137);
    }
    a1->f0xf0_32 = 0;
    a1->f0xf8_64 = 0;
    v156 = (void *)a1->f0xe8_64;
    v157 = a1->f0xe0_32;
    if (v157 != 0) {
        v158 = 0;
        do {
            v159 = v156 + v158;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
                sub_143760610(v159 + 24);
            }
            v160 = v159 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
                *(uint8_t *)v160 = 128;
                sub_143760610(v159 + 48);
            }
            v161 = v159 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
                sub_143760610(v159 + 72);
            }
            v162 = v159 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
                sub_143760610(v159 + 96);
            }
            v163 = v159 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
                sub_143760610(v159 + 120);
            }
            v164 = v159 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
                sub_143760610(v159 + 144);
            }
            v165 = v159 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
                sub_143760610(v159 + 168);
            }
            v166 = v159 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
                sub_143760610(v159 + 192);
            }
            v167 = v159 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
                sub_143760610(v159 + 216);
            }
            v168 = v159 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
                sub_143760610(v159 + 240);
            }
            v169 = v159 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
                sub_143760610(v159 + 264);
            }
            v170 = v159 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
                sub_143760610(v159 + 288);
            }
            v171 = v159 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
                sub_143760610(v159 + 312);
            }
            v172 = v159 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
                sub_143760610(v159 + 336);
            }
            v173 = v159 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
                sub_143760610(v159 + 360);
            }
            v174 = v159 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
                sub_143760610(v159 + 384);
            }
            v158 = v158 + 400;
        } while ((uint64_t)v157 * 400 != v158);
        v156 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = 0;
    if (v156 != NULL) {
        sub_144d9c130(v156);
    }
    a1->f0xe0_32 = 0;
    a1->f0xe8_64 = 0;
    v175 = (void *)a1->f0xd8_64;
    v176 = a1->f0xd0_32;
    if (v176 != 0) {
        v177 = 0;
        do {
            v178 = v175 + v177;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
                sub_143760610(v178 + 24);
            }
            v179 = v178 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
                sub_143760610(v178 + 48);
            }
            v180 = v178 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
                sub_143760610(v178 + 72);
            }
            v181 = v178 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
                sub_143760610(v178 + 96);
            }
            v182 = v178 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
                sub_143760610(v178 + 120);
            }
            v183 = v178 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
                sub_143760610(v178 + 144);
            }
            v184 = v178 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
                sub_143760610(v178 + 168);
            }
            v185 = v178 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
                sub_143760610(v178 + 192);
            }
            v186 = v178 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
                sub_143760610(v178 + 216);
            }
            v187 = v178 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
                sub_143760610(v178 + 240);
            }
            v188 = v178 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
                sub_143760610(v178 + 264);
            }
            v189 = v178 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
                sub_143760610(v178 + 288);
            }
            v190 = v178 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
                sub_143760610(v178 + 312);
            }
            v191 = v178 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
                sub_143760610(v178 + 336);
            }
            v192 = v178 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
                sub_143760610(v178 + 360);
            }
            v193 = v178 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
                sub_143760610(v178 + 384);
            }
            v177 = v177 + 400;
        } while ((uint64_t)v176 * 400 != v177);
        v175 = (void *)a1->f0xd8_64;
    }
    a1->f0xd4_32 = 0;
    if (v175 != NULL) {
        sub_144d9c130(v175);
    }
    a1->f0xd0_32 = 0;
    a1->f0xd8_64 = 0;
    sub_143767ea0((void *)a1 + 192);
    v194 = a1->f0xc8_64;
    if (v194 != 0) {
        sub_144d9c130(v194);
    }
    a1->f0xc8_64 = 0;
    sub_143767ea0((void *)a1 + 176);
    v195 = a1->f0xb8_64;
    if (v195 != 0) {
        sub_144d9c130(v195);
    }
    a1->f0xb8_64 = 0;
    v196 = (void *)a1->f0xa8_64;
    v197 = a1->f0xa0_32;
    if (v197 != 0) {
        v198 = 0;
        do {
            v199 = v196 + v198;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
                sub_143760610(v199 + 24);
            }
            v200 = v199 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
                sub_143760610(v199 + 48);
            }
            v201 = v199 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
                sub_143760610(v199 + 72);
            }
            v202 = v199 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
                sub_143760610(v199 + 96);
            }
            v203 = v199 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
                sub_143760610(v199 + 120);
            }
            v204 = v199 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
                sub_143760610(v199 + 144);
            }
            v205 = v199 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
                sub_143760610(v199 + 168);
            }
            v206 = v199 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
                sub_143760610(v199 + 192);
            }
            v207 = v199 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
                sub_143760610(v199 + 216);
            }
            v208 = v199 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
                sub_143760610(v199 + 240);
            }
            v209 = v199 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
                sub_143760610(v199 + 264);
            }
            v210 = v199 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
                sub_143760610(v199 + 288);
            }
            v211 = v199 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
                sub_143760610(v199 + 312);
            }
            v212 = v199 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
                sub_143760610(v199 + 336);
            }
            v213 = v199 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
                sub_143760610(v199 + 360);
            }
            v214 = v199 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
                sub_143760610(v199 + 384);
            }
            v198 = v198 + 400;
        } while ((uint64_t)v197 * 400 != v198);
        v196 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v196 != NULL) {
        sub_144d9c130(v196);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    v215 = (void *)a1->f0x98_64;
    v216 = a1->f0x90_32;
    if (v216 != 0) {
        v217 = 0;
        do {
            v218 = v215 + v217;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
                sub_143760610(v218 + 24);
            }
            v219 = v218 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
                sub_143760610(v218 + 48);
            }
            v220 = v218 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
                sub_143760610(v218 + 72);
            }
            v221 = v218 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
                sub_143760610(v218 + 96);
            }
            v222 = v218 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
                sub_143760610(v218 + 120);
            }
            v223 = v218 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
                sub_143760610(v218 + 144);
            }
            v224 = v218 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
                sub_143760610(v218 + 168);
            }
            v225 = v218 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
                sub_143760610(v218 + 192);
            }
            v226 = v218 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
                sub_143760610(v218 + 216);
            }
            v227 = v218 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
                sub_143760610(v218 + 240);
            }
            v228 = v218 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
                sub_143760610(v218 + 264);
            }
            v229 = v218 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
                sub_143760610(v218 + 288);
            }
            v230 = v218 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
                sub_143760610(v218 + 312);
            }
            v231 = v218 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
                sub_143760610(v218 + 336);
            }
            v232 = v218 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
                sub_143760610(v218 + 360);
            }
            v233 = v218 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
                sub_143760610(v218 + 384);
            }
            v217 = v217 + 400;
        } while ((uint64_t)v216 * 400 != v217);
        v215 = (void *)a1->f0x98_64;
    }
    a1->f0x94_32 = 0;
    if (v215 != NULL) {
        sub_144d9c130(v215);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    v234 = (void *)a1->f0x88_64;
    v235 = a1->f0x80_32;
    if (v235 != 0) {
        v236 = 0;
        do {
            v237 = v234 + v236;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
                sub_143760610(v237 + 40);
                sub_143760710(v237 + 24);
            }
            v238 = v237 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
                sub_143760610(v237 + 80);
                sub_143760710(v237 + 64);
            }
            v239 = v237 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
                sub_143760610(v237 + 120);
                sub_143760710(v237 + 104);
            }
            v240 = v237 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
                sub_143760610(v237 + 160);
                sub_143760710(v237 + 144);
            }
            v241 = v237 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
                sub_143760610(v237 + 200);
                sub_143760710(v237 + 184);
            }
            v242 = v237 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v242)) {
                *(uint8_t *)v242 = 128;
                sub_143760610(v237 + 240);
                sub_143760710(v237 + 224);
            }
            v243 = v237 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v243)) {
                *(uint8_t *)v243 = 128;
                sub_143760610(v237 + 280);
                sub_143760710(v237 + 264);
            }
            v244 = v237 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v244)) {
                *(uint8_t *)v244 = 128;
                sub_143760610(v237 + 320);
                sub_143760710(v237 + 304);
            }
            v245 = v237 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v245)) {
                *(uint8_t *)v245 = 128;
                sub_143760610(v237 + 360);
                sub_143760710(v237 + 344);
            }
            v246 = v237 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v246)) {
                *(uint8_t *)v246 = 128;
                sub_143760610(v237 + 400);
                sub_143760710(v237 + 384);
            }
            v247 = v237 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v247)) {
                *(uint8_t *)v247 = 128;
                sub_143760610(v237 + 440);
                sub_143760710(v237 + 424);
            }
            v248 = v237 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v248)) {
                *(uint8_t *)v248 = 128;
                sub_143760610(v237 + 480);
                sub_143760710(v237 + 464);
            }
            v249 = v237 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v249)) {
                *(uint8_t *)v249 = 128;
                sub_143760610(v237 + 520);
                sub_143760710(v237 + 504);
            }
            v250 = v237 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v250)) {
                *(uint8_t *)v250 = 128;
                sub_143760610(v237 + 560);
                sub_143760710(v237 + 544);
            }
            v251 = v237 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v251)) {
                *(uint8_t *)v251 = 128;
                sub_143760610(v237 + 600);
                sub_143760710(v237 + 584);
            }
            v252 = v237 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v252)) {
                *(uint8_t *)v252 = 128;
                sub_143760610(v237 + 640);
                sub_143760710(v237 + 624);
            }
            v236 = v236 + 656;
        } while ((uint64_t)v235 * 656 != v236);
        v234 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = 0;
    if (v234 != NULL) {
        sub_144d9c130(v234);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    v253 = (void *)a1->f0x78_64;
    v254 = a1->f0x70_32;
    if (v254 != 0) {
        v255 = v253 + 168;
        v256 = v253;
        do {
            v257 = 0;
            v258 = v255;
            do {
                v259 = v256 + v257;
                if (sub_overflow_s8(0, *(uint8_t *)v259)) goto continue_b514;
                *(uint8_t *)v259 = 128;
                *(uint32_u *)(v258 - 4) = 0;
                v260 = *(uint64_u *)v258;
                if (v260 != 0) {
                    sub_144d9c130(v260);
                }
                *(uint32_u *)(v258 - 8) = 0;
                *(uint64_u *)v258 = 0;
                *(uint32_u *)(v258 - 20) = 0;
                v261 = v258 - 16;
                v262 = *(uint64_u *)v261;
                if (v262 != 0) {
                    sub_144d9c130(v262);
                }
                *(uint32_u *)(v258 - 24) = 0;
                *(uint64_u *)v261 = 0;
                *(uint32_u *)(v258 - 132) = 0;
                v263 = v258 - 128;
                v264 = *(uint64_u *)v263;
                if (v264 != 0) {
                    sub_144d9c130(v264);
                }
                *(uint32_u *)(v258 - 136) = 0;
                *(uint64_u *)v263 = 0;
            continue_b514:
                v257 = v257 + 1;
                v258 = v258 + 232;
            } while (v257 != 16);
            v256 = v256 + 3728;
            v255 = v255 + 3728;
        } while ((uint64_t)v256 != (uint64_t)v254 * 3728 + (uint64_t)v253);
        v253 = (void *)a1->f0x78_64;
    }
    a1->f0x74_32 = 0;
    if (v253 != NULL) {
        sub_144d9c130(v253);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    v265 = a1->f0x6a_16;
    if (v265 != 0) {
        v266 = (void *)a1->f0x60_64;
        v267 = 64;
        for (;;) {
            v268 = v266 + v267;
            sub_1410c2ea0(v268);
            v269 = v268 + 8;
            v270 = *(uint64_u *)v269;
            if (v270 != 0) {
                sub_144d9c130(v270);
            }
            *(uint32_u *)v268 = 0;
            *(uint64_u *)v269 = 0;
            if ((uint64_t)v265 * 0xffffffffffffffa8 + v267 != -24) {
                v267 = v267 + 88;
            } else {
                break;
            }
        }
        if (v266 != NULL) {
            sub_144d9c130(v266);
        }
    }
    v271 = a1->f0x5a_16;
    if (v271 != 0) {
        v272 = (struct s_143766090_32 *)a1->f0x50_64;
        v273 = v272;
        do {
            v274 = v273->f0x10_16;
            if (v274 != 0) {
                v275 = (void *)v273->f0x8_64;
                v276 = 0;
                do {
                    v277 = *(ptr_u *)(v275 + v276);
                    if (v277 != NULL) {
                        VCALL(v277, 3)(v277, 1);
                    }
                    v276 = v276 + 8;
                } while ((uint32_t)v274 << 3 != v276);
            }
            if (v273->f0x12_16 == 0) goto continue_b536;
            v278 = v273->f0x8_64;
            if (v278 != 0) {
                sub_144d9c130(v278);
            }
        continue_b536:
            v273 = (void *)v273 + 24;
        } while ((uint64_t)v273 != (uint64_t)v272 + (uint64_t)v271 * 24);
        if (v272 != NULL) {
            sub_144d9c130(v272);
        }
    }
    v279 = a1->f0x4a_16;
    if (v279 != 0) {
        v280 = (void *)a1->f0x40_64;
        v281 = 0;
        do {
            v282 = v280 + v281;
            if (*(uint16_u *)(v282 + 554) == 0) goto continue_b544;
            v283 = *(uint64_u *)(v282 + 544);
            if (v283 != 0) {
                sub_144d9c130(v283);
            }
        continue_b544:
            v281 = v281 + 560;
        } while ((uint64_t)v279 * 560 != v281);
        if (v280 != NULL) {
            sub_144d9c130(v280);
        }
    }
    if (a1->f0x3a_16 != 0) {
        v284 = a1->f0x30_64;
        if (v284 != 0) {
            sub_144d9c130(v284);
        }
    }
    v285 = a1->f0x2a_16;
    if (v285 != 0) {
        v286 = (void *)a1->f0x20_64;
        v287 = v286 + 8;
        v288 = (uint64_t)((uint32_t)v285 << 3) * 3;
        do {
            sub_14087d240(v287);
            v289 = v287->f0x8_64;
            if (v289 != 0) {
                sub_144d9c130(v289);
            }
            v287->f0x8_64 = 0;
            v287 = (void *)v287 + 24;
            v288 = v288 - 24;
        } while (v288 != 0);
        if (v286 != NULL) {
            sub_144d9c130(v286);
        }
    }
    v290 = a1->f0x1a_16;
    if (v290 == 0) {
        v291 = a1->f0xa_16;
        if (v291 == 0) {
            return;
        }
        sub_143768030(a1->f0x0_64, v291); return;
    }
    v292 = a1->f0x10_64;
    v293 = 0;
    do {
        sub_1437623a0(v292 + v293);
        v293 = v293 + 152;
    } while ((uint64_t)v290 * 152 != v293);
    if (v292 != 0) {
        sub_144d9c130(v292);
    }
    v291 = a1->f0xa_16;
    if (v291 == 0) {
        return;
    }
    sub_143768030(a1->f0x0_64, v291); return;
}

void sub_143767ea0(struct s_143767ea0_0 *a1)
{
    void *v1, *v5, *v7, *v8, *v9, *v12, *v13, *v15, *v17, *v19;
    uint32_t v2, v10;
    uint64_t v3, v4, v6, v11, v14, v16, v18, v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = 0;
            do {
                v5 = v1 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b19;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v1 + 16 + v4 * 24;
                v7 = (void *)(v6 + 16);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 12);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        v12 = v8 + v11;
                        *(uint32_u *)(v12 + 68) = 0;
                        v13 = v12 + 72;
                        v14 = *(uint64_u *)v13;
                        if (v14 != 0) {
                            sub_144d9c130(v14);
                        }
                        *(uint32_u *)(v12 + 64) = 0;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)(v12 + 52) = 0;
                        v15 = v12 + 56;
                        v16 = *(uint64_u *)v15;
                        if (v16 != 0) {
                            sub_144d9c130(v16);
                        }
                        *(uint32_u *)(v12 + 48) = 0;
                        *(uint64_u *)v15 = 0;
                        *(uint32_u *)(v12 + 36) = 0;
                        v17 = v12 + 40;
                        v18 = *(uint64_u *)v17;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                        *(uint32_u *)(v12 + 32) = 0;
                        *(uint64_u *)v17 = 0;
                        *(uint32_u *)(v12 + 20) = 0;
                        v19 = v12 + 24;
                        v20 = *(uint64_u *)v19;
                        if (v20 != 0) {
                            sub_144d9c130(v20);
                        }
                        *(uint32_u *)(v12 + 16) = 0;
                        *(uint64_u *)v19 = 0;
                        v11 = v11 + 88;
                    } while ((uint64_t)v10 * 88 != v11);
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 8) = 0;
                *(uint64_u *)v7 = 0;
            continue_b19:
                v4 = v4 + 1;
            } while (v4 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_143768030(struct s_143768030_0 *a1, uint32_t a2)
{
    struct s_143768030_0 *v1;
    uint16_t v2, v6, v10, v14, v18, v22;
    void *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25;
    uint64_t v4, v8, v12, v16, v20, v24;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a1;
    do {
        v2 = v1->f0x62_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x58_64;
            v4 = 0;
            do {
                v5 = *(ptr_u *)(v3 + v4);
                if (v5 != NULL) {
                    VCALL(v5, 0)(v5, 1);
                }
                v4 = v4 + 16;
            } while ((uint32_t)v2 << 4 != v4);
            if (v3 != NULL) {
                sub_144d9c130(v3);
            }
        }
        v6 = v1->f0x52_16;
        if (v6 != 0) {
            v7 = (void *)v1->f0x48_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + v8);
                if (v9 != NULL) {
                    VCALL(v9, 0)(v9, 1);
                }
                v8 = v8 + 16;
            } while ((uint32_t)v6 << 4 != v8);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
        }
        v10 = v1->f0x42_16;
        if (v10 != 0) {
            v11 = (void *)v1->f0x38_64;
            v12 = 0;
            do {
                v13 = *(ptr_u *)(v11 + v12);
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1);
                }
                v12 = v12 + 16;
            } while ((uint32_t)v10 << 4 != v12);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
        }
        v14 = v1->f0x32_16;
        if (v14 != 0) {
            v15 = (void *)v1->f0x28_64;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + v16);
                if (v17 != NULL) {
                    VCALL(v17, 0)(v17, 1);
                }
                v16 = v16 + 16;
            } while ((uint32_t)v14 << 4 != v16);
            if (v15 != NULL) {
                sub_144d9c130(v15);
            }
        }
        v18 = v1->f0x22_16;
        if (v18 != 0) {
            v19 = (void *)v1->f0x18_64;
            v20 = 0;
            do {
                v21 = *(ptr_u *)(v19 + v20);
                if (v21 != NULL) {
                    VCALL(v21, 0)(v21, 1);
                }
                v20 = v20 + 16;
            } while ((uint32_t)v18 << 4 != v20);
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
        }
        v22 = v1->f0x12_16;
        if (v22 == 0) goto continue_b44;
        v23 = (void *)v1->f0x8_64;
        v24 = 0;
        do {
            v25 = *(ptr_u *)(v23 + v24);
            if (v25 != NULL) {
                VCALL(v25, 0)(v25, 1);
            }
            v24 = v24 + 16;
        } while ((uint32_t)v22 << 4 != v24);
        if (v23 != NULL) {
            sub_144d9c130(v23);
        }
    continue_b44:
        v1 = (void *)v1 + 104;
    } while ((uint64_t)v1 != (uint64_t)a2 * 104 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
