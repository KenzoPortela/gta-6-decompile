#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141919bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004850.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000c2b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400fac80.h"
#include "unsorted/140103c40.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1404ae8f0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/1404e20c0.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14062ec80.h"
#include "unsorted/14072e590.h"
#include "unsorted/1409ebb20.h"
#include "unsorted/141702d20.h"
#include "unsorted/14186da10.h"
#include "unsorted/144cf6530.h"
#include "unsorted/144db6f00.h"
#include "unsorted/144db6f30.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ee2e80.h"
#include "unsorted/144f64580.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145281cc0.h"
#include "unsorted/145305f90.h"
#include "unsorted/1453d8fb0.h"
#include "unsorted/14545b7b0.h"
#include "unsorted/14545b8a0.h"
#include "unsorted/145f3b7b0.h"

void class_146726e60::vf8(struct class_146696f80 *a2)
{
    struct s_141919bd0_32 *v1;
    void *v2;
    float v3;
    uint128_t v4;
    uint64_t v5;

    v1 = (struct s_141919bd0_32 *)this->f0x68_64;
    if (v1 == NULL) {
        if (this->f0x209_8 != 1 || this->f0x208_8 == 255) {
            return;
        }
        sub_141919c90(this, a2); return;
    }
    v2 = ((char *)((void *)this)) + 112;
    this->f0x98_32 = ~v1->f0x58_32 & 1;
    this->f0x88_32 = (uint32_t)sub_145027180(((struct s_1400cb560_0 *)(this->f0x40_64)));
    sub_145305f90(((struct s_140b70680_0 *)(v2)));
    v3 = this->f0x8c_f32;
    if (v3 != 1.0f) {
        if (v3 != 0.0f && (this->f0x80_8 != 0 || this->f0x81_8 == 1)) {
            v4 = sub_1400fac80(v2, v3);
        } else {
            v4 = (uint128_t)as_u32(v3);
        }
    } else {
        v4 = (uint128_t)as_u32(v3);
    }
    if (0.0f >= as_f32((uint32_t)v4)) {
        v5 = this->f0x68_64 + 88;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 2;
        return;
    }
    if (this->f0x209_8 != 1 || this->f0x208_8 == 255) {
        return;
    }
    sub_141919c90(this, a2); return;
}

void sub_141919c90(struct s_141919c90_0 *a1, struct s_144f64640_0 *a2)
{
    struct s_1453d8fb0_0 *v1, *v85;
    struct s_141919c90_32 *v2;
    struct s_141919c90_33 *v3;
    struct s_141919c90_34 *v4;
    uint32_t v5, v6, v7, v8, v93, v94, v405, v406, v414, v545, v595;
    struct s_141919c90_35 *v9;
    uint128_t v10, v11, v12, v13, v14, v29, v33, v37, v40, v41, v47, v50, v51, v57, v58, v60, v61, v63,
        v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v212, v213, v214, v215, v218, v219,
        v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235,
        v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251,
        v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267,
        v268, v269, v270, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v385, v386, v389, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401,
        v402, v403, v404, v409, v415, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428,
        v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444,
        v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460,
        v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476,
        v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490, v491, v492, v493, v494, v495,
        v496, v497, v498, v499, v500, v501, v502, v503, v504, v505, v506, v507, v508, v509, v510, v511,
        v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526, v527,
        v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v539, v540, v541, v542, v543,
        v544, v557, v558, v559, v560, v561, v562, v563, v564, v565, v566, v567, v568, v569, v570, v571,
        v572, v573, v574, v575, v576, v577, v578, v579, v580, v581, v582, v583, v584, v585, v586, v587,
        v588, v589, v590, v591, v592, v593, v594, v597, v598, v599, v600, v601, v602, v603, v604, v605,
        v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621,
        v622, v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637,
        v638, v639, v640, v641, v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653,
        v654, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v667, v668, v669, v670, v671,
        v672, v673, v674, v675, v676, v677, v678, v679, v680, v681, v682, v683, v684, v685, v686, v687,
        v688, v689, v690;
    struct s_141919c90_36 *v15;
    float v16, v17, v18, v20, v21, v22, v25, v26, v28, v30, v32, v34, v36, v38, v42, v44, v45, v46, v48,
        v49, v52, v53, v54, v55, v56, v59, v64;
    void *v19, *v154, *v210, *v217, *v388, *v549;
    uint8_t v23, v43, v62, v68, v478, v546, v554;
    struct s_141919c90_65 *v24;
    struct s_141919c90_68 *v27;
    struct s_141919c90_70 *v31;
    struct s_141919c90_72 *v35;
    struct s_141919c90_74 *v39;
    struct s_141919c90_37 *v86;
    struct s_141919c90_38 *v87;
    struct s_141919c90_39 *v88;
    struct s_141919c90_40 *v89;
    struct s_141919c90_41 *v90;
    struct s_141919c90_42 *v91;
    struct s_141919c90_43 *v92;
    struct s_141919c90_46 *v95;
    struct s_141919c90_47 *v96;
    uint64_t v97, v155, v156, v157, v211, v216, v271, v283, v284, v390, v411, v412, v413, v416, v417,
        v551, v556, v596, v692;
    uint16_t v208;
    struct s_141919c90_49 *v209;
    struct s_144ee2e80_0 *v387;
    struct s_141919c90_50 *v407;
    struct s_141919c90_51 *v408;
    bool v410, v555;
    struct s_141919c90_53 *v477;
    struct s_141919c90_54 *v479;
    struct s_141919c90_56 *v547;
    struct s_144ee2e80_0 *v548;
    struct s_141919c90_57 *v550;
    struct s_1453d8fb0_0 *v552;
    struct s_141919c90_58 *v553;
    struct s_141919c90_59 *v665;
    struct s_141919c90_60 *v666;
    struct s_141919c90_55 *v691;
    uint8_t local_828[180];
    uint8_t local_774[60];
    uint8_t local_738[64];
    uint8_t local_6f8[384];
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[48];
    uint8_t local_518[48];
    uint8_t local_4d8[48];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_448;
    uint128_t local_408;
    uint128_t local_3c8;
    uint128_t local_388;
    uint128_t local_348;
    uint8_t local_308[48];
    uint8_t local_2d8[48];
    uint8_t local_2a8[64];
    uint8_t local_268[64];
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    if ((uint8_t)sub_14191c9b0(a1->f0x1f0_32) != 0) {
        return;
    }
    v1 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    *(uint64_u *)&local_828[144] = ((uint64_u)(sub_1453d8fb0(v1, 0)));
    v2 = (struct s_141919c90_32 *)sub_1453d8fb0(v1, 2);
    v3 = (struct s_141919c90_33 *)sub_1453d8fb0(v1, 3);
    v4 = (struct s_141919c90_34 *)sub_1453d8fb0(v1, 22);
    v5 = v2->f0x10_32;
    v6 = v4->f0x10_32;
    *(uint32_u *)&local_6f8[256] = v5;
    v7 = v3->f0x10_32;
    *(uint32_u *)&local_828[164] = (uint16_t)v5 < 4 ? v5 : 4;
    *(uint32_u *)&local_6f8[96] = v7;
    v8 = a1->f0x20c_8;
    *(uint32_u *)&local_828[172] = (uint16_t)v7 < 6 ? v7 : 6;
    *(uint32_u *)&local_828[168] = v8;
    v9 = (struct s_141919c90_35 *)sub_14191cbb0(a1);
    v10 = v9->f0x20_32;
    v11 = a1->f0x1f0_32;
    v12 = v9->f0x24_32;
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    v14 = v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    local_498 = v_fcmp_olt32x4(v13, 0);
    sub_14191ccb0(((struct s_14191ccb0_0 *)(a1)), ((struct s_14186db00_0 *)(local_774)), v9, &local_498);
    v15 = (struct s_141919c90_36 *)a1->f0x50_64;
    v16 = a1->f0x8c_f32;
    *(ptr_u *)&local_828[40] = a1;
    *(ptr_u *)&local_6f8[80] = v4;
    *(ptr_u *)&local_6f8[128] = v3;
    *(uint32_u *)&local_828[176] = (uint16_t)v6 < 16 ? v6 : 16;
    *(uint32_u *)&local_6f8[112] = v6;
    *(uint128_t *)&local_828[80] = v14;
    *(ptr_u *)&local_828[128] = v2;
    *(uint128_t *)&local_6f8[368] = v13;
    v17 = 1.0f + v15->f0x5c_f32;
    v18 = v17 * *(float_u *)&local_774[4];
    if (v16 != 1.0f) {
        if (v16 != 0.0f) {
            v19 = ((char *)((void *)a1)) + 112;
            if (a1->f0x80_8 != 0) {
                v20 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v20 = v16;
            } else {
                v20 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v21 = v17 * *(float_u *)&local_774[8];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v22 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v22 = v16;
            } else {
                v22 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v23 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            *(uint32_u *)&local_828[96] = *(uint32_u *)local_774;
            if (v23 == 0) {
                v24 = ((struct s_1404e20c0_32 *)(*(ptr_u *)&local_828[40]));
                *(float_u *)&local_828[48] = v16;
                if (v24->f0x81_8 != 1) goto L_14191c5f1;
            }
            *(uint32_u *)&local_828[48] = (uint32_t)sub_1400fac80(v19, v16);
        L_14191c5f1:
            v25 = *(float_u *)&local_774[12];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v26 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v26 = v16;
            } else {
                v26 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v27 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v28 = *(float_u *)&local_774[16];
            v29 = (uint128_t)as_u32(v26 * v25);
            *(uint128_t *)&local_6f8[304] = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            if (v27->f0x80_8 != 0) {
                v30 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v30 = v16;
            } else {
                v30 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v31 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v32 = *(float_u *)&local_774[20];
            v33 = (uint128_t)as_u32(v30 * v28);
            *(uint128_t *)&local_6f8[320] = v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            if (v31->f0x80_8 != 0) {
                v34 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v34 = v16;
            } else {
                v34 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v35 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v36 = *(float_u *)&local_774[24];
            v37 = (uint128_t)as_u32(v34 * v32);
            *(uint128_t *)&local_6f8[336] = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            if (v35->f0x80_8 != 0) {
                v38 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v38 = v16;
            } else {
                v38 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v39 = ((struct s_14000b8b0_2 *)(*(ptr_u *)&local_828[40]));
            v40 = (uint128_t)as_u32(v38 * v36);
            v41 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            *(uint32_u *)&local_828[112] = *(uint32_u *)&local_774[28];
            *(uint128_t *)&local_6f8[352] = v41;
            if (v39->f0x80_8 != 0) {
                v42 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v42 = v16;
            } else {
                v42 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v43 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            *(uint32_u *)&local_828[72] = *(uint32_u *)&local_774[32];
            if (v43 != 0) {
                v44 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v44 = v16;
            } else {
                v44 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v45 = *(float_u *)&local_774[36];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v46 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v46 = v16;
            } else {
                v46 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v47 = (uint128_t)as_u32(v18 * v20);
            v48 = *(float_u *)&local_774[40];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v49 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v49 = v16;
            } else {
                v49 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v50 = v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            v51 = (uint128_t)as_u32(v21 * v22);
            v52 = v42 * *(float_u *)&local_828[112];
            v53 = v44 * *(float_u *)&local_828[72];
            v54 = *(float_u *)&local_774[44];
            v55 = *(float_u *)&local_828[48] * *(float_u *)&local_828[96];
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 128) != 0) {
                v56 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v56 = v16;
            } else {
                v56 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v57 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_828[80]);
            v58 = (uint128_t)as_u32(v48 * v49);
            v59 = *(float_u *)&local_774[52];
            v60 = (uint128_t)as_u32(v46 * v45);
            v61 = (uint128_t)as_u32(v54 * v56);
            v62 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            *(uint128_t *)&local_828[48] = v_shuffle32x4(v50, 0, 4, 1, 6, 7);
            v63 = *(uint32_u *)&local_774[48];
            *(uint128_t *)&local_6f8[208] = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            if (v62 != 0) {
                v64 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            } else if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v64 = v16;
            } else {
                v64 = as_f32((uint32_t)sub_1400fac80(v19, v16));
            }
            v65 = *(uint128_t *)&local_828[80];
            v66 = *(uint32_u *)&local_774[56];
            v67 = (uint128_t)as_u32(v59 * v64);
            v68 = *(uint8_t *)(*(uint64_u *)&local_828[40] + 128);
            v69 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v55), (uint128_t)as_u32(v55), 0, 0, 0, 0), v65);
            *(uint128_t *)&local_6f8[144] = v_shuffle32x4(v57, *(uint128_u *)&local_828[48], 4, 5, 2, 7);
            *(uint128_t *)&local_6f8[64] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0), v65);
            *(uint128_t *)&local_6f8[192] = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v53), (uint128_t)as_u32(v53), 0, 0, 0, 0), v65);
            *(uint128_t *)&local_6f8[176] = v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v65);
            *(uint128_t *)&local_828[112] = v_fmul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v65);
            *(uint128_t *)&local_6f8[288] = v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v65);
            *(uint128_t *)&local_6f8[160] = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v65);
            if (v68 != 0) {
                v70 = sub_1400fac80(v19, v16);
                a1 = ((struct class_146726e60 *)(*(ptr_u *)&local_828[40]));
                goto L_b7;
            }
            if (*(uint8_t *)(*(uint64_u *)&local_828[40] + 129) != 1) {
                v70 = (uint128_t)as_u32(v16);
            } else {
                v70 = sub_1400fac80(v19, v16);
            }
            a1 = ((struct class_146726e60 *)(*(ptr_u *)&local_828[40]));
            goto L_b7;
        }
    }
    v71 = (uint128_t)as_u32(v18 * v16);
    v72 = (uint128_t)as_u32(v17 * *(float_u *)&local_774[8] * v16);
    *(uint128_t *)&local_6f8[144] = v_shuffle32x4(v_fmul32x4(v14, v_shuffle32x4(v71, v71, 0, 0, 0, 0)), v_fmul32x4(v14, v_shuffle32x4(v72, v72, 0, 0, 0, 0)), -1, 1, 6, -1);
    v73 = (uint128_t)as_u32(v16 * *(float_u *)local_774);
    v74 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[12]);
    *(uint128_t *)&local_6f8[304] = v_fmul32x4(v14, v_shuffle32x4(v74, v74, 0, 0, 0, 0));
    v75 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[16]);
    *(uint128_t *)&local_6f8[320] = v_fmul32x4(v14, v_shuffle32x4(v75, v75, 0, 0, 0, 0));
    v76 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[20]);
    *(uint128_t *)&local_6f8[336] = v_fmul32x4(v14, v_shuffle32x4(v76, v76, 0, 0, 0, 0));
    v77 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[24]);
    *(uint128_t *)&local_6f8[352] = v_fmul32x4(v14, v_shuffle32x4(v77, v77, 0, 0, 0, 0));
    v78 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[28]);
    *(uint128_t *)&local_6f8[64] = v_fmul32x4(v14, v_shuffle32x4(v78, v78, 0, 0, 0, 0));
    v79 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[32]);
    *(uint128_t *)&local_6f8[192] = v_fmul32x4(v14, v_shuffle32x4(v79, v79, 0, 0, 0, 0));
    v80 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[36]);
    *(uint128_t *)&local_828[112] = v_fmul32x4(v14, v_shuffle32x4(v80, v80, 0, 0, 0, 0));
    v81 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[40]);
    *(uint128_t *)&local_6f8[288] = v_fmul32x4(v14, v_shuffle32x4(v81, v81, 0, 0, 0, 0));
    v82 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[44]);
    *(uint128_t *)&local_6f8[160] = v_fmul32x4(v14, v_shuffle32x4(v82, v82, 0, 0, 0, 0));
    v83 = *(uint32_u *)&local_774[48];
    *(uint128_t *)&local_6f8[208] = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
    v84 = (uint128_t)as_u32(v16 * *(float_u *)&local_774[52]);
    v66 = *(uint32_u *)&local_774[56];
    *(uint128_t *)&local_6f8[176] = v_fmul32x4(v14, v_shuffle32x4(v84, v84, 0, 0, 0, 0));
    v70 = (uint128_t)as_u32(v16);
    v69 = v_fmul32x4(v14, v_shuffle32x4(v73, v73, 0, 0, 0, 0));
