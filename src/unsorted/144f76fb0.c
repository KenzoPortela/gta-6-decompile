#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f76fb0.h"

void sub_144f76fb0(int32_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    struct s_144f76fb0_32 *v1;
    uint32_t v2, v3, v5, v6, v21, v483, v486, v596;
    float v4, v13, v16, v68, v69, v71, v72, v73, v75, v76, v77, v120, v136, v155, v180, v182, v212, v228,
        v233, v331, v362, v484, v499, v500, v504, v546, v566, v570, v571, v577, v582, v585, v586, v597,
        v599, v600, v667, v702, v703, v704, v768, v770, v777, v811, v812;
    void *v7, *v8, *v9, *v10, *v15, *v18, *v19, *v87, *v137, *v241, *v242, *v332, *v368, *v369, *v487,
        *v488, *v501, *v539, *v569, *v697, *v776, *v806, *v814;
    uint64_t v11, v12, v14, v24, v26, v28, v199, v200, v287, v412, v477, v479, v489, v493, v507, v581,
        v689, v691, v773, v775, v802, v803;
    uint128_t v17, v22, v25, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v70, v74, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175,
        v176, v177, v178, v179, v181, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v229,
        v230, v231, v232, v234, v235, v236, v238, v239, v240, v243, v244, v245, v246, v247, v248, v249,
        v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265,
        v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281,
        v282, v283, v284, v285, v286, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330,
        v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348,
        v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v363, v364, v365,
        v366, v367, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383,
        v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399,
        v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v413, v414, v415, v416,
        v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432,
        v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448,
        v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462, v463, v464,
        v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v478, v480, v481, v482,
        v485, v490, v491, v492, v494, v495, v496, v497, v498, v502, v503, v505, v506, v508, v509, v510,
        v511, v512, v513, v514, v515, v516, v517, v518, v519, v520, v521, v522, v523, v524, v525, v526,
        v527, v528, v529, v530, v531, v532, v533, v534, v535, v536, v537, v538, v540, v541, v542, v543,
        v544, v545, v547, v548, v549, v550, v551, v552, v553, v554, v555, v556, v557, v558, v559, v560,
        v561, v562, v563, v564, v565, v567, v568, v572, v573, v574, v575, v576, v578, v579, v580, v583,
        v584, v587, v588, v589, v590, v591, v592, v593, v594, v595, v598, v601, v602, v603, v604, v605,
        v606, v607, v608, v609, v610, v611, v612, v613, v614, v615, v616, v617, v618, v619, v620, v621,
        v622, v623, v624, v625, v626, v627, v628, v629, v630, v631, v632, v633, v634, v635, v636, v637,
        v638, v639, v640, v641, v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653,
        v654, v655, v656, v657, v658, v659, v660, v661, v662, v663, v664, v665, v666, v668, v669, v670,
        v671, v672, v673, v674, v675, v676, v677, v678, v679, v680, v681, v682, v683, v684, v685, v686,
        v687, v688, v690, v692, v693, v694, v695, v696, v698, v699, v700, v701, v705, v706, v707, v708,
        v709, v710, v711, v712, v713, v714, v715, v716, v717, v718, v719, v720, v721, v722, v723, v724,
        v725, v726, v727, v728, v729, v730, v731, v732, v733, v734, v735, v736, v737, v738, v739, v740,
        v741, v742, v743, v744, v745, v746, v747, v748, v749, v750, v751, v752, v753, v754, v755, v756,
        v757, v758, v759, v760, v761, v762, v763, v764, v765, v766, v767, v769, v771, v772, v774, v778,
        v779, v780, v781, v782, v783, v784, v785, v786, v787, v788, v789, v790, v791, v792, v793, v794,
        v795, v796, v797, v798, v799, v800, v801, v804, v805, v807, v808, v809, v810, v813, v815, v816;
    uint16_t v20;
    v256_t v23;
    uint8_t v237;
    int32_t v817;
    uint8_t local_578[176];
    uint8_t local_4c8[96];
    uint8_t local_468[192];
    uint8_t local_3a8[256];
    uint8_t local_2a8[64];
    uint128_t local_228;
    uint8_t local_1e8[64];
    uint8_t local_168[64];

    v1 = (struct s_144f76fb0_32 *)a8;
    *(uint64_u *)&local_4c8[56] = a2;
    *(ptr_u *)&local_578[96] = a3;
    v2 = v1->f0x20_32;
    if (v2 == -1) {
        *(uint8_t *)&local_578[51] = 1;
    } else {
        *(uint8_t *)&local_578[51] = (v2 == 0) & v1->f0x24_8;
    }
    if (a1 >= 1) {
        v3 = v1->f0x14_32;
        v4 = v1->f0x18_f32;
        v5 = v1->f0xc_32;
        v6 = v1->f0x0_32;
        v7 = (void *)a10;
        *(uint64_u *)&local_468[88] = (uint32_t)a1;
        v8 = *(ptr_u *)&local_4c8[56];
        *(uint32_u *)&local_578[120] = v6;
        v9 = v8 + 4;
        v10 = v8 + 32;
        *(ptr_u *)&local_468[72] = v9;
        *(ptr_u *)&local_468[64] = v10;
        *(uint32_u *)&local_578[112] = v3;
        *(uint32_u *)&local_578[116] = v5;
        *(float_u *)&local_578[52] = v4;
        v11 = 0;
        for (;;) {
            *(uint64_u *)&local_468[80] = v11;
            v12 = 0;
            v13 = 0.0f;
            do {
                v14 = v12 << 6;
                v15 = v7 + v14;
                v16 = *(float_u *)(v15 + 12);
                if (0.0f >= v16) goto continue_b23;
                *(uint64_u *)&local_578[144] = v14;
                v17 = *(uint128_t *)v15;
                v18 = (void *)a6;
                v19 = (void *)(*(uint64_u *)&local_4c8[56] + v12 * 304);
                v20 = *(uint16_u *)v19;
                *(v256_u *)local_468 = v256(0, 0, 0, 0);
                *(v256_u *)local_3a8 = v256(0, 0, 0, 0);
                *(v256_u *)&local_468[16] = v256(0, 0, 0, 0);
                *(v256_u *)&local_3a8[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_468 = 0x3f800000;
                *(uint32_u *)&local_468[20] = 0x3f800000;
                *(uint32_u *)local_3a8 = 0x3f800000;
                *(uint32_u *)&local_3a8[20] = 0x3f800000;
                *(uint32_u *)&local_468[40] = 0x3f800000;
                *(uint32_u *)&local_3a8[40] = 0x3f800000;
                v21 = (uint32_t)v20 & 0xf;
                sub_144f7a0b0(v19, a4, v18, local_3a8, local_468, local_168);
                v22 = *(uint128_t *)&local_3a8[48];
                *(float_u *)&local_578[60] = v13;
                *(uint128_t *)&local_578[80] = v22;
                if (v21 != 4) {
                    memcpy(local_2a8, local_168, v21 << 4);
                } else {
                    v23 = *(v256_u *)local_168;
                    *(v256_u *)&local_2a8[32] = *(v256_u *)&local_168[32];
                    *(v256_u *)local_2a8 = v23;
                }
                v24 = *(uint64_u *)&local_578[144];
                v25 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
                *(uint128_t *)&local_468[176] = v17;
                *(uint128_t *)&local_3a8[224] = v25;
                v26 = v24 + (uint64_t)v7;
                v27 = *(uint128_t *)(v26 + 16);
                *(uint64_u *)&local_578[104] = v26;
                v28 = (v12 << 7) + a11;
                v29 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                v30 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                *(uint128_t *)&local_3a8[240] = v27;
                v31 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
                *(uint128_t *)&local_3a8[160] = v30;
                *(uint128_t *)&local_3a8[208] = v29;
                *(uint128_t *)&local_3a8[176] = v31;
                v32 = v_fmuladd32x4(v_fneg32x4(v30), v31, v_fmul32x4(v29, v25));
                *(uint128_t *)&local_3a8[192] = v32;
                v33 = v_fmuladd32x4(v_fneg32x4(v29), v_shuffle32x4(v32, v32, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7), v30));
                v34 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v37 = rsqrtps(v36);
                v38 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v27);
                v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v32);
                v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v33);
                v49 = v_shuffle32x4(v45, v_shuffle32x4(v48, v40, 0, 5, 2, 3), 4, 5, 2, 3);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 6), v_shuffle32x4(v49, v49, 1, 2, 4, 5));
                v51 = v_fadd32x4(v50, v_shuffle32x4(v49, v49, 0, 1, 6, 4));
                v52 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v49, v50), v51, 0, 1, 2, 7));
                v53 = (uint32_t)v_fcmp_olt32x4(0, v51);
                v54 = rsqrtps(v52);
                v55 = v_shuffle32x4(v_shuffle32x4(v48, v40, 4, 5, 2, 3), v45, 0, 5, 2, 3);
                v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 4);
                v57 = v_shuffle32x4(v40, v40, 1, 1, 5, 5);
                v58 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
                v59 = v_shuffle32x4(v_shuffle32x4(v40, v45, 4, 5, 2, 3), v48, 2, 0, 5, 4);
                v60 = (uint32_t)v48;
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = v_fadd32x4(v59, v56);
                v63 = v_fsub32x4(v59, v56);
                v64 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v65 = v_shuffle32x4(v62, v63, 4, 1, 2, 3);
                v66 = (uint32_t)v64;
                v67 = v_shuffle32x4(v62, v63, 0, 5, 2, 3);
                v68 = *(float_u *)(v19 + 280);
                v69 = *(float_u *)(v19 + 204);
                v70 = v_select32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v64, v64, 3, 3, 7, 7), v_shuffle32x4(v63, v52, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v58) & v_fcmp_olt32x4(v57, v58), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v62, v63, 1, 0, 6, 6), v52, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v61, v57), v_fmul32x4(v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v67, v67, 1, 2), v52, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v52, 4, 1, 2, 3)))));
                v71 = *(float_u *)(v19 + 272);
                v72 = *(float_u *)(v19 + 276);
                v73 = v16 * v16;
                *(float_u *)&local_578[124] = v73;
                *(float_u *)&local_578[56] = v68;
                v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v71 <= v72), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v73 / v72));
                *(uint128_t *)&local_468[48] = v74;
                if (v69 >= 0.0f) {
                    v75 = *(float_u *)(v19 + 284);
                    if (!(as_f32((uint32_t)v74) > v75)) {
                        v76 = as_f32((uint32_t)v74);
                    } else {
                        v77 = *(float_u *)(v19 + 208);
                        if (v77 > v69) {
                            v78 = (uint128_t)as_u32((v69 - v77) * (as_f32((uint32_t)v74) - v75) / (1.0f - v75) + v77);
                        } else {
                            v78 = (uint128_t)as_u32(v69);
                        }
                        v79 = *(uint32_u *)(v19 + 64);
                        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                        v81 = *(uint128_t *)local_468;
                        v82 = *(uint32_u *)(v19 + 68);
                        v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                        v84 = *(uint128_t *)&local_468[16];
                        v85 = *(uint32_u *)(v19 + 72);
                        v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
                        v87 = v19 + 80;
                        v88 = *(uint32_u *)v87;
                        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
                        v90 = *(uint128_t *)&local_468[32];
                        *(uint128_t *)&local_578[64] = v70;
                        *(uint128_t *)&local_468[96] = v80;
                        *(uint128_t *)&local_468[128] = v83;
                        *(uint128_t *)&local_468[160] = v86;
                        *(uint128_t *)&local_468[112] = v89;
                        v91 = *(uint32_u *)(v19 + 84);
                        v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                        v93 = v_fmuladd32x4(v86, v90, v_fmuladd32x4(v83, v84, v_fmul32x4(v81, v80)));
                        v94 = *(uint32_u *)(v19 + 88);
                        v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                        *(uint128_t *)&local_468[144] = v92;
                        v96 = v_fmuladd32x4(v95, v90, v_fmuladd32x4(v92, v84, v_fmul32x4(v81, v89)));
                        *(uint128_t *)&local_578[160] = v95;
                        v97 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                        v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                        v99 = v_fmuladd32x4(v_fneg32x4(v98), v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 2, 4, 7), v97));
                        v100 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4(v99, v99, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 0, 5, 7), v98));
                        v101 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                        v104 = rsqrtps(v103);
                        v105 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v96);
                        v106 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                        v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                        v109 = rsqrtps(v108);
                        v110 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v99);
                        v111 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                        v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                        v114 = rsqrtps(v113);
                        v115 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v113), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v100);
                        v116 = v_shuffle32x4(v110, v_shuffle32x4(v115, v105, 0, 5, 2, 3), 4, 5, 2, 3);
                        v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 6), v_shuffle32x4(v116, v116, 1, 2, 4, 5));
                        v118 = v_fadd32x4(v117, v_shuffle32x4(v116, v116, 0, 1, 6, 4));
                        v119 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v116, v117), v118, 0, 1, 2, 7));
                        v120 = *(float_u *)(v19 + 260);
                        v121 = (uint32_t)v_fcmp_olt32x4(0, v118);
                        v122 = rsqrtps(v119);
                        v123 = v_shuffle32x4(v_shuffle32x4(v115, v105, 4, 5, 2, 3), v110, 0, 5, 2, 3);
                        v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 4);
                        v125 = v_shuffle32x4(v105, v105, 1, 1, 5, 5);
                        v126 = v_shuffle32x4(v110, v110, 2, 2, 6, 6);
                        v127 = v_shuffle32x4(v_shuffle32x4(v105, v110, 4, 5, 2, 3), v115, 2, 0, 5, 4);
                        v128 = (uint32_t)v115;
                        v129 = v_shuffle32x4(v128, v128, 0, 0, 0, 0);
                        v130 = v_fadd32x4(v127, v124);
                        v131 = v_fsub32x4(v127, v124);
                        v132 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122));
                        v133 = v_shuffle32x4(v130, v131, 4, 1, 2, 3);
                        v134 = (uint32_t)v132;
                        v135 = v_shuffle32x4(v130, v131, 0, 5, 2, 3);
                        v136 = *(float_u *)(v19 + 256);
                        v137 = (void *)(v28 + 112);
                        v138 = *(uint128_t *)v137;
                        v139 = v_select32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v132, v132, 3, 3, 7, 7), v_shuffle32x4(v131, v119, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v129, v126) & v_fcmp_olt32x4(v125, v126), v_fmul32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v130, v131, 1, 0, 6, 6), v119, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v129, v125), v_fmul32x4(v_shuffle32x4(v132, v132, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v135, v135, 1, 2), v119, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v133, v133, 0, 2, 5, 4), v119, 4, 1, 2, 3)))));
                        *(uint128_t *)&local_4c8[64] = *(uint128_t *)v87;
                        *(uint128_t *)&local_4c8[80] = v138;
                        if (v136 != v120) {
                            v140 = v_shuffle32x4(v139, v139, 1, 2, 4, 7);
                            v141 = v_fneg32x4(v_shuffle32x4(v139, v139, 2, 0, 5, 7));
                            v142 = v_fmuladd32x4(v141, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v140));
                            v143 = v_fadd32x4(v142, v142);
                            v144 = v_fadd32x4(v_fmuladd32x4(v143, v_shuffle32x4(v139, v139, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v141, v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7), v140)));
                            v145 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                            v146 = v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7));
                            v147 = v_fmuladd32x4(v146, 0x3f800000, v_fmul32x4(u128(0x3f800000, 0x0), v145));
                            v148 = v_fadd32x4(v147, v147);
                            v149 = v_fadd32x4(v_fmuladd32x4(v148, v_shuffle32x4(v70, v70, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v146, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v148, v148, 2, 0, 5, 7), v145)));
                            v150 = v_shuffle32x4(v_fmul32x4(v144, v149), 0, 0, 1, 2, 7);
                            v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
                            v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
                            v153 = acosf(v_select32x4(insert128(v152, (uint32_t)-(int32_t)(as_f32((uint32_t)v152) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v152))), 0, 32)));
                            v154 = v_select32x4(insert128(v152, (uint32_t)-(int32_t)(as_f32((uint32_t)v152) < 0.0f), 0, 32), insert128(0x40c90fdb, as_u32(6.2831855f - as_f32((uint32_t)v153)), 0, 32), v153);
                            if (!(as_f32((uint32_t)v154) > 3.1415927f)) {
                                if (-3.1415927f > as_f32((uint32_t)v154)) {
                                    v154 = insert128(v154, as_u32(as_f32((uint32_t)v154) + 6.2831855f), 0, 32);
                                }
                            } else {
                                v154 = insert128(v154, as_u32(as_f32((uint32_t)v154) + -6.2831855f), 0, 32);
                            }
                            if (v136 > as_f32((uint32_t)v154) || as_f32((uint32_t)v154) > v120) {
                                v155 = as_f32((uint32_t)v_select32x4(insert128(v154, (uint32_t)-(int32_t)(as_f32((uint32_t)v154) < v136), 0, 32), (uint128_t)as_u32(v136), (uint128_t)as_u32(f32_min_x86(v120, as_f32((uint32_t)v154)))));
                                *(uint64_u *)&local_578[128] = 0x3f0000003f000000;
                                *(uint64_u *)&local_578[136] = 0x3f0000003f000000;
                                v156 = (uint128_t)as_u32(v155 * 0.31830987f);
                                v157 = v_shuffle32x4(v156, v156, 0, 0, 0, 0);
                                v158 = (uint128_t)as_u32(v155 * 0.5f);
                                v159 = (v157 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                v160 = v_ftosi_rtz32x4(v_fadd32x4(v157, v159));
                                v161 = v_sitof32x4(v160);
                                v162 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v161, v_fmuladd32x4(v161, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v158, v158, 0, 0, 0, 0)));
                                v163 = v_fmul32x4(v162, v162);
                                v164 = v_fmuladd32x4(v_fmul32x4(v163, v162), v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v162);
                                v165 = v160 & u128(0x100000001, 0x100000001);
                                v166 = v_fmuladd32x4(v163, v_fmuladd32x4(v163, v_fmuladd32x4(v163, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v167 = v_select32x4(v_eq32x4(v165, 0), v164, v166);
                                v168 = v_select32x4(v_sub32x4(0, v165), v164, v166);
                                v169 = v_select32x4(v_eq32x4(v_sub32x4(v160, v_eq32x4(v159, v159)) & u128(0x200000002, 0x200000002), 0), v168, v168 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v170 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v160 & u128(0x200000002, 0x200000002), 0), v167, v167 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000), v169, 0, 1, 2, 7);
                                v171 = v_shuffle32x4(v170, v170, 1, 2, 4, 7);
                                v172 = v_fneg32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 7));
                                v173 = v_fmuladd32x4(v172, v_shuffle32x4(v144, v144, 1, 2, 4, 7), v_fmul32x4(v171, v_shuffle32x4(v144, v144, 2, 0, 5, 7)));
                                v174 = v_fadd32x4(v173, v173);
                                v175 = v_fadd32x4(v_fmuladd32x4(v174, v_shuffle32x4(v169, v169, 3, 3, 7, 7), v144), v_fmuladd32x4(v172, v_shuffle32x4(v174, v174, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v174, v174, 2, 0, 5, 7), v171)));
                                v176 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7)), v_shuffle32x4(v149, v149, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_shuffle32x4(v149, v149, 2, 0, 5, 7)));
                                v177 = v_shuffle32x4(v_fmul32x4(v176, v176), 0, 0, 1, 2, 7);
                                v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
                                v179 = v_fadd32x4(v_shuffle32x4(v178, v178, 0, 2, 4, 6), v_shuffle32x4(v178, v178, 1, 3, 5, 7));
                                v180 = as_f32(rsqrtss((uint32_t)v179));
                                v181 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v179)), 0, 32) & insert128(v179, as_u32(f32_fma(f32_fma(v180 * v180 * as_f32((uint32_t)v179), -0.5f, 0.5f), v180, v180) * as_f32((uint32_t)v179)), 0, 32);
                                v182 = as_f32((uint32_t)as_u128(asinf(v_select32x4(insert128(v181, (uint32_t)-(int32_t)(as_f32((uint32_t)v181) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v181))), 0, 32)))));
                                v183 = (uint128_t)as_u32(0.5f * v182);
                                v184 = (uint128_t)as_u32(v182 * 0.31830987f);
                                v185 = v_shuffle32x4(v184, v184, 0, 0, 0, 0);
                                v186 = v_ftosi_rtz32x4(v_fadd32x4(v185, (v185 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_578[128]));
                                v187 = v_sitof32x4(v186);
                                v188 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v187, v_fmuladd32x4(v187, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v183, v183, 0, 0, 0, 0)));
                                v189 = v_fmul32x4(v188, v188);
                                v190 = v_fmuladd32x4(v_fmul32x4(v189, v188), v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v188);
                                v191 = v_fmuladd32x4(v189, v_fmuladd32x4(v189, v_fmuladd32x4(v189, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v192 = v186 & u128(0x100000001, 0x100000001);
                                v193 = v_select32x4(v_eq32x4(v192, 0), v190, v191);
                                v194 = v_select32x4(v_sub32x4(0, v192), v190, v191);
                                v195 = v_shuffle32x4(v_select32x4(v_eq32x4(v186 & u128(0x200000002, 0x200000002), 0), v193, v193 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v_sub32x4(v186, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v194, v194 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, -1, -1, 5);
                                if ((uint16_t)v21 == 0) {
                                    v196 = v_shuffle32x4(v195, v195, 3, 3, 7, 7);
                                } else {
                                    v197 = v_shuffle32x4(v195, v195, 1, 2, 4, 7);
                                    v198 = v_shuffle32x4(v195, v195, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v196 = v_shuffle32x4(v195, v195, 3, 3, 7, 7);
                                    v199 = 0;
                                    do {
                                        v200 = (uint64_t)local_578 + v199 + 720;
                                        v201 = *(uint128_t *)v200;
                                        v202 = v_fsub32x4(v201, *(uint128_u *)&local_578[80]);
                                        v203 = v_fmuladd32x4(v198, v_shuffle32x4(v202, v202, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v202, v202, 2, 0, 5, 7), v197));
                                        v204 = v_fadd32x4(v203, v203);
                                        *(uint128_t *)v200 = v_fmuladd32x4(v198, v_shuffle32x4(v204, v204, 1, 2, 4, 7), v_fmuladd32x4(v197, v_shuffle32x4(v204, v204, 2, 0, 5, 7), v_fmuladd32x4(v196, v204, v201)));
                                        v199 = v199 + 16;
                                    } while (v21 << 4 != v199);
                                }
                                v205 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v206 = (uint32_t)v195;
                                v207 = v_shuffle32x4(v205, v139, 0, 5, 2, 7);
                                v208 = v_shuffle32x4(v205, v139, 4, 1, 2, 7);
                                v139 = v_fmuladd32x4(v_shuffle32x4(v195, v195, 2, 2, 6, 6), v_shuffle32x4(v208, v208, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v195, v195, 1, 1, 5, 5), v_shuffle64x2(v139, v205, 1, 2), v_fmuladd32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), v_shuffle32x4(v207, v207, 3, 2, 5, 4), v_fmul32x4(v139, v196))));
                            }
                            v4 = *(float_u *)&local_578[52];
                            v70 = *(uint128_t *)&local_578[64];
                            v138 = *(uint128_t *)&local_4c8[80];
                        }
                        v209 = (uint32_t)v139;
                        v210 = v_shuffle32x4(v209, v209, 0, 0, 0, 0);
                        v211 = v_shuffle32x4(v139, v139, 1, 1, 5, 5);
                        v212 = as_f32((uint32_t)v78) * v4;
                        *(uint64_u *)&local_578[128] = 0x8000000080000000;
                        *(uint64_u *)&local_578[136] = 0x8000000080000000;
                        v213 = v_shuffle32x4(v70 ^ u128(0x8000000080000000, 0x8000000080000000), v70, 0, 1, 2, 7);
                        v214 = v_shuffle32x4(v139, v139, 3, 3, 7, 7);
                        v215 = v_shuffle32x4(v139, v139, 2, 2, 6, 6);
                        v216 = v213 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v217 = v_shuffle32x4(v216, v213, 0, 5, 2, 7);
                        v218 = v_shuffle32x4(v216, v213, 4, 1, 2, 7);
                        v219 = v_fmuladd32x4(v215, v_shuffle32x4(v218, v218, 1, 0, 7, 6), v_fmuladd32x4(v211, v_shuffle64x2(v213, v216, 1, 2), v_fmuladd32x4(v210, v_shuffle32x4(v217, v217, 3, 2, 5, 4), v_fmul32x4(v214, v213))));
                        v220 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v219, v219, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v221 = v220 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v222 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v221);
                        v223 = v_fmul32x4(v220, v220);
                        v224 = v_fmuladd32x4(v_fmul32x4(v223, v223), v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v221, v_fmuladd32x4(v221, v_fmuladd32x4(v221, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v225 = rsqrtps(v222);
                        v226 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v222) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v225, v225), v222), u128(0x3f0000003f000000, 0x3f0000003f000000)), v225, v225), v222);
                        v227 = v_shuffle32x4(v_fmul32x4(v219, v219), 0, 0, 1, 2, 7);
                        v228 = as_f32((uint32_t)v_select32x4(v220, v_fmuladd32x4(v_fneg32x4(v224), v226, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v226, v224)));
                        v229 = v_fadd32x4(v_shuffle32x4(v227, v227, 0, 2, 4, 6), v_shuffle32x4(v227, v227, 1, 3, 5, 7));
                        v230 = (uint128_t)as_u32(v228 + v228);
                        v231 = v_fadd32x4(v_shuffle32x4(v229, v229, 0, 2, 4, 6), v_shuffle32x4(v229, v229, 1, 3, 5, 7));
                        v232 = rsqrtps(v231);
                        v233 = *(float_u *)(v19 + 216);
                        v234 = *(uint128_u *)&local_4c8[64];
                        v235 = v_shuffle32x4(v234, v234, 3, 3, 3, 3);
                        v236 = v_fmul32x4(v_shuffle32x4(v230, v230, 0, 0, 0, 0), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v231) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v232, v232), v231), u128(0x3f0000003f000000, 0x3f0000003f000000)), v232, v232), v219));
                        if (v233 > 0.0f) {
                            v237 = *(uint8_t *)&local_578[51];
                            *(uint128_t *)&local_3a8[64] = v214;
                            *(uint128_t *)&local_4c8[64] = v235;
                            *(uint128_t *)&local_3a8[80] = v210;
                            *(uint128_t *)&local_3a8[96] = v211;
                            *(uint128_t *)&local_3a8[112] = v215;
                            *(uint128_t *)&local_3a8[128] = v236;
                            *(uint64_u *)&local_3a8[144] = 0x7fffffff7fffffff;
                            *(uint64_u *)&local_3a8[152] = 0x7fffffff7fffffff;
                            if (v237 == 0) {
                                v238 = *(uint128_t *)v28;
                                v239 = *(uint128_t *)(v28 + 16);
                                *(uint128_t *)&local_578[160] = *(uint128_t *)(v28 + 32);
                                v240 = *(uint128_t *)(v28 + 48);
                            } else {
                                v241 = (void *)a5;
                                v242 = *(ptr_u *)&local_578[96];
                                *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_4c8[16] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_4c8 = 0x3f800000;
                                *(uint32_u *)&local_4c8[20] = 0x3f800000;
                                *(uint32_u *)&local_4c8[40] = 0x3f800000;
                                sub_144f7a0b0(v19, v242, v241, &local_228, local_4c8, local_1e8);
                                v243 = *(uint128_t *)local_4c8;
                                v244 = *(uint128_t *)&local_4c8[16];
                                v245 = *(uint128_t *)&local_4c8[32];
                                v246 = v_fmuladd32x4(v245, *(uint128_t *)&local_468[160], v_fmuladd32x4(v244, *(uint128_t *)&local_468[128], v_fmul32x4(v243, *(uint128_u *)&local_468[96])));
                                v247 = v_fmuladd32x4(v245, *(uint128_t *)&local_578[160], v_fmuladd32x4(v244, *(uint128_t *)&local_468[144], v_fmul32x4(v243, *(uint128_u *)&local_468[112])));
                                v248 = v_shuffle32x4(v247, v247, 2, 0, 5, 7);
                                v249 = v_shuffle32x4(v247, v247, 1, 2, 4, 7);
                                v250 = v_fmuladd32x4(v_fneg32x4(v249), v_shuffle32x4(v246, v246, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v246, v246, 1, 2, 4, 7), v248));
                                v251 = v_fmuladd32x4(v_fneg32x4(v248), v_shuffle32x4(v250, v250, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v250, v250, 2, 0, 5, 7), v249));
                                v252 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                                v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                                v254 = v_fadd32x4(v_shuffle32x4(v253, v253, 0, 2, 4, 6), v_shuffle32x4(v253, v253, 1, 3, 5, 7));
                                v255 = rsqrtps(v254);
                                v256 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v255, v255), v254), u128(0x3f0000003f000000, 0x3f0000003f000000)), v255, v255), v247);
                                v257 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                                v258 = v_fadd32x4(v_shuffle32x4(v257, v257, 0, 2, 4, 6), v_shuffle32x4(v257, v257, 1, 3, 5, 7));
                                v259 = v_fadd32x4(v_shuffle32x4(v258, v258, 0, 2, 4, 6), v_shuffle32x4(v258, v258, 1, 3, 5, 7));
                                v260 = rsqrtps(v259);
                                v261 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v260, v260), v259), u128(0x3f0000003f000000, 0x3f0000003f000000)), v260, v260), v250);
                                v262 = v_shuffle32x4(v_fmul32x4(v251, v251), 0, 0, 1, 2, 7);
                                v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                                v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
                                v265 = rsqrtps(v264);
                                v266 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265), v251);
                                v267 = v_shuffle32x4(v261, v_shuffle32x4(v266, v256, 0, 5, 2, 3), 4, 5, 2, 3);
                                v268 = v_shuffle32x4(v_shuffle32x4(v266, v256, 4, 5, 2, 3), v261, 0, 5, 2, 3);
                                v269 = v_shuffle32x4(v268, v268, 1, 2, 4, 4);
                                v270 = v_fadd32x4(v_shuffle32x4(v267, v267, 2, 0, 5, 6), v_shuffle32x4(v267, v267, 1, 2, 4, 5));
                                v271 = v_fadd32x4(v270, v_shuffle32x4(v267, v267, 0, 1, 6, 4));
                                v272 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v267, v270), v271, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v273 = rsqrtps(v272);
                                v274 = v_shuffle32x4(v256, v256, 1, 1, 5, 5);
                                v275 = v_shuffle32x4(v261, v261, 2, 2, 6, 6);
                                v276 = v_shuffle32x4(v_shuffle32x4(v256, v261, 4, 5, 2, 3), v266, 2, 0, 5, 4);
                                v277 = (uint32_t)v266;
                                v278 = v_shuffle32x4(v277, v277, 0, 0, 0, 0);
                                v279 = v_fadd32x4(v269, v276);
                                v280 = v_fsub32x4(v276, v269);
                                v281 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v273, v273), v272), u128(0x3f0000003f000000, 0x3f0000003f000000)), v273, v273), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v282 = v_shuffle32x4(v279, v280, 4, 1, 2, 3);
                                v283 = v_shuffle32x4(v279, v280, 0, 5, 2, 3);
                                v284 = (uint32_t)v281;
                                v285 = (uint32_t)v_fcmp_olt32x4(0, v271);
                                v286 = v_select32x4(v_shuffle32x4(v285, v285, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v281, v281, 3, 3, 7, 7), v_shuffle32x4(v280, v272, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v278, v275) & v_fcmp_olt32x4(v274, v275), v_fmul32x4(v_shuffle32x4(v281, v281, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v279, v280, 1, 0, 6, 6), v272, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v278, v274), v_fmul32x4(v_shuffle32x4(v281, v281, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v283, v283, 1, 2), v272, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v282, v282, 0, 2, 5, 4), v272, 4, 1, 2, 3), v_shuffle32x4(v284, v284, 0, 0, 0, 0)))));
                                v287 = a9 + *(uint64_u *)&local_578[144];
                                v288 = *(uint128_t *)(v287 + 16);
                                v289 = *(uint128_t *)v287;
                                v290 = v_shuffle32x4(v288, v288, 2, 0, 5, 7);
                                v291 = v_shuffle32x4(v288, v288, 1, 2, 4, 7);
                                v292 = v_fmuladd32x4(v_fneg32x4(v291), v_shuffle32x4(v289, v289, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v289, v289, 1, 2, 4, 7), v290));
                                v293 = v_fmuladd32x4(v_fneg32x4(v290), v_shuffle32x4(v292, v292, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v292, v292, 2, 0, 5, 7), v291));
                                v294 = v_shuffle32x4(v_fmul32x4(v288, v288), 0, 0, 1, 2, 7);
                                v295 = v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7));
                                v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                                v297 = rsqrtps(v296);
                                v298 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v297, v297), v296), u128(0x3f0000003f000000, 0x3f0000003f000000)), v297, v297), v288);
                                v299 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
                                v300 = v_fadd32x4(v_shuffle32x4(v299, v299, 0, 2, 4, 6), v_shuffle32x4(v299, v299, 1, 3, 5, 7));
                                v301 = v_fadd32x4(v_shuffle32x4(v300, v300, 0, 2, 4, 6), v_shuffle32x4(v300, v300, 1, 3, 5, 7));
                                v302 = rsqrtps(v301);
                                v303 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v302, v302), v301), u128(0x3f0000003f000000, 0x3f0000003f000000)), v302, v302), v292);
                                v304 = v_shuffle32x4(v_fmul32x4(v293, v293), 0, 0, 1, 2, 7);
                                v305 = v_fadd32x4(v_shuffle32x4(v304, v304, 0, 2, 4, 6), v_shuffle32x4(v304, v304, 1, 3, 5, 7));
                                v306 = v_fadd32x4(v_shuffle32x4(v305, v305, 0, 2, 4, 6), v_shuffle32x4(v305, v305, 1, 3, 5, 7));
                                v307 = rsqrtps(v306);
                                v308 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v307, v307), v306), u128(0x3f0000003f000000, 0x3f0000003f000000)), v307, v307), v293);
                                v309 = v_shuffle32x4(v303, v_shuffle32x4(v308, v298, 0, 5, 2, 3), 4, 5, 2, 3);
                                v310 = v_shuffle32x4(v_shuffle32x4(v308, v298, 4, 5, 2, 3), v303, 0, 5, 2, 3);
                                v311 = v_shuffle32x4(v310, v310, 1, 2, 4, 4);
                                v312 = v_fadd32x4(v_shuffle32x4(v309, v309, 2, 0, 5, 6), v_shuffle32x4(v309, v309, 1, 2, 4, 5));
                                v313 = v_fadd32x4(v312, v_shuffle32x4(v309, v309, 0, 1, 6, 4));
                                v314 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v309, v312), v313, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v315 = rsqrtps(v314);
                                v316 = v_shuffle32x4(v298, v298, 1, 1, 5, 5);
                                v317 = v_shuffle32x4(v303, v303, 2, 2, 6, 6);
                                v318 = v_shuffle32x4(v_shuffle32x4(v298, v303, 4, 5, 2, 3), v308, 2, 0, 5, 4);
                                v319 = v_fadd32x4(v311, v318);
                                v320 = v_fsub32x4(v318, v311);
                                v321 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v315, v315), v314), u128(0x3f0000003f000000, 0x3f0000003f000000)), v315, v315), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v322 = v_shuffle32x4(v319, v320, 4, 1, 2, 3);
                                v323 = v_shuffle32x4(v319, v320, 0, 5, 2, 3);
                                v324 = (uint32_t)v321;
                                v325 = (uint32_t)v308;
                                v326 = v_shuffle32x4(v325, v325, 0, 0, 0, 0);
                                v327 = *(uint128_t *)&local_4c8[64];
                                v328 = (uint32_t)v_fcmp_olt32x4(0, v313);
                                v329 = v_select32x4(v_shuffle32x4(v328, v328, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v321, v321, 3, 3, 7, 7), v_shuffle32x4(v320, v314, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v326, v317) & v_fcmp_olt32x4(v316, v317), v_fmul32x4(v_shuffle32x4(v321, v321, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v319, v320, 1, 0, 6, 6), v314, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v326, v316), v_fmul32x4(v_shuffle32x4(v321, v321, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v323, v323, 1, 2), v314, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v322, v322, 0, 2, 5, 4), v314, 4, 1, 2, 3), v_shuffle32x4(v324, v324, 0, 0, 0, 0)))));
                                v330 = *(uint128_t *)&local_578[128];
                                v238 = v_shuffle32x4(v286 ^ v330, v286, 0, 1, 2, 7);
                                v239 = v_shuffle32x4(v329 ^ v330, v329, 0, 1, 2, 7);
                                v331 = v212 * v233;
                                *(uint128_t *)v28 = v238;
                                *(uint128_t *)(v28 + 16) = v239;
                                v332 = (void *)(v28 + 32);
                                v333 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v331), (uint128_t)as_u32(v331), 0, 0, 0, 0), *(uint128_u *)v332, 0, 1, 2, 7);
                                v334 = insert128(v78, as_u32(f32_fma(as_f32((uint32_t)v327), v331 + 1.0f, f32_max_x86(v212, 1.0000009e-18f))), 0, 32);
                                *(uint128_t *)&local_578[160] = v333;
                                *(uint128_t *)v332 = v333;
                                v240 = v_shuffle32x4(v_shuffle32x4(v334, v327, 0, 0, 6, 7), v334, 0, 1, 4, 3);
                                *(uint128_t *)(v28 + 48) = v240;
                            }
                            v335 = *(uint128_t *)&local_578[128];
                            v336 = v335 ^ v238;
                            v337 = v_shuffle32x4(v336, v238, 0, 5, 2, 7);
                            v338 = v_shuffle32x4(v336, v238, 4, 1, 2, 7);
                            v339 = v_fmuladd32x4(v_shuffle32x4(v338, v338, 1, 0, 7, 6), *(uint128_t *)&local_3a8[112], v_fmuladd32x4(v_shuffle64x2(v238, v336, 1, 2), *(uint128_t *)&local_3a8[96], v_fmuladd32x4(v_shuffle32x4(v337, v337, 3, 2, 5, 4), *(uint128_t *)&local_3a8[80], v_fmul32x4(v238, *(uint128_u *)&local_3a8[64]))));
                            v340 = *(uint128_t *)&local_578[64];
                            v341 = v335 ^ v239;
                            v342 = v_shuffle32x4(v341, v239, 0, 5, 2, 7);
                            v343 = (uint32_t)v340;
                            v344 = v_shuffle32x4(v341, v239, 4, 1, 2, 7);
                            v345 = *(uint128_t *)&local_3a8[144];
                            v346 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v339, v339, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v347 = v_fmuladd32x4(v_shuffle32x4(v340, v340, 2, 2, 6, 6), v_shuffle32x4(v344, v344, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v340, v340, 1, 1, 5, 5), v_shuffle64x2(v239, v341, 1, 2), v_fmuladd32x4(v_shuffle32x4(v343, v343, 0, 0, 0, 0), v_shuffle32x4(v342, v342, 3, 2, 5, 4), v_fmul32x4(v239, v_shuffle32x4(v340, v340, 3, 3, 7, 7)))));
                            v348 = v345 & v346;
                            v349 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v348);
                            v350 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v347, v347, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v351 = v_fmul32x4(v346, v346);
                            v352 = v_fmuladd32x4(v_fmul32x4(v351, v351), v_fmuladd32x4(v348, v_fmuladd32x4(v348, v_fmuladd32x4(v348, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v348, v_fmuladd32x4(v348, v_fmuladd32x4(v348, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v353 = rsqrtps(v349);
                            v354 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v349) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v353, v353), v349), u128(0x3f0000003f000000, 0x3f0000003f000000)), v353, v353), v349);
                            v355 = v345 & v350;
                            v356 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v355);
                            v357 = v_fmul32x4(v350, v350);
                            v358 = v_fmuladd32x4(v_fmul32x4(v357, v357), v_fmuladd32x4(v355, v_fmuladd32x4(v355, v_fmuladd32x4(v355, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v355, v_fmuladd32x4(v355, v_fmuladd32x4(v355, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                            v359 = rsqrtps(v356);
                            v360 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v356) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v359, v359), v356), u128(0x3f0000003f000000, 0x3f0000003f000000)), v359, v359), v356);
                            v361 = rcpps(v240);
                            v362 = as_f32((uint32_t)v_select32x4(v346, v_fmuladd32x4(v_fneg32x4(v352), v354, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v352, v354))) - as_f32((uint32_t)v_select32x4(v350, v_fmuladd32x4(v_fneg32x4(v358), v360, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v358, v360)));
                            v363 = (uint128_t)as_u32(v362 + v362);
                            v364 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v363, v363, 0, 0, 0, 0), *(uint128_u *)&local_578[160], v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v212), (uint128_t)as_u32(v212), 0, 0, 0, 0), *(uint128_u *)&local_4c8[80], *(uint128_t *)&local_3a8[128])), v_fmuladd32x4(v_fmuladd32x4(v361, v240, u128(0xbf800000bf800000, 0xbf800000bf800000)), v361, v_fneg32x4(v361)));
                            v235 = *(uint128_t *)&local_4c8[64];
                            v4 = *(float_u *)&local_578[52];
                        } else {
                            v365 = insert128(v78, as_u32(f32_max_x86(v212, 1.0000009e-18f) + as_f32((uint32_t)v235)), 0, 32);
                            v366 = v_shuffle32x4(v_shuffle32x4(v365, v235, 0, 0, 6, 7), v365, 0, 1, 4, 3);
                            v367 = rcpps(v366);
                            v364 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v367, v366, u128(0xbf800000bf800000, 0xbf800000bf800000)), v367, v_fneg32x4(v367)), v_fmuladd32x4(v138, v_shuffle32x4((uint128_t)as_u32(v212), (uint128_t)as_u32(v212), 0, 0, 0, 0), v236));
                            if (*(uint8_t *)&local_578[51] != 0) {
                                v368 = (void *)a5;
                                v369 = *(ptr_u *)&local_578[96];
                                *(v256_u *)local_4c8 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_4c8[16] = v256(0, 0, 0, 0);
                                *(uint32_u *)local_4c8 = 0x3f800000;
                                *(uint32_u *)&local_4c8[20] = 0x3f800000;
                                *(uint32_u *)&local_4c8[40] = 0x3f800000;
                                sub_144f7a0b0(v19, v369, v368, &local_228, local_4c8, local_1e8);
                                v370 = *(uint128_t *)local_4c8;
                                v371 = *(uint128_t *)&local_4c8[16];
                                v372 = *(uint128_t *)&local_4c8[32];
                                v335 = *(uint128_t *)&local_578[128];
                                v373 = v_fmuladd32x4(v372, *(uint128_t *)&local_468[160], v_fmuladd32x4(v371, *(uint128_t *)&local_468[128], v_fmul32x4(v370, *(uint128_u *)&local_468[96])));
                                v374 = v_fmuladd32x4(v372, *(uint128_t *)&local_578[160], v_fmuladd32x4(v371, *(uint128_t *)&local_468[144], v_fmul32x4(v370, *(uint128_u *)&local_468[112])));
                                v375 = v_shuffle32x4(v374, v374, 2, 0, 5, 7);
                                v376 = v_shuffle32x4(v374, v374, 1, 2, 4, 7);
                                v377 = v_fmuladd32x4(v_fneg32x4(v376), v_shuffle32x4(v373, v373, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v373, v373, 1, 2, 4, 7), v375));
                                v378 = v_fmuladd32x4(v_fneg32x4(v375), v_shuffle32x4(v377, v377, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v377, v377, 2, 0, 5, 7), v376));
                                v379 = v_shuffle32x4(v_fmul32x4(v374, v374), 0, 0, 1, 2, 7);
                                v380 = v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7));
                                v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                                v382 = rsqrtps(v381);
                                v383 = v_shuffle32x4(v_fmul32x4(v377, v377), 0, 0, 1, 2, 7);
                                v384 = v_fadd32x4(v_shuffle32x4(v383, v383, 0, 2, 4, 6), v_shuffle32x4(v383, v383, 1, 3, 5, 7));
                                v385 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v382, v382), v381), u128(0x3f0000003f000000, 0x3f0000003f000000)), v382, v382), v374);
                                v386 = v_fadd32x4(v_shuffle32x4(v384, v384, 0, 2, 4, 6), v_shuffle32x4(v384, v384, 1, 3, 5, 7));
                                v387 = rsqrtps(v386);
                                v388 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v387, v387), v386), u128(0x3f0000003f000000, 0x3f0000003f000000)), v387, v387), v377);
                                v389 = v_shuffle32x4(v_fmul32x4(v378, v378), 0, 0, 1, 2, 7);
                                v390 = v_fadd32x4(v_shuffle32x4(v389, v389, 0, 2, 4, 6), v_shuffle32x4(v389, v389, 1, 3, 5, 7));
                                v391 = v_fadd32x4(v_shuffle32x4(v390, v390, 0, 2, 4, 6), v_shuffle32x4(v390, v390, 1, 3, 5, 7));
                                v392 = rsqrtps(v391);
                                v393 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v392, v392), v391), u128(0x3f0000003f000000, 0x3f0000003f000000)), v392, v392), v378);
                                v394 = v_shuffle32x4(v388, v_shuffle32x4(v393, v385, 0, 5, 2, 3), 4, 5, 2, 3);
                                v395 = v_shuffle32x4(v_shuffle32x4(v393, v385, 4, 5, 2, 3), v388, 0, 5, 2, 3);
                                v396 = v_shuffle32x4(v395, v395, 1, 2, 4, 4);
                                v397 = v_fadd32x4(v_shuffle32x4(v394, v394, 2, 0, 5, 6), v_shuffle32x4(v394, v394, 1, 2, 4, 5));
                                v398 = v_fadd32x4(v397, v_shuffle32x4(v394, v394, 0, 1, 6, 4));
                                v399 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v394, v397), v398, 0, 1, 2, 7));
                                v400 = rsqrtps(v399);
                                v401 = v_shuffle32x4(v385, v385, 1, 1, 5, 5);
                                v402 = v_shuffle32x4(v388, v388, 2, 2, 6, 6);
                                v403 = v_shuffle32x4(v_shuffle32x4(v385, v388, 4, 5, 2, 3), v393, 2, 0, 5, 4);
                                v404 = (uint32_t)v393;
                                v405 = v_shuffle32x4(v404, v404, 0, 0, 0, 0);
                                v406 = v_fadd32x4(v396, v403);
                                v407 = v_fsub32x4(v403, v396);
                                v408 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v400, v400), v399), u128(0x3f0000003f000000, 0x3f0000003f000000)), v400, v400));
                                v409 = v_shuffle32x4(v406, v407, 4, 1, 2, 3);
                                v410 = v_shuffle32x4(v406, v407, 0, 5, 2, 3);
                                v411 = (uint32_t)v408;
                                v412 = a9 + *(uint64_u *)&local_578[144];
                                v413 = *(uint128_t *)(v412 + 16);
                                v414 = (uint32_t)v_fcmp_olt32x4(0, v398);
                                v415 = v_select32x4(v_shuffle32x4(v414, v414, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v408, v408, 3, 3, 7, 7), v_shuffle32x4(v407, v399, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v405, v402) & v_fcmp_olt32x4(v401, v402), v_fmul32x4(v_shuffle32x4(v408, v408, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v406, v407, 1, 0, 6, 6), v399, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v405, v401), v_fmul32x4(v_shuffle32x4(v408, v408, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v410, v410, 1, 2), v399, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v409, v409, 0, 2, 5, 4), v399, 4, 1, 2, 3), v_shuffle32x4(v411, v411, 0, 0, 0, 0)))));
                                v416 = *(uint128_t *)v412;
                                v417 = v_shuffle32x4(v413, v413, 2, 0, 5, 7);
                                v418 = v_shuffle32x4(v413, v413, 1, 2, 4, 7);
                                v419 = v_fmuladd32x4(v_fneg32x4(v418), v_shuffle32x4(v416, v416, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v416, v416, 1, 2, 4, 7), v417));
                                v420 = v_fmuladd32x4(v_fneg32x4(v417), v_shuffle32x4(v419, v419, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v419, v419, 2, 0, 5, 7), v418));
                                v421 = v_shuffle32x4(v_fmul32x4(v413, v413), 0, 0, 1, 2, 7);
                                v422 = v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7));
                                v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                                v424 = rsqrtps(v423);
                                v425 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v424, v424), v423), u128(0x3f0000003f000000, 0x3f0000003f000000)), v424, v424), v413);
                                v426 = v_shuffle32x4(v_fmul32x4(v419, v419), 0, 0, 1, 2, 7);
                                v427 = v_fadd32x4(v_shuffle32x4(v426, v426, 0, 2, 4, 6), v_shuffle32x4(v426, v426, 1, 3, 5, 7));
                                v428 = v_fadd32x4(v_shuffle32x4(v427, v427, 0, 2, 4, 6), v_shuffle32x4(v427, v427, 1, 3, 5, 7));
                                v429 = rsqrtps(v428);
                                v430 = v_shuffle32x4(v_fmul32x4(v420, v420), 0, 0, 1, 2, 7);
                                v431 = v_fadd32x4(v_shuffle32x4(v430, v430, 0, 2, 4, 6), v_shuffle32x4(v430, v430, 1, 3, 5, 7));
                                v432 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v429, v429), v428), u128(0x3f0000003f000000, 0x3f0000003f000000)), v429, v429), v419);
                                v433 = v_fadd32x4(v_shuffle32x4(v431, v431, 0, 2, 4, 6), v_shuffle32x4(v431, v431, 1, 3, 5, 7));
                                v434 = rsqrtps(v433);
                                v435 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v434, v434), v433), u128(0x3f0000003f000000, 0x3f0000003f000000)), v434, v434), v420);
                                v436 = v_shuffle32x4(v432, v_shuffle32x4(v435, v425, 0, 5, 2, 3), 4, 5, 2, 3);
                                v437 = v_shuffle32x4(v_shuffle32x4(v435, v425, 4, 5, 2, 3), v432, 0, 5, 2, 3);
                                v438 = v_shuffle32x4(v437, v437, 1, 2, 4, 4);
                                v439 = v_fadd32x4(v_shuffle32x4(v436, v436, 2, 0, 5, 6), v_shuffle32x4(v436, v436, 1, 2, 4, 5));
                                v440 = v_fadd32x4(v439, v_shuffle32x4(v436, v436, 0, 1, 6, 4));
                                v441 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v436, v439), v440, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v442 = rsqrtps(v441);
                                v443 = v_shuffle32x4(v425, v425, 1, 1, 5, 5);
                                v444 = v_shuffle32x4(v432, v432, 2, 2, 6, 6);
                                v445 = v_shuffle32x4(v_shuffle32x4(v425, v432, 4, 5, 2, 3), v435, 2, 0, 5, 4);
                                v446 = (uint32_t)v435;
                                v447 = v_shuffle32x4(v446, v446, 0, 0, 0, 0);
                                v448 = v_fadd32x4(v438, v445);
                                v449 = v_fsub32x4(v445, v438);
                                v450 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v442, v442), v441), u128(0x3f0000003f000000, 0x3f0000003f000000)), v442, v442), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v451 = v_shuffle32x4(v448, v449, 4, 1, 2, 3);
                                v452 = v_shuffle32x4(v448, v449, 0, 5, 2, 3);
                                v453 = (uint32_t)v450;
                                v4 = *(float_u *)&local_578[52];
                                v454 = (uint32_t)v_fcmp_olt32x4(0, v440);
                                v455 = v_select32x4(v_shuffle32x4(v454, v454, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v450, v450, 3, 3, 7, 7), v_shuffle32x4(v449, v441, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v447, v444) & v_fcmp_olt32x4(v443, v444), v_fmul32x4(v_shuffle32x4(v450, v450, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v448, v449, 1, 0, 6, 6), v441, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v447, v443), v_fmul32x4(v_shuffle32x4(v450, v450, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v452, v452, 1, 2), v441, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v451, v451, 0, 2, 5, 4), v441, 4, 1, 2, 3), v_shuffle32x4(v453, v453, 0, 0, 0, 0)))));
                                *(uint128_t *)v28 = v_shuffle32x4(v335 ^ v415, v415, 0, 1, 2, 7);
                                *(uint128_t *)(v28 + 16) = v_shuffle32x4(v335 ^ v455, v455, 0, 1, 2, 7);
                            } else {
                                v335 = *(uint128_t *)&local_578[128];
                            }
                        }
                        if ((uint16_t)v21 != 0) {
                            v456 = v_fmul32x4(v364, v235);
                            v457 = v_shuffle32x4(v_fmul32x4(v456, v456), 0, 0, 1, 2, 7);
                            v458 = v_fadd32x4(v_shuffle32x4(v457, v457, 0, 2, 4, 6), v_shuffle32x4(v457, v457, 1, 3, 5, 7));
                            v459 = v_fadd32x4(v_shuffle32x4(v458, v458, 0, 2, 4, 6), v_shuffle32x4(v458, v458, 1, 3, 5, 7));
                            v460 = rsqrtps(v459);
                            v461 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v459) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v460, v460), v459), u128(0x3f0000003f000000, 0x3f0000003f000000)), v460, v460), v459);
                            v462 = v_fmul32x4(v461, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                            v463 = v_ftosi_rtz32x4(v_fadd32x4(v462, (v335 & v462) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v464 = v_sitof32x4(v463);
                            v465 = v463 & u128(0x100000001, 0x100000001);
                            v466 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v464, v_fmuladd32x4(v464, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v461)));
                            v467 = v_fmul32x4(v466, v466);
                            v468 = v_fmuladd32x4(v_fmuladd32x4(v467, v_fmuladd32x4(v467, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v466, v467), v466);
                            v469 = *(uint128_t *)&local_578[80];
                            v470 = v_fmuladd32x4(v467, v_fmuladd32x4(v467, v_fmuladd32x4(v467, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v471 = v_select32x4(v_eq32x4(v465, 0), v468, v470);
                            v472 = v_select32x4(v_sub32x4(0, v465), v468, v470);
                            v473 = v_select32x4(v_eq32x4(v_sub32x4(v463, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v472, v335 ^ v472);
                            v474 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(0, v461), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), rcpps(v461)), v456), v_select32x4(v_eq32x4(v463 & u128(0x200000002, 0x200000002), 0), v471, v335 ^ v471)), v473, 0, 1, 2, 7);
                            v475 = v_shuffle32x4(v474, v474, 1, 2, 4, 7);
                            v476 = v335 ^ v_shuffle32x4(v474, v474, 2, 0, 5, 7);
                            v477 = 0;
                            do {
                                v478 = *(uint128_t *)(local_578 + (v477 << 3) + 720);
                                v479 = v477 + 2;
                                v480 = v_fsub32x4(v478, v469);
                                v481 = v_fmuladd32x4(v476, v_shuffle32x4(v480, v480, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v480, v480, 2, 0, 5, 7), v475));
                                v482 = v_fadd32x4(v481, v481);
                                *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v9 + v477) << 4)) = v_fmuladd32x4(v476, v_shuffle32x4(v482, v482, 1, 2, 4, 7), v_fmuladd32x4(v475, v_shuffle32x4(v482, v482, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v473, v473, 3, 3, 7, 7), v482, v478)));
                                v477 = v479;
                            } while (v21 << 1 != v477);
                        }
                        v483 = *(uint128_t *)&local_468[48];
                        v68 = *(float_u *)&local_578[56];
                        v70 = *(uint128_t *)&local_578[64];
                        *(uint128_t *)v137 = v_shuffle32x4(v_fadd32x4(v364, *(uint128_u *)&local_4c8[80]), *(uint128_u *)v137, 0, 1, 2, 7);
                        v76 = as_f32(v483);
                    }
                } else {
                    v76 = as_f32((uint32_t)v74);
                }
                if ((v20 & 0x70) == 16) {
                    v484 = *(float_u *)(v19 + 196);
                    if (v484 >= 0.0f) {
                        v485 = *(uint128_t *)&local_2a8[16];
                        v486 = *(uint16_u *)(v19 + 2);
                        v487 = (void *)a5;
                        *(uint128_t *)&local_578[64] = v70;
                        v488 = (void *)a6;
                        v489 = *(uint16_u *)(v19 + 6);
                        v490 = v_fsub32x4(v485, *(uint128_u *)local_2a8);
                        v491 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                        v492 = v_fadd32x4(v_shuffle32x4(v491, v491, 0, 2, 4, 6), v_shuffle32x4(v491, v491, 1, 3, 5, 7));
                        v493 = v486 << 5;
                        v494 = v_fadd32x4(v_shuffle32x4(v492, v492, 0, 2, 4, 6), v_shuffle32x4(v492, v492, 1, 3, 5, 7));
                        v495 = rsqrtps(v494);
                        v496 = v_select32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v494), v_fmul32x4(v70, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v495, v495), v494), u128(0x3f0000003f000000, 0x3f0000003f000000)), v495, v495)), u128(0x3f80000000000000, 0x3f80000000000000));
                        v497 = v_shuffle32x4(v_fmul32x4(v490, v490), 0, 0, 1, 2, 7);
                        v498 = v_fadd32x4(v_shuffle32x4(v497, v497, 0, 2, 4, 6), v_shuffle32x4(v497, v497, 1, 3, 5, 7));
                        v499 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v498, v498, 0, 2, 4, 6), v_shuffle32x4(v498, v498, 1, 3, 5, 7)));
                        v500 = as_f32(rsqrtss(as_u32(v499)));
                        v501 = v487 + v493;
                        v502 = *(uint32_u *)(v501 + 12);
                        v503 = v_shuffle32x4(v502, v502, 0, 0, 0, 0);
                        v504 = 1.0f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v499) & as_u32(f32_fma(f32_fma(v500 * v500 * v499, -0.5f, 0.5f), v500, v500) * v499));
                        *(uint128_t *)&local_578[80] = insert128(0x3f800000, as_u32(v504), 0, 32);
                        v505 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v504), (uint128_t)as_u32(v504), 0, 0, 0, 0), v490);
                        v506 = *(uint128_t *)v501;
                        v507 = *(uint16_u *)(v19 + 4);
                        v508 = v_fadd32x4(v506, v506);
                        v509 = v_shuffle32x4(v506, v506, 1, 2, 4, 7);
                        v510 = v_shuffle32x4(v506, v506, 2, 0, 5, 7);
                        v511 = v_shuffle32x4(v508, v508, 1, 2, 4, 7);
                        v512 = v_shuffle32x4(v508, v508, 2, 0, 5, 7);
                        v513 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v503), v512, v_fmul32x4(v509, v508)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v512), v510, v_fneg32x4(v_fmuladd32x4(v509, v511, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_fmuladd32x4(v510, v508, v_fmul32x4(v511, v503)), 0, 5, 2, 3), 4, 5, 2, 3);
                        v514 = v_shuffle32x4(v505, v505, 1, 2, 4, 7);
                        v515 = v_shuffle32x4(v_fmul32x4(v505, v513), 0, 0, 1, 2, 7);
                        v516 = v_fadd32x4(v_shuffle32x4(v515, v515, 0, 2, 4, 6), v_shuffle32x4(v515, v515, 1, 3, 5, 7));
                        v517 = v_shuffle32x4(v505, v505, 2, 0, 5, 7);
                        v518 = v_shuffle32x4(v_fmul32x4(v496, v505), 0, 0, 1, 2, 7);
                        v519 = v_fadd32x4(v_shuffle32x4(v518, v518, 0, 2, 4, 6), v_shuffle32x4(v518, v518, 1, 3, 5, 7));
                        v520 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v514), v_shuffle32x4(v513, v513, 2, 0, 5, 7), v_fmul32x4(v517, v_shuffle32x4(v513, v513, 1, 2, 4, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v516, v516, 0, 2, 4, 6), v_shuffle32x4(v516, v516, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                        v521 = v_fmul32x4(v520, v520);
                        v522 = v_fadd32x4(v_shuffle32x4(v519, v519, 0, 2, 4, 6), v_shuffle32x4(v519, v519, 1, 3, 5, 7));
                        v523 = v_fadd32x4(v_shuffle32x4(v521, v521, 0, 2, 4, 6), v_shuffle32x4(v521, v521, 1, 3, 5, 7));
                        v524 = v_fadd32x4(v_shuffle32x4(v523, v523, 0, 2, 4, 6), v_shuffle32x4(v523, v523, 1, 3, 5, 7));
                        v525 = rsqrtps(v524);
                        v526 = v_fmul32x4(v520, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v525, v525), v524), u128(0x3f0000003f000000, 0x3f0000003f000000)), v525, v525));
                        v527 = (uint32_t)v526;
                        v528 = v506 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v529 = v_shuffle32x4(v528, v506, 0, 5, 2, 7);
                        v530 = v_shuffle32x4(v528, v506, 4, 1, 2, 7);
                        v531 = v_fmuladd32x4(v_shuffle32x4(v526, v526, 2, 2, 6, 6), v_shuffle32x4(v530, v530, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v526, v526, 1, 1, 5, 5), v_shuffle64x2(v506, v528, 1, 2), v_fmuladd32x4(v_shuffle32x4(v527, v527, 0, 0, 0, 0), v_shuffle32x4(v529, v529, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v526, v526, 3, 3, 7, 7), v506))));
                        v532 = v_fmul32x4(v531, v531);
                        v533 = v_fadd32x4(v_shuffle32x4(v532, v532, 0, 2, 4, 6), v_shuffle32x4(v532, v532, 1, 3, 5, 7));
                        v534 = v_fadd32x4(v_shuffle32x4(v533, v533, 0, 2, 4, 6), v_shuffle32x4(v533, v533, 1, 3, 5, 7));
                        v535 = rsqrtps(v534);
                        v536 = v_fmul32x4(v531, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v535, v535), v534), u128(0x3f0000003f000000, 0x3f0000003f000000)), v535, v535));
                        v537 = v_fmuladd32x4(v_fneg32x4(v517), v_shuffle32x4(v496, v496, 1, 2, 4, 7), v_fmul32x4(v514, v_shuffle32x4(v496, v496, 2, 0, 5, 7)));
                        v538 = v_shuffle32x4(v536, v536, 2, 0, 5, 7);
                        *(uint128_t *)(v488 + v493) = v536;
                        v539 = (void *)a7;
                        v540 = v_shuffle32x4(v537, v_fadd32x4(v522, u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
                        v541 = v_fmul32x4(v540, v540);
                        v542 = v_fadd32x4(v_shuffle32x4(v541, v541, 0, 2, 4, 6), v_shuffle32x4(v541, v541, 1, 3, 5, 7));
                        v543 = v_fadd32x4(v_shuffle32x4(v542, v542, 0, 2, 4, 6), v_shuffle32x4(v542, v542, 1, 3, 5, 7));
                        v544 = rsqrtps(v543);
                        v545 = v_shuffle32x4(v536, v536, 1, 2, 4, 7);
                        v546 = v484 * *(float_u *)&local_578[52];
                        v547 = v_shuffle32x4(v536, v536, 3, 3, 7, 7);
                        v548 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v544, v544), v543), u128(0x3f0000003f000000, 0x3f0000003f000000)), v544, v544), v540);
                        v549 = v_fadd32x4(v536, v536);
                        v550 = v_shuffle32x4(v549, v549, 1, 2, 4, 7);
                        v551 = v_shuffle32x4(v549, v549, 2, 0, 5, 7);
                        v552 = *(uint128_u *)&local_578[64];
                        v553 = v_shuffle32x4(v552, v552, 3, 3, 3, 3);
                        v554 = *(uint128_u *)&local_578[64];
                        v555 = v_shuffle32x4(v554, v554, 1, 2, 0, 3);
                        v556 = v_shuffle32x4(v_fmuladd32x4(v538, v549, v_fmul32x4(v550, v547)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v547), v551, v_fmul32x4(v545, v549)), v_fmuladd32x4(v_fneg32x4(v551), v538, v_fneg32x4(v_fmuladd32x4(v545, v550, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                        v557 = *(uint128_t *)&local_578[64];
                        v558 = *(uint128_u *)&local_578[64];
                        v559 = v_shuffle32x4(v558, v558, 2, 0, 1, 3);
                        v560 = v_fadd32x4(v557, v557);
                        v561 = v_shuffle32x4(v560, v560, 1, 2, 4, 7);
                        v562 = v_shuffle32x4(v560, v560, 2, 0, 5, 7);
                        v563 = v_shuffle32x4(v548, v548, 1, 2, 4, 7);
                        v564 = v_fneg32x4(v_shuffle32x4(v548, v548, 2, 0, 5, 7));
                        v565 = v_fmuladd32x4(v564, v_shuffle32x4(v556, v556, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v556, v556, 2, 0, 5, 7), v563));
                        v566 = *(float_u *)(v539 + (v489 << 2));
                        v567 = v_fadd32x4(v565, v565);
                        v568 = v_shuffle32x4(v_fmuladd32x4(v559, v560, v_fmul32x4(v553, v561)), v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v553), v562, v_fmul32x4(v560, v555)), v_fmuladd32x4(v_fneg32x4(v562), v559, v_fneg32x4(v_fmuladd32x4(v555, v561, u128(0xbf800000bf800000, 0xbf800000bf800000)))), 0, 5, 2, 3), 4, 5, 2, 3);
                        v569 = (void *)(v28 + 124);
                        v570 = *(float_u *)v569;
                        v571 = *(float_u *)(v539 + (v507 << 2));
                        v572 = v_fadd32x4(v_fmuladd32x4(v564, v_shuffle32x4(v567, v567, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v567, v567, 2, 0, 5, 7), v563)), v_fmuladd32x4(v567, v_shuffle32x4(v548, v548, 3, 3, 7, 7), v556));
                        v573 = v_shuffle32x4(v_fmul32x4(v572, v568), 0, 0, 1, 2, 7);
                        v574 = v_fadd32x4(v_shuffle32x4(v573, v573, 0, 2, 4, 6), v_shuffle32x4(v573, v573, 1, 3, 5, 7));
                        v575 = v_fadd32x4(v_shuffle32x4(v574, v574, 0, 2, 4, 6), v_shuffle32x4(v574, v574, 1, 3, 5, 7));
                        v576 = acosf(v_select32x4(insert128(v575, (uint32_t)-(int32_t)(as_f32((uint32_t)v575) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v575))), 0, 32)));
                        v577 = as_f32((uint32_t)*(uint128_t *)&local_578[80]);
                        v578 = v_shuffle32x4(v_fmul32x4(v496, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v572, v572, 2, 0, 5, 7)), v_shuffle32x4(v568, v568, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v572, v572, 1, 2, 4, 7), v_shuffle32x4(v568, v568, 2, 0, 5, 7)))), 0, 0, 1, 2, 7);
                        v579 = v_fadd32x4(v_shuffle32x4(v578, v578, 0, 2, 4, 6), v_shuffle32x4(v578, v578, 1, 3, 5, 7));
                        v580 = (uint128_t)as_u32(f32_fma(-v577, v577, -0.0f));
                        v581 = a6 + v493 + 16;
                        v582 = *(float_u *)v581;
                        v583 = (uint128_t)as_u32(1.0f / (as_f32((uint32_t)v522) + 1.0f));
                        v584 = v_fmul32x4(v_shuffle32x4(v583, v583, 0, 0, 0, 0), v537);
                        v585 = v577 * v577;
                        v586 = (v571 + v566) * 1599.9999f;
                        v587 = v_fmul32x4(v584, v_shuffle32x4(v580, v580, 0, 0, 0, 0));
                        v588 = v_fmul32x4(v584, v_shuffle32x4((uint128_t)as_u32(v585), (uint128_t)as_u32(v585), 0, 0, 0, 0));
                        v589 = v_fadd32x4(v587, v588);
                        v590 = v_shuffle32x4(v_fmul32x4(v587, v587), 0, 0, 1, 2, 7);
                        v591 = v_fadd32x4(v_shuffle32x4(v590, v590, 0, 2, 4, 6), v_shuffle32x4(v590, v590, 1, 3, 5, 7));
                        v592 = v_shuffle32x4(v_fmul32x4(v588, v588), 0, 0, 1, 2, 7);
                        v593 = v_fadd32x4(v_shuffle32x4(v592, v592, 0, 2, 4, 6), v_shuffle32x4(v592, v592, 1, 3, 5, 7));
                        v594 = v_shuffle32x4(v_fmul32x4(v589, v589), 0, 0, 1, 2, 7);
                        v595 = v_fadd32x4(v_shuffle32x4(v594, v594, 0, 2, 4, 6), v_shuffle32x4(v594, v594, 1, 3, 5, 7));
                        v4 = *(float_u *)&local_578[52];
                        v70 = *(uint128_t *)&local_578[64];
                        v68 = *(float_u *)&local_578[56];
                        v596 = *(uint128_t *)&local_468[48];
                        v597 = f32_fma(v577, as_f32(((uint32_t)v576 & 0x7fffffff) | ((uint32_t)v_fadd32x4(v_shuffle32x4(v579, v579, 0, 2, 4, 6), v_shuffle32x4(v579, v579, 1, 3, 5, 7)) & 0x80000000)) - v582, v570 * v546) / f32_fma(-0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v593, v593, 0, 2, 4, 6), v_shuffle32x4(v593, v593, 1, 3, 5, 7))) + v585, -f32_fma(v566, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v595, v595, 0, 2, 4, 6), v_shuffle32x4(v595, v595, 1, 3, 5, 7))), f32_fma(v571, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v591, v591, 0, 2, 4, 6), v_shuffle32x4(v591, v591, 1, 3, 5, 7))), f32_fma(v586, v585, v546))));
                        *(float_u *)v569 = v570 + v597;
                        *(float_u *)v581 = f32_fma(-v597, v577 * v586, v582);
                        v76 = as_f32(v596);
                    }
                }
                if (!(v76 > v68)) {
                    sub_144f7a060(local_1e8, v19, a4, a6);
                    v13 = *(float_u *)&local_578[60];
                    v598 = *(uint128_t *)(*(uint64_u *)&local_578[104] + 48);
                    *(uint64_u *)&local_1e8[32] = 0x3f80000000000000;
                    *(uint64_u *)&local_1e8[40] = 0;
                } else {
                    v599 = *(float_u *)(v19 + 264);
                    v600 = *(float_u *)(v19 + 268);
                    if (v599 != v600) {
                        sub_144f7a0b0(v19, a4, a6, local_3a8, local_468, local_2a8);
                        v601 = *(uint128_t *)local_468;
                        v602 = *(uint32_u *)(v19 + 64);
                        v603 = *(uint128_t *)&local_468[16];
                        v604 = *(uint32_u *)(v19 + 68);
                        v605 = *(uint128_t *)&local_468[32];
                        v606 = *(uint32_u *)(v19 + 72);
                        v607 = *(uint32_u *)(v19 + 88);
                        v608 = *(uint32_u *)(v19 + 80);
                        v609 = v_fmuladd32x4(v605, v_shuffle32x4(v606, v606, 0, 0, 0, 0), v_fmuladd32x4(v603, v_shuffle32x4(v604, v604, 0, 0, 0, 0), v_fmul32x4(v601, v_shuffle32x4(v602, v602, 0, 0, 0, 0))));
                        v610 = *(uint32_u *)(v19 + 84);
                        v611 = v_fmuladd32x4(v605, v_shuffle32x4(v607, v607, 0, 0, 0, 0), v_fmuladd32x4(v603, v_shuffle32x4(v610, v610, 0, 0, 0, 0), v_fmul32x4(v601, v_shuffle32x4(v608, v608, 0, 0, 0, 0))));
                        v612 = v_shuffle32x4(v611, v611, 2, 0, 5, 7);
                        v613 = v_shuffle32x4(v611, v611, 1, 2, 4, 7);
                        v614 = v_fmuladd32x4(v_fneg32x4(v613), v_shuffle32x4(v609, v609, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v609, v609, 1, 2, 4, 7), v612));
                        v615 = v_fmuladd32x4(v_fneg32x4(v612), v_shuffle32x4(v614, v614, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v614, v614, 2, 0, 5, 7), v613));
                        v616 = v_shuffle32x4(v_fmul32x4(v611, v611), 0, 0, 1, 2, 7);
                        v617 = v_fadd32x4(v_shuffle32x4(v616, v616, 0, 2, 4, 6), v_shuffle32x4(v616, v616, 1, 3, 5, 7));
                        v618 = v_fadd32x4(v_shuffle32x4(v617, v617, 0, 2, 4, 6), v_shuffle32x4(v617, v617, 1, 3, 5, 7));
                        v619 = rsqrtps(v618);
                        v620 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v619, v619), v618), u128(0x3f0000003f000000, 0x3f0000003f000000)), v619, v619), v611);
                        v621 = v_shuffle32x4(v_fmul32x4(v614, v614), 0, 0, 1, 2, 7);
                        v622 = v_fadd32x4(v_shuffle32x4(v621, v621, 0, 2, 4, 6), v_shuffle32x4(v621, v621, 1, 3, 5, 7));
                        v623 = v_fadd32x4(v_shuffle32x4(v622, v622, 0, 2, 4, 6), v_shuffle32x4(v622, v622, 1, 3, 5, 7));
                        v624 = rsqrtps(v623);
                        v625 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v624, v624), v623), u128(0x3f0000003f000000, 0x3f0000003f000000)), v624, v624), v614);
                        v626 = v_shuffle32x4(v_fmul32x4(v615, v615), 0, 0, 1, 2, 7);
                        v627 = v_fadd32x4(v_shuffle32x4(v626, v626, 0, 2, 4, 6), v_shuffle32x4(v626, v626, 1, 3, 5, 7));
                        v628 = v_fadd32x4(v_shuffle32x4(v627, v627, 0, 2, 4, 6), v_shuffle32x4(v627, v627, 1, 3, 5, 7));
                        v629 = rsqrtps(v628);
                        v630 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v629, v629), v628), u128(0x3f0000003f000000, 0x3f0000003f000000)), v629, v629), v615);
                        v631 = v_shuffle32x4(v625, v_shuffle32x4(v630, v620, 0, 5, 2, 3), 4, 5, 2, 3);
                        v632 = v_shuffle32x4(v_shuffle32x4(v630, v620, 4, 5, 2, 3), v625, 0, 5, 2, 3);
                        v633 = v_shuffle32x4(v632, v632, 1, 2, 4, 4);
                        v634 = v_fadd32x4(v_shuffle32x4(v631, v631, 2, 0, 5, 6), v_shuffle32x4(v631, v631, 1, 2, 4, 5));
                        v635 = v_fadd32x4(v634, v_shuffle32x4(v631, v631, 0, 1, 6, 4));
                        v636 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v631, v634), v635, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v637 = rsqrtps(v636);
                        v638 = v_shuffle32x4(v620, v620, 1, 1, 5, 5);
                        v639 = v_shuffle32x4(v625, v625, 2, 2, 6, 6);
                        v640 = v_shuffle32x4(v_shuffle32x4(v620, v625, 4, 5, 2, 3), v630, 2, 0, 5, 4);
                        v641 = (uint32_t)v630;
                        v642 = v_shuffle32x4(v641, v641, 0, 0, 0, 0);
                        v643 = v_fadd32x4(v633, v640);
                        v644 = v_fsub32x4(v640, v633);
                        v645 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v637, v637), v636), u128(0x3f0000003f000000, 0x3f0000003f000000)), v637, v637), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v646 = v_shuffle32x4(v643, v644, 4, 1, 2, 3);
                        v647 = v_shuffle32x4(v643, v644, 0, 5, 2, 3);
                        v648 = (uint32_t)v645;
                        v649 = (uint32_t)v_fcmp_olt32x4(0, v635);
                        v650 = v_select32x4(v_shuffle32x4(v649, v649, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v645, v645, 3, 3, 7, 7), v_shuffle32x4(v644, v636, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v642, v639) & v_fcmp_olt32x4(v638, v639), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v643, v644, 1, 0, 6, 6), v636, 0, 1, 6, 3), v_shuffle32x4(v645, v645, 2, 2, 6, 6)), v_select32x4(v_fcmp_olt32x4(v642, v638), v_fmul32x4(v_shuffle32x4(v645, v645, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v647, v647, 1, 2), v636, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v648, v648, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v646, v646, 0, 2, 5, 4), v636, 4, 1, 2, 3)))));
                        v651 = v_shuffle32x4(v650, v650, 1, 2, 4, 7);
                        v652 = v_fneg32x4(v_shuffle32x4(v650, v650, 2, 0, 5, 7));
                        v653 = v_fmuladd32x4(v652, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v651));
                        v654 = v_fadd32x4(v653, v653);
                        v655 = v_shuffle32x4(v70, v70, 1, 2, 4, 7);
                        v656 = v_fneg32x4(v_shuffle32x4(v70, v70, 2, 0, 5, 7));
                        v657 = v_fmuladd32x4(v656, u128(0x3f800000, 0x0), v_fmul32x4(0x3f80000000000000, v655));
                        v658 = v_fadd32x4(v657, v657);
                        v659 = v_fadd32x4(v_fmuladd32x4(v654, v_shuffle32x4(v650, v650, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v652, v_shuffle32x4(v654, v654, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v654, v654, 2, 0, 5, 7), v651)));
                        v660 = v_fadd32x4(v_fmuladd32x4(v658, v_shuffle32x4(v70, v70, 3, 3, 7, 7), 0x3f800000), v_fmuladd32x4(v656, v_shuffle32x4(v658, v658, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v658, v658, 2, 0, 5, 7), v655)));
                        v661 = v_shuffle32x4(v_fmul32x4(v660, v659), 0, 0, 1, 2, 7);
                        v662 = v_fadd32x4(v_shuffle32x4(v661, v661, 0, 2, 4, 6), v_shuffle32x4(v661, v661, 1, 3, 5, 7));
                        v663 = v_fadd32x4(v_shuffle32x4(v662, v662, 0, 2, 4, 6), v_shuffle32x4(v662, v662, 1, 3, 5, 7));
                        v664 = acosf(v_select32x4(insert128(v663, (uint32_t)-(int32_t)(as_f32((uint32_t)v663) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v663))), 0, 32)));
                        v665 = v664 ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (f32_max_x86(as_f32((uint32_t)v665), as_f32((uint32_t)v664)) > v600 && (uint16_t)v21 != 0) {
                            v666 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v659, v659, 1, 2, 4, 7)), v_shuffle32x4(v660, v660, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v659, v659, 2, 0, 5, 7), v_shuffle32x4(v660, v660, 1, 2, 4, 7)));
                            v667 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v664)), v665, v664)) + v600;
                            v668 = (uint128_t)as_u32(v667 * 0.31830987f);
                            v669 = v_shuffle32x4(v668, v668, 0, 0, 0, 0);
                            v670 = (uint128_t)as_u32(v667 * 0.5f);
                            v671 = v_ftosi_rtz32x4(v_fadd32x4(v669, (v669 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                            v672 = v_sitof32x4(v671);
                            v673 = v671 & u128(0x100000001, 0x100000001);
                            v674 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v672, v_fmuladd32x4(v672, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v670, v670, 0, 0, 0, 0)));
                            v675 = v_fmul32x4(v674, v674);
                            v676 = v_fmuladd32x4(v_fmuladd32x4(v675, v_fmuladd32x4(v675, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v675, v674), v674);
                            v677 = v_fmuladd32x4(v675, v_fmuladd32x4(v675, v_fmuladd32x4(v675, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                            v678 = v_select32x4(v_eq32x4(v673, 0), v676, v677);
                            v679 = v_select32x4(v_sub32x4(0, v673), v676, v677);
                            v680 = v_shuffle32x4(v_fmul32x4(v666, v666), 0, 0, 1, 2, 7);
                            v681 = v_fadd32x4(v_shuffle32x4(v680, v680, 0, 2, 4, 6), v_shuffle32x4(v680, v680, 1, 3, 5, 7));
                            v682 = v_select32x4(v_eq32x4(v_sub32x4(v671, v_eq32x4(v673, v673)) & u128(0x200000002, 0x200000002), 0), v679, v679 ^ u128(0x8000000080000000, 0x8000000080000000));
                            v683 = v_fadd32x4(v_shuffle32x4(v681, v681, 0, 2, 4, 6), v_shuffle32x4(v681, v681, 1, 3, 5, 7));
                            v684 = rsqrtps(v683);
                            v685 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v684, v684), v683), u128(0x3f0000003f000000, 0x3f0000003f000000)), v684, v684), v666), v_select32x4(v_eq32x4(v671 & u128(0x200000002, 0x200000002), 0), v678, v678 ^ u128(0x8000000080000000, 0x8000000080000000))), v682, 0, 1, 2, 7);
                            v686 = v_shuffle32x4(v685, v685, 1, 2, 4, 7);
                            v687 = v_shuffle32x4(v685, v685, 2, 0, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                            v688 = *(uint128_t *)&local_3a8[48];
                            v689 = 0;
                            do {
                                v690 = *(uint128_t *)(local_578 + (v689 << 3) + 720);
                                v691 = v689 + 2;
                                v692 = v_fsub32x4(v690, v688);
                                v693 = v_fmuladd32x4(v687, v_shuffle32x4(v692, v692, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v692, v692, 2, 0, 5, 7), v686));
                                v694 = v_fadd32x4(v693, v693);
                                *(uint128_t *)(a4 + ((uint32_t)*(uint16_u *)(v9 + v689) << 4)) = v_fmuladd32x4(v687, v_shuffle32x4(v694, v694, 1, 2, 4, 7), v_fmuladd32x4(v686, v_shuffle32x4(v694, v694, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v682, v682, 3, 3, 7, 7), v694, v690)));
                                v689 = v691;
                            } while (v21 << 1 != v689);
                        }
                    }
                    sub_144f7a060(local_1e8, v19, a4, a6);
                    v695 = *(uint32_u *)(v19 + 28);
                    v696 = v_shuffle32x4(v695, v695, 0, 0, 0, 0);
                    v697 = (void *)(v28 + 96);
                    v698 = *(uint128_t *)v697;
                    v598 = *(uint128_t *)(*(uint64_u *)&local_578[104] + 48);
                    v699 = v_fmul32x4(v696, 0x3f800000);
                    v700 = v_fmul32x4(v696, 0x3f80000000000000);
                    v701 = v_fmul32x4(v696, u128(0x3f800000, 0x0));
                    *(uint128_t *)&local_1e8[16] = v699;
                    *(uint128_t *)&local_1e8[32] = v700;
                    *(uint128_t *)&local_1e8[48] = v701;
                    v702 = *(float_u *)(v19 + 192);
                    v703 = *(float_u *)(v19 + 212);
                    v704 = v702 * v4;
                    v705 = *(uint128_t *)local_1e8;
                    v706 = v_fsub32x4(v705, v598);
                    if (v703 > 0.0f) {
                        if (*(uint8_t *)&local_578[51] == 0) {
                            *(uint128_t *)&local_578[80] = *(uint128_t *)(v28 + 80);
                        } else {
                            sub_144f7a060(&local_228, v19, *(uint64_u *)&local_578[96], a5);
                            v707 = *(uint128_t *)(a9 + *(uint64_u *)&local_578[144] + 48);
                            *(uint128_t *)(v28 + 64) = local_228;
                            *(uint128_t *)&local_578[80] = v707;
                            *(uint128_t *)(v28 + 80) = v707;
                            *(float_u *)(v28 + 44) = v703 * (v702 * *(float_u *)&local_578[112]);
                        }
                        v708 = *(uint32_u *)(v28 + 44);
                        v709 = v_shuffle32x4(v708, v708, 0, 0, 0, 0);
                        *(uint128_t *)&local_578[144] = v709;
                        v710 = (uint128_t)as_u32(as_f32((uint32_t)v709) + 1.0f);
                        v711 = v_shuffle32x4(v710, v710, 0, 0, 0, 0);
                        v712 = (uint32_t)v699;
                        v713 = v_fmul32x4(v711, 0x3f800000);
                        v714 = v_fmul32x4(v711, 0x3f80000000000000);
                        v715 = (uint32_t)v700;
                        v716 = (uint32_t)v701;
                        v717 = v_fmul32x4(u128(0x3f800000, 0x0), v711);
                        v718 = (uint128_t)as_u32(f32_max_x86(v704, 1.0000009e-18f));
                        v719 = v_shuffle32x4(v718, v718, 0, 0, 0, 0);
                        v720 = v_fmuladd32x4(0x3f800000, v719, v_fmuladd32x4(v717, v_shuffle32x4(v699, v699, 2, 2, 6, 6), v_fmuladd32x4(v714, v_shuffle32x4(v699, v699, 1, 1, 5, 5), v_fmul32x4(v713, v_shuffle32x4(v712, v712, 0, 0, 0, 0)))));
                        v721 = v_fmuladd32x4(v719, 0x3f80000000000000, v_fmuladd32x4(v717, v_shuffle32x4(v700, v700, 2, 2, 6, 6), v_fmuladd32x4(v714, v_shuffle32x4(v700, v700, 1, 1, 5, 5), v_fmul32x4(v713, v_shuffle32x4(v715, v715, 0, 0, 0, 0)))));
                        v722 = v_fmuladd32x4(v719, u128(0x3f800000, 0x0), v_fmuladd32x4(v717, v_shuffle32x4(v701, v701, 2, 2, 6, 6), v_fmuladd32x4(v714, v_shuffle32x4(v701, v701, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v716, v716, 0, 0, 0, 0), v713))));
                        v723 = v_shuffle32x4(v720, v720, 1, 2, 4, 7);
                        v724 = v_shuffle32x4(v721, v721, 2, 0, 5, 7);
                        v725 = v_shuffle32x4(v720, v720, 2, 0, 5, 7);
                        v726 = v_shuffle32x4(v721, v721, 1, 2, 4, 7);
                        v727 = v_shuffle32x4(v722, v722, 1, 2, 4, 7);
                        v728 = v_shuffle32x4(v722, v722, 2, 0, 5, 7);
                        v729 = v_fmuladd32x4(v_fneg32x4(v726), v725, v_fmul32x4(v723, v724));
                        v730 = v_fmuladd32x4(v_fneg32x4(v723), v728, v_fmul32x4(v727, v725));
                        v731 = v_fmuladd32x4(v_fneg32x4(v727), v724, v_fmul32x4(v728, v726));
                        v732 = v_shuffle32x4(v_fmul32x4(v729, v722), 0, 0, 1, 2, 7);
                        v733 = v_shuffle32x4(v731, v729, 0, 4, 1, 5);
                        v734 = v_fadd32x4(v_shuffle32x4(v732, v732, 0, 2, 4, 6), v_shuffle32x4(v732, v732, 1, 3, 5, 7));
                        v735 = v_fadd32x4(v_shuffle32x4(v734, v734, 0, 2, 4, 6), v_shuffle32x4(v734, v734, 1, 3, 5, 7));
                        v736 = rcpps(v735);
                        v737 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v736, v735, u128(0xbf800000bf800000, 0xbf800000bf800000))), v736, v736);
                        v738 = v_shuffle32x4(v730, 0, 0, 4, 1, 5);
                        v739 = v_fmuladd32x4(v_fsub32x4(v_fsub32x4(v_fadd32x4(v598, *(uint128_u *)(v28 + 64)), v705), *(uint128_u *)&local_578[80]), *(uint128_u *)&local_578[144], v_fneg32x4(v_fmuladd32x4(v698, v_shuffle32x4((uint128_t)as_u32(v704), (uint128_t)as_u32(v704), 0, 0, 0, 0), v706)));
                        v740 = v_shuffle32x4(v733, v738, 0, 4, 1, 5);
                        v741 = v_fmul32x4(v_shuffle32x4(v733, v738, 2, 6, 3, 7), v737);
                        v742 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v731, v729, 2, 6, 3, 7), v_shuffle32x4(v730, 0, 2, 6, 3, 7), 0, 4, 1, 5), v737);
                    } else {
                        v743 = (uint128_t)as_u32(f32_max_x86(v704, 1.0000009e-18f));
                        v744 = v_shuffle32x4(v743, v743, 0, 0, 0, 0);
                        v745 = v_fmuladd32x4(v744, u128(0x3f800000, 0x0), v701);
                        v746 = v_fmuladd32x4(v744, 0x3f80000000000000, v700);
                        v747 = v_fmuladd32x4(0x3f800000, v744, v699);
                        v748 = v_shuffle32x4(v745, v745, 2, 0, 5, 7);
                        v749 = v_shuffle32x4(v745, v745, 1, 2, 4, 7);
                        v750 = v_shuffle32x4(v747, v747, 1, 2, 4, 7);
                        v751 = v_shuffle32x4(v746, v746, 2, 0, 5, 7);
                        v752 = v_shuffle32x4(v747, v747, 2, 0, 5, 7);
                        v753 = v_shuffle32x4(v746, v746, 1, 2, 4, 7);
                        v754 = v_fmuladd32x4(v_fneg32x4(v753), v752, v_fmul32x4(v750, v751));
                        v755 = v_fmuladd32x4(v_fneg32x4(v749), v751, v_fmul32x4(v748, v753));
                        v756 = v_fmuladd32x4(v_fneg32x4(v750), v748, v_fmul32x4(v749, v752));
                        v757 = v_shuffle32x4(v_fmul32x4(v754, v745), 0, 0, 1, 2, 7);
                        v758 = v_fadd32x4(v_shuffle32x4(v757, v757, 0, 2, 4, 6), v_shuffle32x4(v757, v757, 1, 3, 5, 7));
                        v759 = v_fadd32x4(v_shuffle32x4(v758, v758, 0, 2, 4, 6), v_shuffle32x4(v758, v758, 1, 3, 5, 7));
                        v760 = rcpps(v759);
                        v740 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v760, v759, u128(0xbf800000bf800000, 0xbf800000bf800000))), v760, v760);
                        v761 = v_shuffle32x4(v755, v754, 0, 4, 1, 5);
                        v762 = v_shuffle32x4(v756, 0, 0, 4, 1, 5);
                        v739 = v_fmuladd32x4(v_fneg32x4(v698), v_shuffle32x4((uint128_t)as_u32(v704), (uint128_t)as_u32(v704), 0, 0, 0, 0), v_fneg32x4(v706));
                        v737 = v_shuffle32x4(v761, v762, 0, 4, 1, 5);
                        v741 = v_fmul32x4(v740, v_shuffle32x4(v761, v762, 2, 6, 3, 7));
                        v742 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v755, v754, 2, 6, 3, 7), v_shuffle32x4(v756, 0, 2, 6, 3, 7), 0, 4, 1, 5), v740);
                    }
                    v763 = (uint32_t)v739;
                    v4 = *(float_u *)&local_578[52];
                    v764 = v_fmuladd32x4(v742, v_shuffle32x4(v739, v739, 2, 2, 6, 6), v_fmuladd32x4(v741, v_shuffle32x4(v739, v739, 1, 1, 5, 5), v_fmul32x4(v_fmul32x4(v737, v_shuffle32x4(v763, v763, 0, 0, 0, 0)), v740)));
                    v765 = v_fadd32x4(v698, v764);
                    v766 = v_shuffle32x4(v_fmul32x4(v765, v765), 0, 0, 1, 2, 7);
                    v767 = v_fadd32x4(v_shuffle32x4(v766, v766, 0, 2, 4, 6), v_shuffle32x4(v766, v766, 1, 3, 5, 7));
                    v768 = v4 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v767, v767, 0, 2, 4, 6), v_shuffle32x4(v767, v767, 1, 3, 5, 7)));
                    if (v768 > *(float_u *)&local_578[124]) {
                        v769 = *(uint128_u *)&local_468[176];
                        v770 = as_f32(rsqrtss(as_u32(v768)));
                        v771 = (uint128_t)as_u32(v770 * -0.5f * f32_fma(v770, v768 * v770, -3.0f));
                        v764 = v_fmuladd32x4(v_fmul32x4(v765, v_shuffle32x4(v769, v769, 3, 3, 3, 3)), v_shuffle32x4(v771, v771, 0, 0, 0, 0), v_fneg32x4(v698));
                    }
                    if ((*(uint8_t *)v19 & 0xf) != 0) {
                        v772 = (uint32_t)v764;
                        v773 = 0;
                        do {
                            v774 = *(uint32_u *)(v10 + (v773 << 2));
                            v775 = v773 + 1;
                            v776 = a4 + ((uint32_t)*(uint16_u *)(v9 + (v773 << 1)) << 4);
                            *(uint128_t *)v776 = v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v764, v764, 2, 2, 6, 6), v701, v_fmuladd32x4(v_shuffle32x4(v764, v764, 1, 1, 5, 5), v700, v_fmul32x4(v699, v_shuffle32x4(v772, v772, 0, 0, 0, 0)))), v_shuffle32x4(v774, v774, 0, 0, 0, 0), *(uint128_u *)v776);
                            v773 = v775;
                        } while (v773 < ((uint32_t)*(uint16_u *)v19 & 0xf));
                    }
                    v777 = *(float_u *)&local_578[60];
                    v778 = v_shuffle32x4(v_fmul32x4(v764, v764), 0, 0, 1, 2, 7);
                    v779 = v_fadd32x4(v_shuffle32x4(v778, v778, 0, 2, 4, 6), v_shuffle32x4(v778, v778, 1, 3, 5, 7));
                    *(uint128_t *)v697 = v_shuffle32x4(v_fadd32x4(v698, v764), v698, 0, 1, 2, 7);
                    v13 = v777 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v779, v779, 0, 2, 4, 6), v_shuffle32x4(v779, v779, 1, 3, 5, 7)));
                }
                v780 = *(uint128_t *)(v19 + 224);
                v781 = *(uint128_t *)(v19 + 240);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v780, v781)) & 7) != 0 && !(as_f32((uint32_t)*(uint128_t *)&local_468[48]) > *(float_u *)&local_578[56])) {
                    sub_144f7a060(&local_228, v19, a4, a6);
                    v782 = v_fsub32x4(local_228, v598);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v782, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v782, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) != 0) {
                        v783 = *(uint128_t *)&local_3a8[192];
                        v784 = *(uint128_t *)(*(uint64_u *)&local_578[104] + 32);
                        v785 = v_shuffle32x4(v784, v784, 2, 0, 5, 7);
                        v786 = v_shuffle32x4(v784, v784, 1, 2, 4, 7);
                        v787 = v_fmuladd32x4(v_fneg32x4(v786), *(uint128_t *)&local_3a8[208], v_fmul32x4(v785, *(uint128_u *)&local_3a8[160]));
                        v788 = v_fmuladd32x4(v_fneg32x4(v785), *(uint128_t *)&local_3a8[224], v_fmul32x4(v786, *(uint128_u *)&local_3a8[176]));
                        v789 = v_shuffle32x4(v_fmul32x4(v783, v784), 0, 0, 1, 2, 7);
                        v790 = v_fadd32x4(v_shuffle32x4(v789, v789, 0, 2, 4, 6), v_shuffle32x4(v789, v789, 1, 3, 5, 7));
                        v791 = v_shuffle32x4(v788, 0, 0, 4, 1, 5);
                        v792 = v_fadd32x4(v_shuffle32x4(v790, v790, 0, 2, 4, 6), v_shuffle32x4(v790, v790, 1, 3, 5, 7));
                        v793 = rcpps(v792);
                        v794 = v_shuffle32x4(v787, v783, 0, 4, 1, 5);
                        v795 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v793, v792, u128(0xbf800000bf800000, 0xbf800000bf800000))), v793, v793), v782);
                        v796 = (uint32_t)v795;
                        v797 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v787, v783, 2, 6, 3, 7), v_shuffle32x4(v788, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v795, v795, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v794, v791, 2, 6, 3, 7), v_shuffle32x4(v795, v795, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v796, v796, 0, 0, 0, 0), v_shuffle32x4(v794, v791, 0, 4, 1, 5)))), v780), v781);
                        v798 = (uint32_t)v797;
                        v799 = v_fsub32x4(v_fmuladd32x4(v784, v_shuffle32x4(v797, v797, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v797, v797, 1, 1, 5, 5), *(uint128_t *)&local_3a8[240], v_fmul32x4(v_shuffle32x4(v798, v798, 0, 0, 0, 0), *(uint128_u *)&local_468[176]))), v782);
                        if ((*(uint8_t *)v19 & 0xf) != 0) {
                            v800 = *(uint32_u *)(v19 + 76);
                            v801 = v_shuffle32x4(v800, v800, 0, 0, 0, 0);
                            v802 = 0;
                            v803 = (uint64_t)local_168;
                            do {
                                v804 = *(uint32_u *)(v10 + (v802 << 2));
                                v805 = *(uint128_t *)v803;
                                v806 = a4 + ((uint32_t)*(uint16_u *)(v9 + (v802 << 1)) << 4);
                                v807 = v_fmuladd32x4(v799, v_shuffle32x4(v804, v804, 0, 0, 0, 0), *(uint128_u *)v806);
                                v808 = v_fsub32x4(v807, v805);
                                v809 = v_shuffle32x4(v_fmul32x4(v808, v808), 0, 0, 1, 2, 7);
                                v810 = v_fadd32x4(v_shuffle32x4(v809, v809, 0, 2, 4, 6), v_shuffle32x4(v809, v809, 1, 3, 5, 7));
                                v811 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v810, v810, 0, 2, 4, 6), v_shuffle32x4(v810, v810, 1, 3, 5, 7)));
                                if (v811 > as_f32((uint32_t)v801)) {
                                    v812 = as_f32(rsqrtss(as_u32(v811)));
                                    v813 = (uint128_t)as_u32(v812 * -0.5f * f32_fma(v812, v811 * v812, -3.0f));
                                    v807 = v_fmuladd32x4(v_shuffle32x4(v813, v813, 0, 0, 0, 0), v_fmul32x4(v808, v801), v805);
                                }
                                v802 = v802 + 1;
                                *(uint128_t *)v806 = v807;
                                v803 = v803 + 16;
                            } while (v802 < ((uint32_t)*(uint16_u *)v19 & 0xf));
                        }
                        v814 = (void *)(v28 + 96);
                        v815 = *(uint128_t *)v814;
                        v4 = *(float_u *)&local_578[52];
                        v816 = (uint128_t)as_u32(1.0f / *(float_u *)(v19 + 28));
                        *(uint128_t *)v814 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v816, v816, 0, 0, 0, 0), v799, v815), v815, 0, 1, 2, 7);
                    }
                }
                v7 = (void *)a10;
            continue_b23:
                v12 = v12 + 1;
                v9 = v9 + 304;
                v10 = v10 + 304;
            } while (v12 != *(uint64_u *)&local_468[88]);
            v817 = (uint32_t)*(uint64_u *)&local_468[80] + 1;
            if (v817 >= *(int32_u *)&local_578[120]) {
                return;
            }
            if (!(v13 > *(float_u *)&local_578[116])) {
                return;
            }
            v11 = (uint32_t)v817;
            v9 = *(ptr_u *)&local_468[72];
            v10 = *(ptr_u *)&local_468[64];
        }
    }
    return;
}

