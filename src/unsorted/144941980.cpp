#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144941980.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001bfc0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140057650.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1407f0a60.h"
#include "unsorted/140b97d60.h"
#include "unsorted/1411b26d0.h"
#include "unsorted/1415cb1d0.h"
#include "unsorted/144914710.h"
#include "unsorted/1449418c0.h"
#include "unsorted/144df2420.h"
#include "unsorted/144e46cc0.h"
#include "unsorted/144f62e80.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145010070.h"
#include "unsorted/14518bae0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/14526cbc0.h"
#include "unsorted/14536b740.h"
#include "unsorted/1455db8cc.h"

void class_1466a2410::vf2(struct s_1407f0a60_35 *a2, struct s_1411b26d0_32 *a3, struct s_140004ce0_1 *a4)
{
    struct class_1466a2410 *self = this;
    uint64_t v1;
    uint32_t v2, v3;
    struct s_144941980_32 *v4;
    void *v5;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = 0;
    v1 = self->f0x10_64;
    sub_144941a40(((void *)((int8_t)self->f0x1f_8 < 0 ? (uint64_t)&self->f0x10_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), a4, a2, a3, ((uint64_t)(&local_38)));
    v2 = a4->f0x8_32;
    if (v2 == 0) {
        return;
    }
    v3 = self->f0x8_32;
    v4 = ((struct s_144941980_32 *)(*(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v3 % v2) << 3))));
    for (; v4 != NULL; v4 = ((struct s_144941980_32 *)(v4->f0x10_64))) {
        if (v3 == v4->f0x0_32) {
            v5 = (void *)v4->f0x8_64;
            local_28 = local_38;
            VCALL(v5, 2)(v5, a2, self->f0xc_32, &local_28);
            break;
        }
    }
    return;
}

struct class_14659e650 *class_1466a2410__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db6cd0));
}