L_b7:
    v85 = (struct s_1453d8fb0_0 *)a1->f0x8_64;
    *(uint128_t *)&local_6f8[240] = insert128(v66, as_u32(as_f32((uint32_t)v66) * as_f32((uint32_t)v70)), 0, 32);
    v86 = (struct s_141919c90_37 *)sub_1453d8fb0(v85, 4);
    v87 = (struct s_141919c90_38 *)sub_1453d8fb0(v85, 12);
    *(uint64_u *)&local_828[48] = ((uint64_u)(sub_1453d8fb0(v85, 8)));
    *(uint64_u *)&local_828[96] = ((uint64_u)(sub_1453d8fb0(v85, 18)));
    v88 = (struct s_141919c90_39 *)sub_1453d8fb0(v85, 16);
    v89 = (struct s_141919c90_40 *)sub_1453d8fb0(v85, 5);
    v90 = (struct s_141919c90_41 *)sub_1453d8fb0(v85, 13);
    v91 = (struct s_141919c90_42 *)sub_1453d8fb0(v85, 9);
    *(uint64_u *)&local_6f8[224] = ((uint64_u)(sub_1453d8fb0(v85, 19)));
    v92 = (struct s_141919c90_43 *)sub_1453d8fb0(v85, 17);
    sub_145281cc0(a2, v87->f0x20_32, &local_348);
    sub_145281cc0(a2, v90->f0x20_32, &local_388);
    sub_145281cc0(a2, v88->f0x18_32, local_168);
    sub_145281cc0(a2, v92->f0x18_32, local_1a8);
    sub_145281cc0(a2, v86->f0x18_32, &local_3c8);
    sub_145281cc0(a2, v89->f0x18_32, &local_408);
    v93 = v86->f0x20_32;
    *(ptr_u *)&local_828[72] = v86;
    sub_145281cc0(a2, v93, local_1e8);
    v94 = v89->f0x20_32;
    *(ptr_u *)&local_6f8[272] = v89;
    sub_145281cc0(a2, v94, local_228);
    sub_145281cc0(a2, *(uint32_u *)(*(uint64_u *)&local_828[96] + 32), &local_448);
    sub_145281cc0(a2, *(uint32_u *)(*(uint64_u *)&local_6f8[224] + 32), &local_488);
    v95 = ((struct s_1404e8560_0 *)(*(ptr_u *)&local_828[48]));
    sub_145281cc0(a2, v95->f0x20_32, local_268);
    sub_145281cc0(a2, v91->f0x20_32, local_2a8);
    sub_145281cc0(a2, v95->f0x18_32, local_4d8);
    sub_145281cc0(a2, v95->f0x1c_32, local_128);
    sub_145281cc0(a2, v91->f0x18_32, local_518);
    v96 = ((struct s_141702d20_0 *)(*(ptr_u *)&local_828[40]));
    sub_145281cc0(a2, v91->f0x1c_32, local_558);
    sub_14191c9d0(((char *)((void *)v96)) + 176, a2);
    sub_14191c9d0(((char *)((void *)v96)) + 336, a2);
    v97 = *(uint64_u *)&local_828[144] + 24;
    sub_145281cc0(a2, *(uint32_u *)v97, local_6f8);
    sub_14545b7b0(a2, *(uint32_u *)v97, local_738);
    v98 = *(uint128_t *)local_6f8;
    v99 = *(uint128_t *)&local_6f8[16];
    v100 = *(uint128_t *)&local_6f8[32];
    v101 = v_shuffle32x4(v98, v98, 1, 2, 4, 7);
    v102 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
    v103 = v_shuffle32x4(v98, v98, 2, 0, 5, 7);
    v104 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
    v105 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
    v106 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
    *(uint64_u *)&local_828[96] = 0x100000001;
    *(uint64_u *)&local_828[104] = 0x100000001;
    v107 = v_fmuladd32x4(v_fneg32x4(v104), v103, v_fmul32x4(v101, v102));
    v108 = v_fmuladd32x4(v_fneg32x4(v106), v102, v_fmul32x4(v105, v104));
    v109 = v_fmuladd32x4(v_fneg32x4(v101), v105, v_fmul32x4(v103, v106));
    *(uint64_u *)&local_828[48] = 0x3f0000003f000000;
    *(uint64_u *)&local_828[56] = 0x3f0000003f000000;
    v110 = v_fmul32x4(v69, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v111 = v_ftosi_rtz32x4(v_fadd32x4(v110, (v110 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v112 = v_sitof32x4(v111);
    v113 = v111 & u128(0x100000001, 0x100000001);
    v114 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v112, v_fmuladd32x4(v112, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v69, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v115 = v_fmul32x4(v114, v114);
    v116 = v_fmuladd32x4(v_fmul32x4(v115, v114), v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v114);
    v117 = v_fmuladd32x4(v115, v_fmuladd32x4(v115, v_fmuladd32x4(v115, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v_shuffle32x4(v_fmul32x4(v107, v100), 0, 0, 1, 2, 7);
    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
    v120 = v_select32x4(v_eq32x4(v113, 0), v116, v117);
    v121 = v_select32x4(v_sub32x4(0, v113), v116, v117);
    v122 = v120 ^ u128(0x8000000080000000, 0x8000000080000000);
    v123 = v_eq32x4(v122, v122);
    v124 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
    v125 = v_select32x4(v_eq32x4(v_sub32x4(v111, v123) & u128(0x200000002, 0x200000002), 0), v121, v121 ^ u128(0x8000000080000000, 0x8000000080000000));
    v126 = v_shuffle32x4(v109, 0, 0, 4, 1, 5);
    v127 = rcpps(v124);
    v128 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v127, v124, u128(0xbf800000bf800000, 0xbf800000bf800000))), v127, v127);
    v129 = v_shuffle32x4(v108, v107, 0, 4, 1, 5);
    v130 = v_shuffle32x4(v129, v126, 0, 4, 1, 5);
    v131 = v_shuffle32x4(v129, v126, 2, 6, 3, 7);
    v132 = v_shuffle32x4(v_shuffle32x4(v108, v107, 2, 6, 3, 7), v_shuffle32x4(v109, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v133 = v_fmul32x4(0x3f800000, v128);
    v134 = (uint32_t)v133;
    v135 = v_fmul32x4(v128, *(uint128_u *)&local_6f8[144]);
    v136 = (uint32_t)v135;
    v137 = v_fmuladd32x4(v132, v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmuladd32x4(v130, v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)&local_738[48])));
    v138 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v132, v_shuffle32x4(v133, v133, 2, 2, 6, 6), v_fmuladd32x4(v131, v_shuffle32x4(v133, v133, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v130))), v_select32x4(v_eq32x4(v111 & u128(0x200000002, 0x200000002), 0), v120, v122)), v125, 0, 1, 2, 7);
    v139 = v_shuffle32x4(v125, v125, 3, 3, 7, 7);
    v140 = v_fadd32x4(v138, v138);
    v141 = v_shuffle32x4(v138, v138, 1, 2, 4, 7);
    v142 = v_shuffle32x4(v138, v138, 2, 0, 5, 7);
    v143 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
    v144 = *(uint128_t *)&local_738[32];
    v145 = v_fmuladd32x4(v142, v140, v_fmul32x4(v143, v139));
    v146 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
    v147 = v_fmuladd32x4(v_fneg32x4(v139), v146, v_fmul32x4(v141, v140));
    v148 = *(uint128_t *)local_738;
    v149 = v_fmuladd32x4(v_fneg32x4(v146), v142, v_fneg32x4(v_fmuladd32x4(v141, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v150 = *(uint128_t *)&local_738[16];
    v151 = (uint32_t)v149;
    v152 = (uint32_t)v147;
    v153 = (uint32_t)v145;
    *(uint128_t *)local_738 = v_fmuladd32x4(v144, v_shuffle32x4(v147, v147, 2, 2, 6, 6), v_fmuladd32x4(v150, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v148)));
    *(uint128_t *)&local_738[16] = v_fmuladd32x4(v144, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v150, v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 0, 0), v148)));
    *(uint128_t *)&local_738[32] = v_fmuladd32x4(v144, v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_fmuladd32x4(v150, v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v148)));
    *(uint128_t *)&local_738[48] = v137;
    sub_14545b8a0(a2, *(uint32_u *)v97, ((struct s_140118050_0 *)(local_738)));
    v154 = *(ptr_u *)&local_828[128];
    if (*(uint16_u *)&local_6f8[256] != 0) {
        v155 = (uint32_t)*(uint16_u *)&local_828[164] << 2;
        v156 = 0;
        do {
            v157 = (uint64_t)v154 + v156 + 24;
            sub_145281cc0(a2, *(uint32_u *)v157, local_6f8);
            sub_14545b7b0(a2, *(uint32_u *)v157, local_738);
            v158 = *(uint128_t *)local_6f8;
            v159 = *(uint128_t *)&local_6f8[16];
            v160 = *(uint128_t *)&local_6f8[32];
            v161 = v_shuffle32x4(v158, v158, 1, 2, 4, 7);
            v162 = v_shuffle32x4(v159, v159, 2, 0, 5, 7);
            v163 = v_shuffle32x4(v158, v158, 2, 0, 5, 7);
            v164 = v_shuffle32x4(v159, v159, 1, 2, 4, 7);
            v165 = v_shuffle32x4(v160, v160, 2, 0, 5, 7);
            v166 = v_shuffle32x4(v160, v160, 1, 2, 4, 7);
            v167 = v_fmuladd32x4(v_fneg32x4(v164), v163, v_fmul32x4(v161, v162));
            v168 = v_fmuladd32x4(v_fneg32x4(v161), v165, v_fmul32x4(v166, v163));
            v169 = v_fmuladd32x4(v_fneg32x4(v166), v162, v_fmul32x4(v165, v164));
            v170 = *(uint128_t *)(local_828 + (v156 << 2) + 608);
            v171 = v_shuffle32x4(v_fmul32x4(v167, v160), 0, 0, 1, 2, 7);
            v172 = v_shuffle32x4(v168, 0, 0, 4, 1, 5);
            v173 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
            v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
            v175 = rcpps(v174);
            v176 = v_shuffle32x4(v169, v167, 0, 4, 1, 5);
            v177 = v_fmul32x4(u128(0x8000000080000000, 0x80000000bf800000), v_fmuladd32x4(v_fmuladd32x4(v175, v174, u128(0xbf800000bf800000, 0xbf800000bf800000)), v175, v_fneg32x4(v175)));
            v178 = (uint32_t)v177;
            v179 = v_fmul32x4(v170, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v180 = v_ftosi_rtz32x4(v_fadd32x4(v179, (v179 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48]));
            v181 = v_sitof32x4(v180);
            v182 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v181, v_fmuladd32x4(v181, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v170, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v183 = v_fmul32x4(v182, v182);
            v184 = v_fmuladd32x4(v183, v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v185 = v_fmuladd32x4(v_fmul32x4(v183, v182), v_fmuladd32x4(v183, v_fmuladd32x4(v183, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v182);
            v186 = v180 & *(uint128_u *)&local_828[96];
            v187 = v_select32x4(v_eq32x4(v186, 0), v185, v184);
            v188 = v_select32x4(v_sub32x4(0, v186), v185, v184);
            v189 = v_select32x4(v_eq32x4(v_sub32x4(v180, v123) & u128(0x200000002, 0x200000002), 0), v188, v188 ^ u128(0x8000000080000000, 0x8000000080000000));
            v190 = v_shuffle32x4(v189, v189, 3, 3, 7, 7);
            v191 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v180 & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v169, v167, 2, 6, 3, 7), v_shuffle32x4(v168, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v177, v177, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v176, v172, 2, 6, 3, 7), v_shuffle32x4(v177, v177, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v178, v178, 0, 0, 0, 0), v_shuffle32x4(v176, v172, 0, 4, 1, 5))))), v189, 0, 1, 2, 7);
            v192 = v_fadd32x4(v191, v191);
            v193 = v_shuffle32x4(v191, v191, 1, 2, 4, 7);
            v194 = v_shuffle32x4(v191, v191, 2, 0, 5, 7);
            v195 = v_shuffle32x4(v192, v192, 1, 2, 4, 7);
            v196 = v_shuffle32x4(v192, v192, 2, 0, 5, 7);
            v197 = *(uint128_t *)&local_738[32];
            v198 = v_fmuladd32x4(v194, v192, v_fmul32x4(v195, v190));
            v199 = *(uint128_t *)local_738;
            v200 = v_fmuladd32x4(v_fneg32x4(v190), v196, v_fmul32x4(v193, v192));
            v201 = *(uint128_t *)&local_738[16];
            v202 = v_fmuladd32x4(v_fneg32x4(v196), v194, v_fneg32x4(v_fmuladd32x4(v193, v195, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v203 = (uint32_t)v202;
            v204 = (uint32_t)v200;
            v205 = (uint32_t)v198;
            *(uint128_t *)local_738 = v_fmuladd32x4(v197, v_shuffle32x4(v200, v200, 2, 2, 6, 6), v_fmuladd32x4(v201, v_shuffle32x4(v198, v198, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v203, v203, 0, 0, 0, 0), v199)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v197, v_shuffle32x4(v198, v198, 2, 2, 6, 6), v_fmuladd32x4(v201, v_shuffle32x4(v202, v202, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), v199)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v197, v_shuffle32x4(v202, v202, 2, 2, 6, 6), v_fmuladd32x4(v201, v_shuffle32x4(v200, v200, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v205, v205, 0, 0, 0, 0), v199)));
            sub_14545b8a0(a2, *(uint32_u *)v157, ((struct s_140118050_0 *)(local_738)));
            v156 = v156 + 4;
            v123 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        } while (v155 != v156);
    }
    v206 = *(uint32_u *)&local_6f8[240];
    v207 = *(uint128_t *)&local_6f8[64];
    v208 = *(uint16_u *)&local_6f8[96];
    v209 = ((struct s_140003ab0_36 *)(*(ptr_u *)&local_6f8[80]));
    v210 = *(ptr_u *)&local_6f8[128];
    *(uint128_t *)&local_828[144] = v_shuffle32x4(v206, v206, 0, 0, 0, 0);
    if (v208 != 0) {
        v211 = *(uint16_u *)&local_828[172];
        v212 = (uint128_t)as_u32((float)*(int32_u *)&local_828[168]);
        v213 = v_shuffle32x4(v212, v212, 0, 0, 0, 0);
        v214 = rcpps(v213);
        v215 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v213, v214, u128(0xbf800000bf800000, 0xbf800000bf800000))), v214, v214);
        *(uint128_t *)&local_828[128] = v_fcmp_olt32x4(*(uint128_t *)&local_6f8[368], 0);
        v216 = 6;
        do {
            v217 = ((char *)(v210)) + (v216 << 2);
            v218 = (uint128_t)as_u32((float)(int32_t)(v216 - 5));
            v219 = ~v_fcmp_oeq32x4(0, v213);
            v220 = (uint128_t)as_u32((float)(int32_t)v211);
            v221 = v_fmul32x4(v207, v_select32x4(*(uint128_t *)&local_828[128], v219 & v_fmul32x4(v215, v_shuffle32x4(v220, v220, 0, 0, 0, 0)), v219 & v_fmul32x4(v215, v_shuffle32x4(v218, v218, 0, 0, 0, 0))));
            sub_145281cc0(a2, *(uint32_u *)v217, local_6f8);
            sub_14545b7b0(a2, *(uint32_u *)v217, local_738);
            v222 = *(uint128_t *)local_6f8;
            v223 = *(uint128_t *)&local_6f8[16];
            v224 = *(uint128_t *)&local_6f8[32];
            v225 = v_shuffle32x4(v222, v222, 1, 2, 4, 7);
            v226 = v_shuffle32x4(v223, v223, 2, 0, 5, 7);
            v227 = v_shuffle32x4(v222, v222, 2, 0, 5, 7);
            v228 = v_shuffle32x4(v223, v223, 1, 2, 4, 7);
            v229 = v_shuffle32x4(v224, v224, 2, 0, 5, 7);
            v230 = v_shuffle32x4(v224, v224, 1, 2, 4, 7);
            v231 = v_fmuladd32x4(v_fneg32x4(v228), v227, v_fmul32x4(v225, v226));
            v232 = v_fmuladd32x4(v_fneg32x4(v225), v229, v_fmul32x4(v230, v227));
            v233 = v_fmuladd32x4(v_fneg32x4(v230), v226, v_fmul32x4(v229, v228));
            v234 = v_shuffle32x4(v_fmul32x4(v231, v224), 0, 0, 1, 2, 7);
            v235 = v_shuffle32x4(v232, 0, 0, 4, 1, 5);
            v236 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
            v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
            v238 = rcpps(v237);
            v239 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v238, v237, u128(0xbf800000bf800000, 0xbf800000bf800000)), v238, v_fneg32x4(v238)), u128(0x8000000080000000, 0x80000000bf800000));
            v240 = v_shuffle32x4(v233, v231, 0, 4, 1, 5);
            v241 = (uint32_t)v239;
            v242 = v_fmul32x4(v221, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v243 = v_ftosi_rtz32x4(v_fadd32x4(v242, (v242 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48]));
            v244 = v_sitof32x4(v243);
            v245 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v244, v_fmuladd32x4(v244, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v221, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v246 = v_fmul32x4(v245, v245);
            v247 = v_fmuladd32x4(v246, v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v248 = v_fmuladd32x4(v_fmul32x4(v246, v245), v_fmuladd32x4(v246, v_fmuladd32x4(v246, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v245);
            v249 = v243 & *(uint128_u *)&local_828[96];
            v250 = v_select32x4(v_eq32x4(v249, 0), v248, v247);
            v251 = v_select32x4(v_sub32x4(0, v249), v248, v247);
            v252 = v_select32x4(v_eq32x4(v_sub32x4(v243, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v251, v251 ^ u128(0x8000000080000000, 0x8000000080000000));
            v253 = v_shuffle32x4(v252, v252, 3, 3, 7, 7);
            v254 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v243 & u128(0x200000002, 0x200000002), 0), v250, v250 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v233, v231, 2, 6, 3, 7), v_shuffle32x4(v232, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v239, v239, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v240, v235, 2, 6, 3, 7), v_shuffle32x4(v239, v239, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v241, v241, 0, 0, 0, 0), v_shuffle32x4(v240, v235, 0, 4, 1, 5))))), v252, 0, 1, 2, 7);
            v255 = v_fadd32x4(v254, v254);
            v256 = v_shuffle32x4(v254, v254, 1, 2, 4, 7);
            v257 = v_shuffle32x4(v254, v254, 2, 0, 5, 7);
            v258 = v_shuffle32x4(v255, v255, 1, 2, 4, 7);
            v259 = v_shuffle32x4(v255, v255, 2, 0, 5, 7);
            v260 = *(uint128_t *)&local_738[32];
            v261 = v_fmuladd32x4(v257, v255, v_fmul32x4(v258, v253));
            v262 = *(uint128_t *)local_738;
            v263 = v_fmuladd32x4(v_fneg32x4(v253), v259, v_fmul32x4(v256, v255));
            v264 = *(uint128_t *)&local_738[16];
            v265 = v_fmuladd32x4(v_fneg32x4(v259), v257, v_fneg32x4(v_fmuladd32x4(v256, v258, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v266 = (uint32_t)v265;
            v267 = (uint32_t)v263;
            v268 = (uint32_t)v261;
            *(uint128_t *)local_738 = v_fmuladd32x4(v260, v_shuffle32x4(v263, v263, 2, 2, 6, 6), v_fmuladd32x4(v264, v_shuffle32x4(v261, v261, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v266, v266, 0, 0, 0, 0), v262)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v260, v_shuffle32x4(v261, v261, 2, 2, 6, 6), v_fmuladd32x4(v264, v_shuffle32x4(v265, v265, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v267, v267, 0, 0, 0, 0), v262)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v260, v_shuffle32x4(v265, v265, 2, 2, 6, 6), v_fmuladd32x4(v264, v_shuffle32x4(v263, v263, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v268, v268, 0, 0, 0, 0), v262)));
            sub_14545b8a0(a2, *(uint32_u *)v217, ((struct s_140118050_0 *)(local_738)));
            v216 = v216 + 1;
            v211 = v211 - 1;
        } while (v211 != 0);
    }
    v269 = v_fmul32x4(*(uint128_t *)&local_828[144], *(uint128_u *)&local_828[80]);
    if (*(uint16_u *)&local_6f8[112] != 0) {
        v270 = *(uint128_t *)&local_6f8[288];
        v271 = *(uint16_u *)&local_828[176];
        v272 = v_fmul32x4(v270, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v273 = v_ftosi_rtz32x4(v_fadd32x4(v272, (v272 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48]));
        v274 = v_sitof32x4(v273);
        v275 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v274, v_fmuladd32x4(v274, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v270, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v276 = v_fmul32x4(v275, v275);
        v277 = v_fmuladd32x4(v276, v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v278 = v_fmuladd32x4(v_fmul32x4(v276, v275), v_fmuladd32x4(v276, v_fmuladd32x4(v276, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v275);
        v279 = v273 & *(uint128_u *)&local_828[96];
        v280 = v_sub32x4(0, v279);
        v281 = v_select32x4(v_eq32x4(v279, 0), v278, v277);
        v282 = v_select32x4(v280, v278, v277);
        v283 = 0;
        do {
            v284 = (uint64_t)v209 + (v283 << 2) + 24;
            sub_145281cc0(a2, *(uint32_u *)v284, local_6f8);
            sub_14545b7b0(a2, *(uint32_u *)v284, local_738);
            v285 = *(uint128_t *)local_6f8;
            v286 = *(uint128_t *)&local_6f8[16];
            v287 = *(uint128_t *)&local_6f8[32];
            v288 = v_shuffle32x4(v285, v285, 1, 2, 4, 7);
            v289 = v_shuffle32x4(v286, v286, 2, 0, 5, 7);
            v290 = v_shuffle32x4(v285, v285, 2, 0, 5, 7);
            v291 = v_shuffle32x4(v286, v286, 1, 2, 4, 7);
            v292 = v_shuffle32x4(v287, v287, 2, 0, 5, 7);
            v293 = v_shuffle32x4(v287, v287, 1, 2, 4, 7);
            v294 = v_fmuladd32x4(v_fneg32x4(v291), v290, v_fmul32x4(v288, v289));
            v295 = v_fmuladd32x4(v_fneg32x4(v288), v292, v_fmul32x4(v293, v290));
            v296 = v_fmuladd32x4(v_fneg32x4(v293), v289, v_fmul32x4(v292, v291));
            v297 = v_shuffle32x4(v_fmul32x4(v294, v287), 0, 0, 1, 2, 7);
            v298 = v_shuffle32x4(v295, 0, 0, 4, 1, 5);
            v299 = v_fadd32x4(v_shuffle32x4(v297, v297, 0, 2, 4, 6), v_shuffle32x4(v297, v297, 1, 3, 5, 7));
            v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
            v301 = rcpps(v300);
            v302 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v301, v300, u128(0xbf800000bf800000, 0xbf800000bf800000)), v301, v_fneg32x4(v301)), u128(0x8000000080000000, 0x80000000bf800000));
            v303 = v_shuffle32x4(v296, v294, 0, 4, 1, 5);
            v304 = (uint32_t)v302;
            v305 = v_select32x4(v_eq32x4(v_sub32x4(v273, v_eq32x4(v280, v280)) & u128(0x200000002, 0x200000002), 0), v282, v282 ^ u128(0x8000000080000000, 0x8000000080000000));
            v306 = v_shuffle32x4(v305, v305, 3, 3, 7, 7);
            v307 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v273 & u128(0x200000002, 0x200000002), 0), v281, v281 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v296, v294, 2, 6, 3, 7), v_shuffle32x4(v295, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v302, v302, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v303, v298, 2, 6, 3, 7), v_shuffle32x4(v302, v302, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v304, v304, 0, 0, 0, 0), v_shuffle32x4(v303, v298, 0, 4, 1, 5))))), v305, 0, 1, 2, 7);
            v308 = v_fadd32x4(v307, v307);
            v309 = v_shuffle32x4(v307, v307, 1, 2, 4, 7);
            v310 = v_shuffle32x4(v307, v307, 2, 0, 5, 7);
            v311 = v_shuffle32x4(v308, v308, 1, 2, 4, 7);
            v312 = v_shuffle32x4(v308, v308, 2, 0, 5, 7);
            v313 = v_fmuladd32x4(v310, v308, v_fmul32x4(v311, v306));
            v314 = *(uint128_t *)local_738;
            v315 = v_fmuladd32x4(v_fneg32x4(v306), v312, v_fmul32x4(v309, v308));
            v316 = *(uint128_t *)&local_738[16];
            v317 = v_fmuladd32x4(v_fneg32x4(v312), v310, v_fneg32x4(v_fmuladd32x4(v309, v311, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v318 = (uint32_t)v317;
            v319 = (uint32_t)v315;
            v320 = (uint32_t)v313;
            v321 = *(uint128_t *)&local_738[32];
            *(uint128_t *)local_738 = v_fmuladd32x4(v321, v_shuffle32x4(v315, v315, 2, 2, 6, 6), v_fmuladd32x4(v316, v_shuffle32x4(v313, v313, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v318, v318, 0, 0, 0, 0), v314)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v321, v_shuffle32x4(v313, v313, 2, 2, 6, 6), v_fmuladd32x4(v316, v_shuffle32x4(v317, v317, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v319, v319, 0, 0, 0, 0), v314)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v321, v_shuffle32x4(v317, v317, 2, 2, 6, 6), v_fmuladd32x4(v316, v_shuffle32x4(v315, v315, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v320, v320, 0, 0, 0, 0), v314)));
            sub_14545b8a0(a2, *(uint32_u *)v284, ((struct s_140118050_0 *)(local_738)));
            v283 = v283 + 1;
        } while (v271 != v283);
    }
    sub_145281cc0(a2, *(uint32_u *)v209->f0x8_64, local_6f8);
    sub_14545b7b0(a2, *(uint32_u *)v209->f0x8_64, local_738);
    v322 = *(uint128_t *)local_6f8;
    v323 = *(uint128_t *)&local_6f8[16];
    v324 = *(uint128_t *)&local_6f8[32];
    v325 = v_shuffle32x4(v322, v322, 1, 2, 4, 7);
    v326 = v_shuffle32x4(v323, v323, 2, 0, 5, 7);
    v327 = v_shuffle32x4(v322, v322, 2, 0, 5, 7);
    v328 = v_shuffle32x4(v323, v323, 1, 2, 4, 7);
    v329 = v_shuffle32x4(v324, v324, 2, 0, 5, 7);
    v330 = v_shuffle32x4(v324, v324, 1, 2, 4, 7);
    v331 = v_fmuladd32x4(v_fneg32x4(v328), v327, v_fmul32x4(v325, v326));
    v332 = v_fmuladd32x4(v_fneg32x4(v330), v326, v_fmul32x4(v328, v329));
    v333 = v_fmuladd32x4(v_fneg32x4(v325), v329, v_fmul32x4(v330, v327));
    v334 = v_shuffle32x4(v_fmul32x4(v331, v324), 0, 0, 1, 2, 7);
    v335 = v_fadd32x4(v_shuffle32x4(v334, v334, 0, 2, 4, 6), v_shuffle32x4(v334, v334, 1, 3, 5, 7));
    v336 = v_fadd32x4(v_shuffle32x4(v335, v335, 0, 2, 4, 6), v_shuffle32x4(v335, v335, 1, 3, 5, 7));
    v337 = rcpps(v336);
    v338 = v_shuffle32x4(v333, 0, 0, 4, 1, 5);
    v339 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v337, v336, u128(0xbf800000bf800000, 0xbf800000bf800000))), v337, v337), 0x3f800000);
    v340 = v_shuffle32x4(v332, v331, 0, 4, 1, 5);
    v341 = (uint32_t)v339;
    v342 = *(uint128_t *)&local_6f8[160];
    v343 = v_fmul32x4(v342, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v344 = *(uint128_t *)&local_828[96];
    v345 = (v343 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_828[48];
    v346 = v_ftosi_rtz32x4(v_fadd32x4(v343, v345));
    v347 = v_sitof32x4(v346);
    v348 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v347, v_fmuladd32x4(v347, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v342)));
    v349 = v_fmul32x4(v348, v348);
    v350 = v_fmuladd32x4(v349, v_fmuladd32x4(v349, v_fmuladd32x4(v349, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v351 = v_fmuladd32x4(v_fmul32x4(v349, v348), v_fmuladd32x4(v349, v_fmuladd32x4(v349, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v348);
    v352 = v344 & v346;
    v353 = v_select32x4(v_eq32x4(v352, 0), v351, v350);
    v354 = v_select32x4(v_sub32x4(0, v352), v351, v350);
    v355 = v_select32x4(v_eq32x4(v_sub32x4(v346, v_eq32x4(v345, v345)) & u128(0x200000002, 0x200000002), 0), v354, v354 ^ u128(0x8000000080000000, 0x8000000080000000));
    v356 = v_shuffle32x4(v355, v355, 3, 3, 7, 7);
    v357 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v346 & u128(0x200000002, 0x200000002), 0), v353, v353 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v332, v331, 2, 6, 3, 7), v_shuffle32x4(v333, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v339, v339, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v340, v338, 2, 6, 3, 7), v_shuffle32x4(v339, v339, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v341, v341, 0, 0, 0, 0), v_shuffle32x4(v340, v338, 0, 4, 1, 5))))), v355, 0, 1, 2, 7);
    v358 = v_fadd32x4(v357, v357);
    v359 = v_shuffle32x4(v357, v357, 1, 2, 4, 7);
    v360 = v_shuffle32x4(v357, v357, 2, 0, 5, 7);
    v361 = v_shuffle32x4(v358, v358, 1, 2, 4, 7);
    v362 = v_shuffle32x4(v358, v358, 2, 0, 5, 7);
    v363 = v_fmuladd32x4(v360, v358, v_fmul32x4(v361, v356));
    v364 = *(uint128_t *)local_738;
    v365 = v_fmuladd32x4(v_fneg32x4(v356), v362, v_fmul32x4(v359, v358));
    v366 = *(uint128_t *)&local_738[16];
    v367 = v_fmuladd32x4(v_fneg32x4(v362), v360, v_fneg32x4(v_fmuladd32x4(v359, v361, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v368 = (uint32_t)v367;
    v369 = (uint32_t)v365;
    v370 = (uint32_t)v363;
    v371 = *(uint128_t *)&local_738[32];
    *(uint128_t *)local_738 = v_fmuladd32x4(v371, v_shuffle32x4(v365, v365, 2, 2, 6, 6), v_fmuladd32x4(v366, v_shuffle32x4(v363, v363, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v368, v368, 0, 0, 0, 0), v364)));
    *(uint128_t *)&local_738[16] = v_fmuladd32x4(v371, v_shuffle32x4(v363, v363, 2, 2, 6, 6), v_fmuladd32x4(v366, v_shuffle32x4(v367, v367, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v369, v369, 0, 0, 0, 0), v364)));
    *(uint128_t *)&local_738[32] = v_fmuladd32x4(v371, v_shuffle32x4(v367, v367, 2, 2, 6, 6), v_fmuladd32x4(v366, v_shuffle32x4(v365, v365, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v370, v370, 0, 0, 0, 0), v364)));
    sub_14545b8a0(a2, *(uint32_u *)v209->f0x8_64, ((struct s_140118050_0 *)(local_738)));
    v372 = *(uint128_t *)&local_828[48];
    v373 = v_fmul32x4(v269, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v374 = v_ftosi_rtz32x4(v_fadd32x4(v373, (v373 & u128(0x8000000080000000, 0x8000000080000000)) | v372));
    v375 = v_sitof32x4(v374);
    v376 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v375, v_fmuladd32x4(v375, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v269));
    v377 = v_fmul32x4(v376, v376);
    v378 = v_fmuladd32x4(v377, v_fmuladd32x4(v377, v_fmuladd32x4(v377, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v379 = v_fmuladd32x4(v_fmul32x4(v376, v377), v_fmuladd32x4(v377, v_fmuladd32x4(v377, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v376);
    v380 = v344 & v374;
    v381 = v_eq32x4(v376, v376);
    v382 = v_select32x4(v_eq32x4(v380, 0), v379, v378);
    v383 = v_select32x4(v_sub32x4(0, v380), v379, v378);
    v384 = v_select32x4(v_eq32x4(v374 & u128(0x200000002, 0x200000002), 0), v382, v382 ^ u128(0x8000000080000000, 0x8000000080000000));
    v385 = v_select32x4(v_eq32x4(v_sub32x4(v374, v381) & u128(0x200000002, 0x200000002), 0), v383, v383 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint64_u *)&local_2d8[8] = 0;
    *(uint128_t *)&local_2d8[16] = v_shuffle32x4(v_shuffle32x4(0, v384, 0, 4, 1, 5), v385, 0, 4, 1, 5);
    v386 = *(uint128_t *)&local_828[112];
    *(uint128_t *)&local_2d8[32] = v_shuffle32x4(v_shuffle32x4(0, v385, 0, 4, 1, 5), v384 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v387 = (struct s_144ee2e80_0 *)v96->f0x10_64;
    v388 = (void *)v96->f0x18_64;
    v389 = v_fmul32x4(v386, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v390 = ((uint64_t)(sub_144ee2e80(v387, v388, 0)));
    v391 = local_3c8;
    *(uint64_u *)&local_6f8[160] = 0x8000000080000000;
    *(uint64_u *)&local_6f8[168] = 0x8000000080000000;
    *(uint64_u *)&local_828[80] = 0x200000002;
    *(uint64_u *)&local_828[88] = 0x200000002;
    *(uint64_u *)&local_828[112] = v390;
    *(uint128_t *)&local_6f8[112] = v391;
    *(uint128_t *)&local_6f8[96] = local_408;
    v392 = v_ftosi_rtz32x4(v_fadd32x4(v389, (v389 & u128(0x8000000080000000, 0x8000000080000000)) | v372));
    v393 = local_348;
    v394 = v_sitof32x4(v392);
    *(uint128_t *)&local_6f8[64] = v393;
    v395 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v394, v_fmuladd32x4(v394, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v386, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v396 = v_fmul32x4(v395, v395);
    v397 = v_fmuladd32x4(v_fmul32x4(v395, v396), v_fmuladd32x4(v396, v_fmuladd32x4(v396, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v395);
    v398 = v_fmuladd32x4(v396, v_fmuladd32x4(v396, v_fmuladd32x4(v396, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v399 = v344 & v392;
    v400 = v_select32x4(v_eq32x4(v399, 0), v397, v398);
    v401 = v_select32x4(v_sub32x4(0, v399), v397, v398);
    v402 = v_select32x4(v_eq32x4(v_sub32x4(v392, v381) & u128(0x200000002, 0x200000002), 0), v401, v401 ^ u128(0x8000000080000000, 0x8000000080000000));
    v403 = local_388;
    v404 = v_shuffle32x4(v402, v402, 3, 3, 7, 7);
    *(uint128_t *)&local_6f8[128] = v404 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_828[144] = v403;
    v405 = 0;
    v406 = ((uint64_t)local_6f8 & 0xffffffffffffff00) | 1;
    for (;;) {
        *(uint64_u *)&local_6f8[80] = ((uint64_u)(sub_144ee2e80(v387, v388, (uint16_t)(v405 | 2))));
        v407 = (struct s_141919c90_50 *)sub_144ee2e80(v387, v388, (uint16_t)(v405 | 8));
        v408 = (struct s_141919c90_51 *)sub_144ee2e80(v387, v388, (uint16_t)(v405 | 0xa));
        v409 = *(uint128_t *)&local_6f8[112];
        *(uint32_u *)&local_828[128] = v406;
        v410 = ((uint8_t)v406 & 1) != 0;
        v411 = v410 ? (uint64_t)local_1e8 : (uint64_t)local_228;
        v412 = v410 ? (uint64_t)&local_3c8 : (uint64_t)&local_408;
        v413 = (v410 ? *(uint64_u *)&local_828[72] : *(uint64_u *)&local_6f8[272]) + 24;
        v414 = *(uint32_u *)v413;
        if (!v410) {
            v409 = *(uint128_t *)&local_6f8[96];
        }
        v415 = *(uint128_t *)&local_6f8[128];
        v416 = v410 ? (uint64_t)&local_348 : (uint64_t)&local_388;
        if (!v410) {
            v393 = *(uint128_t *)&local_828[144];
        }
        v417 = v410 ? (uint64_t)local_168 : (uint64_t)local_1a8;
        sub_14545b7b0(a2, v414, local_6f8);
        v418 = *(uint128_t *)(v412 + 16);
        v419 = v_shuffle32x4(v409, v409, 1, 2, 4, 7);
        v420 = *(uint128_t *)(v412 + 32);
        v421 = v_shuffle32x4(v409, v409, 2, 0, 5, 7);
        v422 = v_shuffle32x4(v418, v418, 2, 0, 5, 7);
        v423 = v_shuffle32x4(v418, v418, 1, 2, 4, 7);
        v424 = v_shuffle32x4(v420, v420, 2, 0, 5, 7);
        v425 = v_shuffle32x4(v420, v420, 1, 2, 4, 7);
        v426 = v_fmuladd32x4(v_fneg32x4(v423), v421, v_fmul32x4(v419, v422));
        v427 = v_fmuladd32x4(v_fneg32x4(v425), v422, v_fmul32x4(v424, v423));
        v428 = v_fmuladd32x4(v_fneg32x4(v419), v424, v_fmul32x4(v425, v421));
        v429 = v_shuffle32x4(v_fmul32x4(v426, v420), 0, 0, 1, 2, 7);
        v430 = v_fadd32x4(v_shuffle32x4(v429, v429, 0, 2, 4, 6), v_shuffle32x4(v429, v429, 1, 3, 5, 7));
        v431 = v_shuffle32x4(v428, 0, 0, 4, 1, 5);
        v432 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
        v433 = rcpps(v432);
        v434 = v_shuffle32x4(v427, v426, 0, 4, 1, 5);
        v435 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v433, v432, u128(0xbf800000bf800000, 0xbf800000bf800000)), v433, v_fneg32x4(v433)), u128(0x8000000080000000, 0x80000000bf800000));
        v436 = (uint32_t)v435;
        v437 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v392 & u128(0x200000002, 0x200000002), 0), v400, v400 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v427, v426, 2, 6, 3, 7), v_shuffle32x4(v428, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v435, v435, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v434, v431, 2, 6, 3, 7), v_shuffle32x4(v435, v435, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v436, v436, 0, 0, 0, 0), v_shuffle32x4(v434, v431, 0, 4, 1, 5))))), v402, 0, 1, 2, 7);
        v438 = v_fadd32x4(v437, v437);
        v439 = v_shuffle32x4(v437, v437, 1, 2, 4, 7);
        v440 = v_shuffle32x4(v437, v437, 2, 0, 5, 7);
        v441 = v_shuffle32x4(v438, v438, 1, 2, 4, 7);
        v442 = v_shuffle32x4(v438, v438, 2, 0, 5, 7);
        v443 = v_fmuladd32x4(v440, v438, v_fmul32x4(v404, v441));
        v444 = *(uint128_t *)local_6f8;
        v445 = v_fmuladd32x4(v415, v442, v_fmul32x4(v439, v438));
        v446 = v_fmuladd32x4(v_fneg32x4(v442), v440, v_fneg32x4(v_fmuladd32x4(v439, v441, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v447 = *(uint128_t *)&local_6f8[16];
        v448 = (uint32_t)v446;
        v449 = (uint32_t)v445;
        v450 = (uint32_t)v443;
        v451 = *(uint128_t *)&local_6f8[32];
        *(uint128_t *)local_6f8 = v_fmuladd32x4(v451, v_shuffle32x4(v445, v445, 2, 2, 6, 6), v_fmuladd32x4(v447, v_shuffle32x4(v443, v443, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v448, v448, 0, 0, 0, 0), v444)));
        *(uint128_t *)&local_6f8[16] = v_fmuladd32x4(v451, v_shuffle32x4(v443, v443, 2, 2, 6, 6), v_fmuladd32x4(v447, v_shuffle32x4(v446, v446, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v449, v449, 0, 0, 0, 0), v444)));
        *(uint128_t *)&local_6f8[32] = v_fmuladd32x4(v451, v_shuffle32x4(v446, v446, 2, 2, 6, 6), v_fmuladd32x4(v447, v_shuffle32x4(v445, v445, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v450, v450, 0, 0, 0, 0), v444)));
        sub_14545b8a0(a2, *(uint32_u *)v413, ((struct s_140118050_0 *)(local_6f8)));
        v452 = *(uint128_t *)(v416 + 48);
        v407->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v407)) + 48) = v452;
        v407->f0x5c_32 = 0x3f800000;
        v453 = *(uint128_t *)(v416 + 16);
        v454 = *(uint128_t *)(v416 + 32);
        v455 = v_shuffle32x4(v454, v_shuffle32x4(v393, v453, 0, 5, 2, 3), 4, 5, 2, 3);
        v456 = v_fadd32x4(v_shuffle32x4(v455, v455, 2, 0, 5, 6), v_shuffle32x4(v455, v455, 1, 2, 4, 5));
        v457 = v_fadd32x4(v456, v_shuffle32x4(v455, v455, 0, 1, 6, 4));
        v458 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v455, v456), v457, 0, 1, 2, 7));
        v459 = (uint32_t)v_fcmp_olt32x4(0, v457);
        v460 = rsqrtps(v458);
        v461 = v_shuffle32x4(v_shuffle32x4(v393, v453, 4, 5, 2, 3), v454, 0, 5, 2, 3);
        v462 = v_shuffle32x4(v_shuffle32x4(v453, v454, 4, 5, 2, 3), v393, 2, 0, 5, 4);
        v463 = v_shuffle32x4(v461, v461, 1, 2, 4, 4);
        v464 = v_fadd32x4(v462, v463);
        v465 = v_fsub32x4(v462, v463);
        v466 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v460, v460), v458), u128(0x3f0000003f000000, 0x3f0000003f000000)), v460, v460), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v467 = v_shuffle32x4(v464, v465, 4, 1, 2, 3);
        v468 = v_shuffle32x4(v464, v465, 0, 5, 2, 3);
        v469 = (uint32_t)v466;
        v470 = (uint32_t)v393;
        v471 = v_shuffle32x4(v470, v470, 0, 0, 0, 0);
        v472 = *(uint32_u *)(v416 + 20);
        v473 = v_shuffle32x4(v472, v472, 0, 0, 0, 0);
        v474 = *(uint32_u *)(v416 + 40);
        v475 = v_shuffle32x4(v474, v474, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v408)) + 32) = v_select32x4(v_shuffle32x4(v459, v459, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v466, v466, 3, 3, 7, 7), v_shuffle32x4(v465, v458, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v471, v475) & v_fcmp_olt32x4(v473, v475), v_fmul32x4(v_shuffle32x4(v466, v466, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v464, v465, 1, 0, 6, 6), v458, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v471, v473), v_fmul32x4(v_shuffle32x4(v466, v466, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v468, v468, 1, 2), v458, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v467, v467, 0, 2, 5, 4), v458, 4, 1, 2, 3), v_shuffle32x4(v469, v469, 0, 0, 0, 0)))));
        *(uint128_t *)(((char *)((void *)v408)) + 48) = v452;
        v408->f0x5c_32 = 0x3f800000;
        local_568 = *(uint128_t *)(v417 + 48);
        sub_14191ca10(((struct s_140103c40_33 *)(v411)), local_2d8, &local_568);
        v476 = *(uint128_t *)(v411 + 48);
        v477 = ((struct s_1404af9f0_34 *)(*(ptr_u *)&local_828[112]));
        v478 = *(uint8_t *)&local_828[128] & 1;
        v477->f0x2c_32 = 1;
        *(uint128_t *)(((char *)((void *)v477)) + 48) = v476;
        v477->f0x5c_32 = 0x3f800000;
        v479 = ((struct s_140004850_16 *)(*(ptr_u *)&local_6f8[80]));
        v480 = *(uint128_t *)v411;
        v481 = *(uint128_t *)(v411 + 16);
        v482 = *(uint128_t *)(v411 + 32);
        v483 = *(uint32_u *)(v411 + 40);
        v484 = v_shuffle32x4(v483, v483, 0, 0, 0, 0);
        v485 = v_shuffle32x4(v482, v_shuffle32x4(v480, v481, 0, 5, 2, 3), 4, 5, 2, 3);
        v486 = v_fadd32x4(v_shuffle32x4(v485, v485, 2, 0, 5, 6), v_shuffle32x4(v485, v485, 1, 2, 4, 5));
        v487 = v_fadd32x4(v486, v_shuffle32x4(v485, v485, 0, 1, 6, 4));
        v488 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v485, v486), v487, 0, 1, 2, 7));
        v489 = (uint32_t)v_fcmp_olt32x4(0, v487);
        v490 = rsqrtps(v488);
        v491 = v_shuffle32x4(v_shuffle32x4(v481, v482, 4, 5, 2, 3), v480, 2, 0, 5, 4);
        v492 = v_shuffle32x4(v_shuffle32x4(v480, v481, 4, 5, 2, 3), v482, 0, 5, 2, 3);
        v493 = v_shuffle32x4(v492, v492, 1, 2, 4, 4);
        v494 = v_fadd32x4(v491, v493);
        v495 = v_fsub32x4(v491, v493);
        v496 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v490, v490), v488), u128(0x3f0000003f000000, 0x3f0000003f000000)), v490, v490), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v497 = v_shuffle32x4(v494, v495, 4, 1, 2, 3);
        v498 = v_shuffle32x4(v494, v495, 0, 5, 2, 3);
        v499 = (uint32_t)v496;
        v500 = *(uint32_u *)v411;
        v501 = v_shuffle32x4(v500, v500, 0, 0, 0, 0);
        v502 = *(uint32_u *)(v411 + 20);
        v503 = v_shuffle32x4(v502, v502, 0, 0, 0, 0);
        *(uint128_t *)(((char *)((void *)v479)) + 32) = v_select32x4(v_shuffle32x4(v489, v489, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v496, v496, 3, 3, 7, 7), v_shuffle32x4(v495, v488, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v503, v484) & v_fcmp_olt32x4(v501, v484), v_fmul32x4(v_shuffle32x4(v496, v496, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v494, v495, 1, 0, 6, 6), v488, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v501, v503), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v498, v498, 1, 2), v488, 0, 5, 2, 3), v_shuffle32x4(v496, v496, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v499, v499, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v497, v497, 0, 2, 5, 4), v488, 4, 1, 2, 3)))));
        *(uint128_t *)(((char *)((void *)v479)) + 48) = v476;
        v479->f0x5c_32 = 0x3f800000;
        if (v478 != 0) goto continue_14191b9ca;
        v504 = *(uint128_t *)&local_6f8[176];
        v505 = *(uint128_t *)&local_6f8[160];
        v506 = v_fmul32x4(v504, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v507 = (v505 & v506) | *(uint128_u *)&local_828[48];
        v508 = v_ftosi_rtz32x4(v_fadd32x4(v506, v507));
        v509 = v_sitof32x4(v508);
        v510 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v509, v_fmuladd32x4(v509, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v504));
        v511 = v_fmul32x4(v510, v510);
        v512 = *(uint128_t *)&local_828[48];
        v513 = *(uint128_t *)&local_828[96];
        v514 = v_fmuladd32x4(v_fmul32x4(v511, v510), v_fmuladd32x4(v511, v_fmuladd32x4(v511, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v510);
        v515 = *(uint128_t *)&local_828[80];
        v516 = v_fmuladd32x4(v511, v_fmuladd32x4(v511, v_fmuladd32x4(v511, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v517 = v513 & v508;
        v518 = v_select32x4(v_eq32x4(v517, 0), v514, v516);
        v519 = v_select32x4(v_sub32x4(0, v517), v514, v516);
        v520 = v_select32x4(v_eq32x4(v508 & v515, 0), v518, v505 ^ v518);
        v521 = *(uint128_t *)&local_6f8[192];
        v522 = v_select32x4(v_eq32x4(v_sub32x4(v508, v_eq32x4(v507, v507)) & v515, 0), v519, v505 ^ v519);
        *(uint64_u *)local_308 = 0x3f800000;
        *(uint64_u *)&local_308[8] = 0;
        v523 = *(uint128_t *)&local_6f8[208];
        *(uint128_t *)&local_308[16] = v_shuffle32x4(v_shuffle32x4(0, v520, 0, 4, 1, 5), v522, 0, 4, 1, 5);
        *(uint128_t *)&local_308[32] = v_shuffle32x4(v_shuffle32x4(0, v522, 0, 4, 1, 5), v505 ^ v520, 0, 4, 1, 5);
        v524 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v523), v521);
        v525 = v_fmul32x4(v524, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v526 = v_fmul32x4(v523, v521);
        v527 = v_fmul32x4(v526, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v528 = v_ftosi_rtz32x4(v_fadd32x4(v525, v512 | (v505 & v525)));
        *(uint128_t *)&local_6f8[272] = v_fmul32x4(v526, u128(0x3f0000003f000000, 0x3f0000003f000000));
        v529 = v_sitof32x4(v528);
        v530 = v_ftosi_rtz32x4(v_fadd32x4(v527, v512 | (v505 & v527)));
        *(uint128_t *)&local_828[48] = *(uint128_t *)local_4d8;
        v531 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v529, v_fmuladd32x4(v529, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v524, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        *(uint128_t *)&local_828[128] = *(uint128_t *)&local_4d8[16];
        v532 = v_fmul32x4(v531, v531);
        *(uint128_t *)&local_6f8[80] = *(uint128_t *)&local_4d8[32];
        v533 = v_fmuladd32x4(v532, v_fmuladd32x4(v532, v_fmuladd32x4(v532, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_6f8[96] = *(uint128_t *)local_518;
        v534 = v_fmuladd32x4(v_fmul32x4(v532, v531), v_fmuladd32x4(v532, v_fmuladd32x4(v532, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v531);
        v535 = v513 & v528;
        *(uint128_t *)&local_828[144] = *(uint128_t *)&local_518[16];
        v536 = v_select32x4(v_eq32x4(v535, 0), v534, v533);
        v537 = v_select32x4(v_sub32x4(0, v535), v534, v533);
        *(uint128_t *)&local_6f8[64] = *(uint128_t *)&local_518[32];
        v538 = *(uint128_t *)&local_558[32];
        *(uint128_t *)&local_6f8[128] = v_select32x4(v_eq32x4(v528 & v515, 0), v536, v505 ^ v536);
        *(uint128_t *)&local_6f8[144] = v538;
        v539 = local_448;
        v540 = v_select32x4(v_eq32x4(v_sub32x4(v528, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v515, 0), v537, v505 ^ v537);
        v541 = *(uint128_t *)local_558;
        v542 = *(uint128_t *)&local_558[16];
        *(uint128_t *)&local_6f8[112] = v540;
        v543 = v_shuffle32x4(v540, v540, 3, 3, 7, 7);
        *(uint128_t *)&local_6f8[208] = v543;
        *(uint128_t *)&local_6f8[192] = v505 ^ v543;
        *(uint128_t *)&local_6f8[176] = v539;
        v544 = local_488;
        *(uint128_t *)&local_6f8[256] = v541;
        *(uint128_t *)&local_6f8[240] = v542;
        *(uint128_t *)&local_6f8[224] = v544;
        v545 = 0;
        v546 = 1;
        for (;;) {
            v547 = ((struct s_141919c90_56 *)(*(ptr_u *)&local_828[40]));
            v548 = (struct s_144ee2e80_0 *)v547->f0x10_64;
            v549 = (void *)v547->f0x18_64;
            v550 = (struct s_141919c90_57 *)sub_144ee2e80(v548, v549, (uint16_t)(v545 | 0xe));
            *(uint64_u *)&local_828[72] = ((uint64_u)(sub_144ee2e80(v548, v549, (uint16_t)(v545 | 4))));
            v551 = ((uint64_t)(sub_144ee2e80(v548, v549, (uint16_t)(v545 | 6))));
            v552 = (struct s_1453d8fb0_0 *)v547->f0x8_64;
            *(uint64_u *)&local_828[112] = v551;
            v553 = (struct s_141919c90_58 *)sub_1453d8fb0(v552, (uint16_t)(v545 | 8));
            sub_14545b7b0(a2, v553->f0x18_32, local_6f8);
            v554 = v546 & 1;
            v555 = v554 != 0;
            v556 = v555 ? (uint64_t)local_268 : (uint64_t)local_2a8;
            if (v555) {
                v557 = *(uint128_t *)&local_828[48];
                v558 = *(uint128_t *)&local_828[128];
                v559 = *(uint128_t *)&local_6f8[80];
            } else {
                v557 = *(uint128_t *)&local_6f8[96];
                v558 = *(uint128_t *)&local_828[144];
                v559 = *(uint128_t *)&local_6f8[64];
            }
            v560 = v_shuffle32x4(v557, v557, 1, 2, 4, 7);
            v561 = v_shuffle32x4(v558, v558, 2, 0, 5, 7);
            v562 = v_shuffle32x4(v557, v557, 2, 0, 5, 7);
            v563 = v_shuffle32x4(v558, v558, 1, 2, 4, 7);
            v564 = v_shuffle32x4(v559, v559, 2, 0, 5, 7);
            v565 = v_shuffle32x4(v559, v559, 1, 2, 4, 7);
            v566 = *(uint128_t *)&local_6f8[80];
            v567 = *(uint128_t *)&local_828[128];
            v568 = *(uint128_t *)&local_828[48];
            v569 = v_fmuladd32x4(v_fneg32x4(v563), v562, v_fmul32x4(v560, v561));
            v570 = v_fmuladd32x4(v_fneg32x4(v560), v564, v_fmul32x4(v565, v562));
            v571 = v_fmuladd32x4(v_fneg32x4(v565), v561, v_fmul32x4(v563, v564));
            v572 = v_shuffle32x4(v_fmul32x4(v569, v559), 0, 0, 1, 2, 7);
            v573 = v_shuffle32x4(v570, 0, 0, 4, 1, 5);
            v574 = v_fadd32x4(v_shuffle32x4(v572, v572, 0, 2, 4, 6), v_shuffle32x4(v572, v572, 1, 3, 5, 7));
            v575 = v_fadd32x4(v_shuffle32x4(v574, v574, 0, 2, 4, 6), v_shuffle32x4(v574, v574, 1, 3, 5, 7));
            v576 = rcpps(v575);
            v577 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v576, v575, u128(0xbf800000bf800000, 0xbf800000bf800000))), v576, v576), 0x3f800000);
            v578 = v_shuffle32x4(v571, v569, 0, 4, 1, 5);
            v579 = (uint32_t)v577;
            v580 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v571, v569, 2, 6, 3, 7), v_shuffle32x4(v570, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v577, v577, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v578, v573, 2, 6, 3, 7), v_shuffle32x4(v577, v577, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v579, v579, 0, 0, 0, 0), v_shuffle32x4(v578, v573, 0, 4, 1, 5)))), *(uint128_u *)&local_6f8[128]), *(uint128_u *)&local_6f8[112], 0, 1, 2, 7);
            v581 = v_fadd32x4(v580, v580);
            v582 = v_shuffle32x4(v580, v580, 1, 2, 4, 7);
            v583 = v_shuffle32x4(v580, v580, 2, 0, 5, 7);
            v584 = v_shuffle32x4(v581, v581, 1, 2, 4, 7);
            v585 = v_shuffle32x4(v581, v581, 2, 0, 5, 7);
            v586 = v_fmuladd32x4(v585, *(uint128_u *)&local_6f8[192], v_fmul32x4(v582, v581));
            v587 = v_fmuladd32x4(v_fneg32x4(v585), v583, v_fneg32x4(v_fmuladd32x4(v582, v584, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v588 = v_fmuladd32x4(v583, v581, v_fmul32x4(v584, *(uint128_u *)&local_6f8[208]));
            v589 = *(uint128_t *)local_6f8;
            v590 = *(uint128_t *)&local_6f8[16];
            v591 = (uint32_t)v587;
            v592 = (uint32_t)v586;
            v593 = (uint32_t)v588;
            v594 = *(uint128_t *)&local_6f8[32];
            *(uint128_t *)local_6f8 = v_fmuladd32x4(v594, v_shuffle32x4(v586, v586, 2, 2, 6, 6), v_fmuladd32x4(v590, v_shuffle32x4(v588, v588, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v591, v591, 0, 0, 0, 0), v589)));
            *(uint128_t *)&local_6f8[16] = v_fmuladd32x4(v594, v_shuffle32x4(v588, v588, 2, 2, 6, 6), v_fmuladd32x4(v590, v_shuffle32x4(v587, v587, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v592, v592, 0, 0, 0, 0), v589)));
            *(uint128_t *)&local_6f8[32] = v_fmuladd32x4(v594, v_shuffle32x4(v587, v587, 2, 2, 6, 6), v_fmuladd32x4(v590, v_shuffle32x4(v586, v586, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v593, v593, 0, 0, 0, 0), v589)));
            v595 = v553->f0x18_32;
            if (!v555) {
                v568 = *(uint128_t *)&local_6f8[256];
                v567 = *(uint128_t *)&local_6f8[240];
                v566 = *(uint128_t *)&local_6f8[144];
            }
            v596 = v555 ? (uint64_t)&local_448 : (uint64_t)&local_488;
            if (v555) {
                v597 = *(uint128_t *)&local_6f8[176];
            } else {
                v597 = *(uint128_t *)&local_6f8[224];
            }
            sub_14545b8a0(a2, v595, ((struct s_140118050_0 *)(local_6f8)));
            sub_14545b7b0(a2, v553->f0x1c_32, local_738);
            v598 = v_shuffle32x4(v568, v568, 1, 2, 4, 7);
            v599 = v_shuffle32x4(v567, v567, 2, 0, 5, 7);
            v600 = v_shuffle32x4(v568, v568, 2, 0, 5, 7);
            v601 = v_shuffle32x4(v567, v567, 1, 2, 4, 7);
            v602 = v_shuffle32x4(v566, v566, 2, 0, 5, 7);
            v603 = v_shuffle32x4(v566, v566, 1, 2, 4, 7);
            v604 = v_fmuladd32x4(v_fneg32x4(v601), v600, v_fmul32x4(v598, v599));
            v605 = v_fmuladd32x4(v_fneg32x4(v603), v599, v_fmul32x4(v601, v602));
            v606 = v_fmuladd32x4(v_fneg32x4(v598), v602, v_fmul32x4(v603, v600));
            v607 = v_shuffle32x4(v_fmul32x4(v566, v604), 0, 0, 1, 2, 7);
            v608 = v_fadd32x4(v_shuffle32x4(v607, v607, 0, 2, 4, 6), v_shuffle32x4(v607, v607, 1, 3, 5, 7));
            v609 = v_shuffle32x4(v606, 0, 0, 4, 1, 5);
            v610 = v_fadd32x4(v_shuffle32x4(v608, v608, 0, 2, 4, 6), v_shuffle32x4(v608, v608, 1, 3, 5, 7));
            v611 = rcpps(v610);
            v612 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v611, v610, u128(0xbf800000bf800000, 0xbf800000bf800000))), v611, v611), 0x3f800000);
            v613 = v_shuffle32x4(v605, v604, 0, 4, 1, 5);
            v614 = (uint32_t)v612;
            v615 = v_sitof32x4(v530);
            v616 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v615, v_fmuladd32x4(v615, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), *(uint128_u *)&local_6f8[272]));
            v617 = v_fmul32x4(v616, v616);
            v618 = v_fmuladd32x4(v617, v_fmuladd32x4(v617, v_fmuladd32x4(v617, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v619 = v530 & *(uint128_u *)&local_828[96];
            v620 = v_fmuladd32x4(v_fmul32x4(v617, v616), v_fmuladd32x4(v617, v_fmuladd32x4(v617, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v616);
            v621 = v_select32x4(v_eq32x4(v619, 0), v620, v618);
            v622 = v_select32x4(v_sub32x4(0, v619), v620, v618);
            v623 = v_select32x4(v_eq32x4(v_sub32x4(v530, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v515, 0), v622, v505 ^ v622);
            v624 = v_shuffle32x4(v623, v623, 3, 3, 7, 7);
            v625 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v530 & v515, 0), v621, v505 ^ v621), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v605, v604, 2, 6, 3, 7), v_shuffle32x4(v606, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v612, v612, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v613, v609, 2, 6, 3, 7), v_shuffle32x4(v612, v612, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v614, v614, 0, 0, 0, 0), v_shuffle32x4(v613, v609, 0, 4, 1, 5))))), v623, 0, 1, 2, 7);
            v626 = v_fadd32x4(v625, v625);
            v627 = v_shuffle32x4(v625, v625, 1, 2, 4, 7);
            v628 = v_shuffle32x4(v625, v625, 2, 0, 5, 7);
            v629 = v_shuffle32x4(v626, v626, 1, 2, 4, 7);
            v630 = v_shuffle32x4(v626, v626, 2, 0, 5, 7);
            v631 = v_fmuladd32x4(v628, v626, v_fmul32x4(v629, v624));
            v632 = *(uint128_t *)local_738;
            v633 = v_fmuladd32x4(v_fneg32x4(v624), v630, v_fmul32x4(v627, v626));
            v634 = *(uint128_t *)&local_738[16];
            v635 = v_fmuladd32x4(v_fneg32x4(v630), v628, v_fneg32x4(v_fmuladd32x4(v627, v629, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v636 = (uint32_t)v635;
            v637 = (uint32_t)v633;
            v638 = (uint32_t)v631;
            v639 = *(uint128_t *)&local_738[32];
            *(uint128_t *)local_738 = v_fmuladd32x4(v639, v_shuffle32x4(v633, v633, 2, 2, 6, 6), v_fmuladd32x4(v634, v_shuffle32x4(v631, v631, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v636, v636, 0, 0, 0, 0), v632)));
            *(uint128_t *)&local_738[16] = v_fmuladd32x4(v639, v_shuffle32x4(v631, v631, 2, 2, 6, 6), v_fmuladd32x4(v634, v_shuffle32x4(v635, v635, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v637, v637, 0, 0, 0, 0), v632)));
            *(uint128_t *)&local_738[32] = v_fmuladd32x4(v639, v_shuffle32x4(v635, v635, 2, 2, 6, 6), v_fmuladd32x4(v634, v_shuffle32x4(v633, v633, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v638, v638, 0, 0, 0, 0), v632)));
            sub_14545b8a0(a2, v553->f0x1c_32, ((struct s_140118050_0 *)(local_738)));
            v640 = *(uint128_t *)(v596 + 16);
            v641 = *(uint128_t *)(v596 + 32);
            v642 = *(uint128_t *)(v596 + 48);
            v643 = v_shuffle32x4(v641, v_shuffle32x4(v597, v640, 0, 5, 2, 3), 4, 5, 2, 3);
            v644 = v_fadd32x4(v_shuffle32x4(v643, v643, 2, 0, 5, 6), v_shuffle32x4(v643, v643, 1, 2, 4, 5));
            v645 = v_fadd32x4(v644, v_shuffle32x4(v643, v643, 0, 1, 6, 4));
            v646 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v643, v644), v645, 0, 1, 2, 7));
            v647 = (uint32_t)v_fcmp_olt32x4(0, v645);
            v648 = rsqrtps(v646);
            v649 = v_shuffle32x4(v_shuffle32x4(v597, v640, 4, 5, 2, 3), v641, 0, 5, 2, 3);
            v650 = v_shuffle32x4(v_shuffle32x4(v640, v641, 4, 5, 2, 3), v597, 2, 0, 5, 4);
            v651 = v_shuffle32x4(v649, v649, 1, 2, 4, 4);
            v652 = v_fadd32x4(v650, v651);
            v653 = v_fsub32x4(v650, v651);
            v654 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v648, v648), v646), u128(0x3f0000003f000000, 0x3f0000003f000000)), v648, v648), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v655 = v_shuffle32x4(v652, v653, 4, 1, 2, 3);
            v656 = v_shuffle32x4(v652, v653, 0, 5, 2, 3);
            v657 = (uint32_t)v654;
            v658 = (uint32_t)v597;
            v659 = v_shuffle32x4(v658, v658, 0, 0, 0, 0);
            v660 = *(uint32_u *)(v596 + 20);
            v661 = v_shuffle32x4(v660, v660, 0, 0, 0, 0);
            v662 = *(uint32_u *)(v596 + 40);
            v663 = v_shuffle32x4(v662, v662, 0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)v550)) + 32) = v_select32x4(v_shuffle32x4(v647, v647, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v654, v654, 3, 3, 7, 7), v_shuffle32x4(v653, v646, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v659, v663) & v_fcmp_olt32x4(v661, v663), v_fmul32x4(v_shuffle32x4(v654, v654, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v652, v653, 1, 0, 6, 6), v646, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v659, v661), v_fmul32x4(v_shuffle32x4(v654, v654, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v656, v656, 1, 2), v646, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v655, v655, 0, 2, 5, 4), v646, 4, 1, 2, 3), v_shuffle32x4(v657, v657, 0, 0, 0, 0)))));
            *(uint128_t *)(((char *)((void *)v550)) + 48) = v642;
            v550->f0x5c_32 = 0x3f800000;
            local_578 = v642;
            sub_14191ca10(((struct s_140103c40_33 *)(v556)), local_308, &local_578);
            v664 = *(uint128_t *)(v556 + 48);
            v665 = ((struct s_1404af9f0_34 *)(*(ptr_u *)&local_828[72]));
            v665->f0x2c_32 = 1;
            *(uint128_t *)(((char *)((void *)v665)) + 48) = v664;
            v665->f0x5c_32 = 0x3f800000;
            v666 = ((struct s_140004850_16 *)(*(ptr_u *)&local_828[112]));
            v667 = *(uint128_t *)v556;
            v668 = *(uint128_t *)(v556 + 16);
            v669 = *(uint128_t *)(v556 + 32);
            v670 = *(uint32_u *)(v556 + 40);
            v671 = v_shuffle32x4(v670, v670, 0, 0, 0, 0);
            v672 = v_shuffle32x4(v669, v_shuffle32x4(v667, v668, 0, 5, 2, 3), 4, 5, 2, 3);
            v673 = v_fadd32x4(v_shuffle32x4(v672, v672, 2, 0, 5, 6), v_shuffle32x4(v672, v672, 1, 2, 4, 5));
            v674 = v_fadd32x4(v673, v_shuffle32x4(v672, v672, 0, 1, 6, 4));
            v675 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v672, v673), v674, 0, 1, 2, 7));
            v676 = (uint32_t)v_fcmp_olt32x4(0, v674);
            v677 = rsqrtps(v675);
            v678 = v_shuffle32x4(v_shuffle32x4(v668, v669, 4, 5, 2, 3), v667, 2, 0, 5, 4);
            v679 = v_shuffle32x4(v_shuffle32x4(v667, v668, 4, 5, 2, 3), v669, 0, 5, 2, 3);
            v680 = v_shuffle32x4(v679, v679, 1, 2, 4, 4);
            v681 = v_fadd32x4(v678, v680);
            v682 = v_fsub32x4(v678, v680);
            v683 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v677, v677), v675), u128(0x3f0000003f000000, 0x3f0000003f000000)), v677, v677), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v684 = v_shuffle32x4(v681, v682, 4, 1, 2, 3);
            v685 = v_shuffle32x4(v681, v682, 0, 5, 2, 3);
            v686 = (uint32_t)v683;
            v687 = *(uint32_u *)v556;
            v688 = v_shuffle32x4(v687, v687, 0, 0, 0, 0);
            v689 = *(uint32_u *)(v556 + 20);
            v690 = v_shuffle32x4(v689, v689, 0, 0, 0, 0);
            *(uint128_t *)(((char *)((void *)v666)) + 32) = v_select32x4(v_shuffle32x4(v676, v676, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v683, v683, 3, 3, 7, 7), v_shuffle32x4(v682, v675, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v690, v671) & v_fcmp_olt32x4(v688, v671), v_fmul32x4(v_shuffle32x4(v683, v683, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v681, v682, 1, 0, 6, 6), v675, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v688, v690), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v685, v685, 1, 2), v675, 0, 5, 2, 3), v_shuffle32x4(v683, v683, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v686, v686, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v684, v684, 0, 2, 5, 4), v675, 4, 1, 2, 3)))));
            *(uint128_t *)(((char *)((void *)v666)) + 48) = v664;
            v666->f0x5c_32 = 0x3f800000;
            if (v554 == 0) {
                return;
            }
            v545 = 0x3f800001;
            v546 = 0;
        }
    continue_14191b9ca:
        v691 = ((struct s_141702d20_0 *)(*(ptr_u *)&local_828[40]));
        v387 = (struct s_144ee2e80_0 *)v691->f0x10_64;
        v388 = (void *)v691->f0x18_64;
        v692 = ((uint64_t)(sub_144ee2e80(v387, v388, 1)));
        v393 = *(uint128_t *)&local_6f8[64];
        *(uint64_u *)&local_828[112] = v692;
        v405 = (v417 & 0xffffffffffff0000) | 1;
        v406 = 0;
    }
}