void sub_144f7a060(void *a1, struct s_144f7a0b0_0 *a2, void *a3, void *a4)
{
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint8_t local_98[136];

    sub_144f7a0b0(a2, a3, a4, local_d8, local_108, local_98);
    *(uint128_t *)a1 = *(uint128_t *)&local_d8[48];
    return;
}

void sub_144f7a0b0(struct s_144f7a0b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v5, *v10, *v12, *v33, *v36, *v38, *v56, *v58, *v60, *v70, *v98, *v100, *v102;
    uint16_t v2, v7;
    uint32_t v3, v8, v11;
    uint64_t v4, v6, v9;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v34,
        v35, v37, v39, v46, v47, v48, v50, v52, v53, v54, v55, v57, v59, v61, v62, v64, v65, v66, v67,
        v68, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v84, v88, v89, v90, v91,
        v92, v93, v94, v95, v97, v99, v101, v103, v106, v107, v108, v109, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    float v30, v31, v32, v40, v41, v42, v43, v44, v45, v49, v51, v63, v83, v85, v86, v87, v96, v104, v105,
        v110;
    uint8_t local_168[176];

    v1 = (void *)a6;
    v2 = a1->f0x0_16;
    if (((uint8_t)v2 & 0xf) == 0) {
        v3 = v2;
    } else {
        v4 = 0;
        v5 = v1;
        do {
            v6 = v4 + 1;
            *(uint128_t *)v5 = *(uint128_t *)(a2 + ((uint32_t)*(uint16_u *)((void *)a1 + (v4 << 1) + 4) << 4));
            v7 = a1->f0x0_16;
            v8 = (uint32_t)v7 & 0xf;
            v4 = v6;
            v5 = v5 + 16;
        } while (v4 < v8);
        if ((uint16_t)v8 == 0) {
            v3 = v7;
        } else {
            v9 = 0;
            do {
                *(float_u *)(local_168 + (v9 << 2)) = (float)(int32_t)(uint32_t)*(uint8_t *)((void *)a1 + v9 + 20) * 0.003921569f;
                v9 = v9 + 1;
            } while (v8 != v9);
            v3 = v7;
        }
    }
    v10 = (void *)a5;
    v11 = (v3 >> 4) & 7;
    if ((uint16_t)v11 != 2) {
        if (v11 != 3) {
            v12 = a3 + ((uint32_t)a1->f0x2_16 << 5);
            v13 = *(uint128_t *)v12;
            v14 = *(uint32_u *)(v12 + 12);
            v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
            v16 = v_fadd32x4(v13, v13);
            v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
            v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
            v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v15));
            v22 = v_fmuladd32x4(v_fneg32x4(v15), v20, v_fmul32x4(v17, v16));
            v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v24 = v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3);
            v25 = v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3);
            v26 = v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)v10 = v24;
            *(uint128_t *)(v10 + 16) = v25;
            *(uint128_t *)(v10 + 32) = v26;
            v27 = *(uint32_u *)local_168;
            v28 = *(uint32_u *)&local_168[4];
            v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v1 + 16), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v1));
        } else {
            v30 = *(float_u *)&local_168[28];
            v31 = *(float_u *)&local_168[20];
            v32 = *(float_u *)&local_168[24];
            v33 = v1 + 96;
            v34 = *(uint128_t *)v33;
            v35 = *(uint128_t *)v1;
            v36 = v1 + 64;
            v37 = *(uint128_t *)v36;
            v38 = v1 + 32;
            v39 = *(uint128_t *)v38;
            v40 = v30 + *(float_u *)&local_168[12];
            v41 = v40 + *(float_u *)&local_168[4];
            v42 = v40 + *(float_u *)&local_168[8];
            *(uint128_t *)&local_168[112] = v34;
            *(uint128_t *)&local_168[64] = v39;
            *(uint128_t *)&local_168[32] = v35;
            *(uint128_t *)&local_168[48] = v37;
            v43 = v42 + v32;
            v44 = v30 + v31 + v32 + *(float_u *)&local_168[16];
            v45 = v41 + v31;
            v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v44), (uint128_t)as_u32(v43), 0, 4, 2, 3), (uint128_t)as_u32(v45), 0, 1, 4, 3));
            v47 = v_shuffle32x4(v46, v46, 1, 1, 3, 3);
            v48 = (uint128_t)as_u32(v43 * as_f32((uint32_t)v46));
            v49 = as_f32((uint32_t)v47) * as_f32((uint32_t)v46);
            *(uint128_t *)&local_168[96] = v48;
            *(uint128_t *)&local_168[160] = insert128(v47, as_u32(v49), 0, 32);
            v50 = v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0);
            v51 = as_f32((uint32_t)v47) * v44;
            v52 = v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0);
            *(uint128_t *)&local_168[144] = insert128(v47, as_u32(v51), 0, 32);
            v53 = (uint128_t)as_u32(v43 * v44);
            *(uint128_t *)&local_168[80] = v52;
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            *(uint128_t *)&local_168[128] = v53;
            v55 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v56 = v1 + 48;
            v57 = *(uint128_t *)v56;
            v58 = v1 + 16;
            v59 = *(uint128_t *)v58;
            v60 = v1 + 112;
            v61 = *(uint128_t *)v60;
            v62 = *(uint128_t *)&local_168[32];
            v63 = as_f32((uint32_t)v_shuffle64x2(v46, v46, 1, 2));
            v64 = (uint128_t)as_u32(v63 * as_f32((uint32_t)v46));
            v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
            v66 = (uint128_t)as_u32(as_f32((uint32_t)v46) * v45);
            v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
            v68 = (uint128_t)as_u32(v63 * v44);
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = v1 + 80;
            v71 = *(uint128_t *)v70;
            v72 = (uint128_t)as_u32(v44 * v45);
            v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
            v26 = v_fmuladd32x4(v71, *(uint128_u *)&local_168[80], v_fmuladd32x4(v59, v50, v_fmuladd32x4(v57, v55, v_fmuladd32x4(v61, v54, v_fmuladd32x4(v_fneg32x4(v55), v39, v_fneg32x4(v_fmuladd32x4(v52, v37, v_fmuladd32x4(v50, v35, v_fmul32x4(v34, v54)))))))));
            v74 = *(uint128_t *)&local_168[64];
            v75 = (uint128_t)as_u32(as_f32((uint32_t)v47) * v63);
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = (uint128_t)as_u32(v43 * v45);
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = (uint128_t)as_u32(v63 * v43);
            v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
            v81 = (uint128_t)as_u32(as_f32((uint32_t)v47) * v45);
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = as_f32((uint32_t)*(uint128_t *)&local_168[144]);
            v84 = *(uint128_t *)&local_168[112];
            v85 = as_f32((uint32_t)*(uint128_t *)&local_168[96]);
            v86 = as_f32((uint32_t)*(uint128_t *)&local_168[128]);
            v25 = v_fmuladd32x4(v84, v69, v_fmuladd32x4(v74, v65, v_fmuladd32x4(v57, v67, v_fmuladd32x4(v61, v73, v_fmuladd32x4(v_fneg32x4(v67), v59, v_fneg32x4(v_fmuladd32x4(v69, v37, v_fmuladd32x4(v65, v62, v_fmul32x4(v71, v73)))))))));
            v24 = v_fmuladd32x4(v80, v84, v_fmuladd32x4(v76, *(uint128_u *)&local_168[48], v_fmuladd32x4(v82, v71, v_fmuladd32x4(v61, v78, v_fmuladd32x4(v_fneg32x4(v82), v59, v_fneg32x4(v_fmuladd32x4(v80, v74, v_fmuladd32x4(v76, v62, v_fmul32x4(v57, v78)))))))));
            v87 = as_f32((uint32_t)*(uint128_t *)&local_168[160]);
            *(uint128_t *)v10 = v24;
            *(uint128_t *)(v10 + 16) = v25;
            *(uint128_t *)(v10 + 32) = v26;
            v88 = (uint128_t)as_u32(v63 * v87);
            v89 = (uint128_t)as_u32(v87 * v45);
            v90 = (uint128_t)as_u32(v63 * v85);
            v91 = (uint128_t)as_u32(v63 * v86);
            v92 = (uint128_t)as_u32(v85 * v45);
            v93 = (uint128_t)as_u32(v83 * v63);
            v94 = (uint128_t)as_u32(v83 * v45);
            v95 = (uint128_t)as_u32(v86 * v45);
            v29 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), *(uint128_u *)v60, v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_u *)v33, v_fmuladd32x4(v_shuffle32x4(v94, v94, 0, 0, 0, 0), *(uint128_u *)v70, v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), *(uint128_u *)v36, v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), *(uint128_u *)v56, v_fmuladd32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)v38, v_fmuladd32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), *(uint128_u *)v58, v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), *(uint128_u *)v1))))))));
        }
    } else {
        v96 = *(float_u *)&local_168[12];
        v97 = *(uint128_t *)v1;
        v98 = v1 + 32;
        v99 = *(uint128_t *)v98;
        v100 = v1 + 16;
        v101 = *(uint128_t *)v100;
        v102 = v1 + 48;
        v103 = *(uint128_t *)v102;
        v104 = v96 + *(float_u *)&local_168[8];
        v105 = v96 + *(float_u *)&local_168[4];
        v106 = v_shuffle32x4((uint128_t)as_u32(v105), (uint128_t)as_u32(v105), 0, 0, 0, 0);
        v107 = v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0);
        v108 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v107, v106, 0, 5, 2, 3));
        v109 = (uint32_t)v108;
        v24 = v_fmuladd32x4(v106, v_fsub32x4(v103, v101), v_fmul32x4(v_fsub32x4(v99, v97), v_shuffle32x4(v108, v108, 1, 1, 5, 5)));
        *(uint128_t *)v10 = v24;
        v25 = v_fmuladd32x4(v107, v_fsub32x4(v103, v99), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fsub32x4(v101, v97)));
        *(uint128_t *)(v10 + 16) = v25;
        v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
        v110 = as_f32((uint32_t)v_shuffle32x4(v108, v108, 1, 1, 3, 3));
        v111 = (uint128_t)as_u32(as_f32((uint32_t)v108) * v110);
        v112 = (uint128_t)as_u32(as_f32((uint32_t)v108) * v105);
        v113 = (uint128_t)as_u32(v104 * v105);
        *(uint128_t *)(v10 + 32) = v26;
        v114 = (uint128_t)as_u32(v110 * v104);
        v29 = v_fmuladd32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), *(uint128_u *)v102, v_fmuladd32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), *(uint128_u *)v98, v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)v100, v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), *(uint128_u *)v1))));
    }
    v115 = a1->f0x40_32;
    v116 = a1->f0x44_32;
    v117 = a1->f0x48_32;
    v118 = a1->f0x58_32;
    v119 = a1->f0x68_32;
    v120 = a1->f0x78_32;
    v121 = a1->f0x50_32;
    v122 = a1->f0x54_32;
    v123 = a1->f0x60_32;
    v124 = a1->f0x64_32;
    v125 = a1->f0x70_32;
    v126 = a1->f0x74_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v26, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v24)));
    *(uint128_t *)(a4 + 16) = v_fmuladd32x4(v26, v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 32) = v_fmuladd32x4(v26, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v123, v123, 0, 0, 0, 0))));
    *(uint128_t *)(a4 + 48) = v_fmuladd32x4(v26, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v126, v126, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v29)));
    return;
}
