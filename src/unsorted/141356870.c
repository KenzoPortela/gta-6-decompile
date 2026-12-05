#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141356870.h"
#include "unsorted/140001000.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140046740.h"
#include "unsorted/140051bc0.h"
#include "unsorted/140301860.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140cba630.h"
#include "unsorted/141354aa0.h"
#include "unsorted/14550f760.h"
#include "unsorted/1455db8cc.h"

void sub_141356870(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v2, v5, v6, v7, v10, v13, v14, v16, v18, v19, v35, v36, v37, v74, v78, v79, v81, v83,
        v84, v100, v101, v102, v142, v144, v149, v152, v153, v155, v157, v158, v174, v175, v176, v214,
        v218, v219, v221, v223, v224, v240, v241, v242, v279, v287, v289, v291, v293, v294, v298, v305,
        v307, v316, v331, v332, v333, v335, v336, v352, v353, v354, v393, v394, v395, v397, v398, v414,
        v415, v416, v453, v454, v455, v456, v459, v460, v461, v463, v464, v480, v481, v482, v520, v521,
        v522, v524, v525, v541, v542, v543, v580, v583, v584, v585, v587, v588, v604, v605, v606, v624,
        v645, v646, v647, v649, v650, v666, v667, v668, v708, v711, v712, v715, v716, v717, v719, v720,
        v736, v737, v738, v776, v777, v778, v780, v781, v796, v797, v798, v852, v856, v858, v859, v860,
        v863, v865, v867, v868, v883, v884, v885;
    void *v3, *v11, *v12, *v21, *v27, *v42, *v49, *v58, *v59, *v61, *v75, *v80, *v86, *v92, *v107, *v114,
        *v123, *v124, *v126, *v140, *v141, *v150, *v151, *v160, *v166, *v181, *v189, *v198, *v199, *v201,
        *v215, *v220, *v226, *v232, *v247, *v254, *v263, *v264, *v266, *v281, *v283, *v284, *v286, *v290,
        *v292, *v295, *v297, *v299, *v301, *v303, *v304, *v308, *v309, *v311, *v312, *v314, *v315, *v318,
        *v319, *v321, *v322, *v324, *v326, *v327, *v329, *v334, *v344, *v359, *v366, *v371, *v377, *v378,
        *v380, *v400, *v406, *v421, *v428, *v437, *v438, *v440, *v457, *v462, *v472, *v487, *v494, *v504,
        *v505, *v507, *v527, *v533, *v548, *v555, *v564, *v565, *v567, *v581, *v586, *v596, *v611, *v618,
        *v629, *v630, *v632, *v652, *v658, *v673, *v681, *v690, *v691, *v693, *v706, *v709, *v710, *v713,
        *v718, *v728, *v743, *v750, *v760, *v761, *v763, *v783, *v789, *v803, *v811, *v816, *v817, *v822,
        *v823, *v825, *v839, *v843, *v844, *v848, *v849, *v853, *v857, *v861, *v870, *v876, *v890, *v896,
        *v899, *v904, *v909, *v910, *v911, *v913, *v926;
    int64_t v4, v8, v9, v77, v139, v143, v145, v146, v147, v148, v217, v280, v282;
    uint32_t v15, v17, v20, v22, v25, v26, v29, v30, v31, v32, v34, v38, v40, v41, v44, v45, v46, v47,
        v48, v51, v52, v53, v54, v56, v57, v73, v76, v82, v85, v87, v90, v91, v94, v95, v96, v97, v99,
        v103, v105, v106, v109, v110, v111, v112, v113, v116, v117, v118, v119, v121, v122, v138, v154,
        v156, v159, v161, v164, v165, v168, v169, v170, v171, v173, v177, v179, v180, v183, v184, v185,
        v187, v188, v191, v192, v193, v194, v196, v197, v213, v216, v222, v225, v227, v230, v231, v234,
        v235, v236, v237, v239, v243, v245, v246, v249, v250, v251, v252, v253, v256, v257, v258, v259,
        v261, v262, v278, v285, v296, v300, v302, v306, v310, v313, v317, v320, v323, v325, v328, v330,
        v337, v338, v339, v342, v343, v346, v347, v348, v349, v351, v355, v357, v358, v360, v361, v362,
        v364, v365, v368, v369, v370, v372, v373, v375, v376, v392, v396, v399, v401, v404, v405, v408,
        v409, v410, v411, v413, v417, v419, v420, v422, v423, v424, v426, v427, v430, v431, v432, v433,
        v435, v436, v452, v458, v465, v466, v467, v470, v471, v474, v475, v476, v477, v479, v483, v485,
        v486, v488, v489, v490, v492, v493, v496, v497, v498, v499, v500, v502, v503, v519, v523, v526,
        v528, v531, v532, v535, v536, v537, v538, v540, v544, v546, v547, v549, v550, v551, v553, v554,
        v557, v558, v559, v560, v562, v563, v579, v582, v589, v590, v591, v594, v595, v598, v599, v600,
        v601, v603, v607, v609, v610, v612, v613, v614, v616, v617, v620, v621, v622, v623, v625, v627,
        v628, v644, v648, v651, v653, v656, v657, v660, v661, v662, v663, v665, v669, v671, v672, v674,
        v675, v676, v679, v680, v683, v684, v685, v686, v688, v689, v705, v707, v714, v721, v722, v723,
        v726, v727, v730, v731, v732, v733, v735, v739, v741, v742, v744, v745, v746, v748, v749, v752,
        v753, v754, v755, v756, v758, v759, v775, v779, v782, v784, v787, v788, v791, v792, v793, v794,
        v795, v799, v801, v802, v804, v805, v806, v809, v810, v813, v814, v815, v818, v820, v821, v837,
        v838, v840, v841, v842, v845, v846, v847, v850, v851, v864, v866, v869, v871, v874, v875, v878,
        v879, v880, v882, v886, v888, v889, v892, v893, v894, v897, v898, v901, v902, v903, v905, v907,
        v908, v925;
    uint128_t v23, v24, v28, v39, v43, v50, v60, v62, v63, v64, v65, v66, v67, v68, v69, v70, v88, v89,
        v93, v104, v108, v115, v125, v127, v128, v129, v130, v131, v132, v133, v134, v135, v162, v163,
        v167, v178, v182, v190, v200, v202, v203, v204, v205, v206, v207, v208, v209, v210, v228, v229,
        v233, v244, v248, v255, v265, v267, v268, v269, v270, v271, v272, v273, v274, v275, v288, v340,
        v341, v345, v356, v367, v379, v381, v382, v383, v384, v385, v386, v387, v388, v389, v402, v403,
        v407, v418, v429, v439, v441, v442, v443, v444, v445, v446, v447, v448, v449, v468, v469, v473,
        v484, v495, v506, v508, v509, v510, v511, v512, v513, v514, v515, v516, v529, v530, v534, v545,
        v556, v566, v568, v569, v570, v571, v572, v573, v574, v575, v576, v592, v593, v597, v608, v619,
        v631, v633, v634, v635, v636, v637, v638, v639, v640, v641, v654, v655, v659, v670, v682, v692,
        v694, v695, v696, v697, v698, v699, v700, v701, v702, v724, v725, v729, v740, v751, v762, v764,
        v765, v766, v767, v768, v769, v770, v771, v772, v785, v786, v790, v800, v812, v824, v826, v827,
        v828, v829, v830, v831, v832, v833, v834, v872, v873, v877, v887, v891, v900, v912, v914, v915,
        v916, v917, v918, v919, v920, v921, v922;
    uint8_t v33, v98, v172, v238, v350, v412, v478, v539, v602, v664, v677, v678, v734, v807, v808, v881;
    struct s_141356870_73 *v55;
    float v71, v72, v136, v137, v211, v212, v276, v277, v390, v391, v450, v451, v517, v518, v577, v578,
        v642, v643, v703, v704, v773, v774, v835, v836, v923, v924;
    struct s_141356870_77 *v120;
    bool v186, v363, v425, v491, v552, v615, v747, v895;
    struct s_141356870_81 *v195;
    struct s_141356870_85 *v260;
    struct s_141356870_41 *v374;
    struct s_141356870_45 *v434;
    struct s_141356870_49 *v501;
    struct s_141356870_53 *v561;
    struct s_141356870_57 *v626;
    struct s_141356870_61 *v687;
    struct s_141356870_65 *v757;
    struct s_141356870_69 *v819;
    struct s_141356870_33 *v854, *v927;
    struct s_141356870_34 *v855;
    struct s_141356870_35 *v862;
    struct s_141356870_37 *v906;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 128) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        local_f8 = v2;
        v3 = a2;
        do {
            local_e8 = (uint64_t)a2;
            local_e0 = (uint64_t)a1;
            v4 = v1 >> 3;
            if (a3 < 1) {
                *(uint64_u *)&local_b8[32] = v1;
                v5 = v1 >> 2;
                v6 = v5 - 1;
                *(uint64_u *)&local_b8[24] = v5;
                *(uint64_u *)&local_b8[40] = v6;
                local_d0 = v6 >> 1;
                do {
                    v7 = *(uint32_u *)(a1 + (v4 << 2) - 4);
                    v8 = v4 - 1;
                    local_d8 = v4;
                    *(uint64_u *)&local_b8[16] = v8;
                    local_100 = v7;
                    if (v4 <= (int64_t)local_d0) {
                        v9 = *(uint64_u *)&local_b8[16];
                        do {
                            v10 = v9 << 1;
                            v8 = v10 + 2;
                            v11 = a1 + (v9 << 3);
                            v12 = *(ptr_u *)&g_1485624c8;
                            v13 = ((uint64_t)*(uint32_u *)(v11 + 8) << 6) + (uint64_t)v12;
                            v14 = ((uint64_t)*(uint32_u *)(v11 + 4) << 6) + (uint64_t)v12;
                            v15 = *(uint32_u *)&g_1485624b0;
                            if (v15 != 0) {
                                v16 = *(uint64_u *)(v13 + 8);
                                v17 = v15 - 1;
                                v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                                v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
                                v20 = (v19 >> 33) ^ v19;
                                v21 = *(ptr_u *)&g_1485624b8;
                                v22 = v20 >> 7;
                                v23 = (uint8_t)v20 & 0x7f;
                                v24 = v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v25 = v22;
                                for (;;) {
                                    v26 = v25 & v17;
                                    v27 = v21 + (uint64_t)v26 * 8720;
                                    v28 = *(uint128_t *)v27;
                                    v29 = movemask8x16(v_eq8x16(v28, v24));
                                    if (v29 != 0) {
                                        v30 = (uint16_t)v29;
                                        do {
                                            v31 = ctz32(v30);
                                            if (*(uint64_u *)(v27 + 16 + (uint64_t)v31 * 544) == v16) {
                                                v32 = v26 << 4;
                                                v33 = (v31 | v32) != -1;
                                                v2 = local_f8;
                                                goto break_b427;
                                            }
                                            v34 = (v30 - 1) & v30;
                                            v30 = v34;
                                        } while (v30 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                                        v33 = 0;
                                        break;
                                    }
                                    v25 = v26 + 1;
                                }
                            break_b427:
                                v35 = *(uint64_u *)(v14 + 8);
                                v36 = ((v35 >> 33) ^ v35) * 0xff51afd7ed558ccd;
                                v37 = ((v36 >> 33) ^ v36) * 0xc4ceb9fe1a85ec53;
                                v38 = (v37 >> 33) ^ v37;
                                v39 = (uint8_t)v38 & 0x7f;
                                v40 = v38 >> 7;
                                for (;;) {
                                    v41 = v40 & v17;
                                    v42 = v21 + (uint64_t)v41 * 8720;
                                    v43 = *(uint128_t *)v42;
                                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v44 != 0) {
                                        v45 = (uint16_t)v44;
                                        do {
                                            v46 = ctz32(v45);
                                            if (*(uint64_u *)(v42 + 16 + (uint64_t)v46 * 544) != v35) goto continue_1413591ca;
                                            v2 = local_f8;
                                            if (v33 == (uint8_t)((v46 | (v41 << 4)) != -1)) goto L_b437;
                                            goto break_b442;
                                        continue_1413591ca:
                                            v47 = (v45 - 1) & v45;
                                            v45 = v47;
                                        } while (v45 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                                        if (v33 != 0) break;
                                        goto L_b437;
                                    }
                                    v40 = v41 + 1;
                                }
                                for (;;) {
                                break_b442:
                                    v48 = v22 & v17;
                                    v49 = v21 + (uint64_t)v48 * 8720;
                                    v50 = *(uint128_t *)v49;
                                    v51 = movemask8x16(v_eq8x16(v50, v24));
                                    if (v51 != 0) {
                                        v52 = (uint16_t)v51;
                                        do {
                                            v53 = ctz32(v52);
                                            if (*(uint64_u *)(v49 + 16 + (uint64_t)v53 * 544) != v16) goto continue_14135938a;
                                            if ((v53 | (v48 << 4)) != -1) goto continue_b450;
                                            v8 = v10 + 1;
                                            goto continue_b450;
                                        continue_14135938a:
                                            v54 = (v52 - 1) & v52;
                                            v52 = v54;
                                        } while (v52 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                                    v22 = v48 + 1;
                                }
                                v8 = v10 + 1;
                                goto continue_b450;
                            }
                        L_b437:
                            v55 = *(ptr_u *)v13;
                            v56 = *(uint32_u *)(*(uint64_u *)v14 + 16);
                            v57 = v55->f0x10_32;
                            if (v57 != v56) {
                                if (v57 > v56) {
                                    v8 = v10 + 1;
                                }
                            } else {
                                VCALL(v55, 24)(v55, local_b8);
                                v58 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v59 = *(ptr_u *)v14;
                                v60 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v58 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                VCALL(v59, 24)(v59, &local_c8);
                                v61 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v62 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v65 = rsqrtps(v64);
                                v66 = v_fsub32x4(local_c8, *(uint128_u *)(v61 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                                v70 = rsqrtps(v69);
                                v71 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v69) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v69)));
                                v72 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64)));
                                v73 = v71 > v72;
                                if ((uint8_t)(f32_unordered(v72, v71) ? v73 : (f32_lessgreater(v72, v71) ? v73 : (uint32_t)(*(uint32_u *)(v13 + 48) < *(uint32_u *)(v14 + 48)))) != 0) {
                                    v8 = v10 + 1;
                                }
                            }
                        continue_b450:
                            a1 = (void *)local_e0;
                            *(uint32_u *)(a1 + (v9 << 2)) = *(uint32_u *)(a1 + (v8 << 2));
                            v9 = v8;
                        } while (v9 < (int64_t)local_d0);
                    }
                    if ((*(uint8_t *)&local_b8[32] & 4) != 0) {
                        v74 = 0xff51afd7ed558ccd;
                    } else if ((uint64_t)v8 != local_d0) {
                        v74 = 0xff51afd7ed558ccd;
                    } else {
                        v8 = *(uint64_u *)&local_b8[40];
                        *(uint32_u *)(a1 + (local_d0 << 2)) = *(uint32_u *)(a1 + (*(uint64_u *)&local_b8[24] << 2) - 4);
                        v74 = 0xff51afd7ed558ccd;
                    }
                    if (v8 < (int64_t)local_d8) goto continue_b498;
                    *(uint64_u *)local_f0 = local_100 << 6;
                    do {
                        v75 = *(ptr_u *)&g_1485624c8;
                        v76 = *(uint32_u *)&g_1485624b0;
                        v77 = (v8 - 1) >> 1;
                        v78 = v77 << 2;
                        v79 = ((uint64_t)*(uint32_u *)(a1 + v78) << 6) + (uint64_t)v75;
                        v80 = v75 + *(uint64_u *)local_f0;
                        if (v76 != 0) {
                            v81 = *(uint64_u *)(v79 + 8);
                            v82 = v76 - 1;
                            v83 = ((v81 >> 33) ^ v81) * v74;
                            v84 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
                            v85 = (v84 >> 33) ^ v84;
                            v86 = *(ptr_u *)&g_1485624b8;
                            v87 = v85 >> 7;
                            v88 = (uint8_t)v85 & 0x7f;
                            v89 = v_shuffle8x16(v88, v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v90 = v87;
                            for (;;) {
                                v91 = v90 & v82;
                                v92 = v86 + (uint64_t)v91 * 8720;
                                v93 = *(uint128_t *)v92;
                                v94 = movemask8x16(v_eq8x16(v93, v89));
                                if (v94 != 0) {
                                    v95 = (uint16_t)v94;
                                    do {
                                        v96 = ctz32(v95);
                                        if (*(uint64_u *)(v92 + 16 + (uint64_t)v96 * 544) == v81) {
                                            v97 = v91 << 4;
                                            v98 = (v96 | v97) != -1;
                                            v2 = local_f8;
                                            goto break_b469;
                                        }
                                        v99 = (v95 - 1) & v95;
                                        v95 = v99;
                                    } while (v95 != 0);
                                    v2 = local_f8;
                                }
                                if (movemask8x16(v_select8x16(v93, v_neg8x16(v93), v93) & v_ne8x16(v93, 0)) != 0) {
                                    v98 = 0;
                                    break;
                                }
                                v90 = v91 + 1;
                            }
                        break_b469:
                            v100 = *(uint64_u *)(v80 + 8);
                            v101 = ((v100 >> 33) ^ v100) * v74;
                            v102 = ((v101 >> 33) ^ v101) * 0xc4ceb9fe1a85ec53;
                            v103 = (v102 >> 33) ^ v102;
                            v104 = (uint8_t)v103 & 0x7f;
                            v105 = v103 >> 7;
                            for (;;) {
                                v106 = v105 & v82;
                                v107 = v86 + (uint64_t)v106 * 8720;
                                v108 = *(uint128_t *)v107;
                                v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v109 != 0) {
                                    v110 = (uint16_t)v109;
                                    do {
                                        v111 = ctz32(v110);
                                        if (*(uint64_u *)(v107 + 16 + (uint64_t)v111 * 544) != v100) goto continue_14135957f;
                                        v2 = local_f8;
                                        if (v98 == (uint8_t)((v111 | (v106 << 4)) != -1)) {
                                            v74 = 0xff51afd7ed558ccd;
                                            goto L_b479;
                                        }
                                        v74 = 0xff51afd7ed558ccd;
                                        goto break_b484;
                                    continue_14135957f:
                                        v112 = (v110 - 1) & v110;
                                        v110 = v112;
                                    } while (v110 != 0);
                                    v2 = local_f8;
                                    v74 = 0xff51afd7ed558ccd;
                                }
                                if (movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0)) != 0) {
                                    if (v98 != 0) break;
                                    goto L_b479;
                                }
                                v105 = v106 + 1;
                            }
                            for (;;) {
                            break_b484:
                                v113 = v87 & v82;
                                v114 = v86 + (uint64_t)v113 * 8720;
                                v115 = *(uint128_t *)v114;
                                v116 = movemask8x16(v_eq8x16(v115, v89));
                                if (v116 != 0) {
                                    v117 = (uint16_t)v116;
                                    do {
                                        v118 = ctz32(v117);
                                        if (*(uint64_u *)(v114 + 16 + (uint64_t)v118 * 544) != v81) goto continue_141359759;
                                        if ((v118 | (v113 << 4)) == -1) goto continue_b491;
                                        a1 = (void *)local_e0;
                                        goto continue_b498;
                                    continue_141359759:
                                        v119 = (v117 - 1) & v117;
                                        v117 = v119;
                                    } while (v117 != 0);
                                }
                                if (movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0)) != 0) goto continue_b491;
                                v87 = v113 + 1;
                            }
                        }
                    L_b479:
                        v120 = *(ptr_u *)v79;
                        v121 = *(uint32_u *)(*(uint64_u *)v80 + 16);
                        v122 = v120->f0x10_32;
                        if (v122 != v121) {
                            if (v122 > v121) goto continue_b491;
                            a1 = (void *)local_e0;
                            goto continue_b498;
                        }
                        VCALL(v120, 24)(v120, local_b8);
                        v123 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v124 = *(ptr_u *)v80;
                        v125 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v123 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        VCALL(v124, 24)(v124, &local_c8);
                        v126 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v127 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
                        v130 = rsqrtps(v129);
                        v131 = v_fsub32x4(local_c8, *(uint128_u *)(v126 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        v132 = v_shuffle32x4(v_fmul32x4(v131, v131), 0, 0, 1, 2, 7);
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7));
                        v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                        v135 = rsqrtps(v134);
                        v136 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v134) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v135, v135), v134), u128(0x3f0000003f000000, 0x3f0000003f000000)), v135, v135), v134)));
                        v137 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v129) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v130, v130), v129), u128(0x3f0000003f000000, 0x3f0000003f000000)), v130, v130), v129)));
                        v138 = v136 > v137;
                        if ((uint8_t)(f32_unordered(v137, v136) ? v138 : (f32_lessgreater(v137, v136) ? v138 : (uint32_t)(*(uint32_u *)(v79 + 48) < *(uint32_u *)(v80 + 48)))) != 0) goto continue_b491;
                        a1 = (void *)local_e0;
                        goto continue_b498;
                    continue_b491:
                        a1 = (void *)local_e0;
                        *(uint32_u *)(a1 + (v8 << 2)) = *(uint32_u *)(a1 + v78);
                        v8 = v77;
                    } while (v8 >= (int64_t)local_d8);
                    v8 = v77;
                continue_b498:
                    v139 = local_d8;
                    v4 = *(uint64_u *)&local_b8[16];
                    *(uint32_u *)(a1 + (v8 << 2)) = local_100;
                } while (v139 > 1);
                v140 = (void *)local_e8;
                if ((int64_t)((uint64_t)v140 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v141 = v140 - 4;
                    v142 = *(uint32_u *)v141;
                    *(uint32_u *)v141 = *(uint32_u *)a1;
                    *(uint64_u *)&local_b8[16] = v142;
                    local_e8 = (uint64_t)v141;
                    v143 = (uint64_t)v141 - (uint64_t)a1;
                    *(uint64_u *)local_f0 = v143;
                    v144 = v143 >> 2;
                    v145 = v144 - 1;
                    local_d8 = v144;
                    local_100 = v145;
                    v146 = v145 >> 1;
                    if (v146 < 1) {
                        v147 = 0;
                    } else {
                        local_d0 = v146;
                        v148 = 0;
                        do {
                            v149 = v148 << 1;
                            v147 = v149 + 2;
                            v150 = a1 + (v148 << 3);
                            v151 = *(ptr_u *)&g_1485624c8;
                            v152 = ((uint64_t)*(uint32_u *)(v150 + 8) << 6) + (uint64_t)v151;
                            v153 = ((uint64_t)*(uint32_u *)(v150 + 4) << 6) + (uint64_t)v151;
                            v154 = *(uint32_u *)&g_1485624b0;
                            if (v154 != 0) {
                                v155 = *(uint64_u *)(v152 + 8);
                                v156 = v154 - 1;
                                v157 = ((v155 >> 33) ^ v155) * 0xff51afd7ed558ccd;
                                v158 = ((v157 >> 33) ^ v157) * 0xc4ceb9fe1a85ec53;
                                v159 = (v158 >> 33) ^ v158;
                                v160 = *(ptr_u *)&g_1485624b8;
                                v161 = v159 >> 7;
                                v162 = (uint8_t)v159 & 0x7f;
                                v163 = v_shuffle8x16(v162, v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v164 = v161;
                                for (;;) {
                                    v165 = v164 & v156;
                                    v166 = v160 + (uint64_t)v165 * 8720;
                                    v167 = *(uint128_t *)v166;
                                    v168 = movemask8x16(v_eq8x16(v167, v163));
                                    if (v168 != 0) {
                                        v169 = (uint16_t)v168;
                                        do {
                                            v170 = ctz32(v169);
                                            if (*(uint64_u *)(v166 + 16 + (uint64_t)v170 * 544) == v155) {
                                                v171 = v165 << 4;
                                                v172 = (v170 | v171) != -1;
                                                v2 = local_f8;
                                                goto break_b513;
                                            }
                                            v173 = (v169 - 1) & v169;
                                            v169 = v173;
                                        } while (v169 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v167, v_neg8x16(v167), v167) & v_ne8x16(v167, 0)) != 0) {
                                        v172 = 0;
                                        break;
                                    }
                                    v164 = v165 + 1;
                                }
                            break_b513:
                                v174 = *(uint64_u *)(v153 + 8);
                                v175 = ((v174 >> 33) ^ v174) * 0xff51afd7ed558ccd;
                                v176 = ((v175 >> 33) ^ v175) * 0xc4ceb9fe1a85ec53;
                                v177 = (v176 >> 33) ^ v176;
                                v178 = (uint8_t)v177 & 0x7f;
                                v179 = v177 >> 7;
                                for (;;) {
                                    v180 = v179 & v156;
                                    v181 = v160 + (uint64_t)v180 * 8720;
                                    v182 = *(uint128_t *)v181;
                                    v183 = movemask8x16(v_eq8x16(v182, v_shuffle8x16(v178, v178, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v183 != 0) {
                                        v184 = (uint16_t)v183;
                                        do {
                                            v185 = ctz32(v184);
                                            if (*(uint64_u *)(v181 + 16 + (uint64_t)v185 * 544) == v174) {
                                                v186 = v172 == (uint8_t)((v185 | (v180 << 4)) != -1);
                                                v2 = local_f8;
                                                goto break_b522;
                                            }
                                            v187 = (v184 - 1) & v184;
                                            v184 = v187;
                                        } while (v184 != 0);
                                        v2 = local_f8;
                                    }
                                    if (movemask8x16(v_select8x16(v182, v_neg8x16(v182), v182) & v_ne8x16(v182, 0)) != 0) {
                                        v186 = v172 == 0;
                                        break;
                                    }
                                    v179 = v180 + 1;
                                }
                            break_b522:
                                v146 = local_d0;
                                if (!v186) {
                                    for (;;) {
                                        v188 = v161 & v156;
                                        v189 = v160 + (uint64_t)v188 * 8720;
                                        v190 = *(uint128_t *)v189;
                                        v191 = movemask8x16(v_eq8x16(v190, v163));
                                        if (v191 != 0) {
                                            v192 = (uint16_t)v191;
                                            do {
                                                v193 = ctz32(v192);
                                                if (*(uint64_u *)(v189 + 16 + (uint64_t)v193 * 544) != v155) goto continue_141359b91;
                                                if ((v193 | (v188 << 4)) != -1) goto continue_b536;
                                                v147 = v149 + 1;
                                                goto continue_b536;
                                            continue_141359b91:
                                                v194 = (v192 - 1) & v192;
                                                v192 = v194;
                                            } while (v192 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v190, v_neg8x16(v190), v190) & v_ne8x16(v190, 0)) != 0) break;
                                        v161 = v188 + 1;
                                    }
                                    v147 = v149 + 1;
                                    goto continue_b536;
                                }
                            }
                            v195 = *(ptr_u *)v152;
                            v196 = *(uint32_u *)(*(uint64_u *)v153 + 16);
                            v197 = v195->f0x10_32;
                            if (v197 != v196) {
                                if (v197 > v196) {
                                    v147 = v149 + 1;
                                }
                            } else {
                                VCALL(v195, 24)(v195, local_b8);
                                v198 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v199 = *(ptr_u *)v153;
                                v200 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v198 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                VCALL(v199, 24)(v199, &local_c8);
                                v201 = *(ptr_u *)&g_149c3b740;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                                v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                                v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
                                v205 = rsqrtps(v204);
                                v206 = v_fsub32x4(local_c8, *(uint128_u *)(v201 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                                v207 = v_shuffle32x4(v_fmul32x4(v206, v206), 0, 0, 1, 2, 7);
                                v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                                v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                                v210 = rsqrtps(v209);
                                v211 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v209) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v210, v210), v209), u128(0x3f0000003f000000, 0x3f0000003f000000)), v210, v210), v209)));
                                v212 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v204) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v205, v205), v204), u128(0x3f0000003f000000, 0x3f0000003f000000)), v205, v205), v204)));
                                v213 = v211 > v212;
                                if ((uint8_t)(f32_unordered(v212, v211) ? v213 : (f32_lessgreater(v212, v211) ? v213 : (uint32_t)(*(uint32_u *)(v152 + 48) < *(uint32_u *)(v153 + 48)))) != 0) {
                                    v147 = v149 + 1;
                                }
                            }
                        continue_b536:
                            a1 = (void *)local_e0;
                            *(uint32_u *)(a1 + (v148 << 2)) = *(uint32_u *)(a1 + (v147 << 2));
                            v148 = v147;
                        } while (v148 < v146);
                    }
                    if ((*(uint8_t *)local_f0 & 4) == 0 && v147 == v146) {
                        v147 = local_100;
                        *(uint32_u *)(a1 + (v146 << 2)) = *(uint32_u *)(a1 + (local_d8 << 2) - 4);
                    }
                    if (v147 < 1) goto continue_b587;
                    local_d8 = *(uint64_u *)&local_b8[16] << 6;
                    do {
                        v214 = v147 - 1;
                        v215 = *(ptr_u *)&g_1485624c8;
                        v216 = *(uint32_u *)&g_1485624b0;
                        local_d0 = v214;
                        v217 = v214 >> 1;
                        v218 = v217 << 2;
                        v219 = ((uint64_t)*(uint32_u *)(a1 + v218) << 6) + (uint64_t)v215;
                        v220 = v215 + local_d8;
                        if (v216 != 0) {
                            v221 = *(uint64_u *)(v219 + 8);
                            v222 = v216 - 1;
                            v223 = ((v221 >> 33) ^ v221) * 0xff51afd7ed558ccd;
                            v224 = ((v223 >> 33) ^ v223) * 0xc4ceb9fe1a85ec53;
                            v225 = (v224 >> 33) ^ v224;
                            v226 = *(ptr_u *)&g_1485624b8;
                            v227 = v225 >> 7;
                            v228 = (uint8_t)v225 & 0x7f;
                            v229 = v_shuffle8x16(v228, v228, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v230 = v227;
                            for (;;) {
                                v231 = v230 & v222;
                                v232 = v226 + (uint64_t)v231 * 8720;
                                v233 = *(uint128_t *)v232;
                                v234 = movemask8x16(v_eq8x16(v233, v229));
                                if (v234 != 0) {
                                    v235 = (uint16_t)v234;
                                    do {
                                        v236 = ctz32(v235);
                                        if (*(uint64_u *)(v232 + 16 + (uint64_t)v236 * 544) == v221) {
                                            v237 = v231 << 4;
                                            v238 = (v236 | v237) != -1;
                                            v2 = local_f8;
                                            goto break_b558;
                                        }
                                        v239 = (v235 - 1) & v235;
                                        v235 = v239;
                                    } while (v235 != 0);
                                    v2 = local_f8;
                                }
                                if (movemask8x16(v_select8x16(v233, v_neg8x16(v233), v233) & v_ne8x16(v233, 0)) != 0) {
                                    v238 = 0;
                                    break;
                                }
                                v230 = v231 + 1;
                            }
                        break_b558:
                            v240 = *(uint64_u *)(v220 + 8);
                            v241 = ((v240 >> 33) ^ v240) * 0xff51afd7ed558ccd;
                            v242 = ((v241 >> 33) ^ v241) * 0xc4ceb9fe1a85ec53;
                            v243 = (v242 >> 33) ^ v242;
                            v244 = (uint8_t)v243 & 0x7f;
                            v245 = v243 >> 7;
                            for (;;) {
                                v246 = v245 & v222;
                                v247 = v226 + (uint64_t)v246 * 8720;
                                v248 = *(uint128_t *)v247;
                                v249 = movemask8x16(v_eq8x16(v248, v_shuffle8x16(v244, v244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v249 != 0) {
                                    v250 = (uint16_t)v249;
                                    do {
                                        v251 = ctz32(v250);
                                        if (*(uint64_u *)(v247 + 16 + (uint64_t)v251 * 544) != v240) goto continue_141359db3;
                                        v2 = local_f8;
                                        if (v238 == (uint8_t)((v251 | (v246 << 4)) != -1)) goto L_b568;
                                        goto break_b573;
                                    continue_141359db3:
                                        v252 = (v250 - 1) & v250;
                                        v250 = v252;
                                    } while (v250 != 0);
                                    v2 = local_f8;
                                }
                                if (movemask8x16(v_select8x16(v248, v_neg8x16(v248), v248) & v_ne8x16(v248, 0)) != 0) {
                                    if (v238 != 0) break;
                                    goto L_b568;
                                }
                                v245 = v246 + 1;
                            }
                            for (;;) {
                            break_b573:
                                v253 = v227 & v222;
                                v254 = v226 + (uint64_t)v253 * 8720;
                                v255 = *(uint128_t *)v254;
                                v256 = movemask8x16(v_eq8x16(v255, v229));
                                if (v256 != 0) {
                                    v257 = (uint16_t)v256;
                                    do {
                                        v258 = ctz32(v257);
                                        if (*(uint64_u *)(v254 + 16 + (uint64_t)v258 * 544) != v221) goto continue_141359f76;
                                        if ((v258 | (v253 << 4)) == -1) goto continue_b580;
                                        a1 = (void *)local_e0;
                                        goto continue_b587;
                                    continue_141359f76:
                                        v259 = (v257 - 1) & v257;
                                        v257 = v259;
                                    } while (v257 != 0);
                                }
                                if (movemask8x16(v_select8x16(v255, v_neg8x16(v255), v255) & v_ne8x16(v255, 0)) != 0) goto continue_b580;
                                v227 = v253 + 1;
                            }
                        }
                    L_b568:
                        v260 = *(ptr_u *)v219;
                        v261 = *(uint32_u *)(*(uint64_u *)v220 + 16);
                        v262 = v260->f0x10_32;
                        if (v262 != v261) {
                            if (v262 > v261) goto continue_b580;
                            a1 = (void *)local_e0;
                            goto continue_b587;
                        }
                        VCALL(v260, 24)(v260, local_b8);
                        v263 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v264 = *(ptr_u *)v220;
                        v265 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v263 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        VCALL(v264, 24)(v264, &local_c8);
                        v266 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v267 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
                        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                        v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                        v270 = rsqrtps(v269);
                        v271 = v_fsub32x4(local_c8, *(uint128_u *)(v266 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        v272 = v_shuffle32x4(v_fmul32x4(v271, v271), 0, 0, 1, 2, 7);
                        v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
                        v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                        v275 = rsqrtps(v274);
                        v276 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v274) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275), v274)));
                        v277 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v269) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v270, v270), v269), u128(0x3f0000003f000000, 0x3f0000003f000000)), v270, v270), v269)));
                        v278 = v276 > v277;
                        if ((uint8_t)(f32_unordered(v277, v276) ? v278 : (f32_lessgreater(v277, v276) ? v278 : (uint32_t)(*(uint32_u *)(v219 + 48) < *(uint32_u *)(v220 + 48)))) != 0) goto continue_b580;
                        a1 = (void *)local_e0;
                        goto continue_b587;
                    continue_b580:
                        a1 = (void *)local_e0;
                        v279 = local_d0;
                        *(uint32_u *)(a1 + (v147 << 2)) = *(uint32_u *)(a1 + v218);
                        v147 = v217;
                    } while (v279 > 1);
                    v147 = v217;
                continue_b587:
                    v280 = *(uint64_u *)local_f0;
                    *(uint32_u *)(a1 + (v147 << 2)) = *(uint64_u *)&local_b8[16];
                    if (v280 <= 4) {
                        return;
                    }
                    v140 = (void *)local_e8;
                }
            }
            *(uint64_u *)&local_b8[32] = a3;
            v281 = a2 - 4;
            a2 = a1 + (v4 << 2);
            *(ptr_u *)&local_b8[24] = v3;
            local_100 = (uint64_t)a2;
            v282 = (int64_t)((uint64_t)v281 - (uint64_t)a1) >> 2;
            if (v282 < 41) {
                v283 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v283 + ((uint64_t)*(uint32_u *)a2 << 6), v283 + ((uint64_t)*(uint32_u *)a1 << 6)) != 0) {
                    v284 = (void *)local_e0;
                    v285 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)v284;
                    *(uint32_u *)v284 = v285;
                }
                v286 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v286 + ((uint64_t)*(uint32_u *)v281 << 6), v286 + ((uint64_t)*(uint32_u *)a2 << 6)) == 0) {
                    v287 = 0xff51afd7ed558ccd;
                    v288 = __clobbered_xmm2;
                    goto L_b76;
                }
                v289 = *(uint32_u *)v281;
                v290 = (void *)local_e0;
                *(uint32_u *)v281 = *(uint32_u *)a2;
                v287 = 0xff51afd7ed558ccd;
            } else {
                v291 = v282 + 1;
                v292 = *(ptr_u *)&g_1485624c8;
                v293 = v291 >> 3;
                v294 = v293 << 2;
                v290 = a1 + v294;
                if ((uint8_t)sub_145510450(v292 + ((uint64_t)*(uint32_u *)v290 << 6), v292 + ((uint64_t)*(uint32_u *)local_e0 << 6)) == 0) {
                    v295 = (void *)local_e0;
                } else {
                    v295 = (void *)local_e0;
                    v296 = *(uint32_u *)v290;
                    *(uint32_u *)v290 = *(uint32_u *)local_e0;
                    *(uint32_u *)v295 = v296;
                }
                v297 = *(ptr_u *)&g_1485624c8;
                v298 = v291 & 0xfffffffffffffff8;
                v299 = v295 + v298;
                if ((uint8_t)sub_145510450(v297 + ((uint64_t)*(uint32_u *)v299 << 6), v297 + ((uint64_t)*(uint32_u *)v290 << 6)) != 0) {
                    v300 = *(uint32_u *)v299;
                    *(uint32_u *)v299 = *(uint32_u *)v290;
                    *(uint32_u *)v290 = v300;
                    v301 = *(ptr_u *)&g_1485624c8;
                    if ((uint8_t)sub_145510450(v301 + ((uint64_t)v300 << 6), v301 + ((uint64_t)*(uint32_u *)v295 << 6)) != 0) {
                        v302 = *(uint32_u *)v290;
                        *(uint32_u *)v290 = *(uint32_u *)v295;
                        *(uint32_u *)v295 = v302;
                    }
                }
                v303 = (void *)local_100;
                v304 = *(ptr_u *)&g_1485624c8;
                v305 = -v293;
                if ((uint8_t)sub_145510450(v304 + ((uint64_t)*(uint32_u *)v303 << 6), v304 + ((uint64_t)*(uint32_u *)(v303 - v294) << 6)) != 0) {
                    v306 = *(uint32_u *)v303;
                    v303 = (void *)local_100;
                    v307 = v305 << 2;
                    *(uint32_u *)local_100 = *(uint32_u *)(local_100 + v307);
                    *(uint32_u *)(v303 + v307) = v306;
                }
                v308 = v303 + v294;
                v309 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v309 + ((uint64_t)*(uint32_u *)v308 << 6), v309 + ((uint64_t)*(uint32_u *)v303 << 6)) != 0) {
                    v310 = *(uint32_u *)v308;
                    *(uint32_u *)v308 = *(uint32_u *)v303;
                    *(uint32_u *)v303 = v310;
                    v311 = v303 + (v305 << 2);
                    v312 = *(ptr_u *)&g_1485624c8;
                    if ((uint8_t)sub_145510450(v312 + ((uint64_t)v310 << 6), v312 + ((uint64_t)*(uint32_u *)v311 << 6)) != 0) {
                        v313 = *(uint32_u *)v303;
                        *(uint32_u *)v303 = *(uint32_u *)v311;
                        *(uint32_u *)v311 = v313;
                    }
                }
                v314 = v281 + (v305 << 2);
                v315 = *(ptr_u *)&g_1485624c8;
                v316 = -(v293 << 1);
                if ((uint8_t)sub_145510450(v315 + ((uint64_t)*(uint32_u *)v314 << 6), v315 + ((uint64_t)*(uint32_u *)(v281 - v298) << 6)) != 0) {
                    v317 = *(uint32_u *)v314;
                    v318 = v281 + (v316 << 2);
                    *(uint32_u *)v314 = *(uint32_u *)v318;
                    *(uint32_u *)v318 = v317;
                }
                v319 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v319 + ((uint64_t)*(uint32_u *)v281 << 6), v319 + ((uint64_t)*(uint32_u *)v314 << 6)) != 0) {
                    v320 = *(uint32_u *)v281;
                    *(uint32_u *)v281 = *(uint32_u *)v314;
                    *(uint32_u *)v314 = v320;
                    v321 = v281 + (v316 << 2);
                    v322 = *(ptr_u *)&g_1485624c8;
                    if ((uint8_t)sub_145510450(v322 + ((uint64_t)v320 << 6), v322 + ((uint64_t)*(uint32_u *)v321 << 6)) != 0) {
                        v323 = *(uint32_u *)v314;
                        *(uint32_u *)v314 = *(uint32_u *)v321;
                        *(uint32_u *)v321 = v323;
                    }
                }
                a2 = (void *)local_100;
                v324 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v324 + ((uint64_t)*(uint32_u *)a2 << 6), v324 + ((uint64_t)*(uint32_u *)v290 << 6)) != 0) {
                    v325 = *(uint32_u *)a2;
                    *(uint32_u *)a2 = *(uint32_u *)v290;
                    *(uint32_u *)v290 = v325;
                }
                v326 = *(ptr_u *)&g_1485624c8;
                if ((uint8_t)sub_145510450(v326 + ((uint64_t)*(uint32_u *)v314 << 6), v326 + ((uint64_t)*(uint32_u *)a2 << 6)) == 0) {
                    v287 = 0xff51afd7ed558ccd;
                    v288 = __clobbered_xmm2;
                    goto L_b76;
                }
                v289 = *(uint32_u *)v314;
                *(uint32_u *)v314 = *(uint32_u *)a2;
                v287 = 0xff51afd7ed558ccd;
            }
            *(uint32_u *)a2 = v289;
            v327 = *(ptr_u *)&g_1485624c8;
            if ((uint8_t)sub_145510450(v327 + (v289 << 6), v327 + ((uint64_t)*(uint32_u *)v290 << 6)) == 0) {
                v288 = __clobbered_xmm2;
            } else {
                v328 = *(uint32_u *)a2;
                *(uint32_u *)a2 = *(uint32_u *)v290;
                *(uint32_u *)v290 = v328;
                v288 = __clobbered_xmm2;
            }
            for (;;) {
            L_b76:
                v329 = *(ptr_u *)&g_1485624c8;
                v330 = *(uint32_u *)&g_1485624b0;
                v331 = ((uint64_t)*(uint32_u *)(a2 - 4) << 6) + (uint64_t)v329;
                v332 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v329;
                if (v330 != 0) {
                    v333 = *(uint64_u *)(v331 + 8);
                    v334 = *(ptr_u *)&g_1485624b8;
                    *(ptr_u *)local_f0 = a2;
                    v335 = ((v333 >> 33) ^ v333) * v287;
                    v336 = ((v335 >> 33) ^ v335) * 0xc4ceb9fe1a85ec53;
                    v337 = (v336 >> 33) ^ v336;
                    v338 = v330 - 1;
                    v339 = v337 >> 7;
                    v340 = (uint8_t)v337 & 0x7f;
                    v341 = v_shuffle8x16(v340, v340, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v342 = v339;
                    for (;;) {
                        v343 = v342 & v338;
                        v344 = v334 + (uint64_t)v343 * 8720;
                        v345 = *(uint128_t *)v344;
                        v346 = movemask8x16(v_eq8x16(v345, v341));
                        if (v346 != 0) {
                            v347 = (uint16_t)v346;
                            do {
                                v348 = ctz32(v347);
                                if (*(uint64_u *)(v344 + 16 + (uint64_t)v348 * 544) == v333) {
                                    v349 = v343 << 4;
                                    v350 = (v348 | v349) != -1;
                                    goto break_b86;
                                }
                                v351 = (v347 - 1) & v347;
                                v347 = v351;
                            } while (v347 != 0);
                        }
                        if (movemask8x16(v_select8x16(v345, v_neg8x16(v345), v345) & v_ne8x16(v345, 0)) != 0) {
                            v350 = 0;
                            break;
                        }
                        v342 = v343 + 1;
                    }
                break_b86:
                    v352 = *(uint64_u *)(v332 + 8);
                    v353 = ((v352 >> 33) ^ v352) * v287;
                    v354 = ((v353 >> 33) ^ v353) * 0xc4ceb9fe1a85ec53;
                    v355 = (v354 >> 33) ^ v354;
                    v356 = (uint8_t)v355 & 0x7f;
                    v357 = v355 >> 7;
                    for (;;) {
                        v358 = v357 & v338;
                        v359 = v334 + (uint64_t)v358 * 8720;
                        v288 = *(uint128_t *)v359;
                        v360 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v356, v356, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v360 != 0) {
                            v361 = (uint16_t)v360;
                            do {
                                v362 = ctz32(v361);
                                if (*(uint64_u *)(v359 + 16 + (uint64_t)v362 * 544) == v352) {
                                    v363 = v350 == (uint8_t)((v362 | (v358 << 4)) != -1);
                                    v287 = 0xff51afd7ed558ccd;
                                    goto break_b95;
                                }
                                v364 = (v361 - 1) & v361;
                                v361 = v364;
                            } while (v361 != 0);
                            v287 = 0xff51afd7ed558ccd;
                        }
                        v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                        if (movemask8x16(v288) != 0) {
                            v363 = v350 == 0;
                            break;
                        }
                        v357 = v358 + 1;
                    }
                break_b95:
                    v2 = local_f8;
                    a2 = *(ptr_u *)local_f0;
                    if (!v363) {
                        for (;;) {
                            v365 = v339 & v338;
                            v366 = v334 + (uint64_t)v365 * 8720;
                            v367 = *(uint128_t *)v366;
                            v288 = v_eq8x16(v367, v341);
                            v368 = movemask8x16(v288);
                            if (v368 != 0) {
                                v369 = (uint16_t)v368;
                                do {
                                    v370 = ctz32(v369);
                                    if (*(uint64_u *)(v366 + 16 + (uint64_t)v370 * 544) == v333) {
                                        if ((v370 | (v365 << 4)) == -1) goto break_b150;
                                        v371 = a2;
                                        v372 = v330;
                                        goto L_b108;
                                    }
                                    v373 = (v369 - 1) & v369;
                                    v369 = v373;
                                } while (v369 != 0);
                            }
                            if (movemask8x16(v_select8x16(v367, v_neg8x16(v367), v367) & v_ne8x16(v367, 0)) != 0) goto break_b150;
                            v339 = v365 + 1;
                        }
                    }
                }
                v374 = *(ptr_u *)v331;
                v375 = *(uint32_u *)(*(uint64_u *)v332 + 16);
                v376 = v374->f0x10_32;
                if (v376 != v375) {
                    if (v376 > v375) break;
                    v371 = a2;
                    v372 = v330;
                } else {
                    VCALL(v374, 24)(v374, local_b8, v375);
                    v377 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v378 = *(ptr_u *)v332;
                    v379 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v377 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    VCALL(v378, 24)(v378, &local_c8);
                    v380 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v381 = v_shuffle32x4(v_fmul32x4(v379, v379), 0, 0, 1, 2, 7);
                    v382 = v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7));
                    v383 = v_fadd32x4(v_shuffle32x4(v382, v382, 0, 2, 4, 6), v_shuffle32x4(v382, v382, 1, 3, 5, 7));
                    v384 = rsqrtps(v383);
                    v385 = v_fsub32x4(local_c8, *(uint128_u *)(v380 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    v386 = v_shuffle32x4(v_fmul32x4(v385, v385), 0, 0, 1, 2, 7);
                    v387 = v_fadd32x4(v_shuffle32x4(v386, v386, 0, 2, 4, 6), v_shuffle32x4(v386, v386, 1, 3, 5, 7));
                    v388 = v_fadd32x4(v_shuffle32x4(v387, v387, 0, 2, 4, 6), v_shuffle32x4(v387, v387, 1, 3, 5, 7));
                    v389 = rsqrtps(v388);
                    v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v389, v389), v388), u128(0x3f0000003f000000, 0x3f0000003f000000)), v389, v389), v388);
                    v390 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v388) & v288));
                    v391 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v383) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v384, v384), v383), u128(0x3f0000003f000000, 0x3f0000003f000000)), v384, v384), v383)));
                    v392 = v390 > v391;
                    if ((uint8_t)(f32_unordered(v391, v390) ? v392 : (f32_lessgreater(v391, v390) ? v392 : (uint32_t)(*(uint32_u *)(v331 + 48) < *(uint32_u *)(v332 + 48)))) != 0) break;
                    v371 = a2;
                    v329 = *(ptr_u *)&g_1485624c8;
                    v372 = *(uint32_u *)&g_1485624b0;
                }
            L_b108:
                a2 = v371 - 4;
                v393 = ((uint64_t)*(uint32_u *)v371 << 6) + (uint64_t)v329;
                v394 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v329;
                if (v372 != 0) {
                    v395 = *(uint64_u *)(v393 + 8);
                    v396 = v372 - 1;
                    v397 = ((v395 >> 33) ^ v395) * v287;
                    v398 = ((v397 >> 33) ^ v397) * 0xc4ceb9fe1a85ec53;
                    v399 = (v398 >> 33) ^ v398;
                    v400 = *(ptr_u *)&g_1485624b8;
                    v401 = v399 >> 7;
                    v402 = (uint8_t)v399 & 0x7f;
                    v403 = v_shuffle8x16(v402, v402, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v404 = v401;
                    for (;;) {
                        v405 = v404 & v396;
                        v406 = v400 + (uint64_t)v405 * 8720;
                        v407 = *(uint128_t *)v406;
                        v408 = movemask8x16(v_eq8x16(v407, v403));
                        if (v408 != 0) {
                            v409 = (uint16_t)v408;
                            do {
                                v410 = ctz32(v409);
                                if (*(uint64_u *)(v406 + 16 + (uint64_t)v410 * 544) == v395) {
                                    v411 = v405 << 4;
                                    v412 = (v410 | v411) != -1;
                                    goto break_b118;
                                }
                                v413 = (v409 - 1) & v409;
                                v409 = v413;
                            } while (v409 != 0);
                        }
                        if (movemask8x16(v_select8x16(v407, v_neg8x16(v407), v407) & v_ne8x16(v407, 0)) != 0) {
                            v412 = 0;
                            break;
                        }
                        v404 = v405 + 1;
                    }
                break_b118:
                    v414 = *(uint64_u *)(v394 + 8);
                    v415 = ((v414 >> 33) ^ v414) * v287;
                    v416 = ((v415 >> 33) ^ v415) * 0xc4ceb9fe1a85ec53;
                    v417 = (v416 >> 33) ^ v416;
                    v418 = (uint8_t)v417 & 0x7f;
                    v419 = v417 >> 7;
                    for (;;) {
                        v420 = v419 & v396;
                        v421 = v400 + (uint64_t)v420 * 8720;
                        v288 = *(uint128_t *)v421;
                        v422 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v418, v418, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v422 != 0) {
                            v423 = (uint16_t)v422;
                            do {
                                v424 = ctz32(v423);
                                if (*(uint64_u *)(v421 + 16 + (uint64_t)v424 * 544) == v414) {
                                    v425 = v412 == (uint8_t)((v424 | (v420 << 4)) != -1);
                                    v2 = local_f8;
                                    goto break_b127;
                                }
                                v426 = (v423 - 1) & v423;
                                v423 = v426;
                            } while (v423 != 0);
                            v2 = local_f8;
                        }
                        v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                        if (movemask8x16(v288) != 0) {
                            v425 = v412 == 0;
                            break;
                        }
                        v419 = v420 + 1;
                    }
                break_b127:
                    if (!v425) {
                        for (;;) {
                            v427 = v401 & v396;
                            v428 = v400 + (uint64_t)v427 * 8720;
                            v429 = *(uint128_t *)v428;
                            v288 = v_eq8x16(v429, v403);
                            v430 = movemask8x16(v288);
                            if (v430 != 0) {
                                v431 = (uint16_t)v430;
                                do {
                                    v432 = ctz32(v431);
                                    if (*(uint64_u *)(v428 + 16 + (uint64_t)v432 * 544) == v395) {
                                        if ((v432 | (v427 << 4)) != -1) goto continue_b140;
                                        a2 = v371;
                                        goto break_b150;
                                    }
                                    v433 = (v431 - 1) & v431;
                                    v431 = v433;
                                } while (v431 != 0);
                            }
                            if (movemask8x16(v_select8x16(v429, v_neg8x16(v429), v429) & v_ne8x16(v429, 0)) != 0) {
                                a2 = v371;
                                goto break_b150;
                            }
                            v401 = v427 + 1;
                        }
                    }
                }
                v434 = *(ptr_u *)v393;
                v435 = *(uint32_u *)(*(uint64_u *)v394 + 16);
                v436 = v434->f0x10_32;
                if (v436 != v435) {
                    if (v436 > v435) {
                        a2 = v371;
                        break;
                    }
                } else {
                    VCALL(v434, 24)(v434, local_b8);
                    v437 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v438 = *(ptr_u *)v394;
                    v439 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v437 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    VCALL(v438, 24)(v438, &local_c8);
                    v440 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v441 = v_shuffle32x4(v_fmul32x4(v439, v439), 0, 0, 1, 2, 7);
                    v442 = v_fadd32x4(v_shuffle32x4(v441, v441, 0, 2, 4, 6), v_shuffle32x4(v441, v441, 1, 3, 5, 7));
                    v443 = v_fadd32x4(v_shuffle32x4(v442, v442, 0, 2, 4, 6), v_shuffle32x4(v442, v442, 1, 3, 5, 7));
                    v444 = rsqrtps(v443);
                    v445 = v_fsub32x4(local_c8, *(uint128_u *)(v440 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    v446 = v_shuffle32x4(v_fmul32x4(v445, v445), 0, 0, 1, 2, 7);
                    v447 = v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7));
                    v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                    v449 = rsqrtps(v448);
                    v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v449, v449), v448), u128(0x3f0000003f000000, 0x3f0000003f000000)), v449, v449), v448);
                    v450 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v448) & v288));
                    v451 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v443) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v444, v444), v443), u128(0x3f0000003f000000, 0x3f0000003f000000)), v444, v444), v443)));
                    v452 = v450 > v451;
                    if ((uint8_t)(f32_unordered(v451, v450) ? v452 : (f32_lessgreater(v451, v450) ? v452 : (uint32_t)(*(uint32_u *)(v393 + 48) < *(uint32_u *)(v394 + 48)))) != 0) {
                        a2 = v371;
                        break;
                    }
                }
            continue_b140:
                if ((uint64_t)a2 <= local_e0) break;
            }
        break_b150:
            v453 = local_e8;
            v454 = local_100 + 4;
            if (v454 < v453) {
                *(ptr_u *)local_f0 = a2;
                do {
                    v455 = *(uint32_u *)v454;
                    v456 = *(uint32_u *)a2;
                    v457 = *(ptr_u *)&g_1485624c8;
                    v458 = *(uint32_u *)&g_1485624b0;
                    local_100 = v454;
                    v459 = (v455 << 6) + (uint64_t)v457;
                    v460 = (v456 << 6) + (uint64_t)v457;
                    if (v458 != 0) {
                        v461 = *(uint64_u *)(v459 + 8);
                        v462 = *(ptr_u *)&g_1485624b8;
                        v463 = ((v461 >> 33) ^ v461) * v287;
                        v464 = ((v463 >> 33) ^ v463) * 0xc4ceb9fe1a85ec53;
                        v465 = (v464 >> 33) ^ v464;
                        v466 = v458 - 1;
                        v467 = v465 >> 7;
                        v468 = (uint8_t)v465 & 0x7f;
                        v469 = v_shuffle8x16(v468, v468, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v470 = v467;
                        for (;;) {
                            v471 = v470 & v466;
                            v472 = v462 + (uint64_t)v471 * 8720;
                            v473 = *(uint128_t *)v472;
                            v474 = movemask8x16(v_eq8x16(v473, v469));
                            if (v474 != 0) {
                                v475 = (uint16_t)v474;
                                do {
                                    v476 = ctz32(v475);
                                    if (*(uint64_u *)(v472 + 16 + (uint64_t)v476 * 544) == v461) {
                                        v477 = v471 << 4;
                                        v478 = (v476 | v477) != -1;
                                        goto break_b162;
                                    }
                                    v479 = (v475 - 1) & v475;
                                    v475 = v479;
                                } while (v475 != 0);
                            }
                            if (movemask8x16(v_select8x16(v473, v_neg8x16(v473), v473) & v_ne8x16(v473, 0)) != 0) {
                                v478 = 0;
                                break;
                            }
                            v470 = v471 + 1;
                        }
                    break_b162:
                        v480 = *(uint64_u *)(v460 + 8);
                        v481 = ((v480 >> 33) ^ v480) * v287;
                        v482 = ((v481 >> 33) ^ v481) * 0xc4ceb9fe1a85ec53;
                        v483 = (v482 >> 33) ^ v482;
                        v484 = (uint8_t)v483 & 0x7f;
                        v485 = v483 >> 7;
                        for (;;) {
                            v486 = v485 & v466;
                            v487 = v462 + (uint64_t)v486 * 8720;
                            v288 = *(uint128_t *)v487;
                            v488 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v484, v484, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v488 != 0) {
                                v489 = (uint16_t)v488;
                                do {
                                    v490 = ctz32(v489);
                                    if (*(uint64_u *)(v487 + 16 + (uint64_t)v490 * 544) == v480) {
                                        v491 = v478 == (uint8_t)((v490 | (v486 << 4)) != -1);
                                        v287 = 0xff51afd7ed558ccd;
                                        goto break_b171;
                                    }
                                    v492 = (v489 - 1) & v489;
                                    v489 = v492;
                                } while (v489 != 0);
                                v287 = 0xff51afd7ed558ccd;
                            }
                            v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                            if (movemask8x16(v288) != 0) {
                                v491 = v478 == 0;
                                break;
                            }
                            v485 = v486 + 1;
                        }
                    break_b171:
                        v2 = local_f8;
                        a2 = *(ptr_u *)local_f0;
                        if (!v491) {
                            for (;;) {
                                v493 = v467 & v466;
                                v494 = v462 + (uint64_t)v493 * 8720;
                                v495 = *(uint128_t *)v494;
                                v288 = v_eq8x16(v495, v469);
                                v496 = movemask8x16(v288);
                                if (v496 != 0) {
                                    v497 = (uint16_t)v496;
                                    do {
                                        v498 = ctz32(v497);
                                        if (*(uint64_u *)(v494 + 16 + (uint64_t)v498 * 544) != v461) goto continue_141357b22;
                                        v454 = local_100;
                                        if ((v498 | (v493 << 4)) != -1) {
                                            v499 = v458;
                                            goto L_b184;
                                        }
                                        v453 = local_e8;
                                        goto L_b227;
                                    continue_141357b22:
                                        v500 = (v497 - 1) & v497;
                                        v497 = v500;
                                    } while (v497 != 0);
                                }
                                if (movemask8x16(v_select8x16(v495, v_neg8x16(v495), v495) & v_ne8x16(v495, 0)) != 0) {
                                    v454 = local_100;
                                    v453 = local_e8;
                                    goto L_b227;
                                }
                                v467 = v493 + 1;
                            }
                        }
                    }
                    v501 = *(ptr_u *)v459;
                    v502 = *(uint32_u *)(*(uint64_u *)v460 + 16);
                    v503 = v501->f0x10_32;
                    if (v503 != v502) {
                        v454 = local_100;
                        if (v503 > v502) {
                            v453 = local_e8;
                            goto L_b227;
                        }
                        v499 = v458;
                    } else {
                        VCALL(v501, 24)(v501, local_b8, v502);
                        v504 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v505 = *(ptr_u *)v460;
                        v506 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v504 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        VCALL(v505, 24)(v505, &local_c8);
                        v507 = *(ptr_u *)&g_149c3b740;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v508 = v_shuffle32x4(v_fmul32x4(v506, v506), 0, 0, 1, 2, 7);
                        v509 = v_fadd32x4(v_shuffle32x4(v508, v508, 0, 2, 4, 6), v_shuffle32x4(v508, v508, 1, 3, 5, 7));
                        v510 = v_fadd32x4(v_shuffle32x4(v509, v509, 0, 2, 4, 6), v_shuffle32x4(v509, v509, 1, 3, 5, 7));
                        v511 = rsqrtps(v510);
                        v512 = v_fsub32x4(local_c8, *(uint128_u *)(v507 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                        v513 = v_shuffle32x4(v_fmul32x4(v512, v512), 0, 0, 1, 2, 7);
                        v514 = v_fadd32x4(v_shuffle32x4(v513, v513, 0, 2, 4, 6), v_shuffle32x4(v513, v513, 1, 3, 5, 7));
                        v515 = v_fadd32x4(v_shuffle32x4(v514, v514, 0, 2, 4, 6), v_shuffle32x4(v514, v514, 1, 3, 5, 7));
                        v516 = rsqrtps(v515);
                        v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v516, v516), v515), u128(0x3f0000003f000000, 0x3f0000003f000000)), v516, v516), v515);
                        v517 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v515) & v288));
                        v518 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v510) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v511, v511), v510), u128(0x3f0000003f000000, 0x3f0000003f000000)), v511, v511), v510)));
                        v519 = v517 > v518;
                        if ((uint8_t)(f32_unordered(v518, v517) ? v519 : (f32_lessgreater(v518, v517) ? v519 : (uint32_t)(*(uint32_u *)(v459 + 48) < *(uint32_u *)(v460 + 48)))) != 0) {
                            v454 = local_100;
                            v453 = local_e8;
                            goto L_b227;
                        }
                        v454 = local_100;
                        v457 = *(ptr_u *)&g_1485624c8;
                        v499 = *(uint32_u *)&g_1485624b0;
                    }
                L_b184:
                    v520 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v457;
                    v521 = ((uint64_t)*(uint32_u *)v454 << 6) + (uint64_t)v457;
                    if (v499 != 0) {
                        v522 = *(uint64_u *)(v520 + 8);
                        v523 = v499 - 1;
                        v524 = ((v522 >> 33) ^ v522) * v287;
                        v525 = ((v524 >> 33) ^ v524) * 0xc4ceb9fe1a85ec53;
                        v526 = (v525 >> 33) ^ v525;
                        v527 = *(ptr_u *)&g_1485624b8;
                        v528 = v526 >> 7;
                        v529 = (uint8_t)v526 & 0x7f;
                        v530 = v_shuffle8x16(v529, v529, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v531 = v528;
                        for (;;) {
                            v532 = v531 & v523;
                            v533 = v527 + (uint64_t)v532 * 8720;
                            v534 = *(uint128_t *)v533;
                            v535 = movemask8x16(v_eq8x16(v534, v530));
                            if (v535 != 0) {
                                v536 = (uint16_t)v535;
                                do {
                                    v537 = ctz32(v536);
                                    if (*(uint64_u *)(v533 + 16 + (uint64_t)v537 * 544) == v522) {
                                        v538 = v532 << 4;
                                        v539 = (v537 | v538) != -1;
                                        goto break_b194;
                                    }
                                    v540 = (v536 - 1) & v536;
                                    v536 = v540;
                                } while (v536 != 0);
                            }
                            if (movemask8x16(v_select8x16(v534, v_neg8x16(v534), v534) & v_ne8x16(v534, 0)) != 0) {
                                v539 = 0;
                                break;
                            }
                            v531 = v532 + 1;
                        }
                    break_b194:
                        v541 = *(uint64_u *)(v521 + 8);
                        v542 = ((v541 >> 33) ^ v541) * v287;
                        v543 = ((v542 >> 33) ^ v542) * 0xc4ceb9fe1a85ec53;
                        v544 = (v543 >> 33) ^ v543;
                        v545 = (uint8_t)v544 & 0x7f;
                        v546 = v544 >> 7;
                        for (;;) {
                            v547 = v546 & v523;
                            v548 = v527 + (uint64_t)v547 * 8720;
                            v288 = *(uint128_t *)v548;
                            v549 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v545, v545, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v549 != 0) {
                                v550 = (uint16_t)v549;
                                do {
                                    v551 = ctz32(v550);
                                    if (*(uint64_u *)(v548 + 16 + (uint64_t)v551 * 544) == v541) {
                                        v552 = v539 == (uint8_t)((v551 | (v547 << 4)) != -1);
                                        goto break_b203;
                                    }
                                    v553 = (v550 - 1) & v550;
                                    v550 = v553;
                                } while (v550 != 0);
                            }
                            v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                            if (movemask8x16(v288) != 0) {
                                v552 = v539 == 0;
                                break;
                            }
                            v546 = v547 + 1;
                        }
                    break_b203:
                        v2 = local_f8;
                        a2 = *(ptr_u *)local_f0;
                        if (!v552) {
                            for (;;) {
                                v554 = v528 & v523;
                                v555 = v527 + (uint64_t)v554 * 8720;
                                v556 = *(uint128_t *)v555;
                                v288 = v_eq8x16(v556, v530);
                                v557 = movemask8x16(v288);
                                if (v557 != 0) {
                                    v558 = (uint16_t)v557;
                                    do {
                                        v559 = ctz32(v558);
                                        if (*(uint64_u *)(v555 + 16 + (uint64_t)v559 * 544) != v522) goto continue_141357e63;
                                        if ((v559 | (v554 << 4)) != -1) goto continue_b216;
                                        v454 = local_100;
                                        v453 = local_e8;
                                        goto L_b227;
                                    continue_141357e63:
                                        v560 = (v558 - 1) & v558;
                                        v558 = v560;
                                    } while (v558 != 0);
                                }
                                if (movemask8x16(v_select8x16(v556, v_neg8x16(v556), v556) & v_ne8x16(v556, 0)) != 0) {
                                    v454 = local_100;
                                    v453 = local_e8;
                                    goto L_b227;
                                }
                                v528 = v554 + 1;
                            }
                        }
                    }
                    v561 = *(ptr_u *)v520;
                    v562 = *(uint32_u *)(*(uint64_u *)v521 + 16);
                    v563 = v561->f0x10_32;
                    if (v563 != v562) {
                        if (v563 <= v562) goto continue_b216;
                        v454 = local_100;
                        v453 = local_e8;
                        goto L_b227;
                    }
                    VCALL(v561, 24)(v561, local_b8);
                    v564 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v565 = *(ptr_u *)v521;
                    v566 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v564 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    VCALL(v565, 24)(v565, &local_c8);
                    v567 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v568 = v_shuffle32x4(v_fmul32x4(v566, v566), 0, 0, 1, 2, 7);
                    v569 = v_fadd32x4(v_shuffle32x4(v568, v568, 0, 2, 4, 6), v_shuffle32x4(v568, v568, 1, 3, 5, 7));
                    v570 = v_fadd32x4(v_shuffle32x4(v569, v569, 0, 2, 4, 6), v_shuffle32x4(v569, v569, 1, 3, 5, 7));
                    v571 = rsqrtps(v570);
                    v572 = v_fsub32x4(local_c8, *(uint128_u *)(v567 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                    v573 = v_shuffle32x4(v_fmul32x4(v572, v572), 0, 0, 1, 2, 7);
                    v574 = v_fadd32x4(v_shuffle32x4(v573, v573, 0, 2, 4, 6), v_shuffle32x4(v573, v573, 1, 3, 5, 7));
                    v575 = v_fadd32x4(v_shuffle32x4(v574, v574, 0, 2, 4, 6), v_shuffle32x4(v574, v574, 1, 3, 5, 7));
                    v576 = rsqrtps(v575);
                    v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v576, v576), v575), u128(0x3f0000003f000000, 0x3f0000003f000000)), v576, v576), v575);
                    v577 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v575) & v288));
                    v578 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v570) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v571, v571), v570), u128(0x3f0000003f000000, 0x3f0000003f000000)), v571, v571), v570)));
                    v579 = v577 > v578;
                    if ((uint8_t)(f32_unordered(v578, v577) ? v579 : (f32_lessgreater(v578, v577) ? v579 : (uint32_t)(*(uint32_u *)(v520 + 48) < *(uint32_u *)(v521 + 48)))) == 0) goto continue_b216;
                    v454 = local_100;
                    v453 = local_e8;
                    goto L_b227;
                continue_b216:
                    v453 = local_e8;
                    v454 = local_100 + 4;
                } while (v454 < v453);
            }
        L_b227:
            local_100 = v454;
            local_d8 = (uint64_t)a2;
            for (;;) {
                if (v454 < v453) {
                    *(ptr_u *)local_f0 = a2;
                    for (;;) {
                        v580 = *(uint32_u *)a2;
                        local_d0 = v454;
                        v581 = *(ptr_u *)&g_1485624c8;
                        v582 = *(uint32_u *)&g_1485624b0;
                        v583 = (v580 << 6) + (uint64_t)v581;
                        v584 = ((uint64_t)*(uint32_u *)v454 << 6) + (uint64_t)v581;
                        if (v582 != 0) {
                            v585 = *(uint64_u *)(v583 + 8);
                            v586 = *(ptr_u *)&g_1485624b8;
                            v587 = ((v585 >> 33) ^ v585) * v287;
                            v588 = ((v587 >> 33) ^ v587) * 0xc4ceb9fe1a85ec53;
                            v589 = (v588 >> 33) ^ v588;
                            v590 = v582 - 1;
                            v591 = v589 >> 7;
                            v592 = (uint8_t)v589 & 0x7f;
                            v593 = v_shuffle8x16(v592, v592, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v594 = v591;
                            for (;;) {
                                v595 = v594 & v590;
                                v596 = v586 + (uint64_t)v595 * 8720;
                                v597 = *(uint128_t *)v596;
                                v598 = movemask8x16(v_eq8x16(v597, v593));
                                if (v598 != 0) {
                                    v599 = (uint16_t)v598;
                                    do {
                                        v600 = ctz32(v599);
                                        if (*(uint64_u *)(v596 + 16 + (uint64_t)v600 * 544) == v585) {
                                            v601 = v595 << 4;
                                            v287 = 0xff51afd7ed558ccd;
                                            v602 = (v600 | v601) != -1;
                                            goto break_b240;
                                        }
                                        v603 = (v599 - 1) & v599;
                                        v599 = v603;
                                    } while (v599 != 0);
                                    v287 = 0xff51afd7ed558ccd;
                                }
                                if (movemask8x16(v_select8x16(v597, v_neg8x16(v597), v597) & v_ne8x16(v597, 0)) != 0) {
                                    v602 = 0;
                                    break;
                                }
                                v594 = v595 + 1;
                            }
                        break_b240:
                            v604 = *(uint64_u *)(v584 + 8);
                            v605 = ((v604 >> 33) ^ v604) * v287;
                            v606 = ((v605 >> 33) ^ v605) * 0xc4ceb9fe1a85ec53;
                            v607 = (v606 >> 33) ^ v606;
                            v608 = (uint8_t)v607 & 0x7f;
                            v609 = v607 >> 7;
                            for (;;) {
                                v610 = v609 & v590;
                                v611 = v586 + (uint64_t)v610 * 8720;
                                v288 = *(uint128_t *)v611;
                                v612 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v608, v608, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v612 != 0) {
                                    v613 = (uint16_t)v612;
                                    do {
                                        v614 = ctz32(v613);
                                        if (*(uint64_u *)(v611 + 16 + (uint64_t)v614 * 544) == v604) {
                                            v615 = v602 == (uint8_t)((v614 | (v610 << 4)) != -1);
                                            v287 = 0xff51afd7ed558ccd;
                                            goto break_b249;
                                        }
                                        v616 = (v613 - 1) & v613;
                                        v613 = v616;
                                    } while (v613 != 0);
                                    v287 = 0xff51afd7ed558ccd;
                                }
                                v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                                if (movemask8x16(v288) != 0) {
                                    v615 = v602 == 0;
                                    break;
                                }
                                v609 = v610 + 1;
                            }
                        break_b249:
                            v2 = local_f8;
                            a2 = *(ptr_u *)local_f0;
                            if (!v615) {
                                v454 = local_d0;
                                for (;;) {
                                    v617 = v591 & v590;
                                    v618 = v586 + (uint64_t)v617 * 8720;
                                    v619 = *(uint128_t *)v618;
                                    v288 = v_eq8x16(v619, v593);
                                    v620 = movemask8x16(v288);
                                    if (v620 != 0) {
                                        v621 = (uint16_t)v620;
                                        do {
                                            v622 = ctz32(v621);
                                            if (*(uint64_u *)(v618 + 16 + (uint64_t)v622 * 544) != v585) goto continue_14135825e;
                                            if ((v622 | (v617 << 4)) != -1) {
                                                v623 = v582;
                                                goto L_b264;
                                            }
                                            v624 = local_e8;
                                            goto continue_b301;
                                        continue_14135825e:
                                            v625 = (v621 - 1) & v621;
                                            v621 = v625;
                                        } while (v621 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v619, v_neg8x16(v619), v619) & v_ne8x16(v619, 0)) != 0) break;
                                    v591 = v617 + 1;
                                }
                                v624 = local_e8;
                                goto continue_b301;
                            }
                        }
                        v626 = *(ptr_u *)v583;
                        v627 = *(uint32_u *)(*(uint64_u *)v584 + 16);
                        v628 = v626->f0x10_32;
                        if (v628 != v627) {
                            v454 = local_d0;
                            if (v628 > v627) {
                                v624 = local_e8;
                                goto continue_b301;
                            }
                            v623 = v582;
                        } else {
                            VCALL(v626, 24)(v626, local_b8, v627);
                            v629 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v630 = *(ptr_u *)v584;
                            v631 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v629 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v630, 24)(v630, &local_c8);
                            v632 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v633 = v_shuffle32x4(v_fmul32x4(v631, v631), 0, 0, 1, 2, 7);
                            v634 = v_fadd32x4(v_shuffle32x4(v633, v633, 0, 2, 4, 6), v_shuffle32x4(v633, v633, 1, 3, 5, 7));
                            v635 = v_fadd32x4(v_shuffle32x4(v634, v634, 0, 2, 4, 6), v_shuffle32x4(v634, v634, 1, 3, 5, 7));
                            v636 = rsqrtps(v635);
                            v637 = v_fsub32x4(local_c8, *(uint128_u *)(v632 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v638 = v_shuffle32x4(v_fmul32x4(v637, v637), 0, 0, 1, 2, 7);
                            v639 = v_fadd32x4(v_shuffle32x4(v638, v638, 0, 2, 4, 6), v_shuffle32x4(v638, v638, 1, 3, 5, 7));
                            v640 = v_fadd32x4(v_shuffle32x4(v639, v639, 0, 2, 4, 6), v_shuffle32x4(v639, v639, 1, 3, 5, 7));
                            v641 = rsqrtps(v640);
                            v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v641, v641), v640), u128(0x3f0000003f000000, 0x3f0000003f000000)), v641, v641), v640);
                            v642 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v640) & v288));
                            v643 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v635) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v636, v636), v635), u128(0x3f0000003f000000, 0x3f0000003f000000)), v636, v636), v635)));
                            v644 = v642 > v643;
                            if ((uint8_t)(f32_unordered(v643, v642) ? v644 : (f32_lessgreater(v643, v642) ? v644 : (uint32_t)(*(uint32_u *)(v583 + 48) < *(uint32_u *)(v584 + 48)))) != 0) {
                                v454 = local_d0;
                                v624 = local_e8;
                                goto continue_b301;
                            }
                            v454 = local_d0;
                            v581 = *(ptr_u *)&g_1485624c8;
                            v623 = *(uint32_u *)&g_1485624b0;
                        }
                    L_b264:
                        v645 = ((uint64_t)*(uint32_u *)v454 << 6) + (uint64_t)v581;
                        v646 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v581;
                        if (v623 != 0) {
                            v647 = *(uint64_u *)(v645 + 8);
                            v648 = v623 - 1;
                            v649 = ((v647 >> 33) ^ v647) * v287;
                            v650 = ((v649 >> 33) ^ v649) * 0xc4ceb9fe1a85ec53;
                            v651 = (v650 >> 33) ^ v650;
                            v652 = *(ptr_u *)&g_1485624b8;
                            v653 = v651 >> 7;
                            v654 = (uint8_t)v651 & 0x7f;
                            v655 = v_shuffle8x16(v654, v654, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v656 = v653;
                            for (;;) {
                                v657 = v656 & v648;
                                v658 = v652 + (uint64_t)v657 * 8720;
                                v659 = *(uint128_t *)v658;
                                v660 = movemask8x16(v_eq8x16(v659, v655));
                                if (v660 != 0) {
                                    v661 = (uint16_t)v660;
                                    do {
                                        v662 = ctz32(v661);
                                        if (*(uint64_u *)(v658 + 16 + (uint64_t)v662 * 544) == v647) {
                                            v663 = v657 << 4;
                                            v664 = (v662 | v663) != -1;
                                            goto break_b274;
                                        }
                                        v665 = (v661 - 1) & v661;
                                        v661 = v665;
                                    } while (v661 != 0);
                                }
                                if (movemask8x16(v_select8x16(v659, v_neg8x16(v659), v659) & v_ne8x16(v659, 0)) != 0) {
                                    v664 = 0;
                                    break;
                                }
                                v656 = v657 + 1;
                            }
                        break_b274:
                            v666 = *(uint64_u *)(v646 + 8);
                            v667 = ((v666 >> 33) ^ v666) * v287;
                            v668 = ((v667 >> 33) ^ v667) * 0xc4ceb9fe1a85ec53;
                            v669 = (v668 >> 33) ^ v668;
                            v670 = (uint8_t)v669 & 0x7f;
                            v671 = v669 >> 7;
                            for (;;) {
                                v672 = v671 & v648;
                                v673 = v652 + (uint64_t)v672 * 8720;
                                v288 = *(uint128_t *)v673;
                                v674 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v670, v670, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v674 != 0) {
                                    v675 = (uint16_t)v674;
                                    do {
                                        v676 = ctz32(v675);
                                        if (*(uint64_u *)(v673 + 16 + (uint64_t)v676 * 544) == v666) {
                                            v677 = v664;
                                            v678 = (v676 | (v672 << 4)) != -1;
                                            v2 = local_f8;
                                            goto break_b589;
                                        }
                                        v679 = (v675 - 1) & v675;
                                        v675 = v679;
                                    } while (v675 != 0);
                                    v2 = local_f8;
                                }
                                v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                                if (movemask8x16(v288) != 0) {
                                    v677 = v664;
                                    v678 = 0;
                                    break;
                                }
                                v671 = v672 + 1;
                            }
                        break_b589:
                            if (v677 != v678) {
                                v454 = local_d0;
                                for (;;) {
                                    v680 = v653 & v648;
                                    v681 = v652 + (uint64_t)v680 * 8720;
                                    v682 = *(uint128_t *)v681;
                                    v288 = v_eq8x16(v682, v655);
                                    v683 = movemask8x16(v288);
                                    if (v683 != 0) {
                                        v684 = (uint16_t)v683;
                                        do {
                                            v685 = ctz32(v684);
                                            if (*(uint64_u *)(v681 + 16 + (uint64_t)v685 * 544) == v647) {
                                                if ((v685 | (v680 << 4)) == -1) goto break_b309;
                                                goto L_b296;
                                            }
                                            v686 = (v684 - 1) & v684;
                                            v684 = v686;
                                        } while (v684 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v682, v_neg8x16(v682), v682) & v_ne8x16(v682, 0)) != 0) goto break_b309;
                                    v653 = v680 + 1;
                                }
                            }
                        }
                        v687 = *(ptr_u *)v645;
                        v688 = *(uint32_u *)(*(uint64_u *)v646 + 16);
                        v689 = v687->f0x10_32;
                        if (v689 != v688) {
                            v454 = local_d0;
                            if (v689 > v688) break;
                        } else {
                            VCALL(v687, 24)(v687, local_b8, v288);
                            v690 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v691 = *(ptr_u *)v646;
                            v692 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v690 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v691, 24)(v691, &local_c8);
                            v693 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v694 = v_shuffle32x4(v_fmul32x4(v692, v692), 0, 0, 1, 2, 7);
                            v695 = v_fadd32x4(v_shuffle32x4(v694, v694, 0, 2, 4, 6), v_shuffle32x4(v694, v694, 1, 3, 5, 7));
                            v696 = v_fadd32x4(v_shuffle32x4(v695, v695, 0, 2, 4, 6), v_shuffle32x4(v695, v695, 1, 3, 5, 7));
                            v697 = rsqrtps(v696);
                            v698 = v_fsub32x4(local_c8, *(uint128_u *)(v693 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v699 = v_shuffle32x4(v_fmul32x4(v698, v698), 0, 0, 1, 2, 7);
                            v700 = v_fadd32x4(v_shuffle32x4(v699, v699, 0, 2, 4, 6), v_shuffle32x4(v699, v699, 1, 3, 5, 7));
                            v701 = v_fadd32x4(v_shuffle32x4(v700, v700, 0, 2, 4, 6), v_shuffle32x4(v700, v700, 1, 3, 5, 7));
                            v702 = rsqrtps(v701);
                            v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v702, v702), v701), u128(0x3f0000003f000000, 0x3f0000003f000000)), v702, v702), v701);
                            v703 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v701) & v288));
                            v704 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v696) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v697, v697), v696), u128(0x3f0000003f000000, 0x3f0000003f000000)), v697, v697), v696)));
                            v454 = local_d0;
                            v705 = v703 > v704;
                            if ((uint8_t)(f32_unordered(v704, v703) ? v705 : (f32_lessgreater(v704, v703) ? v705 : (uint32_t)(*(uint32_u *)(v645 + 48) < *(uint32_u *)(v646 + 48)))) != 0) break;
                        }
                    L_b296:
                        v706 = (void *)local_100;
                        v624 = local_e8;
                        if ((uint64_t)v706 == v454) {
                            local_100 = (uint64_t)v706 + 4;
                        } else {
                            v707 = *(uint32_u *)v706;
                            *(uint32_u *)v706 = *(uint32_u *)v454;
                            *(uint32_u *)v454 = v707;
                            local_100 = (uint64_t)v706 + 4;
                        }
                    continue_b301:
                        v454 = v454 + 4;
                        if (v454 >= v624) break;
                    }
                }
            break_b309:
                v708 = local_e0;
                if (local_d8 <= v708) {
                    v709 = (void *)local_d8;
                } else {
                    v709 = (void *)local_d8;
                    local_d0 = v454;
                    do {
                        v710 = v709 - 4;
                        v711 = *(uint32_u *)v710;
                        v712 = *(uint32_u *)a2;
                        v713 = *(ptr_u *)&g_1485624c8;
                        *(ptr_u *)&local_b8[16] = v709;
                        *(ptr_u *)local_f0 = a2;
                        local_d8 = (uint64_t)v710;
                        v714 = *(uint32_u *)&g_1485624b0;
                        v715 = (v711 << 6) + (uint64_t)v713;
                        v716 = (v712 << 6) + (uint64_t)v713;
                        if (v714 != 0) {
                            v717 = *(uint64_u *)(v715 + 8);
                            v718 = *(ptr_u *)&g_1485624b8;
                            v719 = ((v717 >> 33) ^ v717) * v287;
                            v720 = ((v719 >> 33) ^ v719) * 0xc4ceb9fe1a85ec53;
                            v721 = (v720 >> 33) ^ v720;
                            v722 = v714 - 1;
                            v723 = v721 >> 7;
                            v724 = (uint8_t)v721 & 0x7f;
                            v725 = v_shuffle8x16(v724, v724, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v726 = v723;
                            for (;;) {
                                v727 = v726 & v722;
                                v728 = v718 + (uint64_t)v727 * 8720;
                                v729 = *(uint128_t *)v728;
                                v730 = movemask8x16(v_eq8x16(v729, v725));
                                if (v730 != 0) {
                                    v731 = (uint16_t)v730;
                                    do {
                                        v732 = ctz32(v731);
                                        if (*(uint64_u *)(v728 + 16 + (uint64_t)v732 * 544) == v717) {
                                            v733 = v727 << 4;
                                            v734 = (v732 | v733) != -1;
                                            goto break_b321;
                                        }
                                        v735 = (v731 - 1) & v731;
                                        v731 = v735;
                                    } while (v731 != 0);
                                }
                                if (movemask8x16(v_select8x16(v729, v_neg8x16(v729), v729) & v_ne8x16(v729, 0)) != 0) {
                                    v734 = 0;
                                    break;
                                }
                                v726 = v727 + 1;
                            }
                        break_b321:
                            v736 = *(uint64_u *)(v716 + 8);
                            v737 = ((v736 >> 33) ^ v736) * v287;
                            v738 = ((v737 >> 33) ^ v737) * 0xc4ceb9fe1a85ec53;
                            v739 = (v738 >> 33) ^ v738;
                            v740 = (uint8_t)v739 & 0x7f;
                            v741 = v739 >> 7;
                            for (;;) {
                                v742 = v741 & v722;
                                v743 = v718 + (uint64_t)v742 * 8720;
                                v288 = *(uint128_t *)v743;
                                v744 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v740, v740, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v744 != 0) {
                                    v745 = (uint16_t)v744;
                                    do {
                                        v746 = ctz32(v745);
                                        if (*(uint64_u *)(v743 + 16 + (uint64_t)v746 * 544) == v736) {
                                            v747 = v734 == (uint8_t)((v746 | (v742 << 4)) != -1);
                                            goto break_b330;
                                        }
                                        v748 = (v745 - 1) & v745;
                                        v745 = v748;
                                    } while (v745 != 0);
                                }
                                v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                                if (movemask8x16(v288) != 0) {
                                    v747 = v734 == 0;
                                    break;
                                }
                                v741 = v742 + 1;
                            }
                        break_b330:
                            v2 = local_f8;
                            v454 = local_d0;
                            if (!v747) {
                                v709 = (void *)local_d8;
                                for (;;) {
                                    v749 = v723 & v722;
                                    v750 = v718 + (uint64_t)v749 * 8720;
                                    v751 = *(uint128_t *)v750;
                                    v288 = v_eq8x16(v751, v725);
                                    v752 = movemask8x16(v288);
                                    if (v752 != 0) {
                                        v753 = (uint16_t)v752;
                                        do {
                                            v754 = ctz32(v753);
                                            if (*(uint64_u *)(v750 + 16 + (uint64_t)v754 * 544) == v717) {
                                                a2 = *(ptr_u *)local_f0;
                                                if ((v754 | (v749 << 4)) == -1) {
                                                    v287 = 0xff51afd7ed558ccd;
                                                    goto continue_b381;
                                                }
                                                v755 = v714;
                                                v287 = 0xff51afd7ed558ccd;
                                                goto L_b345;
                                            }
                                            v756 = (v753 - 1) & v753;
                                            v753 = v756;
                                        } while (v753 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v751, v_neg8x16(v751), v751) & v_ne8x16(v751, 0)) != 0) break;
                                    v723 = v749 + 1;
                                }
                                a2 = *(ptr_u *)local_f0;
                                v287 = 0xff51afd7ed558ccd;
                                goto continue_b381;
                            }
                            a2 = (void *)(uint64_t)v722;
                            v287 = 0xff51afd7ed558ccd;
                        }
                        v757 = *(ptr_u *)v715;
                        v758 = *(uint32_u *)(*(uint64_u *)v716 + 16);
                        v759 = v757->f0x10_32;
                        if (v759 != v758) {
                            v709 = (void *)local_d8;
                            a2 = *(ptr_u *)local_f0;
                            if (v759 > v758) goto continue_b381;
                            v755 = v714;
                        } else {
                            VCALL(v757, 24)(v757, local_b8, v758, a2);
                            v760 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v761 = *(ptr_u *)v716;
                            v762 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v760 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v761, 24)(v761, &local_c8);
                            v763 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            a2 = *(ptr_u *)local_f0;
                            v764 = v_shuffle32x4(v_fmul32x4(v762, v762), 0, 0, 1, 2, 7);
                            v765 = v_fadd32x4(v_shuffle32x4(v764, v764, 0, 2, 4, 6), v_shuffle32x4(v764, v764, 1, 3, 5, 7));
                            v766 = v_fadd32x4(v_shuffle32x4(v765, v765, 0, 2, 4, 6), v_shuffle32x4(v765, v765, 1, 3, 5, 7));
                            v767 = rsqrtps(v766);
                            v768 = v_fsub32x4(local_c8, *(uint128_u *)(v763 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v769 = v_shuffle32x4(v_fmul32x4(v768, v768), 0, 0, 1, 2, 7);
                            v770 = v_fadd32x4(v_shuffle32x4(v769, v769, 0, 2, 4, 6), v_shuffle32x4(v769, v769, 1, 3, 5, 7));
                            v771 = v_fadd32x4(v_shuffle32x4(v770, v770, 0, 2, 4, 6), v_shuffle32x4(v770, v770, 1, 3, 5, 7));
                            v772 = rsqrtps(v771);
                            v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v772, v772), v771), u128(0x3f0000003f000000, 0x3f0000003f000000)), v772, v772), v771);
                            v773 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v771) & v288));
                            v774 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v766) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v767, v767), v766), u128(0x3f0000003f000000, 0x3f0000003f000000)), v767, v767), v766)));
                            v775 = v773 > v774;
                            if ((uint8_t)(f32_unordered(v774, v773) ? v775 : (f32_lessgreater(v774, v773) ? v775 : (uint32_t)(*(uint32_u *)(v715 + 48) < *(uint32_u *)(v716 + 48)))) != 0) {
                                v709 = (void *)local_d8;
                                goto continue_b381;
                            }
                            v709 = (void *)local_d8;
                            v713 = *(ptr_u *)&g_1485624c8;
                            v755 = *(uint32_u *)&g_1485624b0;
                        }
                    L_b345:
                        v776 = ((uint64_t)*(uint32_u *)a2 << 6) + (uint64_t)v713;
                        v777 = ((uint64_t)*(uint32_u *)v709 << 6) + (uint64_t)v713;
                        if (v755 != 0) {
                            v778 = *(uint64_u *)(v776 + 8);
                            v779 = v755 - 1;
                            v780 = ((v778 >> 33) ^ v778) * v287;
                            v781 = ((v780 >> 33) ^ v780) * 0xc4ceb9fe1a85ec53;
                            v782 = (v781 >> 33) ^ v781;
                            v783 = *(ptr_u *)&g_1485624b8;
                            v784 = v782 >> 7;
                            v785 = (uint8_t)v782 & 0x7f;
                            v786 = v_shuffle8x16(v785, v785, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v787 = v784;
                            for (;;) {
                                v788 = v787 & v779;
                                v789 = v783 + (uint64_t)v788 * 8720;
                                v790 = *(uint128_t *)v789;
                                v791 = movemask8x16(v_eq8x16(v790, v786));
                                if (v791 != 0) {
                                    v792 = (uint16_t)v791;
                                    do {
                                        v793 = ctz32(v792);
                                        if (*(uint64_u *)(v789 + 16 + (uint64_t)v793 * 544) == v778) {
                                            v794 = v788 << 4;
                                            a2 = (void *)(((uint64_t)v794 & 0xffffffffffffff00) | (uint8_t)((v793 | v794) != -1));
                                            goto break_b355;
                                        }
                                        v795 = (v792 - 1) & v792;
                                        v792 = v795;
                                    } while (v792 != 0);
                                }
                                if (movemask8x16(v_select8x16(v790, v_neg8x16(v790), v790) & v_ne8x16(v790, 0)) != 0) {
                                    a2 = NULL;
                                    break;
                                }
                                v787 = v788 + 1;
                            }
                        break_b355:
                            v796 = *(uint64_u *)(v777 + 8);
                            v797 = ((v796 >> 33) ^ v796) * v287;
                            v798 = ((v797 >> 33) ^ v797) * 0xc4ceb9fe1a85ec53;
                            v799 = (v798 >> 33) ^ v798;
                            v800 = (uint8_t)v799 & 0x7f;
                            v801 = v799 >> 7;
                            for (;;) {
                                v802 = v801 & v779;
                                v803 = v783 + (uint64_t)v802 * 8720;
                                v288 = *(uint128_t *)v803;
                                v804 = movemask8x16(v_eq8x16(v288, v_shuffle8x16(v800, v800, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v804 != 0) {
                                    v805 = (uint16_t)v804;
                                    do {
                                        v806 = ctz32(v805);
                                        if (*(uint64_u *)(v803 + 16 + (uint64_t)v806 * 544) == v796) {
                                            v807 = (uint8_t)(uint64_t)a2;
                                            v808 = (v806 | (v802 << 4)) != -1;
                                            v2 = local_f8;
                                            goto break_b590;
                                        }
                                        v809 = (v805 - 1) & v805;
                                        v805 = v809;
                                    } while (v805 != 0);
                                    v2 = local_f8;
                                }
                                v288 = v_select8x16(v288, v_neg8x16(v288), v288) & v_ne8x16(v288, 0);
                                if (movemask8x16(v288) != 0) {
                                    v807 = (uint8_t)(uint64_t)a2;
                                    v808 = 0;
                                    break;
                                }
                                v801 = v802 + 1;
                            }
                        break_b590:
                            if (v807 != v808) {
                                v709 = (void *)local_d8;
                                for (;;) {
                                    v810 = v784 & v779;
                                    v811 = v783 + (uint64_t)v810 * 8720;
                                    v812 = *(uint128_t *)v811;
                                    v288 = v_eq8x16(v812, v786);
                                    v813 = movemask8x16(v288);
                                    if (v813 != 0) {
                                        v814 = (uint16_t)v813;
                                        do {
                                            v815 = ctz32(v814);
                                            if (*(uint64_u *)(v811 + 16 + (uint64_t)v815 * 544) != v778) goto continue_141358d6b;
                                            v816 = *(ptr_u *)local_f0;
                                            v817 = *(ptr_u *)&local_b8[16];
                                            if ((v815 | (v810 << 4)) != -1) goto L_b378;
                                            v709 = v817;
                                            v708 = local_e0;
                                            a2 = v816;
                                            goto L_b393;
                                        continue_141358d6b:
                                            v818 = (v814 - 1) & v814;
                                            v814 = v818;
                                        } while (v814 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v812, v_neg8x16(v812), v812) & v_ne8x16(v812, 0)) != 0) {
                                        v709 = *(ptr_u *)&local_b8[16];
                                        v708 = local_e0;
                                        a2 = *(ptr_u *)local_f0;
                                        goto L_b393;
                                    }
                                    v784 = v810 + 1;
                                }
                            }
                        }
                        v819 = *(ptr_u *)v776;
                        v820 = *(uint32_u *)(*(uint64_u *)v777 + 16);
                        v821 = v819->f0x10_32;
                        if (v821 != v820) {
                            v816 = *(ptr_u *)local_f0;
                            v817 = *(ptr_u *)&local_b8[16];
                            if (v821 > v820) {
                                v709 = v817;
                                v708 = local_e0;
                                a2 = v816;
                                goto L_b393;
                            }
                            v709 = (void *)local_d8;
                        } else {
                            VCALL(v819, 24)(v819, local_b8, v288, a2);
                            v822 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v823 = *(ptr_u *)v777;
                            v824 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v822 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            VCALL(v823, 24)(v823, &local_c8);
                            v825 = *(ptr_u *)&g_149c3b740;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v816 = *(ptr_u *)local_f0;
                            v826 = v_shuffle32x4(v_fmul32x4(v824, v824), 0, 0, 1, 2, 7);
                            v827 = v_fadd32x4(v_shuffle32x4(v826, v826, 0, 2, 4, 6), v_shuffle32x4(v826, v826, 1, 3, 5, 7));
                            v828 = v_fadd32x4(v_shuffle32x4(v827, v827, 0, 2, 4, 6), v_shuffle32x4(v827, v827, 1, 3, 5, 7));
                            v829 = rsqrtps(v828);
                            v830 = v_fsub32x4(local_c8, *(uint128_u *)(v825 + ((uint32_t)((*(uint8_t *)v2 & 6) != 0) << 4) + 32));
                            v831 = v_shuffle32x4(v_fmul32x4(v830, v830), 0, 0, 1, 2, 7);
                            v832 = v_fadd32x4(v_shuffle32x4(v831, v831, 0, 2, 4, 6), v_shuffle32x4(v831, v831, 1, 3, 5, 7));
                            v833 = v_fadd32x4(v_shuffle32x4(v832, v832, 0, 2, 4, 6), v_shuffle32x4(v832, v832, 1, 3, 5, 7));
                            v834 = rsqrtps(v833);
                            v288 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v834, v834), v833), u128(0x3f0000003f000000, 0x3f0000003f000000)), v834, v834), v833);
                            v835 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v833) & v288));
                            v836 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v828) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v829, v829), v828), u128(0x3f0000003f000000, 0x3f0000003f000000)), v829, v829), v828)));
                            v817 = *(ptr_u *)&local_b8[16];
                            v837 = v835 > v836;
                            if ((uint8_t)(f32_unordered(v836, v835) ? v837 : (f32_lessgreater(v836, v835) ? v837 : (uint32_t)(*(uint32_u *)(v776 + 48) < *(uint32_u *)(v777 + 48)))) != 0) {
                                v709 = v817;
                                v708 = local_e0;
                                a2 = v816;
                                goto L_b393;
                            }
                            v709 = (void *)local_d8;
                        }
                    L_b378:
                        a2 = v816 - 4;
                        if (v816 != v817) {
                            v838 = *(uint32_u *)a2;
                            *(uint32_u *)a2 = *(uint32_u *)v709;
                            *(uint32_u *)v709 = v838;
                        }
                    continue_b381:
                        v708 = local_e0;
                    } while ((uint64_t)v709 > v708);
                }
            L_b393:
                v453 = local_e8;
                if (v454 == v453 && (uint64_t)v709 == v708) break;
                if ((uint64_t)v709 == v708) {
                    v839 = (void *)local_100;
                    local_d8 = (uint64_t)v709;
                    if ((uint64_t)v839 != v454) {
                        v840 = *(uint32_u *)a2;
                        *(uint32_u *)a2 = *(uint32_u *)local_100;
                        v839 = (void *)local_100;
                        *(uint32_u *)v839 = v840;
                    }
                    v841 = *(uint32_u *)v454;
                    v842 = *(uint32_u *)a2;
                    local_100 = (uint64_t)v839 + 4;
                    *(uint32_u *)a2 = v841;
                    *(uint32_u *)v454 = v842;
                    v454 = v454 + 4;
                    a2 = a2 + 4;
                } else {
                    v843 = v709 - 4;
                    if (v454 == v453) {
                        v844 = a2 - 4;
                        v845 = *(uint32_u *)v844;
                        if (v709 == a2) {
                            v846 = v845;
                        } else {
                            v847 = *(uint32_u *)v843;
                            *(uint32_u *)v843 = v845;
                            *(uint32_u *)v844 = v847;
                            v846 = v847;
                        }
                        v848 = (void *)local_100;
                        local_d8 = (uint64_t)v843;
                        v849 = v848 - 4;
                        *(uint32_u *)v844 = *(uint32_u *)v849;
                        v453 = local_e8;
                        *(uint32_u *)v849 = v846;
                        local_100 = (uint64_t)v849;
                        a2 = v844;
                    } else {
                        v850 = *(uint32_u *)v843;
                        v851 = *(uint32_u *)v454;
                        local_d8 = (uint64_t)v843;
                        *(uint32_u *)v454 = v850;
                        v453 = local_e8;
                        *(uint32_u *)v843 = v851;
                        v454 = v454 + 4;
                    }
                }
            }
            v852 = *(uint64_u *)&local_b8[32];
            a1 = (void *)local_100;
            a3 = (v852 >> 2) + (v852 >> 1);
            if ((int64_t)((uint64_t)a2 - v708) >= (int64_t)(*(uint64_u *)&local_b8[24] - (uint64_t)a1)) {
                sub_141356870(a1, v453, a3);
                a1 = (void *)local_e0;
                local_100 = (uint64_t)a1;
                v3 = a2;
            } else {
                sub_141356870(v708, a2, a3);
                v3 = (void *)local_e8;
                a2 = v3;
            }
            v1 = (uint64_t)v3 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
    } else {
        local_100 = (uint64_t)a1;
    }
    if (local_100 == (uint64_t)a2) {
        return;
    }
    v853 = (void *)(local_100 + 4);
    if (v853 == a2) {
        return;
    }
    v854 = (struct s_141356870_33 *)local_100;
    v855 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_e8 = (uint64_t)a2;
    do {
        v856 = v854->f0x4_32;
        v857 = *(ptr_u *)&g_1485624c8;
        v858 = *(uint32_u *)local_100;
        local_e0 = v856;
        v859 = v856 << 6;
        local_f8 = v859;
        v860 = sub_145510450(v857 + v859, v857 + (v858 << 6));
        *(ptr_u *)local_f0 = v853;
        if ((uint8_t)v860 == 0) {
            for (;;) {
            continue_b7:
                v861 = *(ptr_u *)&g_1485624c8;
                v862 = v861 + local_f8;
                v863 = ((uint64_t)*(uint32_u *)(v853 - 4) << 6) + (uint64_t)v861;
                v864 = *(uint32_u *)&g_1485624b0;
                if (v864 != 0) {
                    v865 = v862->f0x8_64;
                    v866 = v864 - 1;
                    local_d0 = (uint64_t)v862;
                    local_d8 = (uint64_t)v853;
                    v867 = ((v865 >> 33) ^ v865) * 0xff51afd7ed558ccd;
                    v868 = ((v867 >> 33) ^ v867) * 0xc4ceb9fe1a85ec53;
                    v869 = (v868 >> 33) ^ v868;
                    v870 = *(ptr_u *)&g_1485624b8;
                    v871 = v869 >> 7;
                    v872 = (uint8_t)v869 & 0x7f;
                    v873 = v_shuffle8x16(v872, v872, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v874 = v871;
                    for (;;) {
                        v875 = v874 & v866;
                        v876 = v870 + (uint64_t)v875 * 8720;
                        v877 = *(uint128_t *)v876;
                        v878 = movemask8x16(v_eq8x16(v877, v873));
                        if (v878 != 0) {
                            v879 = (uint16_t)v878;
                            do {
                                v880 = ctz32(v879);
                                if (*(uint64_u *)(v876 + 16 + (uint64_t)v880 * 544) == v865) {
                                    v881 = (v880 | (v875 << 4)) != -1;
                                    goto break_b17;
                                }
                                v882 = (v879 - 1) & v879;
                                v879 = v882;
                            } while (v879 != 0);
                        }
                        if (movemask8x16(v_select8x16(v877, v_neg8x16(v877), v877) & v_ne8x16(v877, 0)) != 0) {
                            v881 = 0;
                            break;
                        }
                        v874 = v875 + 1;
                    }
                break_b17:
                    v883 = *(uint64_u *)(v863 + 8);
                    v884 = ((v883 >> 33) ^ v883) * 0xff51afd7ed558ccd;
                    v885 = ((v884 >> 33) ^ v884) * 0xc4ceb9fe1a85ec53;
                    v886 = (v885 >> 33) ^ v885;
                    v887 = (uint8_t)v886 & 0x7f;
                    v888 = v886 >> 7;
                    for (;;) {
                        v889 = v888 & v866;
                        v890 = v870 + (uint64_t)v889 * 8720;
                        v891 = *(uint128_t *)v890;
                        v892 = movemask8x16(v_eq8x16(v891, v_shuffle8x16(v887, v887, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v892 != 0) {
                            v893 = (uint16_t)v892;
                            do {
                                v894 = ctz32(v893);
                                if (*(uint64_u *)(v890 + 16 + (uint64_t)v894 * 544) == v883) {
                                    v895 = v881 == (uint8_t)((v894 | (v889 << 4)) != -1);
                                    v896 = (void *)local_d8;
                                    goto break_b26;
                                }
                                v897 = (v893 - 1) & v893;
                                v893 = v897;
                            } while (v893 != 0);
                        }
                        if (movemask8x16(v_select8x16(v891, v_neg8x16(v891), v891) & v_ne8x16(v891, 0)) != 0) {
                            v895 = v881 == 0;
                            v896 = (void *)local_d8;
                            break;
                        }
                        v888 = v889 + 1;
                    }
                break_b26:
                    if (!v895) {
                        for (;;) {
                            v898 = v871 & v866;
                            v899 = v870 + (uint64_t)v898 * 8720;
                            v900 = *(uint128_t *)v899;
                            v901 = movemask8x16(v_eq8x16(v900, v873));
                            if (v901 != 0) {
                                v902 = (uint16_t)v901;
                                do {
                                    v903 = ctz32(v902);
                                    if (*(uint64_u *)(v899 + 16 + (uint64_t)v903 * 544) != v865) goto continue_141356cd1;
                                    if ((v903 | (v898 << 4)) != -1) {
                                        v853 = v896;
                                        v854 = *(ptr_u *)local_f0;
                                        v904 = (void *)local_e8;
                                        goto continue_b45;
                                    }
                                    v853 = v896 - 4;
                                    *(uint32_u *)v896 = *(uint32_u *)v853;
                                    goto continue_b7;
                                continue_141356cd1:
                                    v905 = (v902 - 1) & v902;
                                    v902 = v905;
                                } while (v902 != 0);
                            }
                            if (movemask8x16(v_select8x16(v900, v_neg8x16(v900), v900) & v_ne8x16(v900, 0)) != 0) break;
                            v871 = v898 + 1;
                        }
                        v853 = v896 - 4;
                        *(uint32_u *)v896 = *(uint32_u *)v853;
                        continue;
                    }
                    v862 = (struct s_141356870_35 *)local_d0;
                    v853 = v896;
                }
                v906 = (struct s_141356870_37 *)v862->f0x0_64;
                v907 = *(uint32_u *)(*(uint64_u *)v863 + 16);
                v908 = v906->f0x10_32;
                if (v908 != v907) {
                    if (v908 <= v907) break;
                    v909 = v853;
                    v853 = v909 - 4;
                    *(uint32_u *)v909 = *(uint32_u *)v853;
                } else {
                    VCALL(v906, 24)(v906, local_b8);
                    v910 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v911 = *(ptr_u *)v863;
                    v912 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)(v910 + ((uint32_t)((v855->f0x12d8_8 & 6) != 0) << 4) + 32));
                    VCALL(v911, 24)(v911, &local_c8);
                    v913 = *(ptr_u *)&g_149c3b740;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v914 = v_shuffle32x4(v_fmul32x4(v912, v912), 0, 0, 1, 2, 7);
                    v915 = v_fadd32x4(v_shuffle32x4(v914, v914, 0, 2, 4, 6), v_shuffle32x4(v914, v914, 1, 3, 5, 7));
                    v916 = v_fadd32x4(v_shuffle32x4(v915, v915, 0, 2, 4, 6), v_shuffle32x4(v915, v915, 1, 3, 5, 7));
                    v917 = rsqrtps(v916);
                    v918 = v_fsub32x4(local_c8, *(uint128_u *)(v913 + ((uint32_t)((v855->f0x12d8_8 & 6) != 0) << 4) + 32));
                    v919 = v_shuffle32x4(v_fmul32x4(v918, v918), 0, 0, 1, 2, 7);
                    v920 = v_fadd32x4(v_shuffle32x4(v919, v919, 0, 2, 4, 6), v_shuffle32x4(v919, v919, 1, 3, 5, 7));
                    v921 = v_fadd32x4(v_shuffle32x4(v920, v920, 0, 2, 4, 6), v_shuffle32x4(v920, v920, 1, 3, 5, 7));
                    v922 = rsqrtps(v921);
                    v923 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v921) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v922, v922), v921), u128(0x3f0000003f000000, 0x3f0000003f000000)), v922, v922), v921)));
                    v924 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v916) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v917, v917), v916), u128(0x3f0000003f000000, 0x3f0000003f000000)), v917, v917), v916)));
                    v925 = v923 > v924;
                    if ((uint8_t)(f32_unordered(v924, v923) ? v925 : (f32_lessgreater(v924, v923) ? v925 : (uint32_t)(v862->f0x30_32 < *(uint32_u *)(v863 + 48)))) == 0) {
                        v854 = *(ptr_u *)local_f0;
                        v904 = (void *)local_e8;
                        goto continue_b45;
                    }
                    v926 = v853;
                    v853 = v926 - 4;
                    *(uint32_u *)v926 = *(uint32_u *)v853;
                }
            }
            v854 = *(ptr_u *)local_f0;
            v904 = (void *)local_e8;
        } else {
            v853 = (void *)local_100;
            v927 = *(ptr_u *)local_f0;
            sub_140301860(v853, v927, (void *)v854 + 8);
            v854 = v927;
            v904 = (void *)local_e8;
        }
    continue_b45:
        *(uint32_u *)v853 = local_e0;
        v853 = (void *)v854 + 4;
    } while ((void *)&v854->f0x4_32 != v904);
    return;
}