int8_t sub_14191c9b0(uint128_t a1)
{
    return 1e-6f > as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
}

void sub_14191c9d0(void *a1, struct s_144f64640_0 *a2)
{
    if (*(uint8_t *)a1 == 1) {
        sub_14191cdc0(a2, ((char *)(a1)) + 4, ((char *)(a1)) + 24, ((char *)(a1)) + 48, ((uint64_t)(((char *)(a1)) + 128)));
    }
    return;
}

uint128_t sub_14191ca10(struct s_14191ca10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43;
    void *v2, *v4, *v7;

    v1 = *(uint128_t *)a2;
    v2 = ((char *)(a2)) + 16;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)(a2)) + 32;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)a3;
    v7 = ((char *)((void *)a1)) + 48;
    v8 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v14 = v_fsub32x4(*(uint128_t *)v7, v6);
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
    v16 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v12, v10));
    v17 = v_fmuladd32x4(v_fneg32x4(v12), v9, v_fmul32x4(v13, v11));
    v18 = v_shuffle32x4(v_fmul32x4(v15, v5), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rcpps(v20);
    v22 = v_shuffle32x4(v17, v15, 0, 4, 1, 5);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v21, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v21, v21);
    v24 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    v25 = v_fmul32x4(v23, v_shuffle32x4(v22, v24, 2, 6, 3, 7));
    v26 = v_fmul32x4(v23, v_shuffle32x4(v22, v24, 0, 4, 1, 5));
    v27 = v_fmul32x4(v23, v_shuffle32x4(v_shuffle32x4(v17, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v28 = v_shuffle32x4(v26, v27, 0, 4, 1, 5);
    v29 = v_shuffle32x4(v25, 0, 0, 4, 1, 5);
    v30 = (uint32_t)v14;
    *(uint128_t *)v7 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v26, v27, 2, 6, 3, 7), v_shuffle32x4(v25, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v28, v29, 0, 4, 1, 5), v_shuffle32x4(v30, v30, 0, 0, 0, 0), v6)));
    v31 = *(uint128_t *)a2;
    v32 = a1->f0x0_32;
    v33 = *(uint128_t *)v2;
    v34 = a1->f0x4_32;
    v35 = *(uint128_t *)v4;
    v36 = a1->f0x8_32;
    v37 = a1->f0x18_32;
    v38 = a1->f0x28_32;
    v39 = a1->f0x10_32;
    v40 = a1->f0x14_32;
    v41 = a1->f0x20_32;
    v42 = a1->f0x24_32;
    *(uint128_t *)a1 = v_fmuladd32x4(v35, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v39, v39, 0, 0, 0, 0))));
    v43 = v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v31, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
    *(uint128_t *)&a1->f0x20_32 = v43;
    return v43;
}