void sub_144941a40(void *a1, struct s_144941a40_1 *a2, struct s_144941a40_2 *a3, struct s_144941a40_3 *a4, uint64_t a5)
{
    void *v1, *v42, *v45, *v50, *v54, *v56, *v64, *v66, *v67, *v81, *v85;
    uint64_t v2, v5, v8, v9, v11, v12, v13, v15, v16, v17, v18, v20, v23, v24, v26, v27, v30, v31, v32,
        v34, v37, v38, v41, v49, v51, v53, v58, v59, v61, v65, v69, v70, v72, v74, v75, v76, v80, v82,
        v84, v86, v94, v95, v97, v225, v229, v231, v265, v328, v332, v334, v521, v549, v556, v582, v583,
        v589, v590, v591, v592;
    uint128_t v3, v14, v19, v28, v29, v33, v44, v47, v63, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v228, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241,
        v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307,
        v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v324, v325, v326, v327, v331, v333, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344,
        v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360,
        v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376,
        v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392,
        v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408,
        v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424,
        v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440,
        v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456,
        v457, v458, v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472,
        v473, v474, v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488,
        v489, v490, v491, v492, v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v504,
        v505, v506, v510, v511, v512, v513, v514, v515, v516, v517, v518, v520, v522, v523, v524, v525,
        v526, v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541,
        v545, v547, v548, v550, v551, v552, v553, v557, v558, v559, v560, v561, v562, v563, v564, v565,
        v566, v567, v568, v569, v570, v571, v572, v573, v574, v575, v576, v588;
    int32_t v4, v46, v62, v71, v88, v93, v99, v581, v584;
    uint32_t v6, v7, v10, v25, v77, v87, v91, v92, v96, v98, v227, v330, v508, v519, v543, v546, v554,
        v577, v580, v585, v586, v587;
    uint8_t v21, v22, v35, v36, v39, v40, v43, v48, v52, v55, v57, v60, v73, v79, v89, v90, v578, v579;
    int8_t v68, v83;
    struct s_144941a40_36 *v78;
    struct s_144941a40_34 *v110, *v253, *v555;
    struct s_144941a40_40 *v226;
    struct s_144941a40_38 *v329;
    struct class_146696f80 *v507;
    struct s_144941a40_37 *v509;
    struct class_146696f80 *v542;
    struct s_144941a40_35 *v544;
    uint8_t local_888[80];
    uint8_t local_838[20];
    uint8_t local_818[80];
    uint8_t local_7c8[12];
    uint8_t local_7b8[992];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint8_t local_308[544];

    v1 = (void *)a5;
    *(uint32_u *)&local_7b8[304] = 0;
    *(uint32_u *)&local_7b8[324] = 0;
    *(uint32_u *)&local_7b8[344] = 0;
    *(uint32_u *)&local_7b8[364] = 0;
    *(uint32_u *)&local_7b8[384] = 0;
    *(uint32_u *)&local_7b8[404] = 0;
    *(uint32_u *)&local_7b8[424] = 0;
    *(uint32_u *)&local_7b8[444] = 0;
    *(uint32_u *)&local_7b8[464] = 0;
    *(uint32_u *)&local_7b8[484] = 0;
    *(uint32_u *)&local_7b8[504] = 0;
    *(uint32_u *)&local_7b8[524] = 0;
    *(uint32_u *)&local_7b8[544] = 0;
    *(uint32_u *)&local_7b8[564] = 0;
    *(uint32_u *)&local_7b8[584] = 0;
    *(uint32_u *)&local_7b8[604] = 0;
    *(uint32_u *)&local_7b8[624] = 0;
    *(uint32_u *)&local_7b8[644] = 0;
    *(uint32_u *)&local_7b8[664] = 0;
    *(uint32_u *)&local_7b8[684] = 0;
    *(uint32_u *)&local_7b8[704] = 0;
    *(uint32_u *)&local_7b8[724] = 0;
    *(uint32_u *)&local_7b8[744] = 0;
    *(uint32_u *)&local_7b8[764] = 0;
    *(uint32_u *)&local_7b8[784] = 0;
    *(uint32_u *)&local_7b8[804] = 0;
    *(uint32_u *)&local_7b8[824] = 0;
    *(uint32_u *)&local_7b8[844] = 0;
    *(uint32_u *)&local_7b8[864] = 0;
    *(uint32_u *)&local_7b8[884] = 0;
    *(uint32_u *)&local_7b8[904] = 0;
    *(uint32_u *)&local_308[512] = 0;
    *(uint32_u *)&local_7b8[912] = 1;
    *(uint128_t *)&local_7b8[272] = 0;
    *(uint16_u *)&local_7b8[288] = 1;
    *(uint64_u *)&local_7b8[976] = 0x40490fdb40490fdb;
    *(uint64_u *)&local_7b8[984] = 0x40490fdb40490fdb;
    *(uint64_u *)&local_7b8[960] = 0xffffff81ffffff81;
    *(uint64_u *)&local_7b8[968] = 0xffffff81ffffff81;
    *(uint64_u *)&local_888[48] = 0x8000000080000000;
    *(uint64_u *)&local_888[56] = 0x8000000080000000;
    *(uint64_u *)&local_7b8[944] = 0x7fffff007fffff;
    *(uint64_u *)&local_7b8[952] = 0x7fffff007fffff;
    *(uint64_u *)&local_7b8[256] = 0x3f8000003f800000;
    *(uint64_u *)&local_7b8[264] = 0x3f8000003f800000;
    *(uint64_u *)&local_308[528] = 0xbfaf4418bfaf4418;
    *(uint64_u *)&local_308[536] = 0xbfaf4418bfaf4418;
    v2 = 1;
    v3 = u128(0x8000000080000000, 0x8000000080000000);
    for (;;) {
        v4 = v2 - 1;
        v5 = (uint64_t)local_888 + (int64_t)v4 * 20;
        v6 = *(uint32_u *)(v5 + 480);
        if (v6 > 5) {
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        }
        switch ((uint64_t)v6) {
        case 0:
            if (*(uint8_t *)(v5 + 496) == 1) {
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v3 = 1;
                v8 = (int64_t)(int32_t)v2 * 5;
                goto L_b48;
            }
            v9 = v5 + 484;
            v10 = *(uint32_u *)v9;
            if (v10 == 2) {
                v11 = *(int32_u *)&local_308[512];
                v12 = v11 - 1;
                v13 = v11 << 4;
                v14 = *(uint128_t *)(local_888 + (v12 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v12;
                v3 = v_fsub32x4(*(uint128_t *)(local_308 + v13 - 32), v14);
                v15 = (uint64_t)local_308;
                *(uint128_t *)(v13 + v15 - 32) = v3;
            } else if (v10 == 1) {
                v16 = *(int32_u *)&local_308[512];
                v17 = v16 - 1;
                v18 = v16 << 4;
                v19 = *(uint128_t *)(local_888 + (v17 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v17;
                v3 = v_fadd32x4(v19, *(uint128_u *)(local_308 + v18 - 32));
                v20 = (uint64_t)local_308;
                *(uint128_t *)(v18 + v20 - 32) = v3;
            }
            for (;;) {
                v21 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v21 - 9) > 4) {
                    if (v21 != 32) break;
                    a1 = ((char *)(a1)) + 1;
                } else {
                    a1 = ((char *)(a1)) + 1;
                }
            }
            a1 = ((char *)(a1)) + (v21 == 43);
            if (v21 != 43) {
                v22 = *(uint8_t *)a1;
                a1 = ((char *)(a1)) + (v22 == 45);
                if (v22 != 45) {
                    v7 = v4;
                    *(uint32_u *)&local_7b8[912] = v7;
                    goto continue_b351;
                }
                *(uint32_u *)v9 = 2;
            } else {
                *(uint32_u *)v9 = 1;
            }
            *(uint32_u *)&local_7b8[912] = v2 + 1;
            v3 = 1;
            v23 = (int64_t)(int32_t)v2 * 5;
            *(uint128_u *)(local_888 + (v23 << 2) + 480) = v3;
            *(uint16_u *)(local_888 + (v23 << 2) + 496) = 1;
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        case 1:
            if (*(uint8_t *)(v5 + 496) == 1) {
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v3 = 2;
                v8 = (int64_t)(int32_t)v2 * 5;
                goto L_b48;
            }
            v24 = v5 + 484;
            v25 = *(uint32_u *)v24;
            if (v25 == 4) {
                v26 = *(int32_u *)&local_308[512];
                v27 = v26 - 1;
                v28 = *(uint128_t *)(local_888 + (v27 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v27;
                v29 = rcpps(v28);
                v30 = (v26 << 4) + (uint64_t)local_308 - 32;
                v3 = v_fcmp_une32x4(v28, v28 ^ *(uint128_u *)&local_888[48]) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), *(uint128_u *)v30);
                *(uint128_t *)v30 = v3;
            } else if (v25 == 3) {
                v31 = *(int32_u *)&local_308[512];
                v32 = v31 - 1;
                v33 = *(uint128_t *)(local_888 + (v32 << 4) + 1408);
                *(uint32_u *)&local_308[512] = v32;
                v34 = (v31 << 4) + (uint64_t)local_308 - 32;
                v3 = v_fmul32x4(v33, *(uint128_u *)v34);
                *(uint128_t *)v34 = v3;
            }
            for (;;) {
                v35 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v35 - 9) > 4 && v35 != 32) break;
                a1 = ((char *)(a1)) + 1;
            }
            a1 = ((char *)(a1)) + (v35 == 42);
            if (v35 != 42) {
                v36 = *(uint8_t *)a1;
                a1 = ((char *)(a1)) + (v36 == 47);
                if (v36 != 47) {
                    v7 = v4;
                    *(uint32_u *)&local_7b8[912] = v7;
                    goto continue_b351;
                }
                *(uint32_u *)v24 = 4;
            } else {
                *(uint32_u *)v24 = 3;
            }
            *(uint32_u *)&local_7b8[912] = v2 + 1;
            v3 = 2;
            v37 = (int64_t)(int32_t)v2 * 5;
            *(uint128_u *)(local_888 + (v37 << 2) + 480) = v3;
            goto L_b109;
        case 2:
            v38 = v5 + 496;
            if (*(uint8_t *)v38 != 1) {
                if (*(uint8_t *)(v5 + 497) != 1) {
                    v7 = v4;
                    *(uint32_u *)&local_7b8[912] = v7;
                    goto continue_b351;
                }
                for (;;) {
                    v39 = *(uint8_t *)a1;
                    if ((uint32_t)((uint64_t)v39 - 9) > 4 && v39 != 32) break;
                    a1 = ((char *)(a1)) + 1;
                }
                if (v39 != 41) {
                    return;
                }
                v7 = v4;
                a1 = ((char *)(a1)) + 1;
                *(uint32_u *)&local_7b8[912] = v7;
                goto continue_b351;
            }
            for (;;) {
                v40 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v40 - 9) > 4 && v40 != 32) break;
                a1 = ((char *)(a1)) + 1;
            }
            if (v40 != 40) {
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v41 = (uint64_t)local_888 + (int64_t)(int32_t)v2 * 20 + 480;
                *(uint64_u *)v41 = 3;
                *(uint64_u *)(((char *)((void *)v41)) + 8) = 0;
                v3 = 3;
            } else {
                *(uint8_t *)(v5 + 497) = 1;
                *(uint32_u *)&local_7b8[912] = v2 + 1;
                v41 = (uint64_t)local_888 + (int64_t)(int32_t)v2 * 20 + 480;
                *(uint128_u *)v41 = 0;
            }
            *(uint16_u *)(v41 + 16) = 1;
            *(uint8_t *)v38 = 0;
            a1 = ((char *)(a1)) + (v40 == 40);
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        case 3:
            v42 = ((char *)(a1)) + 1;
            for (;;) {
                v43 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v43 - 9) > 4 && v43 != 32) break;
                a1 = ((char *)(a1)) + 1;
                v42 = ((char *)(v42)) + 1;
            }
            v44 = strtod(a1, local_838);
            v45 = *(ptr_u *)local_838;
            if (a1 != v45) {
                v46 = *(uint32_u *)&local_308[512];
                *(uint32_u *)&local_7b8[912] = *(uint32_u *)&local_7b8[912] - 1;
                v47 = (uint128_t)as_u32((float)as_f64((uint64_t)v44));
                v3 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                *(uint32_u *)&local_308[512] = v46 + 1;
                *(uint128_t *)(local_888 + ((int64_t)v46 << 4) + 1408) = v3;
                v7 = *(uint32_u *)&local_7b8[912];
                a1 = v45;
                goto continue_b351;
            }
            v48 = *(uint8_t *)a1;
            v49 = v48 == 91;
            v50 = ((char *)(a1)) + v49;
            if (v48 == 91) {
                v51 = (uint64_t)local_888 + (int64_t)*(int32_u *)&local_7b8[912] * 20;
                *(uint64_u *)(v51 + 460) = 5;
                *(uint64_u *)(((char *)((void *)(v51 + 460))) + 8) = 0;
                *(uint16_u *)(v51 + 476) = 1;
                v3 = 5;
                v7 = *(uint32_u *)&local_7b8[912];
                a1 = v50;
                goto continue_b351;
            }
            v52 = *(uint8_t *)v50;
            v53 = v52 == 34;
            v54 = ((char *)(v50)) + v53;
            if (v52 == 34) {
                v55 = *(uint8_t *)v54;
                if (v55 != 34) {
                    v56 = ((char *)(v42)) + (v53 + v49);
                    v57 = v55;
                    v58 = 0;
                    for (;;) {
                        if (v57 == 0) {
                            return;
                        }
                        *(uint8_t *)(local_888 + v58 + 208) = v57;
                        v59 = v58 + 1;
                        v60 = *(uint8_t *)(((char *)(v56)) + v58);
                        if (v60 == 34 || v58 >= 254) {
                            break;
                        } else {
                            v57 = v60;
                            v58 = v59;
                        }
                    }
                    a1 = ((char *)(v56)) + v59;
                } else {
                    v59 = 0;
                    a1 = ((char *)(v54)) + 1;
                }
                *(uint32_u *)&local_7b8[912] = *(uint32_u *)&local_7b8[912] - 1;
                *(uint8_t *)(local_888 + (uint32_t)v59 + 208) = 0;
                v61 = sub_144fc21d0(local_7b8, 0);
                v62 = *(uint32_u *)&local_308[512];
                v63 = (uint32_t)v61;
                v3 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                *(uint32_u *)&local_308[512] = v62 + 1;
                *(uint128_t *)(local_888 + ((int64_t)v62 << 4) + 1408) = v3;
                v7 = *(uint32_u *)&local_7b8[912];
                goto continue_b351;
            }
            if (*(uint8_t *)v54 == 0) {
                return;
            }
            *(ptr_u *)&local_888[64] = a4;
            v64 = ((char *)(a1)) + (v49 + v53);
            v65 = 0;
            v66 = v64;
            for (;;) {
                v67 = ((char *)(v64)) + v65;
                v68 = *(uint8_t *)v67;
                v69 = isalpha((uint32_t)v68);
                if (v68 == 95 || (uint32_t)v69 != 0) goto continue_144942aae;
                if ((uint32_t)((int32_t)v68 - 48) > 9) break;
            continue_144942aae:
                *(uint8_t *)(local_888 + v65 + 208) = (uint8_t)tolower((uint32_t)v68);
                if (v65 == 255) {
                    return;
                }
                v65 = v65 + 1;
                v66 = ((char *)(v66)) + 1;
            }
            if (v65 == 0) {
                return;
            }
            *(uint8_t *)(local_888 + (uint32_t)v65 + 208) = 0;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_7b8,   &v3,   &v70);
            v71 = *(uint32_u *)&local_7b8[912];
            v72 = (int64_t)v71 - 1;
            *(uint32_u *)&local_7b8[912] = v72;
            v73 = *(uint8_t *)v67;
            v74 = v73 == 40;
            a1 = ((char *)(v67)) + v74;
            if (v73 == 40) {
                a4 = ((struct s_1411b26d0_32 *)(*(ptr_u *)&local_888[64]));
                *(uint32_u *)&local_7b8[912] = v71;
                v75 = (uint64_t)local_888 + v72 * 20;
                *(uint64_u *)(v75 + 480) = 4;
                *(uint32_u *)(v75 + 488) = 0;
                *(uint32_u *)(v75 + 492) = v70;
                v76 = v72 * 5;
                *(uint16_u *)(local_888 + (v76 << 2) + 496) = 1;
                v7 = *(uint32_u *)&local_7b8[912];
                goto continue_b351;
            }
            v77 = a2->f0x8_32;
            if (v77 != 0) {
                v78 = ((struct s_144941a40_36 *)(*(ptr_u *)(a2->f0x0_64 + ((uint64_t)((uint32_t)v70 % v77) << 3))));
                for (; v78 != NULL; v78 = ((struct s_144941a40_36 *)(v78->f0x10_64))) {
                    if ((uint32_t)v70 != v78->f0x0_32) continue;
                    v79 = *(uint8_t *)a1;
                    v80 = v79 == 46;
                    if (v79 != 46) {
                        v81 = (void *)v78->f0x8_64;
                        VCALL(v81, 1)(v81, local_818, a3, 0);
                        v3 = *(uint128_t *)local_818;
                        a1 = ((char *)(a1)) + v80;
                        goto L_b356;
                    }
                    v82 = 0;
                    for (;;) {
                        a1 = ((char *)(v66)) + (v74 + v80) + v82;
                        v83 = *(uint8_t *)a1;
                        v84 = isalpha((uint32_t)v83);
                        if (v83 == 95 || (uint32_t)v84 != 0) goto continue_144945399;
                        if ((uint32_t)((int32_t)v83 - 48) > 9) break;
                    continue_144945399:
                        *(uint8_t *)(local_888 + v82 + 208) = (uint8_t)tolower((uint32_t)v83);
                        if (v82 == 255) {
                            return;
                        }
                        v82 = v82 + 1;
                    }
                    if (v82 == 0) {
                        return;
                    }
                    *(uint8_t *)(local_888 + (uint32_t)v82 + 208) = 0;
                    v85 = (void *)v78->f0x8_64;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_7b8,   &v86);
                    VCALL(v85, 1)(v85, local_818, a3, (uint32_t)v86);
                    v3 = *(uint128_t *)local_818;
                    goto L_b356;
                }
            }
            if ((int32_t)v70 > 311303430) {
                if ((uint32_t)v70 == 0x128e1d07) {
                    v3 = u128(0x100000001, 0x100000001);
                    goto L_b356;
                }
                if ((uint32_t)v70 != 0x5a8df72d) goto L_b212;
            } else {
                if ((uint32_t)v70 == 0xb2f35c25) {
                    v3 = v_eq32x4(v3, v3);
                    goto L_b356;
                }
                if ((uint32_t)v70 != 0xfe25ef42) goto L_b212;
            }
            v3 = 0;
            goto L_b356;
        L_b212:
            v87 = (uint32_t)sub_144945760((uint32_t)v70);
            if (v87 == 26) {
                return;
            }
            v3 = v_shuffle32x4((uint128_t)v87, (uint128_t)v87, 0, 0, 0, 0);
        L_b356:
            v88 = *(uint32_u *)&local_308[512];
            a4 = ((struct s_1411b26d0_32 *)(*(ptr_u *)&local_888[64]));
            *(uint32_u *)&local_308[512] = v88 + 1;
            *(uint128_t *)(local_888 + ((int64_t)v88 << 4) + 1408) = v3;
            v7 = *(uint32_u *)&local_7b8[912];
            goto continue_b351;
        case 4:
            for (;;) {
                v89 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v89 - 9) <= 4) goto continue_144941ced;
                if (v89 != 32) break;
            continue_144941ced:
                a1 = ((char *)(a1)) + 1;
            }
            a1 = ((char *)(a1)) + (v89 == 41);
            if (v89 != 41) {
                if (*(uint8_t *)(v5 + 496) != 0) goto L_b67;
                for (;;) {
                    v90 = *(uint8_t *)a1;
                    if ((uint32_t)((uint64_t)v90 - 9) > 4 && v90 != 32) break;
                    a1 = ((char *)(a1)) + 1;
                }
                v91 = v90;
                break;
            }
            v92 = *(uint32_u *)(v5 + 488);
            if (v92 > 8) {
                return;
            }
            v93 = *(uint32_u *)&local_308[512];
            if (v92 == 0) {
                v94 = (uint32_t)v93;
            } else {
                v95 = ((int64_t)v93 << 4) + (uint64_t)&local_318;
                v96 = v93;
                v97 = 0;
                do {
                    v3 = *(uint128_t *)v95;
                    v98 = v96 - 1;
                    *(uint32_u *)&local_308[512] = v98;
                    *(uint128_t *)(local_888 + v97 + 208) = v3;
                    v97 = v97 + 16;
                    v95 = v95 - 16;
                    v96 = v98;
                } while ((uint64_t)v92 << 4 != v97);
                v94 = v98;
            }
            v99 = *(uint32_u *)(v5 + 492);
            if (*(int32_u *)&g_149fee620 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_149fee620);
                if (*(uint32_u *)&g_149fee620 != -1) {
                    v3 = __clobbered_xmm0;
                } else {
                    *(uint64_u *)&g_149fee610 = 0x7e50015b00000001;
                    *(uint64_u *)(((char *)((void *)&g_149fee610)) + 8) = 0x2291212a09c5f917;
                    ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_149fee620,   &v3);
                }
            }
            if (v99 <= 2330600) {
                if (v99 <= -1213124675) {
                    if (v99 < -1707601982) {
                        if (v99 < -1920935760) {
                            if (v99 > -2043105524) {
                                if (v99 == -2043105523) {
                                    v3 = v_fcmp_ole32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                                    goto L_b349;
                                }
                                if (v99 != -2036328133) {
                                    return;
                                }
                                v3 = v_fcmp_olt32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                                goto L_b349;
                            }
                            if (v99 == -2137718520) {
                                v100 = *(uint32_u *)&local_7b8[4];
                                v3 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                                goto L_b349;
                            }
                            if (v99 != -2049886984) {
                                return;
                            }
                            v101 = *(uint128_t *)&local_7b8[16];
                            v102 = *(uint128_t *)&local_7b8[256];
                            v103 = (v101 & *(uint128_u *)&local_7b8[944]) | v102;
                            v104 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v101, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v103, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v101, 23) & u128(0xff000000ff, 0xff000000ff), *(uint128_u *)&local_7b8[960])))), *(uint128_u *)local_7b8), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                            v105 = v_ftosi_rne32x4(v_fadd32x4(v104, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                            v106 = v_fsub32x4(v104, v_sitof32x4(v105));
                            v3 = v_fmul32x4(v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v105, 23), v102));
                            goto L_b349;
                        }
                        if (v99 < -1811616340) {
                            if (v99 == -1920935760) {
                                v107 = *(uint128_t *)local_7b8;
                                v3 = v_shuffle32x4(v107 ^ *(uint128_u *)&local_888[48], v107, 0, 1, 2, 7);
                                goto L_b349;
                            }
                            if (v99 != -1828477467) {
                                return;
                            }
                            v108 = *(uint32_u *)local_7b8;
                            v3 = v_shuffle32x4(v108, v108, 0, 0, 0, 0);
                            goto L_b349;
                        }
                        if (v99 == -1811616340) {
                            v109 = v_fmax_x86_32x4(*(uint128_t *)&local_7b8[32], *(uint128_u *)&local_7b8[16]);
                            v3 = v_fmin_x86_32x4(v109, *(uint128_u *)local_7b8);
                            goto L_b349;
                        }
                        if (v99 == -1770554927) {
                            v110 = (struct s_144941a40_34 *)a4->f0x3b50_64;
                            v111 = *(uint128_t *)local_7b8;
                            VCALL(v110, 17)(v110, local_818);
                            v112 = *(uint128_t *)&local_818[16];
                            v113 = *(uint128_t *)&local_818[32];
                            v114 = *(uint128_t *)&local_818[48];
                            v115 = v_fmul32x4(v111, v_fadd32x4(v_shuffle32x4(v112, v_shuffle32x4(v113, v112, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                            v116 = (uint32_t)v115;
                            v117 = v_fmuladd32x4(v113, v_shuffle32x4(v115, v115, 2, 2, 6, 6), v_fmuladd32x4(v112, v_shuffle32x4(v115, v115, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), *(uint128_u *)local_818, v114)));
                            v118 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                            v119 = v_shuffle32x4(v117, v114, 0, 1, 2, 7);
                            v120 = v_fround_rtz32x4(v_fmul32x4(v119, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v118, v118)));
                            v121 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v120));
                            v122 = v_shuffle32x4(v_shuffle32x4(v117, v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), v119), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v114), 0, 1, 2, 7);
                            v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v3 = v_fmuladd32x4(v_shuffle64x2(v123, v123, 1, 3), 0x4200000042000000, v122);
                            goto L_b349;
                        }
                        if (v99 != -1770040091) {
                            return;
                        }
                        v124 = *(uint128_t *)local_7b8;
                        v125 = v_fmul32x4(v124, v124);
                        v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                        v128 = rsqrtps(v127);
                        v129 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v127);
                        v130 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v128, v128), v127), u128(0x3f0000003f000000, 0x3f0000003f000000)), v128, v128), v127);
                        v3 = v129 & v130;
                        goto L_b349;
                    }
                    if (v99 > -1420077054) {
                        if (v99 < -1388502548) {
                            if (v99 == -1420077053) {
                                v3 = ~v_shl32x4(u128(0x100000001, 0x100000001), (uint64_t)v_zext32to64x2((uint64_t)v_ftosi_rtz32x4(*(uint128_u *)local_7b8))) & *(uint128_u *)&local_7b8[16];
                                goto L_b349;
                            }
                            if (v99 != -1390284733) {
                                return;
                            }
                            v3 = v_shl32x4(u128(0x100000001, 0x100000001), (uint64_t)v_zext32to64x2((uint64_t)v_ftosi_rtz32x4(*(uint128_u *)local_7b8)));
                            goto L_b349;
                        }
                        if (v99 == -1388502548) {
                            v131 = *(uint128_t *)local_7b8;
                            v132 = *(uint32_u *)&local_7b8[28];
                            v133 = *(uint32_u *)&local_7b8[16];
                            v134 = *(uint32_u *)&local_7b8[20];
                            v135 = *(uint32_u *)&local_7b8[24];
                            v136 = v131 ^ *(uint128_u *)&local_888[48];
                            v137 = v_shuffle32x4(v136, v131, 0, 5, 2, 7);
                            v138 = v_shuffle32x4(v136, v131, 4, 1, 2, 7);
                            v3 = v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v138, v138, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle64x2(v131, v136, 1, 2), v_fmuladd32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_shuffle32x4(v137, v137, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v132, v132, 0, 0, 0, 0), v131))));
                            goto L_b349;
                        }
                        if (v99 == -1342477066) {
                            v139 = *(uint128_t *)&local_7b8[16];
                            v140 = *(uint128_t *)local_7b8;
                            v141 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
                            v142 = v_fmul32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7), v141);
                            v143 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
                            v144 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                            goto L_b324;
                        }
                        if (v99 != -1235194722) {
                            return;
                        }
                        v145 = *(uint32_u *)&local_7b8[8];
                        v3 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
                        goto L_b349;
                    }
                    if (v99 < -1530800242) {
                        if (v99 == -1707601982) {
                            v146 = *(uint128_t *)local_7b8;
                            v147 = v146 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v148 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v147);
                            v149 = v_fmul32x4(v146, v146);
                            v150 = v_fmuladd32x4(v_fmul32x4(v149, v149), v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v147, v_fmuladd32x4(v147, v_fmuladd32x4(v147, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v151 = rsqrtps(v148);
                            v152 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v151, v151), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v151, v151), v148);
                            v153 = v_fmul32x4(v152, v150);
                            v154 = v_fmuladd32x4(v_fneg32x4(v150), v152, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                            v3 = v_select32x4(v146, v154, v153);
                            goto L_b349;
                        }
                        if (v99 != -1600976078) {
                            return;
                        }
                        v155 = *(uint128_t *)local_7b8;
                        v156 = *(uint128_t *)&local_7b8[32];
                        v157 = v_shuffle32x4(v156, v156, 1, 2, 4, 7);
                        v158 = v_fneg32x4(v_shuffle32x4(v156, v156, 2, 0, 5, 7));
                        v159 = v_fmuladd32x4(v158, v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v157, v_shuffle32x4(v155, v155, 2, 0, 5, 7)));
                        v160 = v_fadd32x4(v159, v159);
                        v161 = *(uint32_u *)&local_7b8[44];
                        v162 = v_fmuladd32x4(v160, v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_fadd32x4(v155, *(uint128_u *)&local_7b8[16]));
                        v163 = v_fmuladd32x4(v158, v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v160, v160, 2, 0, 5, 7), v157));
                        v3 = v_fadd32x4(v162, v163);
                        goto L_b349;
                    }
                    if (v99 == -1530800242) {
                        v3 = v_fcmp_oeq32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                        goto L_b349;
                    }
                    if (v99 == -1519010175) {
                        v164 = *(uint128_t *)&local_7b8[48];
                        v165 = v_fsub32x4(*(uint128_t *)&local_7b8[32], v164);
                        v166 = rcpps(v165);
                        v167 = *(uint128_t *)local_7b8;
                        v168 = *(uint128_t *)&local_7b8[16];
                        v169 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v166, v165, u128(0xbf800000bf800000, 0xbf800000bf800000)), v166, v_fneg32x4(v166)), v_fsub32x4(v164, *(uint128_u *)&local_7b8[64])), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v3 = v_fmuladd32x4(v169, v_fsub32x4(v167, v168), v168);
                        goto L_b349;
                    }
                    if (v99 != -1440682459) {
                        return;
                    }
                    v170 = *(uint128_t *)&local_7b8[16];
                    v171 = *(uint128_t *)local_7b8;
                    v172 = *(uint128_t *)&local_888[48];
                    v94 = *(uint32_u *)&local_308[512];
                    v173 = v_fmul32x4(v170, v171);
                    *(uint128_t *)&local_888[64] = v170;
                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                    v175 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)), 0), v172 ^ v171, v171);
                    v176 = v_fmul32x4(v175, v170);
                    *(uint128_t *)&local_818[64] = v175;
                    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                    v179 = rcpps(v178);
                    v180 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v178), v178, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                    v181 = rsqrtps(v180);
                    v182 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v181, v181), v180), u128(0x3f0000003f000000, 0x3f0000003f000000)), v181, v181), v180) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v180);
                    v183 = v_fmul32x4(v182, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v178, v179, u128(0xbf800000bf800000, 0xbf800000bf800000))), v179, v179));
                    v184 = rcpps(v183);
                    v185 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v183 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                    v186 = v_select32x4(v185, v_fmuladd32x4(v_fmuladd32x4(v183, v184, u128(0xbf800000bf800000, 0xbf800000bf800000)), v184, v_fneg32x4(v184)), v183);
                    v187 = v_fmul32x4(v186, v186);
                    v188 = v172 ^ v178;
                    v189 = v_fmul32x4(v187, v187);
                    v190 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v189, v189), v186), v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v187, v186), v_fmuladd32x4(v187, v_fmuladd32x4(v187, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v185 & ((v172 & v183) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v186)));
                    v191 = v172 ^ v182;
                    v192 = *(uint128_t *)&local_7b8[32];
                    v193 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v188, v178), v_select32x4(v_fcmp_olt32x4(v191, v182), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v178, v188), v_fadd32x4(v190, v_select32x4(v_fcmp_olt32x4(v182, v191), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v190)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v192), v192, 0, 4, 1, 5));
                    v194 = v_fround_rne32x4(v_fmul32x4(v193, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                    v195 = v_fmuladd32x4(v194, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v193);
                    v196 = v_fmul32x4(v195, v195);
                    v197 = v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, v_fmuladd32x4(v196, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v198 = rcpps(v182);
                    v199 = *(uint128_t *)&local_888[64];
                    v200 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v182, v198, u128(0xbf800000bf800000, 0xbf800000bf800000))), v198, v198), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v194) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v197, v195), v_fmuladd32x4(v_fneg32x4(v195), v197, u128(0x8000000080000000, 0x8000000080000000))));
                    v201 = (uint32_t)v200;
                    v202 = v_fmuladd32x4(v_shuffle32x4(v200, v200, 1, 1, 5, 5), *(uint128_u *)&local_818[64], v_fmul32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), v199));
                    v203 = v_fmul32x4(v202, v202);
                    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                    v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                    v206 = rsqrtps(v205);
                    v3 = v_select32x4(v_fcmp_oeq32x4(v182, v191), v199, v_fmul32x4(v202, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v206, v206), v205), u128(0x3f0000003f000000, 0x3f0000003f000000)), v206, v206)));
                    goto L_b349;
                }
                if (v99 < -815671091) {
                    if (v99 < -903807099) {
                        if (v99 > -1083581036) {
                            if (v99 == -1083581035) {
                                v207 = *(uint128_t *)local_7b8;
                                v208 = v207 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                *(uint128_t *)&local_888[64] = v207;
                                v209 = v_fmul32x4(v_fmul32x4(v207, v207), v208);
                                v210 = v_fsub32x4(u128(0x3f8000013f800001, 0x3f8000013f800001), v208);
                                v211 = *(uint128_t *)&local_888[64];
                                v212 = rsqrtps(v210);
                                v3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v209, v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0xbd6dd42dbd6dd42d, 0xbd6dd42dbd6dd42d), u128(0x3f1dd7b63f1dd7b6, 0x3f1dd7b63f1dd7b6)), u128(0xbfaf4418bfaf4418, 0xbfaf4418bfaf4418)), v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0xbed65553bed65553, 0xbed65553bed65553), u128(0x408980bd408980bd, 0x408980bd408980bd)), u128(0xc08f6ad9c08f6ad9, 0xc08f6ad9c08f6ad9))), v_fmuladd32x4(v208, v211, v_fneg32x4(v211))), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v210), v_fmul32x4(v212, v212), u128(0xbf000000bf000000, 0xbf000000bf000000)), v212, v_fneg32x4(v212)), v_fmul32x4(v_fmuladd32x4(v209, v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0x3e6632463e663246, 0x3e6632463e663246), u128(0xbf983f2fbf983f2f, 0xbf983f2fbf983f2f)), u128(0x3fb584853fb58485, 0x3fb584853fb58485)), v_fmuladd32x4(v208, v_fmuladd32x4(v208, u128(0x400b1889400b1889, 0x400b1889400b1889), u128(0xc0d1360ec0d1360e, 0xc0d1360ec0d1360e)), u128(0x40af6ad840af6ad8, 0x40af6ad840af6ad8))), v211));
                                goto L_b349;
                            }
                            if (v99 != -1080524968) {
                                return;
                            }
                            v213 = *(uint128_t *)local_7b8;
                            v214 = v_fround_rne32x4(v_fmul32x4(v213, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                            v215 = v_fmuladd32x4(v214, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v213);
                            v216 = v_fmul32x4(v215, v215);
                            v217 = v_fmuladd32x4(v216, v_fmuladd32x4(v216, v_fmuladd32x4(v216, v_fmuladd32x4(v216, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v218 = v_ftosi_rtz32x4(v214);
                            v219 = v_fmuladd32x4(v_fneg32x4(v215), v217, u128(0x8000000080000000, 0x8000000080000000));
                            v220 = v_fmul32x4(v217, v215);
                            v3 = v_select32x4(v_eq32x4(v218 & u128(0x100000001, 0x100000001), 0), v220, v219);
                            goto L_b349;
                        }
                        if (v99 == -1213124674) {
                            v221 = u128(0x42652ee142652ee1, 0x42652ee142652ee1);
                            v3 = v_fmul32x4(v221, *(uint128_u *)local_7b8);
                            goto L_b349;
                        }
                        if (v99 != -1126858791) {
                            return;
                        }
                        v3 = v_fcmp_olt32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v99 < -867076021) {
                        if (v99 == -903807099) {
                            v3 = v_eq32x4(v3, v3) ^ *(uint128_u *)local_7b8;
                            goto L_b349;
                        }
                        if (v99 != -886164038) {
                            return;
                        }
                        v222 = v_fmax_x86_32x4(v_fmin_x86_32x4(*(uint128_t *)local_7b8, u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
                        v223 = v_ftosi_rne32x4(v_fadd32x4(v222, u128(0xbf000000bf000000, 0xbf000000bf000000)));
                        v224 = v_fsub32x4(v222, v_sitof32x4(v223));
                        v3 = v_fmul32x4(v_fmuladd32x4(v224, v_fmuladd32x4(v224, v_fmuladd32x4(v224, v_fmuladd32x4(v224, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v223, 23), *(uint128_u *)&local_7b8[256]));
                        goto L_b349;
                    }
                    if (v99 == -867076021) {
                        v225 = *(uint32_u *)&local_7b8[16];
                        *(ptr_u *)&local_888[64] = a2;
                        sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_838)), v225);
                        v226 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                        v227 = *(uint32_u *)&local_838[8];
                        if (v227 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v226->f0x8_64)))) {
                            v228 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v229 = VCALL(v226, 30)(v226, v227);
                            VCALL(v226, 33)(v226, (uint32_t)v229, local_818);
                            v228 = *(uint128_t *)local_818;
                        }
                        if (v227 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v226->f0x8_64)))) {
                            v230 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v231 = VCALL(v226, 30)(v226, v227);
                            VCALL(v226, 34)(v226, (uint32_t)v231, local_818);
                            v230 = *(uint128_t *)local_818;
                        }
                        v3 = v_select32x4(*(uint128_t *)local_7b8, v228, v230);
                        a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                        goto L_b349;
                    }
                    if (v99 == -836515470) {
                        v232 = *(uint128_t *)local_7b8;
                        v233 = v_fmul32x4(v232, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v234 = v_ftosi_rtz32x4(v_fadd32x4(v233, (v233 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v235 = v_sitof32x4(v234);
                        v236 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v235, v_fmuladd32x4(v235, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v232, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v237 = v_fmul32x4(v236, v236);
                        v238 = v_fmuladd32x4(v_fmul32x4(v237, v236), v_fmuladd32x4(v237, v_fmuladd32x4(v237, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v236);
                        v239 = v_fmuladd32x4(v237, v_fmuladd32x4(v237, v_fmuladd32x4(v237, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v240 = v234 & u128(0x100000001, 0x100000001);
                        v241 = v_select32x4(v_eq32x4(v240, 0), v238, v239);
                        v242 = v_select32x4(v_sub32x4(0, v240), v238, v239);
                        v243 = *(uint128_t *)&local_888[48];
                        v244 = v_select32x4(v_eq32x4(v234 & u128(0x200000002, 0x200000002), 0), v241, v241 ^ v243);
                        v245 = v_select32x4(v_eq32x4(v_sub32x4(v234, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v242, v242 ^ v243);
                        v246 = (uint32_t)v244;
                        v247 = (uint32_t)v245;
                        v248 = v_shuffle32x4(v244, v245, 2, 2, 6, 6);
                        v249 = v_shuffle32x4(v245, v244, 2, 2, 6, 6);
                        v250 = 0x80000000;
                        v251 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v244, v245, 1, 1, 5, 5), v_shuffle32x4(v247, v247, 0, 0, 0, 0)), v_shuffle32x4(v248, v248, 0, 2, 5, 7));
                        v252 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v246, v246, 0, 0, 0, 0), v_shuffle32x4(v245, v244, 1, 1, 5, 5)), v_shuffle32x4(v249, v249, 0, 2, 5, 7)) ^ 0x8000000000000000;
                        v3 = v_fadd32x4(v250 ^ v251, v252);
                        goto L_b349;
                    }
                    if (v99 != -820253927) {
                        return;
                    }
                    v253 = (struct s_144941a40_34 *)a4->f0x3b50_64;
                    v254 = *(uint32_u *)local_7b8;
                    v255 = *(uint32_u *)&local_7b8[4];
                    v256 = *(uint32_u *)&local_7b8[8];
                    VCALL(v253, 17)(v253, local_818);
                    v3 = v_fmuladd32x4(v_shuffle32x4(v256, v256, 0, 0, 0, 0), *(uint128_u *)&local_818[32], v_fmuladd32x4(v_shuffle32x4(v255, v255, 0, 0, 0, 0), *(uint128_u *)&local_818[16], v_fmul32x4(v_shuffle32x4(v254, v254, 0, 0, 0, 0), *(uint128_u *)local_818)));
                    goto L_b349;
                }
                if (v99 > -455561205) {
                    if (v99 >= -275488310) {
                        if (v99 == -275488310) {
                            v3 = *(uint128_t *)&local_7b8[16] | *(uint128_u *)local_7b8;
                            goto L_b349;
                        }
                        if (v99 == -201752280) {
                            v257 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v258 = v_fround_rdn32x4(v_fadd32x4(v257, v257));
                            v259 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v258, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v257, u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
                            v260 = u128(0x3f0000003f000000, 0x3f0000003f000000);
                            goto L_b300;
                        }
                        if (v99 != -30349581) {
                            return;
                        }
                        v261 = *(uint128_t *)&local_7b8[16];
                        v3 = v_fmin_x86_32x4(v261, *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v99 == -455561204) {
                        v262 = *(uint128_t *)&local_7b8[16];
                        v263 = *(uint128_t *)&local_7b8[32];
                        v264 = *(uint128_t *)&local_7b8[48];
                        local_338 = *(uint128_t *)local_7b8;
                        local_348 = v262;
                        local_358 = v263;
                        local_368 = v264;
                        v265 = sub_144916850(&local_368, &local_358, &local_348, &local_338, ((uint64_t)(local_818)));
                        goto L_b321;
                    }
                    if (v99 != -414884721) {
                        return;
                    }
                    v266 = *(uint128_t *)local_7b8;
                    v267 = (v266 & *(uint128_u *)&local_888[48]) | *(uint128_u *)&local_7b8[256];
                } else {
                    if (v99 < -753294355) {
                        if (v99 == -815671091) {
                            v268 = *(uint128_t *)local_7b8;
                            v269 = v_fmul32x4(v268, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v270 = v_ftosi_rtz32x4(v_fadd32x4(v269, (v269 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v271 = v_sitof32x4(v270);
                            v272 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v271, v_fmuladd32x4(v271, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v268, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v273 = v_fmul32x4(v272, v272);
                            v274 = v_fmuladd32x4(v_fmul32x4(v273, v272), v_fmuladd32x4(v273, v_fmuladd32x4(v273, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v272);
                            v275 = v_fmuladd32x4(v273, v_fmuladd32x4(v273, v_fmuladd32x4(v273, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v276 = v270 & u128(0x100000001, 0x100000001);
                            v277 = v_select32x4(v_eq32x4(v276, 0), v274, v275);
                            v278 = v_select32x4(v_sub32x4(0, v276), v274, v275);
                            v279 = *(uint128_t *)&local_888[48];
                            v280 = v_select32x4(v_eq32x4(v270 & u128(0x200000002, 0x200000002), 0), v277, v277 ^ v279);
                            v281 = v_select32x4(v_eq32x4(v_sub32x4(v270, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v278, v278 ^ v279);
                            v282 = (uint32_t)v280;
                            v283 = (uint32_t)v281;
                            v284 = v_shuffle32x4(v280, v281, 2, 2, 6, 6);
                            v285 = v_shuffle32x4(v281, v280, 2, 2, 6, 6);
                            v286 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v282, v282, 0, 0, 0, 0), v_shuffle32x4(v281, v280, 1, 1, 5, 5)), v_shuffle32x4(v285, v285, 0, 2, 5, 7)) ^ u128(0x80000000, 0x8000000000000000);
                            v287 = v_fmul32x4(v_shuffle32x4(v280, v281, 1, 1, 5, 5), v_shuffle32x4(v283, v283, 0, 0, 0, 0));
                            v288 = v_shuffle32x4(v284, v284, 0, 2, 5, 7);
                            v3 = v_fmuladd32x4(v287, v288, v286);
                            goto L_b349;
                        }
                        if (v99 != -797044562) {
                            return;
                        }
                        v289 = *(uint128_t *)local_7b8;
                        v290 = v_fmul32x4(v289, v289);
                        goto L_b236;
                    }
                    if (v99 == -753294355) {
                        v3 = *(uint128_t *)&local_7b8[976];
                        goto L_b349;
                    }
                    if (v99 != -752824738) {
                        if (v99 != -652532043) {
                            return;
                        }
                        v291 = *(uint128_t *)local_7b8;
                        v292 = *(uint128_t *)&local_7b8[16];
                        v293 = rcpps(v291);
                        *(uint128_t *)&local_888[64] = v292;
                        v294 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v291, v293, u128(0xbf800000bf800000, 0xbf800000bf800000))), v293, v293), v292);
                        v295 = rcpps(v294);
                        v296 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v294 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v297 = v_select32x4(v296, v_fmuladd32x4(v_fmuladd32x4(v294, v295, u128(0xbf800000bf800000, 0xbf800000bf800000)), v295, v_fneg32x4(v295)), v294);
                        v298 = v_fmul32x4(v297, v297);
                        v299 = v_fmul32x4(v298, v298);
                        *(uint128_t *)&local_818[64] = v_fadd32x4(v296 & ((v294 & *(uint128_u *)&local_888[48]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v297);
                        v300 = *(uint128_t *)&local_888[64];
                        v301 = v291 ^ *(uint128_u *)&local_888[48];
                        v302 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v299, v299), v297), v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v298, v297), v_fmuladd32x4(v298, v_fmuladd32x4(v298, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_818[64]));
                        v303 = v_select32x4(v_fcmp_olt32x4(v291, v301), v_fadd32x4(v302, v_select32x4(v_fcmp_olt32x4(v300, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v302);
                        v304 = v_select32x4(v_fcmp_olt32x4(0, v300), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
                        v305 = v_fcmp_oeq32x4(v291, v301);
                        v3 = v_select32x4(v305, v304, v303);
                        goto L_b349;
                    }
                    v266 = *(uint128_t *)local_7b8;
                    v306 = v_fround_rne32x4(v_fmul32x4(v266, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983)));
                    v307 = v_fmuladd32x4(v306, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v266);
                    v308 = v_fmul32x4(v307, v307);
                    v309 = v_fmul32x4(v_fmuladd32x4(v308, u128(0xbdc433b8bdc433b8, 0xbdc433b8bdc433b8), u128(0x3f8000003f800000, 0x3f8000003f800000)), v307);
                    v310 = v_fmuladd32x4(v308, v_fmuladd32x4(v308, u128(0x3c1f33743c1f3374, 0x3c1f33743c1f3374), u128(0xbedbb7afbedbb7af, 0xbedbb7afbedbb7af)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v311 = v_eq32x4(v_ftosi_rtz32x4(v306) & u128(0x100000001, 0x100000001), 0);
                    v312 = v_select32x4(v311, v310, v309);
                    v313 = rcpps(v312);
                    v267 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v313, v312, u128(0xbf800000bf800000, 0xbf800000bf800000))), v313, v313), v_select32x4(v311, v309, v310 ^ *(uint128_u *)&local_888[48]));
                }
                v314 = v_fcmp_une32x4(v266, 0);
                v3 = v314 & v267;
                goto L_b349;
            }
            if (v99 > 1090282454) {
                if (v99 < 1656472580) {
                    if (v99 < 1486926112) {
                        if (v99 > 1157765998) {
                            if (v99 == 1157765999) {
                                v3 = v_select32x4(*(uint128_t *)&local_7b8[32], *(uint128_u *)local_7b8, *(uint128_t *)&local_7b8[16]);
                                goto L_b349;
                            }
                            if (v99 != 1325507273) {
                                return;
                            }
                            v315 = *(uint128_t *)&local_7b8[16];
                            v3 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_7b8, v315), *(uint128_u *)&local_7b8[32], v315);
                            goto L_b349;
                        }
                        if (v99 == 1090282455) {
                            v316 = *(uint128_t *)local_7b8;
                            v317 = *(uint128_t *)&local_7b8[32];
                            v318 = *(uint128_t *)&local_7b8[16];
                            v3 = v_fcmp_ole32x4(v_fsub32x4(v317, v316), v318) & v_fcmp_ole32x4(v318, v_fadd32x4(v317, v316));
                            goto L_b349;
                        }
                        if (v99 != 1135064876) {
                            return;
                        }
                        v319 = *(uint128_t *)&g_149fee610;
                        v320 = *(uint128_t *)local_7b8;
                        v321 = *(uint128_t *)&local_7b8[16];
                        v322 = v_lshr32x4(v319, 11) ^ v319;
                        v323 = (v_shl32x4(v322, 13) ^ v322) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v324 = v_lshr32x4(v323, 20) ^ v323;
                        *(uint128_t *)&g_149fee610 = v324;
                        v325 = v_fadd32x4(v_lshr32x4(v324, 8) | *(uint128_u *)&local_7b8[256], u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v3 = v_fmuladd32x4(v325, v_fsub32x4(v320, v321), v321);
                        goto L_b349;
                    }
                    if (v99 < 1540539500) {
                        if (v99 == 1486926112) {
                            v326 = *(uint32_u *)&local_7b8[12];
                            v3 = v_shuffle32x4(v326, v326, 0, 0, 0, 0);
                            goto L_b349;
                        }
                        if (v99 != 1521220247) {
                            return;
                        }
                        v327 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v3 = v327 & *(uint128_u *)local_7b8;
                        goto L_b349;
                    }
                    if (v99 == 1540539500) {
                        v3 = v_fcmp_ole32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v99 != 1557403381) {
                        if (v99 != 1616931012) {
                            return;
                        }
                        v3 = v_fmax_x86_32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    v328 = *(uint32_u *)&local_7b8[16];
                    *(ptr_u *)&local_888[64] = a2;
                    sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_838)), v328);
                    v329 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                    v330 = *(uint32_u *)&local_838[8];
                    if (v330 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v329->f0x8_64)))) {
                        v331 = 0;
                    } else {
                        v332 = VCALL(v329, 30)(v329, v330);
                        VCALL(v329, 33)(v329, (uint32_t)v332, local_818);
                        v331 = *(uint128_t *)&local_818[16];
                    }
                    if (v330 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v329->f0x8_64)))) {
                        v333 = 0;
                    } else {
                        v334 = VCALL(v329, 30)(v329, v330);
                        VCALL(v329, 34)(v329, (uint32_t)v334, local_818);
                        v333 = *(uint128_t *)&local_818[16];
                    }
                    v3 = v_select32x4(*(uint128_t *)local_7b8, v331, v333);
                    a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                    goto L_b349;
                }
                if (v99 > 1887531917) {
                    if (v99 < 2021825061) {
                        if (v99 == 1887531918) {
                            v335 = *(uint128_t *)local_7b8;
                            v336 = *(uint128_t *)&local_888[48];
                            v337 = v_fmul32x4(v335, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v338 = v_ftosi_rtz32x4(v_fadd32x4(v337, (v336 & v337) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v339 = v_sitof32x4(v338);
                            v340 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v339, v_fmuladd32x4(v339, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v335, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v341 = v_fmul32x4(v340, v340);
                            v342 = v_fmuladd32x4(v341, v_fmuladd32x4(v341, v_fmuladd32x4(v341, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v343 = v_fmuladd32x4(v_fmul32x4(v341, v340), v_fmuladd32x4(v341, v_fmuladd32x4(v341, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v340);
                            v344 = v338 & u128(0x100000001, 0x100000001);
                            v345 = v_select32x4(v_eq32x4(v344, 0), v343, v342);
                            v346 = v_select32x4(v_sub32x4(0, v344), v343, v342);
                            v3 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v338 & u128(0x200000002, 0x200000002), 0), v345, v336 ^ v345), *(uint128_u *)&local_7b8[16]), v_select32x4(v_eq32x4(v_sub32x4(v338, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v346, v336 ^ v346), 0, 1, 2, 7);
                            goto L_b349;
                        }
                        if (v99 != 1949150743) {
                            return;
                        }
                        v347 = u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35);
                        v3 = v_fmul32x4(v347, *(uint128_u *)local_7b8);
                        goto L_b349;
                    }
                    if (v99 != 2021825061) {
                        if (v99 == 2041867598) {
                            v3 = v_shl32x4(u128(0x100000001, 0x100000001), (uint64_t)v_zext32to64x2((uint64_t)v_ftosi_rtz32x4(*(uint128_u *)local_7b8))) | *(uint128_u *)&local_7b8[16];
                            goto L_b349;
                        }
                        if (v99 != 2049392582) {
                            return;
                        }
                        v348 = *(uint128_t *)local_7b8;
                        v349 = rcpps(v348);
                        v350 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v348 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v351 = v_select32x4(v350, v_fmuladd32x4(v_fmuladd32x4(v348, v349, u128(0xbf800000bf800000, 0xbf800000bf800000)), v349, v_fneg32x4(v349)), v348);
                        v352 = v_fmul32x4(v351, v351);
                        v353 = v_fmul32x4(v352, v352);
                        *(uint128_t *)&local_7b8[928] = v_fadd32x4(v350 & ((v348 & *(uint128_u *)&local_888[48]) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v351);
                        *(uint128_t *)&local_818[64] = v_fmul32x4(v352, v351);
                        v354 = *(uint128_t *)&local_7b8[928];
                        *(uint128_t *)&local_888[64] = v_fmul32x4(v_fmul32x4(v353, v353), v351);
                        v3 = v_fmuladd32x4(v_fmuladd32x4(v352, v_fmuladd32x4(v352, v_fmuladd32x4(v352, v_fmuladd32x4(v352, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), *(uint128_u *)&local_888[64], v_fmuladd32x4(v_fmuladd32x4(v352, v_fmuladd32x4(v352, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), *(uint128_u *)&local_818[64], v354));
                        goto L_b349;
                    }
                    v355 = *(uint128_t *)&local_7b8[16];
                    local_318 = *(uint128_t *)local_7b8;
                    local_328 = v355;
                    sub_1415cb1d0(local_818, &local_328, &local_318);
                } else {
                    if (v99 >= 1706963413) {
                        if (v99 == 1706963413) {
                            v356 = *(uint128_t *)&local_7b8[16];
                            v357 = *(uint128_t *)&local_7b8[48];
                            v358 = *(uint128_t *)local_7b8;
                            local_388 = *(uint128_t *)&local_7b8[32];
                            v359 = *(uint128_t *)&local_7b8[64];
                            local_378 = v356;
                            local_398 = v357;
                            local_3b8 = v358;
                            local_3a8 = v359;
                            v265 = sub_144945a50(&local_3a8, &local_398, &local_388, &local_378, ((uint64_t)(&local_3b8)), ((uint64_t)(local_818)));
                            goto L_b321;
                        }
                        if (v99 == 1810735390) {
                            v360 = *(uint128_t *)&local_7b8[16];
                            v3 = v360 & *(uint128_u *)local_7b8;
                            goto L_b349;
                        }
                        if (v99 != 1843477768) {
                            return;
                        }
                        v361 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v362 = v_fround_rne32x4(v_fmul32x4(v361, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v363 = v_fmuladd32x4(v362, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fmul32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v361));
                        v364 = v_fmul32x4(v363, v363);
                        v365 = v_fmuladd32x4(v364, v_fmuladd32x4(v364, v_fmuladd32x4(v364, v_fmuladd32x4(v364, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v366 = v_ftosi_rtz32x4(v362);
                        v367 = v_fmuladd32x4(v_fneg32x4(v363), v365, u128(0x8000000080000000, 0x8000000080000000));
                        v368 = v_fmul32x4(v365, v363);
                        v3 = v_select32x4(v_eq32x4(v366 & u128(0x100000001, 0x100000001), 0), v368, v367);
                        goto L_b349;
                    }
                    if (v99 == 1656472580) {
                        v369 = *(uint128_t *)local_7b8;
                        v370 = *(uint128_t *)&local_888[48];
                        v371 = v_fmul32x4(v369, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v372 = v_ftosi_rtz32x4(v_fadd32x4(v371, (v370 & v371) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v373 = v_sitof32x4(v372);
                        v374 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v373, v_fmuladd32x4(v373, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v369, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v375 = v_fmul32x4(v374, v374);
                        v376 = v_fmuladd32x4(v_fmul32x4(v375, v374), v_fmuladd32x4(v375, v_fmuladd32x4(v375, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v374);
                        v377 = v_fmuladd32x4(v375, v_fmuladd32x4(v375, v_fmuladd32x4(v375, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v378 = v372 & u128(0x100000001, 0x100000001);
                        v379 = v_select32x4(v_eq32x4(v378, 0), v376, v377);
                        v380 = v_select32x4(v_sub32x4(0, v378), v376, v377);
                        v381 = v_select32x4(v_eq32x4(v372 & u128(0x200000002, 0x200000002), 0), v379, v370 ^ v379);
                        v382 = v_select32x4(v_eq32x4(v_sub32x4(v372, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v380, v370 ^ v380);
                        v383 = (uint32_t)v381;
                        v384 = (uint32_t)v382;
                        v385 = v_shuffle32x4(v381, v382, 2, 2, 6, 6);
                        v386 = v_shuffle32x4(v382, v381, 2, 2, 6, 6);
                        v387 = 0x80000000;
                        v388 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v381, v382, 1, 1, 5, 5), v_shuffle32x4(v384, v384, 0, 0, 0, 0)), v_shuffle32x4(v385, v385, 0, 2, 5, 7));
                        v389 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v383, v383, 0, 0, 0, 0), v_shuffle32x4(v382, v381, 1, 1, 5, 5)), v_shuffle32x4(v386, v386, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0);
                        v3 = v_fadd32x4(v387 ^ v388, v389);
                        goto L_b349;
                    }
                    if (v99 != 1672988756) {
                        return;
                    }
                    v390 = *(uint128_t *)&local_7b8[16];
                    local_3d8 = *(uint128_t *)local_7b8;
                    local_3c8 = v390;
                    sub_14518c0a0(local_818, &local_3c8, &local_3d8);
                }
                v3 = *(uint128_t *)local_818;
                goto L_b349;
            }
            if (v99 < 459705994) {
                if (v99 < 332484516) {
                    if (v99 > 213174494) {
                        if (v99 == 213174495) {
                            v391 = *(uint128_t *)local_7b8;
                            v392 = v_fmul32x4(v391, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v393 = v_ftosi_rtz32x4(v_fadd32x4(v392, (v392 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v394 = v_sitof32x4(v393);
                            v395 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v394, v_fmuladd32x4(v394, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v391, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                            v396 = v_fmul32x4(v395, v395);
                            v397 = v_fmuladd32x4(v_fmul32x4(v396, v395), v_fmuladd32x4(v396, v_fmuladd32x4(v396, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v395);
                            v398 = v_fmuladd32x4(v396, v_fmuladd32x4(v396, v_fmuladd32x4(v396, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v399 = v393 & u128(0x100000001, 0x100000001);
                            v400 = v_select32x4(v_eq32x4(v399, 0), v397, v398);
                            v401 = v_select32x4(v_sub32x4(0, v399), v397, v398);
                            v402 = *(uint128_t *)&local_888[48];
                            v403 = v_select32x4(v_eq32x4(v393 & u128(0x200000002, 0x200000002), 0), v400, v400 ^ v402);
                            v404 = v_select32x4(v_eq32x4(v_sub32x4(v393, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v401, v401 ^ v402);
                            v405 = (uint32_t)v403;
                            v406 = (uint32_t)v404;
                            v407 = v_shuffle32x4(v403, v404, 2, 2, 6, 6);
                            v408 = v_shuffle32x4(v404, v403, 2, 2, 6, 6);
                            v409 = 0x80000000;
                            v410 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v403, v404, 1, 1, 5, 5), v_shuffle32x4(v406, v406, 0, 0, 0, 0)), v_shuffle32x4(v407, v407, 0, 2, 5, 7));
                            v411 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v405, v405, 0, 0, 0, 0), v_shuffle32x4(v404, v403, 1, 1, 5, 5)), v_shuffle32x4(v408, v408, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x0);
                            v3 = v_fadd32x4(v409 ^ v410, v411);
                            goto L_b349;
                        }
                        if (v99 != 289406910) {
                            return;
                        }
                        v290 = v_fmul32x4(*(uint128_t *)&local_7b8[16], *(uint128_u *)local_7b8);
                        goto L_b236;
                    }
                    if (v99 == 2330601) {
                        v412 = *(uint128_t *)local_7b8;
                        v413 = v_fround_rdn32x4(v_fmul32x4(v412, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                        v414 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v413, u128(0x3f0000003f000000, 0x3f0000003f000000)), v412);
                        v415 = v_fmul32x4(v414, v414);
                        v416 = v_fmuladd32x4(v415, v_fmuladd32x4(v415, v_fmuladd32x4(v415, v_fmuladd32x4(v415, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v3 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v413) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v414), v416, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v416, v414));
                        goto L_b349;
                    }
                    if (v99 != 107728020) {
                        return;
                    }
                    v417 = *(uint128_t *)local_7b8;
                    v418 = v_fmul32x4(v417, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v419 = v_ftosi_rtz32x4(v_fadd32x4(v418, (v418 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v420 = v_sitof32x4(v419);
                    v421 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v420, v_fmuladd32x4(v420, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v417, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v422 = v_fmul32x4(v421, v421);
                    v423 = v_fmuladd32x4(v_fmul32x4(v422, v421), v_fmuladd32x4(v422, v_fmuladd32x4(v422, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v421);
                    v424 = v_fmuladd32x4(v422, v_fmuladd32x4(v422, v_fmuladd32x4(v422, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v425 = v419 & u128(0x100000001, 0x100000001);
                    v426 = v_select32x4(v_eq32x4(v425, 0), v423, v424);
                    v427 = v_select32x4(v_sub32x4(0, v425), v423, v424);
                    v428 = *(uint128_t *)&local_888[48];
                    v429 = v_select32x4(v_eq32x4(v419 & u128(0x200000002, 0x200000002), 0), v426, v426 ^ v428);
                    v430 = v_select32x4(v_eq32x4(v_sub32x4(v419, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v427, v427 ^ v428);
                    v431 = (uint32_t)v429;
                    v432 = (uint32_t)v430;
                    v433 = v_shuffle32x4(v429, v430, 2, 2, 6, 6);
                    v434 = v_shuffle32x4(v430, v429, 2, 2, 6, 6);
                    v435 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v431, v431, 0, 0, 0, 0), v_shuffle32x4(v430, v429, 1, 1, 5, 5)), v_shuffle32x4(v434, v434, 0, 2, 5, 7)) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v436 = v_fmul32x4(v_shuffle32x4(v429, v430, 1, 1, 5, 5), v_shuffle32x4(v432, v432, 0, 0, 0, 0));
                    v437 = v_shuffle32x4(v433, v433, 0, 2, 5, 7);
                    v3 = v_fmuladd32x4(v436, v437, v435);
                    goto L_b349;
                }
                if (v99 < 378605047) {
                    if (v99 == 332484516) {
                        v438 = *(uint128_t *)&local_7b8[16];
                        v439 = v_fsub32x4(*(uint128_t *)local_7b8, v438);
                        v440 = rcpps(v439);
                        v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v440, v439, u128(0xbf800000bf800000, 0xbf800000bf800000)), v440, v_fneg32x4(v440)), v_fsub32x4(v438, *(uint128_u *)&local_7b8[32]));
                        goto L_b349;
                    }
                    if (v99 != 339880005) {
                        return;
                    }
                    v441 = a3->f0x48_32;
                    v3 = v_shuffle32x4(v441, v441, 0, 0, 0, 0);
                    goto L_b349;
                }
                if (v99 == 378605047) {
                    v442 = *(uint128_t *)&local_7b8[16];
                    v443 = v_fmul32x4(v442, v442);
                    v444 = v_fadd32x4(v_shuffle32x4(v443, v443, 0, 2, 4, 6), v_shuffle32x4(v443, v443, 1, 3, 5, 7));
                    v445 = v_fadd32x4(v_shuffle32x4(v444, v444, 0, 2, 4, 6), v_shuffle32x4(v444, v444, 1, 3, 5, 7));
                    v446 = rsqrtps(v445);
                    v3 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v445), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v446, v446), v445), u128(0x3f0000003f000000, 0x3f0000003f000000)), v446, v446), v442), *(uint128_t *)local_7b8);
                    goto L_b349;
                }
                if (v99 == 384900829) {
                    v447 = *(uint128_t *)&local_7b8[32];
                    v448 = v_fsub32x4(*(uint128_t *)local_7b8, *(uint128_u *)&local_7b8[16]);
                    v449 = v_shuffle32x4(v447 ^ *(uint128_u *)&local_888[48], v447, 0, 1, 2, 7);
                    v450 = v_shuffle32x4(v449, v449, 1, 2, 4, 7);
                    v451 = v_fneg32x4(v_shuffle32x4(v449, v449, 2, 0, 5, 7));
                    v452 = v_fmuladd32x4(v451, v_shuffle32x4(v448, v448, 1, 2, 4, 7), v_fmul32x4(v450, v_shuffle32x4(v448, v448, 2, 0, 5, 7)));
                    v453 = v_fadd32x4(v452, v452);
                    v454 = *(uint32_u *)&local_7b8[44];
                    v3 = v_fadd32x4(v_fmuladd32x4(v453, v_shuffle32x4(v454, v454, 0, 0, 0, 0), v448), v_fmuladd32x4(v451, v_shuffle32x4(v453, v453, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v453, v453, 2, 0, 5, 7), v450)));
                    goto L_b349;
                }
                if (v99 != 404664282) {
                    return;
                }
                v455 = *(uint128_t *)local_7b8;
                v456 = v_fmul32x4(v455, v455);
                v457 = v_fadd32x4(v_shuffle32x4(v456, v456, 0, 2, 4, 6), v_shuffle32x4(v456, v456, 1, 3, 5, 7));
                v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                v459 = rsqrtps(v458);
                v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v459, v459), v458), u128(0x3f0000003f000000, 0x3f0000003f000000)), v459, v459), v455);
                goto L_b349;
            }
            if (v99 > 788683705) {
                if (v99 < 941894631) {
                    if (v99 == 788683706) {
                        v460 = *(uint128_t *)local_7b8;
                        v461 = v_fmul32x4(v460, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v462 = v_ftosi_rtz32x4(v_fadd32x4(v461, (v461 & *(uint128_u *)&local_888[48]) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v463 = v_sitof32x4(v462);
                        v464 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v463, v_fmuladd32x4(v463, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v460, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v465 = v_fmul32x4(v464, v464);
                        v466 = v_fmuladd32x4(v_fmul32x4(v465, v464), v_fmuladd32x4(v465, v_fmuladd32x4(v465, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v464);
                        v467 = v_fmuladd32x4(v465, v_fmuladd32x4(v465, v_fmuladd32x4(v465, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v468 = v462 & u128(0x100000001, 0x100000001);
                        v469 = v_select32x4(v_eq32x4(v468, 0), v466, v467);
                        v470 = v_select32x4(v_sub32x4(0, v468), v466, v467);
                        v471 = *(uint128_t *)&local_888[48];
                        v472 = v_select32x4(v_eq32x4(v462 & u128(0x200000002, 0x200000002), 0), v469, v469 ^ v471);
                        v473 = v_select32x4(v_eq32x4(v_sub32x4(v462, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v470, v470 ^ v471);
                        v474 = (uint32_t)v472;
                        v475 = (uint32_t)v473;
                        v476 = v_shuffle32x4(v472, v473, 2, 2, 6, 6);
                        v477 = v_shuffle32x4(v473, v472, 2, 2, 6, 6);
                        v478 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v474, v474, 0, 0, 0, 0), v_shuffle32x4(v473, v472, 1, 1, 5, 5)), v_shuffle32x4(v477, v477, 0, 2, 5, 7)) ^ u128(0x8000000080000000, 0x0);
                        v479 = v_fmul32x4(v_shuffle32x4(v472, v473, 1, 1, 5, 5), v_shuffle32x4(v475, v475, 0, 0, 0, 0));
                        v480 = v_shuffle32x4(v476, v476, 0, 2, 5, 7);
                        v3 = v_fmuladd32x4(v479, v480, v478);
                        goto L_b349;
                    }
                    if (v99 != 840684174) {
                        return;
                    }
                    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    goto L_b349;
                }
                if (v99 == 941894631) {
                    v481 = *(uint128_t *)local_7b8;
                    v139 = *(uint128_t *)&local_7b8[16];
                    v482 = v_shuffle32x4(v481 ^ *(uint128_u *)&local_888[48], v481, 0, 1, 2, 7);
                    v141 = v_shuffle32x4(v482, v482, 1, 2, 4, 7);
                    v142 = v_fmul32x4(v141, v_shuffle32x4(v139, v139, 2, 0, 5, 7));
                    v143 = v_shuffle32x4(v482, v482, 2, 0, 5, 7);
                    v144 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                    goto L_b324;
                }
                if (v99 == 1012029072) {
                    sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_7c8)), *(uint32_u *)&local_7b8[16]);
                    if (*(uint128_t *)local_7b8 == 0) {
                        sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_7c8)), *(uint32_u *)&local_7c8[8], ((struct s_14031f560_33 *)(local_838)), 0);
                        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                        v483 = *(uint128_t *)local_818;
                        v484 = *(uint128_t *)&local_818[16];
                        v485 = *(uint128_t *)&local_818[32];
                        v486 = *(uint32_u *)&local_818[20];
                        v487 = v_shuffle32x4(v486, v486, 0, 0, 0, 0);
                        v488 = *(uint32_u *)&local_818[40];
                        v489 = v_shuffle32x4(v488, v488, 0, 0, 0, 0);
                        v490 = v_shuffle32x4(v485, v_shuffle32x4(v483, v484, 0, 5, 2, 3), 4, 5, 2, 3);
                        v491 = v_fadd32x4(v_shuffle32x4(v490, v490, 2, 0, 5, 6), v_shuffle32x4(v490, v490, 1, 2, 4, 5));
                        v492 = v_fadd32x4(v491, v_shuffle32x4(v490, v490, 0, 1, 6, 4));
                        v493 = (uint32_t)v_fcmp_olt32x4(0, v492);
                        v494 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v490, v491), v492, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v495 = rsqrtps(v494);
                        v496 = v_shuffle32x4(v_shuffle32x4(v484, v485, 4, 5, 2, 3), v483, 2, 0, 5, 4);
                        v497 = v_shuffle32x4(v_shuffle32x4(v483, v484, 4, 5, 2, 3), v485, 0, 5, 2, 3);
                        v498 = v_shuffle32x4(v497, v497, 1, 2, 4, 4);
                        v499 = v_fadd32x4(v496, v498);
                        v500 = v_fsub32x4(v496, v498);
                        v501 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v495, v495), v494), u128(0x3f0000003f000000, 0x3f0000003f000000)), v495, v495), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v502 = v_shuffle32x4(v499, v500, 4, 1, 2, 3);
                        v503 = v_shuffle32x4(v499, v500, 0, 5, 2, 3);
                        v504 = (uint32_t)v501;
                        v505 = *(uint32_u *)local_818;
                        v506 = v_shuffle32x4(v505, v505, 0, 0, 0, 0);
                        v3 = v_select32x4(v_shuffle32x4(v493, v493, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v501, v501, 3, 3, 7, 7), v_shuffle32x4(v500, v494, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v506, v489) & v_fcmp_olt32x4(v487, v489), v_fmul32x4(v_shuffle32x4(v501, v501, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v499, v500, 1, 0, 6, 6), v494, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v506, v487), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v503, v503, 1, 2), v494, 0, 5, 2, 3), v_shuffle32x4(v501, v501, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v504, v504, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v502, v502, 0, 2, 5, 4), v494, 4, 1, 2, 3)))));
                    } else {
                        v507 = ((struct class_146696f80 *)(*(ptr_u *)local_7c8));
                        v508 = *(uint32_u *)&local_7c8[8];
                        *(ptr_u *)&local_818[64] = a3;
                        *(ptr_u *)&local_888[64] = a2;
                        sub_1451e9330(v507, v508, ((struct s_14031f560_33 *)(local_838)), 0);
                        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                        v509 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                        v510 = *(uint128_t *)local_818;
                        v511 = *(uint128_t *)&local_818[16];
                        v512 = *(uint128_t *)&local_818[32];
                        v513 = *(uint32_u *)local_818;
                        v514 = v_shuffle32x4(v513, v513, 0, 0, 0, 0);
                        v515 = *(uint32_u *)&local_818[20];
                        v516 = v_shuffle32x4(v515, v515, 0, 0, 0, 0);
                        v517 = *(uint32_u *)&local_818[40];
                        v518 = v_shuffle32x4(v517, v517, 0, 0, 0, 0);
                        v519 = *(uint32_u *)&local_838[16];
                        if (v519 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v509->f0x8_64)))) {
                            v520 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v521 = VCALL(v509, 30)(v509, v519);
                            VCALL(v509, 33)(v509, (uint32_t)v521, local_818);
                            v520 = *(uint128_t *)local_818;
                        }
                        v522 = v_shuffle32x4(v512, v_shuffle32x4(v510, v511, 0, 5, 2, 3), 4, 5, 2, 3);
                        v523 = v_shuffle32x4(v_shuffle32x4(v510, v511, 4, 5, 2, 3), v512, 0, 5, 2, 3);
                        v524 = v_shuffle32x4(v523, v523, 1, 2, 4, 4);
                        v525 = v_fadd32x4(v_shuffle32x4(v522, v522, 2, 0, 5, 6), v_shuffle32x4(v522, v522, 1, 2, 4, 5));
                        v526 = v_fadd32x4(v525, v_shuffle32x4(v522, v522, 0, 1, 6, 4));
                        v527 = (uint32_t)v_fcmp_olt32x4(0, v526);
                        v528 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v522, v525), v526, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v529 = rsqrtps(v528);
                        v530 = v_shuffle32x4(v_shuffle32x4(v511, v512, 4, 5, 2, 3), v510, 2, 0, 5, 4);
                        v531 = v_fadd32x4(v530, v524);
                        v532 = v_fsub32x4(v530, v524);
                        v533 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v529, v529), v528), u128(0x3f0000003f000000, 0x3f0000003f000000)), v529, v529));
                        v534 = v_shuffle32x4(v531, v532, 4, 1, 2, 3);
                        v535 = v_shuffle32x4(v531, v532, 0, 5, 2, 3);
                        v536 = (uint32_t)v533;
                        v537 = (uint32_t)v520;
                        v538 = v_select32x4(v_shuffle32x4(v527, v527, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v533, v533, 3, 3, 7, 7), v_shuffle32x4(v532, v528, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v514, v518) & v_fcmp_olt32x4(v516, v518), v_fmul32x4(v_shuffle32x4(v533, v533, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v531, v532, 1, 0, 6, 6), v528, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v514, v516), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v535, v535, 1, 2), v528, 0, 5, 2, 3), v_shuffle32x4(v533, v533, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v536, v536, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v534, v534, 0, 2, 5, 4), v528, 4, 1, 2, 3)))));
                        v539 = v538 ^ *(uint128_u *)&local_888[48];
                        v540 = v_shuffle32x4(v539, v538, 0, 5, 2, 7);
                        v541 = v_shuffle32x4(v539, v538, 4, 1, 2, 7);
                        v3 = v_fmuladd32x4(v_shuffle32x4(v520, v520, 2, 2, 6, 6), v_shuffle32x4(v541, v541, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v520, v520, 1, 1, 5, 5), v_shuffle64x2(v538, v539, 1, 2), v_fmuladd32x4(v_shuffle32x4(v537, v537, 0, 0, 0, 0), v_shuffle32x4(v540, v540, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v520, v520, 3, 3, 7, 7), v538))));
                        a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                        a3 = ((struct s_1407f0a60_35 *)(*(ptr_u *)&local_818[64]));
                    }
                    goto L_b349;
                }
                if (v99 != 1012973514) {
                    return;
                }
                sub_1406a0dc0(((struct class_146696f80 *)(a4->f0x3b50_64)), ((struct s_14001cf40_32 *)(local_7c8)), *(uint32_u *)&local_7b8[16]);
                if (*(uint128_t *)local_7b8 == 0) {
                    sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)local_7c8)), *(uint32_u *)&local_7c8[8], ((struct s_14031f560_33 *)(local_838)), 0);
                    sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                    v3 = *(uint128_t *)&local_818[48];
                    goto L_b349;
                }
                v542 = ((struct class_146696f80 *)(*(ptr_u *)local_7c8));
                v543 = *(uint32_u *)&local_7c8[8];
                *(ptr_u *)&local_818[64] = a3;
                *(ptr_u *)&local_888[64] = a2;
                sub_1451e9330(v542, v543, ((struct s_14031f560_33 *)(local_838)), 0);
                sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_838)), *(uint64_u *)&local_838[8], ((struct s_14029a420_1 *)(local_818)));
                v544 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_838));
                v545 = *(uint128_t *)&local_818[48];
                v546 = *(uint32_u *)&local_838[16];
                if (v546 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v544->f0x8_64)))) {
                    v547 = u128(0x3f80000000000000, 0x0);
                    v548 = 0;
                } else {
                    v549 = VCALL(v544, 30)(v544, v546);
                    VCALL(v544, 33)(v544, (uint32_t)v549, local_818);
                    v547 = *(uint128_t *)local_818;
                    v548 = *(uint128_t *)&local_818[16];
                }
                v550 = v_shuffle32x4(v547, v547, 1, 2, 4, 7);
                v551 = v_fneg32x4(v_shuffle32x4(v547, v547, 2, 0, 5, 7));
                v552 = v_fmuladd32x4(v551, v_shuffle32x4(v545, v545, 1, 2, 4, 7), v_fmul32x4(v550, v_shuffle32x4(v545, v545, 2, 0, 5, 7)));
                v553 = v_fadd32x4(v552, v552);
                v3 = v_fadd32x4(v_fmuladd32x4(v553, v_shuffle32x4(v547, v547, 3, 3, 7, 7), v_fadd32x4(v545, v548)), v_fmuladd32x4(v551, v_shuffle32x4(v553, v553, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v553, v553, 2, 0, 5, 7), v550)));
                a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                a3 = ((struct s_1407f0a60_35 *)(*(ptr_u *)&local_818[64]));
                goto L_b349;
            }
            if (v99 >= 570515290) {
                if (v99 == 570515290) {
                    if ((uint8_t)sub_14526cbc0(((void *)(a4->f0x3b50_64))) == 0) {
                        return;
                    }
                    *(ptr_u *)&local_888[64] = a2;
                    v554 = *(uint32_u *)local_7b8;
                    v555 = (struct s_144941a40_34 *)a4->f0x3b50_64;
                    v556 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v555->f0x3b30_64 + 8))));
                    a2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&local_888[64]));
                    ((struct class_146698b00 *)((struct class_146698b00 *)local_818))->ctor_2(v555, *(uint8_t *)(v556 + (int32_t)(v554 + 4) + 140), v554);
                    *(ptr_u *)local_818 = (void *)&g_14669b150;
                    sub_144e48af0(((struct s_14212dc80_1 *)(local_818)), local_838);
                    v3 = *(uint128_t *)local_838;
                    goto L_b349;
                }
                if (v99 == 657409939) {
                    v557 = a3->f0x40_32;
                    v3 = v_shuffle32x4(v557, v557, 0, 0, 0, 0);
                    goto L_b349;
                }
                if (v99 != 774865727) {
                    return;
                }
                v558 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v559 = v_fround_rdn32x4(v_fmul32x4(v558, u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v560 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v559, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v558));
                v561 = v_fmul32x4(v560, v560);
                v562 = v_fmuladd32x4(v561, v_fmuladd32x4(v561, v_fmuladd32x4(v561, v_fmuladd32x4(v561, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v3 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v559) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v560), v562, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v562, v560)));
                goto L_b349;
            }
            if (v99 != 459705994) {
                if (v99 != 480871124) {
                    return;
                }
                v563 = *(uint128_t *)&local_7b8[16];
                v564 = v_fsub32x4(*(uint128_t *)local_7b8, v563);
                v565 = rcpps(v564);
                v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v565, v564, u128(0xbf800000bf800000, 0xbf800000bf800000)), v565, v_fneg32x4(v565)), v_fsub32x4(v563, *(uint128_u *)&local_7b8[32])), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                goto L_b349;
            }
            v566 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)local_7b8, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v258 = v_fround_rdn32x4(v566);
            v259 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v258, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v566, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
            v260 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        L_b300:
            v567 = v_fmul32x4(v259, v259);
            v568 = v_fmuladd32x4(v567, v_fmuladd32x4(v567, v_fmuladd32x4(v567, v_fmuladd32x4(v567, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v3 = v_fmuladd32x4(v_fneg32x4(v260), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v258) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v259), v568, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v568, v259)), v260);
            goto L_b349;
        L_b324:
            v569 = v_fneg32x4(v143);
            v570 = v_fmuladd32x4(v569, v144, v142);
            v571 = v_fadd32x4(v570, v570);
            v572 = *(uint32_u *)&local_7b8[12];
            v573 = v_fmuladd32x4(v571, v_shuffle32x4(v572, v572, 0, 0, 0, 0), v139);
            v574 = v_fmuladd32x4(v569, v_shuffle32x4(v571, v571, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v571, v571, 2, 0, 5, 7), v141));
            v3 = v_fadd32x4(v573, v574);
            goto L_b349;
        L_b236:
            v575 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
            v3 = v_fadd32x4(v_shuffle32x4(v575, v575, 0, 2, 4, 6), v_shuffle32x4(v575, v575, 1, 3, 5, 7));
            goto L_b349;
        L_b321:
            v576 = (uint128_t)as_u32((float)(int32_t)(uint32_t)(uint8_t)v265);
            v3 = v_shuffle32x4(v576, v576, 0, 0, 0, 0);
        L_b349:
            v577 = *(uint32_u *)&local_7b8[912];
            *(uint32_u *)&local_308[512] = v94 + 1;
            *(uint128_t *)(local_888 + ((int64_t)(int32_t)v94 << 4) + 1408) = v3;
            v7 = v577 - 1;
            *(uint32_u *)&local_7b8[912] = v7;
            goto continue_b351;
        case 5:
            for (;;) {
                v578 = *(uint8_t *)a1;
                if ((uint32_t)((uint64_t)v578 - 9) <= 4) goto continue_144942126;
                if (v578 != 32) break;
            continue_144942126:
                a1 = ((char *)(a1)) + 1;
            }
            a1 = ((char *)(a1)) + (v578 == 93);
            if (v578 != 93) {
                if (*(uint8_t *)(v5 + 496) != 0) goto L_b67;
                for (;;) {
                    v579 = *(uint8_t *)a1;
                    if ((uint32_t)((uint64_t)v579 - 9) > 4 && v579 != 32) {
                        v91 = v579;
                        goto break_b71;
                    }
                    a1 = ((char *)(a1)) + 1;
                }
            }
            v580 = *(uint32_u *)(v5 + 488);
            if (v580 > 4) {
                return;
            }
            v581 = *(uint32_u *)&local_308[512];
            if (v580 == 0) {
                v582 = (uint32_t)v581;
                memset(local_888 + ((uint64_t)v580 << 2) + 208, 0, ((uint64_t)(3 - v580) << 2) + 4);
            } else {
                v583 = 0;
                v584 = v580 - 1;
                v585 = v581;
                do {
                    v586 = *(uint32_u *)(((char *)((void *)&local_318)) + ((int64_t)v581 << 4) + v583);
                    v583 = v583 - 16;
                    v587 = v585 - 1;
                    *(uint32_u *)&local_308[512] = v587;
                    *(uint32_u *)(local_888 + ((int64_t)v584 << 2) + 208) = v586;
                    v584 = v584 - 1;
                    v585 = v587;
                } while (((uint64_t)v580 << 4) + v583 != 0);
                if (v580 == 4) {
                    v582 = v587;
                } else {
                    v582 = v587;
                    memset(local_888 + ((uint64_t)v580 << 2) + 208, 0, ((uint64_t)(3 - v580) << 2) + 4);
                }
            }
            v588 = v_shuffle32x4(*(uint128_t *)local_7b8, (uint128_t)*(uint32_u *)&local_7b8[4], 0, 4, 2, 3);
            *(uint32_u *)&local_308[512] = v582 + 1;
            v3 = insert128(v588, *(uint64_u *)&local_7b8[8], 64, 64);
            *(uint128_t *)(local_888 + ((int64_t)(int32_t)v582 << 4) + 1408) = v3;
            v7 = v4;
            *(uint32_u *)&local_7b8[912] = v7;
            goto continue_b351;
        default:
            __unreachable();
        }
    break_b71:
        if (v91 != 44) break;
        v589 = v5 + 488;
        *(uint32_u *)v589 = *(uint32_u *)v589 + 1;
        a1 = ((char *)(a1)) + 1;
        goto L_b73;
    L_b67:
        v590 = v5 + 488;
        *(uint32_u *)v590 = *(uint32_u *)v590 + 1;
        *(uint8_t *)(v5 + 496) = 0;
    L_b73:
        v591 = (int32_t)v2;
        *(uint32_u *)&local_7b8[912] = v2 + 1;
        *(uint128_u *)(local_888 + v591 * 20 + 480) = 0;
        v37 = v591 * 5;
    L_b109:
        *(uint16_u *)(local_888 + (v37 << 2) + 496) = 1;
        v7 = *(uint32_u *)&local_7b8[912];
        goto continue_b351;
    L_b48:
        v592 = (uint64_t)local_888 + (v8 << 2);
        *(uint128_u *)(v592 + 480) = v3;
        *(uint16_u *)(v592 + 496) = 1;
        *(uint8_t *)(v5 + 496) = 0;
        v7 = *(uint32_u *)&local_7b8[912];
    continue_b351:
        if (v7 == 0) {
            *(uint128_t *)v1 = *(uint128_t *)(local_308 + ((int64_t)*(int32_u *)&local_308[512] << 4) - 16);
            break;
        }
        v2 = v7;
    }
    return;
}