void *sub_14191cbb0(struct s_14191cbb0_0 *a1)
{
    void *v1, *v5, *v8, *v11, *v16;
    struct s_14191cbb0_32 *v2;
    uint16_t v3;
    uint64_t v4, v7, v10, v12, v13, v15;
    uint32_t v6;
    int64_t v9, v14;

    v1 = (void *)a1->f0x58_64;
    if (v1 != NULL && (a1->f0x20b_8 & 1) == 0) {
        return v1;
    }
    if (a1->f0x50_64 == 0) {
        v1 = (void *)&g_14abbeda8;
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v2 = (struct s_14191cbb0_32 *)sub_14191d1b0(a1);
    if (v2 == NULL) {
        v1 = (void *)&g_14abbeda8;
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v3 = v2->f0x10_16;
    if (v3 == 0) {
        v4 = 0;
        v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = a1->f0x204_32;
    v7 = v3;
    v8 = v5;
    v9 = v3;
    do {
        v10 = v7 >> 1;
        v11 = ((char *)(v8)) + ((v10 + (v7 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v11 >= v6) {
            v7 = v10;
        } else {
            v7 = ~v10 + v9;
            v8 = ((char *)(v11)) + 48;
        }
        v9 = v7;
    } while (v9 > 0);
    v12 = ((uint32_t)((uint64_t)v3 * 3) << 4) + (uint64_t)v5;
    if ((uint64_t)v8 != v12 && *(uint32_u *)v8 == v6) {
        v4 = (uint64_t)v8 + 8;
        v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v13 = v3;
    v14 = v3;
    do {
        v15 = v13 >> 1;
        v16 = ((char *)(v5)) + ((v15 + (v13 & 0xfffffffffffffffe)) << 4);
        if (*(uint32_u *)v16 > 0xe4df46d4) {
            v13 = v15;
        } else {
            v13 = ~v15 + v14;
            v5 = ((char *)(v16)) + 48;
        }
        v14 = v13;
    } while (v14 > 0);
    if ((uint64_t)v5 != v12 && *(uint32_u *)v5 == 0xe4df46d5) {
        v4 = (uint64_t)v5 + 8;
        v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
        a1->f0x58_64 = (uint64_t)v1;
        return v1;
    }
    v4 = 0;
    v1 = (void *)(v4 != 0 ? v4 : (uint64_t)&g_14abbeda8);
    a1->f0x58_64 = (uint64_t)v1;
    return v1;
}

void sub_14191ccb0(struct s_14191ccb0_0 *a1, struct s_14186db00_0 *a2, void *a3, void *a4)
{
    float v1, v2, v5, v6, v7;
    uint128_t v3, v4;

    v1 = a1->f0x1f8_f32;
    if (v1 >= 0.0f) {
        v2 = a1->f0x1fc_f32;
        if (!(v2 > 0.0f)) {
            a1->f0x1f4_f32 = v1;
            v3 = *(uint128_t *)a4;
            v4 = (uint128_t)as_u32(v1);
        } else {
            v5 = a1->f0x200_f32;
            v6 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
            if (!(v6 > v5 + v2)) {
                v7 = (v6 - v5) / v2;
                sub_14186da10(a3, a2, a1->f0x1f4_32, v1, (uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(1.0f, v7)), *(uint128_t *)a4 == 0);
                return;
            }
            a1->f0x1f4_f32 = v1;
            sub_145f3b7b0(((struct s_145f3b7b0_0 *)(a1)));
            v3 = *(uint128_t *)a4;
            v4 = a1->f0x1f8_32;
        }
    } else {
        v3 = *(uint128_t *)a4;
        v4 = a1->f0x1f4_32;
    }
    sub_144cf71e0(a3, a2, v4, v3 == 0); return;
}

void sub_14191cdc0(struct s_144f64640_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v47;
    uint64_t v2;
    uint32_t v4, v5, v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v48, v49, v50;
    float v51;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(((char *)(a4)) + 8) = 0x3f80000000000000;
    *(uint32_u *)v1 = 0;
    v2 = 0;
    do {
        v3 = ((char *)(a2)) + v2;
        v4 = *(uint32_u *)v3;
        v5 = *(uint32_u *)(((char *)(v3)) + 4);
        v6 = *(uint32_u *)(((char *)(a3)) + v2 + 4);
        sub_144db6f00(a1, &local_f8, v4);
        sub_144db6f30(a1, local_128, v4);
        sub_144db6f00(a1, &local_108, v5);
        sub_144db6f00(a1, &local_118, v6);
        v7 = local_f8;
        v8 = *(uint32_u *)&local_128[12];
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = v_fsub32x4(local_108, v7);
        v11 = v_fsub32x4(local_118, v7);
        v12 = *(uint128_t *)local_128;
        v13 = v_shuffle32x4(v12 ^ u128(0x8000000080000000, 0x8000000080000000), v12, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
        v16 = v_fmuladd32x4(v15, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v10, v10, 2, 0, 5, 7)));
        v17 = v_fadd32x4(v16, v16);
        v18 = v_fadd32x4(v_fmuladd32x4(v9, v17, v10), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
        v19 = v_fmuladd32x4(v15, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
        v20 = v_fadd32x4(v19, v19);
        v21 = v_fadd32x4(v_fmuladd32x4(v20, v9, v11), v_fmuladd32x4(v15, v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v14)));
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v18)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v21)) & 7) == 0) {
            v22 = u128(0x3f80000000000000, 0x0);
            goto continue_b5;
        }
        v23 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = rsqrtps(v25);
        v27 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v18);
        v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v21);
        v33 = v_shuffle32x4(v_fmul32x4(v32, v29), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v22 = u128(0x3f80000000000000, 0x0);
        } else {
            v36 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v37 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
            v38 = (uint32_t)v36;
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
            v41 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v35, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v_select32x4(v_fcmp_olt32x4(v39, v37), v_select32x4(v_fcmp_olt32x4(v39, v40), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v37, v40), 0x3f80000000000000, u128(0x3f800000, 0x0))), v32);
            v42 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v29, v29, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v35), 0, 1, 2, 4);
            v43 = v_fmul32x4(v42, v42);
            v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = rsqrtps(v45);
            v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v42);
        }
    continue_b5:
        v47 = (void *)a5;
        *(uint128_t *)(((char *)(a4)) + (v2 << 2) + 16) = v22;
        v48 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32(rsqrtss((uint32_t)v50));
        *(uint32_u *)(((char *)(v47)) + v2 + 4) = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v50)), 0, 32) & insert128(v50, as_u32(f32_fma(f32_fma(v51 * v51 * as_f32((uint32_t)v50), -0.5f, 0.5f), v51, v51) * as_f32((uint32_t)v50)), 0, 32);
        v2 = v2 + 4;
    } while (v2 != 16);
    return;
}

void *sub_14191d1b0(struct s_14191d1b0_0 *a1)
{
    void *v1, *v4, *v9;
    struct s_14191d1b0_32 *v2;
    uint16_t v3;
    uint32_t v5, v10;
    uint64_t v6, v7, v8;
    uint32_t local_14;

    v1 = (void *)a1->f0x60_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (struct s_14191d1b0_32 *)a1->f0x50_64;
    if (v2 != NULL) {
        sub_14191d260(&local_14, v2->f0x9c_32);
        v3 = *(uint16_u *)&g_14abbeda0;
        if (v3 == 0) {
            v1 = NULL;
            a1->f0x60_64 = (uint64_t)v1;
            return v1;
        }
        v4 = *(ptr_u *)&g_14abbed98;
        v5 = local_14;
        v6 = v3;
        v7 = (uint64_t)v4;
        do {
            v8 = v6 >> 1;
            v9 = (void *)(v7 + (v8 << 5));
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = v10 < v5 ? (uint64_t)v9 + 32 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 != (uint64_t)v4 + ((uint32_t)v3 << 5) && *(uint32_u *)v7 == v5) {
            v1 = (void *)(v7 + 8);
            a1->f0x60_64 = (uint64_t)v1;
            return v1;
        }
        v1 = NULL;
        a1->f0x60_64 = (uint64_t)v1;
        return v1;
    }
    a1->f0x60_64 = 0;
    return NULL;
}

void sub_14191d260(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(*(uint64_u *)(sub_144e63d10(a2) + 2344) + 8);
    return;
}