int32_t sub_144945760(int32_t a1)
{
    struct s_144945760_32 *v1;

    if (a1 > 156609981) {
        if (a1 > 872156962) {
            if (a1 < 1272111702) {
                if (a1 == 872156963) {
                    v1 = (struct s_144945760_32 *)&g_14669724c;
                } else if (a1 == 882774115) {
                    v1 = (struct s_144945760_32 *)&g_146697240;
                } else {
                    if (a1 != 1082310254) {
                        return 26;
                    }
                    v1 = (struct s_144945760_32 *)&g_1466972e8;
                }
            } else if (a1 > 2007940434) {
                if (a1 == 2007940435) {
                    v1 = (struct s_144945760_32 *)&g_146697288;
                } else {
                    if (a1 != 2091631151) {
                        return 26;
                    }
                    v1 = (struct s_144945760_32 *)&g_146697318;
                }
            } else if (a1 == 1272111702) {
                v1 = (struct s_144945760_32 *)&g_14669730c;
            } else {
                if (a1 != 1768928677) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_146697234;
            }
        } else if (a1 < 404175502) {
            if (a1 == 156609982) {
                v1 = (struct s_144945760_32 *)&g_146697210;
            } else if (a1 == 253620828) {
                v1 = (struct s_144945760_32 *)&g_146697264;
            } else {
                if (a1 != 332393135) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_1466972dc;
            }
        } else if (a1 > 758418244) {
            if (a1 == 758418245) {
                v1 = (struct s_144945760_32 *)&g_146697258;
            } else {
                if (a1 != 816873315) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_146697300;
            }
        } else if (a1 == 404175502) {
            v1 = (struct s_144945760_32 *)&g_146697270;
        } else {
            if (a1 != 658771804) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466972a0;
        }
    } else if (a1 > -464119304) {
        if (a1 < -105761735) {
            if (a1 == -464119303) {
                v1 = (struct s_144945760_32 *)&g_14669721c;
            } else if (a1 == -402481926) {
                v1 = (struct s_144945760_32 *)&g_146697204;
            } else {
                if (a1 != -316898170) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_14669727c;
            }
        } else if (a1 > -1) {
            if (a1 == 0) {
                v1 = (struct s_144945760_32 *)&g_146697324;
            } else {
                if (a1 != 132370588) {
                    return 26;
                }
                v1 = (struct s_144945760_32 *)&g_1466972ac;
            }
        } else if (a1 == -105761735) {
            v1 = (struct s_144945760_32 *)&g_1466972b8;
        } else {
            if (a1 != -55460749) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466972c4;
        }
    } else if (a1 < -1555679108) {
        if (a1 == -1990870716) {
            v1 = (struct s_144945760_32 *)&g_1466971e0;
        } else if (a1 == -1794914280) {
            v1 = (struct s_144945760_32 *)&g_1466972f4;
        } else {
            if (a1 != -1746873163) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466971f8;
        }
    } else if (a1 > -527203837) {
        if (a1 == -527203836) {
            v1 = (struct s_144945760_32 *)&g_146697294;
        } else {
            if (a1 != -502954213) {
                return 26;
            }
            v1 = (struct s_144945760_32 *)&g_1466972d0;
        }
    } else if (a1 == -1555679108) {
        v1 = (struct s_144945760_32 *)&g_146697228;
    } else {
        if (a1 != -615573237) {
            return 26;
        }
        v1 = (struct s_144945760_32 *)&g_1466971ec;
    }
    return v1->f0x4_32;
}

int8_t sub_144945a50(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_144945a50_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint8_t v22;

    v1 = (void *)a6;
    v2 = (struct s_144945a50_32 *)a5;
    v3 = *(uint128_t *)a1;
    v4 = *(uint128_t *)a2;
    v5 = v2->f0x0_32;
    v6 = v2->f0x4_32;
    v7 = v2->f0x8_32;
    v8 = v_shuffle32x4(v_fmul32x4(v4, v3), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = *(uint128_t *)a3;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v3), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0));
    v15 = *(uint128_t *)a4;
    v16 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v17 = v_shuffle32x4(v_fmul32x4(v15, v3), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    v20 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v21 = v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if ((v_fcmp_olt32x4(v16, v21) & v_fcmp_olt32x4(v20, v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_uge32x4(v20, v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            if ((v_fcmp_uge32x4(0, v14) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                *(uint128_t *)v1 = *(uint128_t *)a3;
                v22 = 1;
            } else {
                *(uint128_t *)v1 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
                v22 = 3;
            }
        } else if ((v_fcmp_uge32x4(0, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint128_t *)v1 = *(uint128_t *)a2;
            v22 = 0;
        } else {
            *(uint128_t *)v1 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = 2;
        }
    } else if ((v_fcmp_uge32x4(0, v19) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a4;
        v22 = 4;
    } else {
        *(uint128_t *)v1 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        v22 = 5;
    }
    return v22;
}
