#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14124f690.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/143869da0.h"
#include "unsorted/143d1c620.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145400de0.h"
#include "unsorted/145406060.h"
#include "unsorted/1455db8cc.h"

void sub_14124f690(struct s_14124f690_0 *a1)
{
    uint32_t v1, v6, v13, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v83, v85, v87, v89,
        v112, v113, v115, v116, v117, v119, v120, v127, v135, v136, v155, v167, v172, v180, v182, v184,
        v186, v188, v197, v201, v210, v211, v212, v214, v215, v222, v230, v231, v249, v261, v266, v274,
        v276, v278, v280, v282, v303, v304, v306, v307, v308, v310, v311, v318, v326, v327, v345, v357,
        v362, v370, v372, v374, v376, v378, v386, v388, v389, v390, v391, v392, v395, v396, v399, v400,
        v401, v402, v403, v412, v414, v424, v429, v430, v431, v433, v434, v441, v449, v450, v468, v480,
        v485, v493, v495, v497, v499, v501, v513, v517, v518, v519, v520, v525, v527, v528, v529, v534,
        v539, v553, v554, v563, v564, v567, v569, v571, v578, v581, v587, v588, v589, v591, v592, v599,
        v608, v609, v625, v626, v638, v639, v641, v642, v643, v645, v646, v653, v662, v663, v682, v694,
        v699, v706, v708, v710, v712, v714, v725, v734, v735, v736, v738, v739, v746, v754, v755, v773,
        v785, v790, v798, v799, v814, v815, v817, v818, v819, v821, v822, v829, v837, v838, v857, v869,
        v874, v882, v883, v887, v889, v891, v899, v901, v903;
    struct s_14124f690_34 *v2, *v11, *v103, *v205, *v290, *v422, *v629, *v729, *v802;
    uint8_t v3, v5, v35, v36, v41, v43, v54, v55, v59, v60, v104, v133, v134, v139, v141, v144, v153,
        v154, v158, v159, v198, v228, v229, v234, v236, v247, v248, v252, v253, v295, v324, v325, v330,
        v332, v343, v344, v348, v349, v415, v447, v448, v453, v455, v466, v467, v471, v472, v531, v533,
        v543, v582, v606, v607, v612, v614, v630, v660, v661, v666, v668, v671, v680, v681, v685, v686,
        v722, v752, v753, v758, v760, v771, v772, v776, v777, v806, v835, v836, v841, v843, v846, v855,
        v856, v860, v861;
    struct s_14124f690_35 *v4;
    uint16_t v7, v39, v44, v46, v47, v57, v62, v74, v76, v137, v142, v145, v146, v156, v161, v173, v175,
        v200, v232, v237, v239, v240, v250, v255, v267, v269, v328, v333, v335, v336, v346, v351, v363,
        v365, v418, v451, v456, v458, v459, v469, v474, v486, v488, v535, v537, v541, v544, v555, v558,
        v610, v615, v617, v619, v664, v669, v672, v673, v683, v688, v700, v702, v724, v756, v761, v763,
        v764, v774, v779, v791, v793, v839, v844, v847, v848, v858, v863, v875, v877;
    uint64_t v8, v9, v10, v12, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65, v66, v69,
        v70, v71, v75, v78, v79, v82, v96, v97, v98, v105, v109, v110, v111, v126, v140, v147, v148, v149,
        v150, v151, v160, v163, v164, v165, v168, v169, v170, v174, v177, v178, v181, v195, v196, v202,
        v203, v204, v206, v207, v208, v209, v221, v235, v241, v242, v243, v244, v245, v254, v257, v258,
        v259, v262, v263, v264, v268, v271, v272, v275, v291, v296, v300, v301, v302, v317, v331, v337,
        v338, v339, v340, v341, v350, v353, v354, v355, v358, v359, v360, v364, v367, v368, v371, v385,
        v408, v409, v410, v419, v420, v421, v423, v426, v427, v428, v440, v454, v460, v461, v462, v463,
        v464, v473, v476, v477, v478, v481, v482, v483, v487, v490, v491, v494, v508, v509, v510, v515,
        v523, v524, v530, v536, v540, v545, v546, v547, v549, v550, v551, v557, v559, v560, v561, v566,
        v579, v583, v584, v585, v586, v598, v605, v613, v618, v620, v621, v622, v623, v631, v635, v636,
        v637, v652, v667, v674, v675, v676, v677, v678, v687, v690, v691, v692, v695, v696, v697, v701,
        v704, v705, v707, v721, v726, v727, v728, v730, v731, v732, v733, v745, v759, v765, v766, v767,
        v768, v769, v778, v781, v782, v783, v786, v787, v788, v792, v795, v796, v801, v807, v811, v812,
        v813, v828, v842, v849, v850, v851, v852, v853, v862, v865, v866, v867, v870, v871, v872, v876,
        v879, v880, v885, v886, v898;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v84, v86, v91, v95, v114, v118,
        v124, v128, v129, v132, v138, v143, v152, v157, v162, v166, v171, v176, v183, v185, v190, v194,
        v213, v219, v223, v224, v227, v233, v238, v246, v251, v256, v260, v265, v270, v277, v279, v284,
        v288, v305, v309, v315, v319, v320, v323, v329, v334, v342, v347, v352, v356, v361, v366, v373,
        v375, v380, v384, v432, v438, v442, v443, v446, v452, v457, v465, v470, v475, v479, v484, v489,
        v496, v498, v503, v507, v538, v542, v548, v552, v556, v565, v568, v573, v577, v590, v596, v600,
        v601, v604, v611, v616, v624, v640, v644, v650, v654, v655, v658, v665, v670, v679, v684, v689,
        v693, v698, v703, v709, v711, v716, v720, v737, v743, v747, v748, v751, v757, v762, v770, v775,
        v780, v784, v789, v794, v800, v816, v820, v826, v830, v831, v834, v840, v845, v854, v859, v864,
        v868, v873, v878, v884, v888, v893, v897, v900, v905, v909;
    void *v23, *v27, *v80, *v99, *v100, *v106, *v107, *v108, *v121, *v125, *v179, *v216, *v220, *v273,
        *v292, *v293, *v294, *v297, *v298, *v299, *v312, *v316, *v369, *v393, *v397, *v407, *v411, *v435,
        *v439, *v492, *v511, *v512, *v516, *v522, *v562, *v593, *v597, *v632, *v633, *v634, *v647, *v651,
        *v740, *v744, *v797, *v803, *v804, *v805, *v808, *v809, *v810, *v823, *v827, *v881;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v122, v123, v130, v131, v187, v189, v191, v192,
        v193, v217, v218, v225, v226, v281, v283, v285, v286, v287, v313, v314, v321, v322, v377, v379,
        v381, v382, v383, v436, v437, v444, v445, v500, v502, v504, v505, v506, v570, v572, v574, v575,
        v576, v594, v595, v602, v603, v648, v649, v656, v657, v713, v715, v717, v718, v719, v741, v742,
        v749, v750, v824, v825, v832, v833, v890, v892, v894, v895, v896, v902, v904, v906, v907, v908;
    struct s_1452dfd90_0 *v101;
    struct s_1450cb0e0_0 *v102;
    struct s_14124f690_38 *v199;
    struct s_143d1c620_1 *v289;
    struct s_14124f690_40 *v387;
    uint128_t v394, v398;
    struct s_14124f690_42 *v404;
    struct s_14124f690_39 *v405;
    int32_t v406;
    struct s_14124f690_44 *v413;
    struct s_14124f690_46 *v416, *v417, *v425;
    struct s_14124f690_50 *v514;
    struct s_14124f690_49 *v521;
    struct s_14124f690_51 *v526;
    struct s_14124f690_53 *v532;
    struct s_14124f690_54 *v580;
    struct s_14124f690_55 *v627;
    struct s_14124f690_56 *v628;
    struct s_14124f690_57 *v659;
    struct s_14124f690_48 *v723;
    uint8_t local_148[160];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint64_t local_88;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x138b_8;
    *(ptr_u *)&local_148[112] = v2;
    v4 = (struct s_14124f690_35 *)sub_145406060(v1);
    *(ptr_u *)&local_148[96] = a1;
    if (v4 == NULL) {
        v5 = 0;
        v6 = 0;
    } else if (v3 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = v4->f0x98e_16;
        v8 = (uint64_t)v7 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v5 = 0;
                v6 = 0;
                goto L_b40;
            }
            v10 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
            if ((v12 & v10) == 0) {
                v13 = 1;
            } else {
                *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                v14 = (uint8_t)v4->f0x98e_16;
                v15 = v14 * 24;
                v16 = v15 + (uint64_t)g_14a9b3708;
                v17 = *(uint32_u *)v16 - 1;
                *(uint32_u *)v16 = v17;
                if ((uint8_t)v17 == 0) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v16;
                            for (;;) {
                                v19 = *(uint32_u *)v16;
                                v20 = v18 == v19;
                                *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = (void *)g_14a9b3710 + v15;
                                v24 = *(uint64_u *)v23;
                                *(uint64_u *)local_148 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_148) != 0) break;
                                        v24 = *(uint64_u *)local_148;
                                    } else {
                                        v25 = *(uint64_u *)v23;
                                        v26 = v24 == v25;
                                        *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_148 == (uint64_t)v24) break;
                                        *(uint64_u *)local_148 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v27 = (void *)g_14a9b3718 + v15;
                        v28 = v17;
                        for (;;) {
                            if (((uint32_t)v28 & 0xff0000) == 0) break;
                            v29 = *(uint32_u *)v16;
                            v30 = (uint32_t)v28 == v29;
                            *(uint32_u *)v16 = v30 ? (uint32_t)(v28 - 0x10000) : v29;
                            v31 = (uint32_t)v28 != v29;
                            if (v31) {
                                v28 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                            } else {
                                v32 = *(uint64_u *)v27;
                                for (;;) {
                                    *(uint64_u *)local_148 = v32;
                                    for (;;) {
                                        if (v32 > -1) {
                                            v33 = *(uint64_u *)v27;
                                            v34 = v32 == v33;
                                            *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                            v32 = v34 ? v32 : v33;
                                            if (*(uint64_u *)local_148 == (uint64_t)v32) goto break_b403;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_148) != 0) goto break_b403;
                                        v32 = *(uint64_u *)local_148;
                                    }
                                }
                            }
                        break_b403:
                            if (!v31) break;
                        }
                    }
                }
                v35 = v4->f0x98f_8;
                v36 = v4->f0x98e_8;
                v37 = (uint64_t)v35 - 1;
                v38 = ((uint32_t)v35 << 8) | v36;
                v39 = v4->f0x98e_16;
                v40 = (uint16_t)v38 == v39;
                v4->f0x98e_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                if (v40) {
                    v41 = v37;
                } else {
                    v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                    for (;;) {
                        v43 = (uint8_t)(v42 >> 8) - 1;
                        v44 = v4->f0x98e_16;
                        v45 = (uint16_t)v42 == v44;
                        v4->f0x98e_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                        if ((uint16_t)v42 != v44) {
                            v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                        } else {
                            v41 = v43;
                            break;
                        }
                    }
                }
                if (v41 == 0) {
                    v46 = *(uint16_u *)&g_14a9b3dac;
                    v47 = *(uint16_u *)&g_14a9b3dae;
                    v48 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v49 = v46;
                        *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v46;
                        v50 = (uint32_t)v48;
                        v51 = (v49 << 32) | ((uint64_t)v47 << 48) | v50;
                        v52 = *(uint64_u *)&g_14a9b3da8;
                        v53 = v51 == v52;
                        *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v14 << 32) | v50 : v52;
                        v48 = v53 ? v51 : v52;
                        v46 = v48 >> 32;
                        v47 = v48 >> 48;
                    } while (v51 != v52);
                }
                v13 = 0;
            }
        } else {
            v13 = 1;
        }
        v54 = v4->f0x98f_8;
        v55 = v4->f0x98e_8;
        v56 = ((uint32_t)v54 << 8) | v55;
        v57 = v4->f0x98e_16;
        v58 = (uint16_t)v56 == v57;
        v4->f0x98e_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
        if (v58) {
            v59 = v54;
            v60 = v55;
        } else {
            v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
            for (;;) {
                v62 = v4->f0x98e_16;
                v63 = (uint16_t)v61 == v62;
                v4->f0x98e_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                if ((uint16_t)v61 != v62) {
                    v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                } else {
                    break;
                }
            }
            v59 = (uint32_t)v61 >> 8;
            v60 = v61;
        }
        *(uint32_u *)&local_148[80] = v13;
        if (v59 == 0) {
            for (;;) {
            continue_14124f7d1:
                v64 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v64 >> 32) == 64) continue;
                v65 = v64 >> 48;
                v66 = *(uint64_u *)&g_14a9b3da8;
                v67 = v64 == v66;
                *(uint64_u *)&g_14a9b3da8 = v67 ? (uint32_t)(v64 + 1) | ((v65 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v65 << 1)) << 48)) : v66;
                if (v67) {
                    v68 = v64 >> 32;
                } else {
                    v69 = v67 ? v64 : v66;
                    for (;;) {
                        if ((uint16_t)(v69 >> 32) == 64) goto continue_14124f7d1;
                        v70 = v69 >> 48;
                        v71 = *(uint64_u *)&g_14a9b3da8;
                        v72 = v69 == v71;
                        *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                        if (v69 != v71) {
                            v69 = v72 ? v69 : v71;
                        } else {
                            v68 = v69 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v68 <= 63) break;
            }
            v73 = (uint8_t)v68;
            v74 = v73 | 0x100;
            v75 = (uint32_t)v60 | 0x100;
            for (;;) {
                v76 = v4->f0x98e_16;
                v77 = (uint16_t)v75 == v76;
                v4->f0x98e_16 = v77 ? v74 : v76;
                v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                if (v77) break;
                v74 = ((uint32_t)v75 & 0xffffff00) | v73;
            }
            v60 = v68;
        } else {
            for (; v60 == 255; v60 = v4->f0x98e_16) {
            }
        }
        v78 = (uint64_t)v60 * 24;
        v79 = v78 + (uint64_t)g_14a9b3708;
        v80 = (void *)g_14a9b3718 + v78;
        v81 = *(uint32_u *)v79;
        for (;;) {
        continue_b24:
            v82 = v81;
            if ((v81 & 0x10000ff) == 0) {
                v83 = *(uint32_u *)v79;
                v84 = v81 == v83;
                *(uint32_u *)v79 = v84 ? v81 | 0x1000000 : v83;
                if (v81 == v83) break;
                v81 = v84 ? v82 : (uint64_t)v83;
            } else {
                v85 = *(uint32_u *)v79;
                v86 = v81 == v85;
                *(uint32_u *)v79 = v86 ? v81 + 0x10000 : v85;
                if (v81 != v85) {
                    v81 = v86 ? v82 : (uint64_t)v85;
                    continue;
                }
                v87 = ((uint32_t)*(uint64_u *)v80 >> 7) & 0xffffff;
                v88 = *(uint64_u *)v80;
                v89 = v87;
                while (v89 != 0) {
                    if (v88 < 4294967296) {
                        pause();
                        v88 = *(uint64_u *)v80;
                    } else {
                        v90 = *(uint64_u *)v80;
                        v91 = v88 == v90;
                        *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                        v92 = v91 ? v88 : v90;
                        if (v88 == v92) {
                            v81 = v82;
                            goto continue_b24;
                        }
                        v88 = v92;
                    }
                    v89 = v89 - 1;
                }
                v93 = *(uint64_u *)v80;
                do {
                    *(uint64_u *)local_148 = v93;
                    for (; v93 <= 4294967295; v93 = *(uint64_u *)local_148) {
                        if ((uint8_t)sub_140006180(v80, 1, local_148) != 0) {
                            v81 = v82;
                            goto continue_b24;
                        }
                    }
                    v94 = *(uint64_u *)v80;
                    v95 = v93 == v94;
                    *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                    v93 = v95 ? v93 : v94;
                } while (*(uint64_u *)local_148 != (uint64_t)v93);
                v81 = v82;
            }
        }
        a1 = *(ptr_u *)&local_148[96];
        v6 = *(uint32_u *)&local_148[80];
        v96 = (uint64_t)1 << (v60 & 0x3f);
        v97 = (uint32_t)v60 >> 6 << 3;
        v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v97;
        v99 = (void *)(v98 + 5016);
        *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
        v100 = (void *)(v98 + 5008);
        *(uint64_u *)v100 = *(uint64_u *)v100 | v96;
        v5 = 1;
    }
L_b40:
    if (v4->f0x978_64 != 0 && v4->f0x98a_8 == 0) {
        *(uint64_u *)local_148 = 0;
        if ((void *)&v4->f0x978_64 != local_148) {
            sub_140004b40(&g_14abbf350);
            v101 = (struct s_1452dfd90_0 *)v4->f0x978_64;
            if (v101 != NULL) {
                sub_1452dfd90(v101, (void *)v4 + 2424);
            }
            v4->f0x978_64 = 0;
            sub_144d9dab0(&g_14abbf350);
            v102 = *(ptr_u *)local_148;
            if (v102 != NULL) {
                sub_1450cb0e0(v102, local_148);
            }
        }
        v4->f0x989_8 = 1;
        v4->f0x990_32 = 0x7f7fffff;
    }
    if (v4->f0x94c_32 != 0) {
        *(ptr_u *)local_148 = &local_88;
        *(ptr_u *)&local_148[8] = (void *)sub_1438739e0;
        *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
        local_88 = (uint64_t)v4;
        *(ptr_u *)&local_148[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_148);
    }
    if (v5 != 0) {
        *(uint32_u *)&local_148[80] = v6;
        v103 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v104 = v4->f0x98e_16;
        v105 = rol64(0xfffffffffffffffe, v104 & 0x3f);
        v106 = (void *)v103 + ((uint32_t)v104 >> 6 << 3);
        v107 = v106 + 5016;
        *(uint64_u *)v107 = *(uint64_u *)v107 & v105;
        v108 = v106 + 5008;
        *(uint64_u *)v108 = *(uint64_u *)v108 & v105;
        *(ptr_u *)&local_148[88] = (void *)v103 + 5016;
        v109 = (uint8_t)v4->f0x98e_16;
        v110 = v109 * 24;
        v111 = v110 + (uint64_t)g_14a9b3708;
        v112 = *(uint32_u *)v111;
        for (;;) {
            v113 = *(uint32_u *)v111;
            v114 = v112 == v113;
            *(uint32_u *)v111 = v114 ? v112 & 0xfeffffff : v113;
            v115 = v114 ? (uint64_t)v112 : (uint64_t)v113;
            if (v112 != v113) {
                v112 = v115;
            } else {
                break;
            }
        }
        if ((v115 & 0xff0000) == 0) {
            if ((v115 & 0xff00) != 0) {
                v116 = *(uint32_u *)v111;
                for (;;) {
                    v117 = *(uint32_u *)v111;
                    v118 = v116 == v117;
                    *(uint32_u *)v111 = v118 ? v116 & 0xffff00ff : v117;
                    v119 = v118 ? (uint64_t)v116 : (uint64_t)v117;
                    if (v116 != v117) {
                        v116 = v119;
                    } else {
                        break;
                    }
                }
                v120 = (v119 >> 8) & 0xff;
                if (v120 != 0) {
                    v121 = (void *)g_14a9b3710 + v110;
                    v122 = *(uint64_u *)v121;
                    *(uint64_u *)local_148 = v122;
                    for (;;) {
                        if (v122 < 0) {
                            if ((uint8_t)sub_1400062d0(v121, v120, local_148) != 0) break;
                            v122 = *(uint64_u *)local_148;
                        } else {
                            v123 = *(uint64_u *)v121;
                            v124 = v122 == v123;
                            *(uint64_u *)v121 = v124 ? v122 + ((uint64_t)v120 << 32) : (uint64_t)v123;
                            v122 = v124 ? v122 : v123;
                            if (*(uint64_u *)local_148 == (uint64_t)v122) break;
                            *(uint64_u *)local_148 = v122;
                        }
                    }
                }
            }
        } else {
            v125 = (void *)g_14a9b3718 + v110;
            v126 = v115 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v126 & 0xff0000) == 0) break;
                v127 = *(uint32_u *)v111;
                v128 = (uint32_t)v126 == v127;
                *(uint32_u *)v111 = v128 ? (uint32_t)(v126 - 0x10000) : v127;
                v129 = (uint32_t)v126 != v127;
                if (v129) {
                    v126 = v128 ? (uint64_t)(uint32_t)v126 : (uint64_t)v127;
                } else {
                    v130 = *(uint64_u *)v125;
                    for (;;) {
                        *(uint64_u *)local_148 = v130;
                        for (;;) {
                            if (v130 > -1) {
                                v131 = *(uint64_u *)v125;
                                v132 = v130 == v131;
                                *(uint64_u *)v125 = v132 ? v130 + 4294967296 : v131;
                                v130 = v132 ? v130 : v131;
                                if (*(uint64_u *)local_148 == (uint64_t)v130) goto break_b65;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v125, 1, local_148) != 0) goto break_b65;
                            v130 = *(uint64_u *)local_148;
                        }
                    }
                }
            break_b65:
                if (!v129) break;
            }
        }
        v133 = v4->f0x98f_8;
        v134 = v4->f0x98e_8;
        v135 = (uint64_t)v133 - 1;
        v136 = ((uint32_t)v133 << 8) | v134;
        v137 = v4->f0x98e_16;
        v138 = (uint16_t)v136 == v137;
        v4->f0x98e_16 = v138 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v135 == 0) | v134) | ((uint32_t)(uint8_t)v135 << 8)) : v137;
        a1 = *(ptr_u *)&local_148[96];
        if (v138) {
            v139 = v135;
        } else {
            v140 = v138 ? (uint64_t)v136 : ((uint64_t)v136 & 0xffffffffffff0000) | v137;
            for (;;) {
                v141 = (uint8_t)(v140 >> 8) - 1;
                v142 = v4->f0x98e_16;
                v143 = (uint16_t)v140 == v142;
                v4->f0x98e_16 = v143 ? (uint16_t)(((uint8_t)(v140 >> 8) == 1 ? 255 : (uint32_t)v140 & 0xff) | ((uint32_t)v141 << 8)) : v142;
                if ((uint16_t)v140 != v142) {
                    v140 = v143 ? v140 : (v140 & 0xffffffffffff0000) | v142;
                } else {
                    v139 = v141;
                    break;
                }
            }
        }
        v144 = *(uint32_u *)&local_148[80];
        if (v139 == 0) {
            v145 = *(uint16_u *)&g_14a9b3dac;
            v146 = *(uint16_u *)&g_14a9b3dae;
            v147 = *(uint32_u *)&g_14a9b3da8;
            do {
                v148 = v145;
                *(uint16_u *)(g_14a9b3d20 + (v109 << 1)) = v145;
                v149 = (uint32_t)v147;
                v150 = (v148 << 32) | ((uint64_t)v146 << 48) | v149;
                v151 = *(uint64_u *)&g_14a9b3da8;
                v152 = v150 == v151;
                *(uint64_u *)&g_14a9b3da8 = v152 ? (v148 << 48) | (v109 << 32) | v149 : v151;
                v147 = v152 ? v150 : v151;
                v145 = v147 >> 32;
                v146 = v147 >> 48;
            } while (v150 != v151);
        }
        if (v144 == 0) {
            v153 = v4->f0x98f_8;
            v154 = v4->f0x98e_8;
            v155 = ((uint32_t)v153 << 8) | v154;
            v156 = v4->f0x98e_16;
            v157 = (uint16_t)v155 == v156;
            v4->f0x98e_16 = v157 ? (uint16_t)(((uint32_t)(uint8_t)(v153 + 1) << 8) | v154) : v156;
            if (v157) {
                v158 = v153;
                v159 = v154;
            } else {
                v160 = v157 ? (uint64_t)v155 : ((uint64_t)v155 & 0xffffffffffff0000) | v156;
                for (;;) {
                    v161 = v4->f0x98e_16;
                    v162 = (uint16_t)v160 == v161;
                    v4->f0x98e_16 = v162 ? (uint16_t)((uint32_t)v160 + 256) : v161;
                    if ((uint16_t)v160 != v161) {
                        v160 = v162 ? v160 : (v160 & 0xffffffffffff0000) | v161;
                    } else {
                        break;
                    }
                }
                v158 = (uint32_t)v160 >> 8;
                v159 = v160;
            }
            if (v158 != 0) {
                for (; v159 == 255; v159 = v4->f0x98e_16) {
                }
            } else {
                for (;;) {
                continue_14124fd35:
                    v163 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v163 >> 32) == 64) continue;
                    v164 = v163 >> 48;
                    v165 = *(uint64_u *)&g_14a9b3da8;
                    v166 = v163 == v165;
                    *(uint64_u *)&g_14a9b3da8 = v166 ? (uint32_t)(v163 + 1) | ((v164 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v164 << 1)) << 48)) : v165;
                    if (v166) {
                        v167 = v163 >> 32;
                    } else {
                        v168 = v166 ? v163 : v165;
                        for (;;) {
                            if ((uint16_t)(v168 >> 32) == 64) goto continue_14124fd35;
                            v169 = v168 >> 48;
                            v170 = *(uint64_u *)&g_14a9b3da8;
                            v171 = v168 == v170;
                            *(uint64_u *)&g_14a9b3da8 = v171 ? (uint32_t)(v168 + 1) | ((v169 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v169 << 1)) << 48)) : v170;
                            if (v168 != v170) {
                                v168 = v171 ? v168 : v170;
                            } else {
                                v167 = v168 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v167 <= 63) break;
                }
                v172 = (uint8_t)v167;
                v173 = v172 | 0x100;
                v174 = (uint32_t)v159 | 0x100;
                for (;;) {
                    v175 = v4->f0x98e_16;
                    v176 = (uint16_t)v174 == v175;
                    v4->f0x98e_16 = v176 ? v173 : v175;
                    v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
                    if (v176) break;
                    v173 = ((uint32_t)v174 & 0xffffff00) | v172;
                }
                v159 = v167;
            }
            v177 = (uint64_t)v159 * 24;
            v178 = v177 + (uint64_t)g_14a9b3708;
            v179 = (void *)g_14a9b3710 + v177;
            v180 = *(uint32_u *)v178;
            for (;;) {
            continue_b102:
                v181 = v180;
                if ((v180 & 0x1ff0000) == 0) {
                    v182 = *(uint32_u *)v178;
                    v183 = v180 == v182;
                    *(uint32_u *)v178 = v183 ? v180 + 1 : v182;
                    if (v180 == v182) break;
                    v180 = v183 ? v181 : (uint64_t)v182;
                } else {
                    v184 = *(uint32_u *)v178;
                    v185 = v180 == v184;
                    *(uint32_u *)v178 = v185 ? v180 + 256 : v184;
                    if (v180 != v184) {
                        v180 = v185 ? v181 : (uint64_t)v184;
                        continue;
                    }
                    v186 = ((uint32_t)*(uint64_u *)v179 >> 7) & 0xffffff;
                    v187 = *(uint64_u *)v179;
                    v188 = v186;
                    while (v188 != 0) {
                        if (v187 < 4294967296) {
                            pause();
                            v187 = *(uint64_u *)v179;
                        } else {
                            v189 = *(uint64_u *)v179;
                            v190 = v187 == v189;
                            *(uint64_u *)v179 = v190 ? v187 + -4294967296 : v189;
                            v191 = v190 ? v187 : v189;
                            if (v187 == v191) {
                                v180 = v181;
                                goto continue_b102;
                            }
                            v187 = v191;
                        }
                        v188 = v188 - 1;
                    }
                    v192 = *(uint64_u *)v179;
                    do {
                        *(uint64_u *)local_148 = v192;
                        for (; v192 <= 4294967295; v192 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v179, 1, local_148) != 0) {
                                v180 = v181;
                                goto continue_b102;
                            }
                        }
                        v193 = *(uint64_u *)v179;
                        v194 = v192 == v193;
                        *(uint64_u *)v179 = v194 ? v192 + -4294967296 : v193;
                        v192 = v194 ? v192 : v193;
                    } while (*(uint64_u *)local_148 != (uint64_t)v192);
                    v180 = v181;
                }
            }
            v195 = *(uint64_u *)&local_148[88] + ((uint64_t)((uint32_t)v159 >> 6) << 3);
            *(uint64_u *)v195 = *(uint64_u *)v195 | ((uint64_t)1 << (v159 & 0x3f));
        }
    }
    v196 = *(uint64_u *)&local_148[112] + 5003;
    sub_143873b60(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v197 = a1->f0x9c_32;
    v198 = *(uint8_t *)v196;
    *(uint64_u *)&local_148[112] = v196;
    v199 = (struct s_14124f690_38 *)sub_145406060(v197);
    if (v199 == NULL) {
        sub_143d1c620(v199, a1);
    } else if (v198 == 0) {
        sub_143d1c620(v199, a1);
    } else {
        v200 = v199->f0x98e_16;
        v201 = (v196 & 0xffffffffffffff00) | 1;
        v202 = (uint64_t)v200 & 0xff;
        if (v202 != 255) {
            v203 = (uint64_t)((uint32_t)v202 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v203 + 5008) >> ((uint64_t)v200 & 0x3f)) & 1) {
                sub_143d1c620(v199, a1);
                goto L_b241;
            }
            v204 = (uint64_t)1 << ((uint8_t)v200 & 0x3f);
            v205 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v206 = *(uint64_u *)((void *)v205 + v203 + 5016);
            if ((v206 & v204) != 0) {
                *(uint64_u *)((void *)v205 + 5016 + v203) = ~v204 & v206;
                v207 = (uint8_t)v199->f0x98e_16;
                v208 = v207 * 24;
                v209 = v208 + (uint64_t)g_14a9b3708;
                v210 = *(uint32_u *)v209 - 1;
                *(uint32_u *)v209 = v210;
                if ((uint8_t)v210 == 0) {
                    if ((v210 & 0xff0000) == 0) {
                        if ((v210 & 0xff00) != 0) {
                            v211 = *(uint32_u *)v209;
                            for (;;) {
                                v212 = *(uint32_u *)v209;
                                v213 = v211 == v212;
                                *(uint32_u *)v209 = v213 ? v211 & 0xffff00ff : v212;
                                v214 = v213 ? (uint64_t)v211 : (uint64_t)v212;
                                if (v211 != v212) {
                                    v211 = v214;
                                } else {
                                    break;
                                }
                            }
                            v215 = (v214 >> 8) & 0xff;
                            if (v215 != 0) {
                                v216 = (void *)g_14a9b3710 + v208;
                                v217 = *(uint64_u *)v216;
                                *(uint64_u *)local_148 = v217;
                                for (;;) {
                                    if (v217 < 0) {
                                        if ((uint8_t)sub_1400062d0(v216, v215, local_148) != 0) break;
                                        v217 = *(uint64_u *)local_148;
                                    } else {
                                        v218 = *(uint64_u *)v216;
                                        v219 = v217 == v218;
                                        *(uint64_u *)v216 = v219 ? v217 + ((uint64_t)v215 << 32) : (uint64_t)v218;
                                        v217 = v219 ? v217 : v218;
                                        if (*(uint64_u *)local_148 == (uint64_t)v217) break;
                                        *(uint64_u *)local_148 = v217;
                                    }
                                }
                            }
                        }
                    } else {
                        v220 = (void *)g_14a9b3718 + v208;
                        v221 = v210;
                        for (;;) {
                            if (((uint32_t)v221 & 0xff0000) == 0) break;
                            v222 = *(uint32_u *)v209;
                            v223 = (uint32_t)v221 == v222;
                            *(uint32_u *)v209 = v223 ? (uint32_t)(v221 - 0x10000) : v222;
                            v224 = (uint32_t)v221 != v222;
                            if (v224) {
                                v221 = v223 ? (uint64_t)(uint32_t)v221 : (uint64_t)v222;
                            } else {
                                v225 = *(uint64_u *)v220;
                                for (;;) {
                                    *(uint64_u *)local_148 = v225;
                                    for (;;) {
                                        if (v225 > -1) {
                                            v226 = *(uint64_u *)v220;
                                            v227 = v225 == v226;
                                            *(uint64_u *)v220 = v227 ? v225 + 4294967296 : v226;
                                            v225 = v227 ? v225 : v226;
                                            if (*(uint64_u *)local_148 == (uint64_t)v225) goto break_b417;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v220, 1, local_148) != 0) goto break_b417;
                                        v225 = *(uint64_u *)local_148;
                                    }
                                }
                            }
                        break_b417:
                            if (!v224) break;
                        }
                    }
                }
                v228 = v199->f0x98f_8;
                v229 = v199->f0x98e_8;
                v230 = (uint64_t)v228 - 1;
                v231 = ((uint32_t)v228 << 8) | v229;
                v232 = v199->f0x98e_16;
                v233 = (uint16_t)v231 == v232;
                v199->f0x98e_16 = v233 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v230 == 0) | v229) | ((uint32_t)(uint8_t)v230 << 8)) : v232;
                if (v233) {
                    v234 = v230;
                } else {
                    v235 = v233 ? (uint64_t)v231 : ((uint64_t)v231 & 0xffffffffffff0000) | v232;
                    for (;;) {
                        v236 = (uint8_t)(v235 >> 8) - 1;
                        v237 = v199->f0x98e_16;
                        v238 = (uint16_t)v235 == v237;
                        v199->f0x98e_16 = v238 ? (uint16_t)(((uint8_t)(v235 >> 8) == 1 ? 255 : (uint32_t)v235 & 0xff) | ((uint32_t)v236 << 8)) : v237;
                        if ((uint16_t)v235 != v237) {
                            v235 = v238 ? v235 : (v235 & 0xffffffffffff0000) | v237;
                        } else {
                            v234 = v236;
                            break;
                        }
                    }
                }
                if (v234 == 0) {
                    v239 = *(uint16_u *)&g_14a9b3dac;
                    v240 = *(uint16_u *)&g_14a9b3dae;
                    v241 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v242 = v239;
                        *(uint16_u *)(g_14a9b3d20 + (v207 << 1)) = v239;
                        v243 = (uint32_t)v241;
                        v244 = (v242 << 32) | ((uint64_t)v240 << 48) | v243;
                        v245 = *(uint64_u *)&g_14a9b3da8;
                        v246 = v244 == v245;
                        *(uint64_u *)&g_14a9b3da8 = v246 ? (v242 << 48) | (v207 << 32) | v243 : v245;
                        v241 = v246 ? v244 : v245;
                        v239 = v241 >> 32;
                        v240 = v241 >> 48;
                    } while (v244 != v245);
                }
                v201 = 0;
            }
        }
        v247 = v199->f0x98f_8;
        v248 = v199->f0x98e_8;
        v249 = ((uint32_t)v247 << 8) | v248;
        v250 = v199->f0x98e_16;
        v251 = (uint16_t)v249 == v250;
        v199->f0x98e_16 = v251 ? (uint16_t)(((uint32_t)(uint8_t)(v247 + 1) << 8) | v248) : v250;
        if (v251) {
            v252 = v247;
            v253 = v248;
        } else {
            v254 = v251 ? (uint64_t)v249 : ((uint64_t)v249 & 0xffffffffffff0000) | v250;
            for (;;) {
                v255 = v199->f0x98e_16;
                v256 = (uint16_t)v254 == v255;
                v199->f0x98e_16 = v256 ? (uint16_t)((uint32_t)v254 + 256) : v255;
                if ((uint16_t)v254 != v255) {
                    v254 = v256 ? v254 : (v254 & 0xffffffffffff0000) | v255;
                } else {
                    break;
                }
            }
            v252 = (uint32_t)v254 >> 8;
            v253 = v254;
        }
        *(uint32_u *)&local_148[80] = v201;
        if (v252 == 0) {
            for (;;) {
            continue_14124fff6:
                v257 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v257 >> 32) == 64) continue;
                v258 = v257 >> 48;
                v259 = *(uint64_u *)&g_14a9b3da8;
                v260 = v257 == v259;
                *(uint64_u *)&g_14a9b3da8 = v260 ? (uint32_t)(v257 + 1) | ((v258 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v258 << 1)) << 48)) : v259;
                if (v260) {
                    v261 = v257 >> 32;
                } else {
                    v262 = v260 ? v257 : v259;
                    for (;;) {
                        if ((uint16_t)(v262 >> 32) == 64) goto continue_14124fff6;
                        v263 = v262 >> 48;
                        v264 = *(uint64_u *)&g_14a9b3da8;
                        v265 = v262 == v264;
                        *(uint64_u *)&g_14a9b3da8 = v265 ? (uint32_t)(v262 + 1) | ((v263 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v263 << 1)) << 48)) : v264;
                        if (v262 != v264) {
                            v262 = v265 ? v262 : v264;
                        } else {
                            v261 = v262 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v261 <= 63) break;
            }
            v266 = (uint8_t)v261;
            v267 = v266 | 0x100;
            v268 = (uint32_t)v253 | 0x100;
            for (;;) {
                v269 = v199->f0x98e_16;
                v270 = (uint16_t)v268 == v269;
                v199->f0x98e_16 = v270 ? v267 : v269;
                v268 = v270 ? v268 : (v268 & 0xffffffffffff0000) | v269;
                if (v270) break;
                v267 = ((uint32_t)v268 & 0xffffff00) | v266;
            }
            v253 = v261;
        } else {
            for (; v253 == 255; v253 = v199->f0x98e_16) {
            }
        }
        v271 = (uint64_t)v253 * 24;
        v272 = v271 + (uint64_t)g_14a9b3708;
        v273 = (void *)g_14a9b3718 + v271;
        v274 = *(uint32_u *)v272;
        for (;;) {
        continue_b142:
            v275 = v274;
            if ((v274 & 0x10000ff) == 0) {
                v276 = *(uint32_u *)v272;
                v277 = v274 == v276;
                *(uint32_u *)v272 = v277 ? v274 | 0x1000000 : v276;
                if (v274 == v276) break;
                v274 = v277 ? v275 : (uint64_t)v276;
            } else {
                v278 = *(uint32_u *)v272;
                v279 = v274 == v278;
                *(uint32_u *)v272 = v279 ? v274 + 0x10000 : v278;
                if (v274 != v278) {
                    v274 = v279 ? v275 : (uint64_t)v278;
                    continue;
                }
                v280 = ((uint32_t)*(uint64_u *)v273 >> 7) & 0xffffff;
                v281 = *(uint64_u *)v273;
                v282 = v280;
                while (v282 != 0) {
                    if (v281 < 4294967296) {
                        pause();
                        v281 = *(uint64_u *)v273;
                    } else {
                        v283 = *(uint64_u *)v273;
                        v284 = v281 == v283;
                        *(uint64_u *)v273 = v284 ? v281 + -4294967296 : v283;
                        v285 = v284 ? v281 : v283;
                        if (v281 == v285) {
                            v274 = v275;
                            goto continue_b142;
                        }
                        v281 = v285;
                    }
                    v282 = v282 - 1;
                }
                v286 = *(uint64_u *)v273;
                do {
                    *(uint64_u *)local_148 = v286;
                    for (; v286 <= 4294967295; v286 = *(uint64_u *)local_148) {
                        if ((uint8_t)sub_140006180(v273, 1, local_148) != 0) {
                            v274 = v275;
                            goto continue_b142;
                        }
                    }
                    v287 = *(uint64_u *)v273;
                    v288 = v286 == v287;
                    *(uint64_u *)v273 = v288 ? v286 + -4294967296 : v287;
                    v286 = v288 ? v286 : v287;
                } while (*(uint64_u *)local_148 != (uint64_t)v286);
                v274 = v275;
            }
        }
        v289 = *(ptr_u *)&local_148[96];
        v290 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_148[88] = (void *)v290 + 5016;
        v291 = (uint64_t)1 << (v253 & 0x3f);
        v292 = (void *)v290 + ((uint32_t)v253 >> 6 << 3);
        v293 = v292 + 5016;
        *(uint64_u *)v293 = *(uint64_u *)v293 | v291;
        v294 = v292 + 5008;
        *(uint64_u *)v294 = *(uint64_u *)v294 | v291;
        sub_143d1c620(v199, v289);
        v295 = v199->f0x98e_16;
        v296 = rol64(0xfffffffffffffffe, v295 & 0x3f);
        v297 = (void *)v290 + ((uint32_t)v295 >> 6 << 3);
        v298 = v297 + 5016;
        *(uint64_u *)v298 = *(uint64_u *)v298 & v296;
        v299 = v297 + 5008;
        *(uint64_u *)v299 = *(uint64_u *)v299 & v296;
        v300 = (uint8_t)v199->f0x98e_16;
        v301 = v300 * 24;
        v302 = v301 + (uint64_t)g_14a9b3708;
        v303 = *(uint32_u *)v302;
        for (;;) {
            v304 = *(uint32_u *)v302;
            v305 = v303 == v304;
            *(uint32_u *)v302 = v305 ? v303 & 0xfeffffff : v304;
            v306 = v305 ? (uint64_t)v303 : (uint64_t)v304;
            if (v303 != v304) {
                v303 = v306;
            } else {
                break;
            }
        }
        if ((v306 & 0xff0000) == 0) {
            if ((v306 & 0xff00) != 0) {
                v307 = *(uint32_u *)v302;
                for (;;) {
                    v308 = *(uint32_u *)v302;
                    v309 = v307 == v308;
                    *(uint32_u *)v302 = v309 ? v307 & 0xffff00ff : v308;
                    v310 = v309 ? (uint64_t)v307 : (uint64_t)v308;
                    if (v307 != v308) {
                        v307 = v310;
                    } else {
                        break;
                    }
                }
                v311 = (v310 >> 8) & 0xff;
                if (v311 != 0) {
                    v312 = (void *)g_14a9b3710 + v301;
                    v313 = *(uint64_u *)v312;
                    *(uint64_u *)local_148 = v313;
                    for (;;) {
                        if (v313 < 0) {
                            if ((uint8_t)sub_1400062d0(v312, v311, local_148) != 0) break;
                            v313 = *(uint64_u *)local_148;
                        } else {
                            v314 = *(uint64_u *)v312;
                            v315 = v313 == v314;
                            *(uint64_u *)v312 = v315 ? v313 + ((uint64_t)v311 << 32) : (uint64_t)v314;
                            v313 = v315 ? v313 : v314;
                            if (*(uint64_u *)local_148 == (uint64_t)v313) break;
                            *(uint64_u *)local_148 = v313;
                        }
                    }
                }
            }
        } else {
            v316 = (void *)g_14a9b3718 + v301;
            v317 = v306 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v317 & 0xff0000) == 0) break;
                v318 = *(uint32_u *)v302;
                v319 = (uint32_t)v317 == v318;
                *(uint32_u *)v302 = v319 ? (uint32_t)(v317 - 0x10000) : v318;
                v320 = (uint32_t)v317 != v318;
                if (v320) {
                    v317 = v319 ? (uint64_t)(uint32_t)v317 : (uint64_t)v318;
                } else {
                    v321 = *(uint64_u *)v316;
                    for (;;) {
                        *(uint64_u *)local_148 = v321;
                        for (;;) {
                            if (v321 > -1) {
                                v322 = *(uint64_u *)v316;
                                v323 = v321 == v322;
                                *(uint64_u *)v316 = v323 ? v321 + 4294967296 : v322;
                                v321 = v323 ? v321 : v322;
                                if (*(uint64_u *)local_148 == (uint64_t)v321) goto break_b171;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v316, 1, local_148) != 0) goto break_b171;
                            v321 = *(uint64_u *)local_148;
                        }
                    }
                }
            break_b171:
                if (!v320) break;
            }
        }
        v324 = v199->f0x98f_8;
        v325 = v199->f0x98e_8;
        v326 = (uint64_t)v324 - 1;
        v327 = ((uint32_t)v324 << 8) | v325;
        v328 = v199->f0x98e_16;
        v329 = (uint16_t)v327 == v328;
        v199->f0x98e_16 = v329 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v326 == 0) | v325) | ((uint32_t)(uint8_t)v326 << 8)) : v328;
        if (v329) {
            v330 = v326;
        } else {
            v331 = v329 ? (uint64_t)v327 : ((uint64_t)v327 & 0xffffffffffff0000) | v328;
            for (;;) {
                v332 = (uint8_t)(v331 >> 8) - 1;
                v333 = v199->f0x98e_16;
                v334 = (uint16_t)v331 == v333;
                v199->f0x98e_16 = v334 ? (uint16_t)(((uint8_t)(v331 >> 8) == 1 ? 255 : (uint32_t)v331 & 0xff) | ((uint32_t)v332 << 8)) : v333;
                if ((uint16_t)v331 != v333) {
                    v331 = v334 ? v331 : (v331 & 0xffffffffffff0000) | v333;
                } else {
                    v330 = v332;
                    break;
                }
            }
        }
        if (v330 == 0) {
            v335 = *(uint16_u *)&g_14a9b3dac;
            v336 = *(uint16_u *)&g_14a9b3dae;
            v337 = *(uint32_u *)&g_14a9b3da8;
            do {
                v338 = v335;
                *(uint16_u *)(g_14a9b3d20 + (v300 << 1)) = v335;
                v339 = (uint32_t)v337;
                v340 = (v338 << 32) | ((uint64_t)v336 << 48) | v339;
                v341 = *(uint64_u *)&g_14a9b3da8;
                v342 = v340 == v341;
                *(uint64_u *)&g_14a9b3da8 = v342 ? (v338 << 48) | (v300 << 32) | v339 : v341;
                v337 = v342 ? v340 : v341;
                v335 = v337 >> 32;
                v336 = v337 >> 48;
            } while (v340 != v341);
        }
        a1 = *(ptr_u *)&local_148[96];
        if (*(uint8_t *)&local_148[80] == 0) {
            v343 = v199->f0x98f_8;
            v344 = v199->f0x98e_8;
            v345 = ((uint32_t)v343 << 8) | v344;
            v346 = v199->f0x98e_16;
            v347 = (uint16_t)v345 == v346;
            v199->f0x98e_16 = v347 ? (uint16_t)(((uint32_t)(uint8_t)(v343 + 1) << 8) | v344) : v346;
            if (v347) {
                v348 = v343;
                v349 = v344;
            } else {
                v350 = v347 ? (uint64_t)v345 : ((uint64_t)v345 & 0xffffffffffff0000) | v346;
                for (;;) {
                    v351 = v199->f0x98e_16;
                    v352 = (uint16_t)v350 == v351;
                    v199->f0x98e_16 = v352 ? (uint16_t)((uint32_t)v350 + 256) : v351;
                    if ((uint16_t)v350 != v351) {
                        v350 = v352 ? v350 : (v350 & 0xffffffffffff0000) | v351;
                    } else {
                        break;
                    }
                }
                v348 = (uint32_t)v350 >> 8;
                v349 = v350;
            }
            if (v348 == 0) {
                for (;;) {
                continue_141250715:
                    v353 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v353 >> 32) == 64) continue;
                    v354 = v353 >> 48;
                    v355 = *(uint64_u *)&g_14a9b3da8;
                    v356 = v353 == v355;
                    *(uint64_u *)&g_14a9b3da8 = v356 ? (uint32_t)(v353 + 1) | ((v354 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v354 << 1)) << 48)) : v355;
                    if (v356) {
                        v357 = v353 >> 32;
                    } else {
                        v358 = v356 ? v353 : v355;
                        for (;;) {
                            if ((uint16_t)(v358 >> 32) == 64) goto continue_141250715;
                            v359 = v358 >> 48;
                            v360 = *(uint64_u *)&g_14a9b3da8;
                            v361 = v358 == v360;
                            *(uint64_u *)&g_14a9b3da8 = v361 ? (uint32_t)(v358 + 1) | ((v359 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v359 << 1)) << 48)) : v360;
                            if (v358 != v360) {
                                v358 = v361 ? v358 : v360;
                            } else {
                                v357 = v358 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v357 <= 63) break;
                }
                v362 = (uint8_t)v357;
                v363 = v362 | 0x100;
                v364 = (uint32_t)v349 | 0x100;
                for (;;) {
                    v365 = v199->f0x98e_16;
                    v366 = (uint16_t)v364 == v365;
                    v199->f0x98e_16 = v366 ? v363 : v365;
                    v364 = v366 ? v364 : (v364 & 0xffffffffffff0000) | v365;
                    if (v366) break;
                    v363 = ((uint32_t)v364 & 0xffffff00) | v362;
                }
                v349 = v357;
            } else {
                for (; v349 == 255; v349 = v199->f0x98e_16) {
                }
            }
            v367 = (uint64_t)v349 * 24;
            v368 = v367 + (uint64_t)g_14a9b3708;
            v369 = (void *)g_14a9b3710 + v367;
            v370 = *(uint32_u *)v368;
            for (;;) {
            continue_b225:
                v371 = v370;
                if ((v370 & 0x1ff0000) == 0) {
                    v372 = *(uint32_u *)v368;
                    v373 = v370 == v372;
                    *(uint32_u *)v368 = v373 ? v370 + 1 : v372;
                    if (v370 == v372) break;
                    v370 = v373 ? v371 : (uint64_t)v372;
                } else {
                    v374 = *(uint32_u *)v368;
                    v375 = v370 == v374;
                    *(uint32_u *)v368 = v375 ? v370 + 256 : v374;
                    if (v370 != v374) {
                        v370 = v375 ? v371 : (uint64_t)v374;
                        continue;
                    }
                    v376 = ((uint32_t)*(uint64_u *)v369 >> 7) & 0xffffff;
                    v377 = *(uint64_u *)v369;
                    v378 = v376;
                    while (v378 != 0) {
                        if (v377 < 4294967296) {
                            pause();
                            v377 = *(uint64_u *)v369;
                        } else {
                            v379 = *(uint64_u *)v369;
                            v380 = v377 == v379;
                            *(uint64_u *)v369 = v380 ? v377 + -4294967296 : v379;
                            v381 = v380 ? v377 : v379;
                            if (v377 == v381) {
                                v370 = v371;
                                goto continue_b225;
                            }
                            v377 = v381;
                        }
                        v378 = v378 - 1;
                    }
                    v382 = *(uint64_u *)v369;
                    do {
                        *(uint64_u *)local_148 = v382;
                        for (; v382 <= 4294967295; v382 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v369, 1, local_148) != 0) {
                                v370 = v371;
                                goto continue_b225;
                            }
                        }
                        v383 = *(uint64_u *)v369;
                        v384 = v382 == v383;
                        *(uint64_u *)v369 = v384 ? v382 + -4294967296 : v383;
                        v382 = v384 ? v382 : v383;
                    } while (*(uint64_u *)local_148 != (uint64_t)v382);
                    v370 = v371;
                }
            }
            v385 = *(uint64_u *)&local_148[88] + ((uint64_t)((uint32_t)v349 >> 6) << 3);
            *(uint64_u *)v385 = *(uint64_u *)v385 | ((uint64_t)1 << (v349 & 0x3f));
        }
    }
L_b241:
    sub_14386fb70(a1);
    sub_1438708e0(a1);
    v386 = a1->f0x9c_32;
    v387 = (struct s_14124f690_40 *)sub_144fe37f0(v386);
    v388 = v387->f0x30_32;
    if (v388 == 0) {
        *(uint64_u *)&local_148[80] = 0;
    } else {
        v389 = *(uint32_u *)(*(uint64_u *)&g_146dc9e98 + 104);
        v390 = ((v389 >> 16) ^ v389) * 0x85ebca6b;
        v391 = ((v390 >> 13) ^ v390) * 0xc2b2ae35;
        v392 = (v391 >> 16) ^ v391;
        v393 = (void *)v387->f0x38_64;
        v394 = (uint8_t)v392 & 0x7f;
        v395 = v392 >> 7;
        for (;;) {
            v396 = v395 & (v388 - 1);
            v397 = v393 + (uint64_t)v396 * 144;
            v398 = *(uint128_t *)v397;
            v399 = movemask8x16(v_eq8x16(v398, v_shuffle8x16(v394, v394, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v399 != 0) {
                v400 = (uint16_t)v399;
                do {
                    v401 = ctz32(v400);
                    if (*(uint32_u *)(v397 + ((uint64_t)v401 << 3) + 16) != v389) goto continue_14125094c;
                    v402 = (v396 << 4) | v401;
                    if (v402 == -1) {
                        *(uint64_u *)&local_148[80] = 0;
                        goto L_b252;
                    }
                    *(uint64_u *)&local_148[80] = *(uint64_u *)(v387->f0x28_64 + ((uint64_t)*(uint32_u *)(v393 + (uint64_t)(v402 >> 4) * 144 + ((uint64_t)(v401 & 0xf) << 3) + 20) << 3));
                    goto L_b252;
                continue_14125094c:
                    v403 = (v400 - 1) & v400;
                    v400 = v403;
                } while (v400 != 0);
            }
            if (movemask8x16(v_select8x16(v398, v_neg8x16(v398), v398) & v_ne8x16(v398, 0)) != 0) break;
            v395 = v396 + 1;
        }
        *(uint64_u *)&local_148[80] = 0;
    }
L_b252:
    v404 = (struct s_14124f690_42 *)sub_144f1bf10(v386);
    if (v404 == NULL) {
        v405 = (struct s_14124f690_39 *)(uint64_t)v386;
    } else {
        v406 = v404->f0x24_32;
        if (v406 < 1) {
            v405 = (struct s_14124f690_39 *)(uint64_t)v386;
        } else {
            v407 = (void *)v404->f0x30_64;
            v408 = (int64_t)v406 << 6;
            v409 = 0;
            v410 = v408;
            for (;;) {
                v411 = v407 + v409;
                v410 = (v410 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v411 + 13);
                v412 = *(uint32_u *)(v411 + 88) & 0x400;
                if ((uint8_t)sub_144da4370(v410) == 0 && v412 == 0) goto continue_1412509ec;
                v413 = *(ptr_u *)&local_148[80];
                if (v413 == NULL) {
                    v405 = (struct s_14124f690_39 *)(uint64_t)v386;
                    goto L_b276;
                }
                if (v413->f0x31_8 != 1) {
                    v405 = (struct s_14124f690_39 *)(uint64_t)v386;
                    goto L_b259;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v414 = v386;
                } else {
                    sub_1455db994();
                    v414 = a1->f0x9c_32;
                }
                v415 = *(uint8_t *)*(uint64_u *)&local_148[112];
                v416 = (struct s_14124f690_46 *)sub_145406060(v414);
                *(ptr_u *)&local_148[88] = v416;
                if (v416 == NULL) {
                    *(uint32_u *)&local_148[108] = 0;
                    v417 = v416;
                    v405 = NULL;
                } else {
                    *(uint32_u *)&local_148[108] = 0;
                    if (v415 == 0) {
                        v417 = v416;
                        v405 = NULL;
                    } else {
                        v418 = v416->f0x98e_16;
                        v419 = (uint64_t)v418 & 0xff;
                        if (v419 != 255) {
                            v420 = (uint64_t)((uint32_t)v419 >> 6) << 3;
                            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v420 + 5008) >> ((uint64_t)v418 & 0x3f)) & 1) {
                                *(uint32_u *)&local_148[108] = 0;
                                v417 = v416;
                                v405 = NULL;
                                goto L_b492;
                            }
                            v421 = (uint64_t)1 << ((uint8_t)v418 & 0x3f);
                            v422 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v423 = *(uint64_u *)((void *)v422 + v420 + 5016);
                            if ((v423 & v421) == 0) {
                                v424 = 1;
                                v425 = v416;
                            } else {
                                *(ptr_u *)&local_148[120] = v416;
                                *(uint64_u *)((void *)v422 + 5016 + v420) = ~v421 & v423;
                                v426 = (uint8_t)v416->f0x98e_16;
                                v427 = v426 * 24;
                                v428 = v427 + (uint64_t)g_14a9b3708;
                                v429 = *(uint32_u *)v428 - 1;
                                *(uint32_u *)v428 = v429;
                                if ((uint8_t)v429 == 0) {
                                    if ((v429 & 0xff0000) == 0) {
                                        if ((v429 & 0xff00) != 0) {
                                            v430 = *(uint32_u *)v428;
                                            for (;;) {
                                                v431 = *(uint32_u *)v428;
                                                v432 = v430 == v431;
                                                *(uint32_u *)v428 = v432 ? v430 & 0xffff00ff : v431;
                                                v433 = v432 ? (uint64_t)v430 : (uint64_t)v431;
                                                if (v430 != v431) {
                                                    v430 = v433;
                                                } else {
                                                    break;
                                                }
                                            }
                                            v434 = (v433 >> 8) & 0xff;
                                            if (v434 != 0) {
                                                v435 = (void *)g_14a9b3710 + v427;
                                                v436 = *(uint64_u *)v435;
                                                *(uint64_u *)local_148 = v436;
                                                for (;;) {
                                                    if (v436 < 0) {
                                                        if ((uint8_t)sub_1400062d0(v435, v434, local_148) != 0) break;
                                                        v436 = *(uint64_u *)local_148;
                                                    } else {
                                                        v437 = *(uint64_u *)v435;
                                                        v438 = v436 == v437;
                                                        *(uint64_u *)v435 = v438 ? v436 + ((uint64_t)v434 << 32) : (uint64_t)v437;
                                                        v436 = v438 ? v436 : v437;
                                                        if (*(uint64_u *)local_148 == (uint64_t)v436) break;
                                                        *(uint64_u *)local_148 = v436;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        v439 = (void *)g_14a9b3718 + v427;
                                        v440 = v429;
                                        for (;;) {
                                            if (((uint32_t)v440 & 0xff0000) == 0) break;
                                            v441 = *(uint32_u *)v428;
                                            v442 = (uint32_t)v440 == v441;
                                            *(uint32_u *)v428 = v442 ? (uint32_t)(v440 - 0x10000) : v441;
                                            v443 = (uint32_t)v440 != v441;
                                            if (v443) {
                                                v440 = v442 ? (uint64_t)(uint32_t)v440 : (uint64_t)v441;
                                            } else {
                                                v444 = *(uint64_u *)v439;
                                                for (;;) {
                                                    *(uint64_u *)local_148 = v444;
                                                    for (;;) {
                                                        if (v444 > -1) {
                                                            v445 = *(uint64_u *)v439;
                                                            v446 = v444 == v445;
                                                            *(uint64_u *)v439 = v446 ? v444 + 4294967296 : v445;
                                                            v444 = v446 ? v444 : v445;
                                                            if (*(uint64_u *)local_148 == (uint64_t)v444) goto break_b608;
                                                            break;
                                                        }
                                                        if ((uint8_t)sub_1400062d0(v439, 1, local_148) != 0) goto break_b608;
                                                        v444 = *(uint64_u *)local_148;
                                                    }
                                                }
                                            }
                                        break_b608:
                                            if (!v443) break;
                                        }
                                    }
                                }
                                v416 = *(ptr_u *)&local_148[88];
                                v447 = v416->f0x98f_8;
                                v448 = v416->f0x98e_8;
                                v449 = (uint64_t)v447 - 1;
                                v450 = ((uint32_t)v447 << 8) | v448;
                                v451 = v416->f0x98e_16;
                                v452 = (uint16_t)v450 == v451;
                                v416->f0x98e_16 = v452 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v449 == 0) | v448) | ((uint32_t)(uint8_t)v449 << 8)) : v451;
                                if (v452) {
                                    v453 = v449;
                                } else {
                                    v454 = v452 ? (uint64_t)v450 : ((uint64_t)v450 & 0xffffffffffff0000) | v451;
                                    for (;;) {
                                        v455 = (uint8_t)(v454 >> 8) - 1;
                                        v456 = v416->f0x98e_16;
                                        v457 = (uint16_t)v454 == v456;
                                        v416->f0x98e_16 = v457 ? (uint16_t)(((uint8_t)(v454 >> 8) == 1 ? 255 : (uint32_t)v454 & 0xff) | ((uint32_t)v455 << 8)) : v456;
                                        if ((uint16_t)v454 != v456) {
                                            v454 = v457 ? v454 : (v454 & 0xffffffffffff0000) | v456;
                                        } else {
                                            v453 = v455;
                                            break;
                                        }
                                    }
                                }
                                a1 = *(ptr_u *)&local_148[96];
                                v425 = *(ptr_u *)&local_148[120];
                                if (v453 == 0) {
                                    v458 = *(uint16_u *)&g_14a9b3dac;
                                    v459 = *(uint16_u *)&g_14a9b3dae;
                                    v460 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v461 = v458;
                                        *(uint16_u *)(g_14a9b3d20 + (v426 << 1)) = v458;
                                        v462 = (uint32_t)v460;
                                        v463 = (v461 << 32) | ((uint64_t)v459 << 48) | v462;
                                        v464 = *(uint64_u *)&g_14a9b3da8;
                                        v465 = v463 == v464;
                                        *(uint64_u *)&g_14a9b3da8 = v465 ? (v461 << 48) | (v426 << 32) | v462 : v464;
                                        v460 = v465 ? v463 : v464;
                                        v458 = v460 >> 32;
                                        v459 = v460 >> 48;
                                    } while (v463 != v464);
                                }
                                v424 = 0;
                            }
                        } else {
                            v424 = 1;
                            v425 = v416;
                        }
                        v466 = v416->f0x98f_8;
                        v467 = v416->f0x98e_8;
                        v468 = ((uint32_t)v466 << 8) | v467;
                        v469 = v416->f0x98e_16;
                        v470 = (uint16_t)v468 == v469;
                        v416->f0x98e_16 = v470 ? (uint16_t)(((uint32_t)(uint8_t)(v466 + 1) << 8) | v467) : v469;
                        if (v470) {
                            v471 = v466;
                            v472 = v467;
                        } else {
                            v473 = v470 ? (uint64_t)v468 : ((uint64_t)v468 & 0xffffffffffff0000) | v469;
                            for (;;) {
                                v474 = v416->f0x98e_16;
                                v475 = (uint16_t)v473 == v474;
                                v416->f0x98e_16 = v475 ? (uint16_t)((uint32_t)v473 + 256) : v474;
                                if ((uint16_t)v473 != v474) {
                                    v473 = v475 ? v473 : (v473 & 0xffffffffffff0000) | v474;
                                } else {
                                    break;
                                }
                            }
                            v471 = (uint32_t)v473 >> 8;
                            v472 = v473;
                        }
                        *(uint32_u *)&local_148[108] = v424;
                        *(ptr_u *)&local_148[120] = v425;
                        if (v471 == 0) {
                            for (;;) {
                            continue_141251741:
                                v476 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v476 >> 32) == 64) continue;
                                v477 = v476 >> 48;
                                v478 = *(uint64_u *)&g_14a9b3da8;
                                v479 = v476 == v478;
                                *(uint64_u *)&g_14a9b3da8 = v479 ? (uint32_t)(v476 + 1) | ((v477 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v477 << 1)) << 48)) : v478;
                                if (v479) {
                                    v480 = v476 >> 32;
                                } else {
                                    v481 = v479 ? v476 : v478;
                                    for (;;) {
                                        if ((uint16_t)(v481 >> 32) == 64) goto continue_141251741;
                                        v482 = v481 >> 48;
                                        v483 = *(uint64_u *)&g_14a9b3da8;
                                        v484 = v481 == v483;
                                        *(uint64_u *)&g_14a9b3da8 = v484 ? (uint32_t)(v481 + 1) | ((v482 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v482 << 1)) << 48)) : v483;
                                        if (v481 != v483) {
                                            v481 = v484 ? v481 : v483;
                                        } else {
                                            v480 = v481 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v480 <= 63) break;
                            }
                            v485 = (uint8_t)v480;
                            v486 = v485 | 0x100;
                            v487 = (uint32_t)v472 | 0x100;
                            for (;;) {
                                v488 = v416->f0x98e_16;
                                v489 = (uint16_t)v487 == v488;
                                v416->f0x98e_16 = v489 ? v486 : v488;
                                v487 = v489 ? v487 : (v487 & 0xffffffffffff0000) | v488;
                                if (v489) break;
                                v486 = ((uint32_t)v487 & 0xffffff00) | v485;
                            }
                            v472 = v480;
                        } else {
                            for (; v472 == 255; v472 = v416->f0x98e_16) {
                            }
                        }
                        v490 = (uint64_t)v472 * 24;
                        v491 = v490 + (uint64_t)g_14a9b3708;
                        v492 = (void *)g_14a9b3718 + v490;
                        v493 = *(uint32_u *)v491;
                        for (;;) {
                        continue_b476:
                            v494 = v493;
                            if ((v493 & 0x10000ff) == 0) {
                                v495 = *(uint32_u *)v491;
                                v496 = v493 == v495;
                                *(uint32_u *)v491 = v496 ? v493 | 0x1000000 : v495;
                                if (v493 == v495) break;
                                v493 = v496 ? v494 : (uint64_t)v495;
                            } else {
                                v497 = *(uint32_u *)v491;
                                v498 = v493 == v497;
                                *(uint32_u *)v491 = v498 ? v493 + 0x10000 : v497;
                                if (v493 != v497) {
                                    v493 = v498 ? v494 : (uint64_t)v497;
                                    continue;
                                }
                                v499 = ((uint32_t)*(uint64_u *)v492 >> 7) & 0xffffff;
                                v500 = *(uint64_u *)v492;
                                v501 = v499;
                                while (v501 != 0) {
                                    if (v500 < 4294967296) {
                                        pause();
                                        v500 = *(uint64_u *)v492;
                                    } else {
                                        v502 = *(uint64_u *)v492;
                                        v503 = v500 == v502;
                                        *(uint64_u *)v492 = v503 ? v500 + -4294967296 : v502;
                                        v504 = v503 ? v500 : v502;
                                        if (v500 == v504) {
                                            v493 = v494;
                                            goto continue_b476;
                                        }
                                        v500 = v504;
                                    }
                                    v501 = v501 - 1;
                                }
                                v505 = *(uint64_u *)v492;
                                do {
                                    *(uint64_u *)local_148 = v505;
                                    for (; v505 <= 4294967295; v505 = *(uint64_u *)local_148) {
                                        if ((uint8_t)sub_140006180(v492, 1, local_148) != 0) {
                                            v493 = v494;
                                            goto continue_b476;
                                        }
                                    }
                                    v506 = *(uint64_u *)v492;
                                    v507 = v505 == v506;
                                    *(uint64_u *)v492 = v507 ? v505 + -4294967296 : v506;
                                    v505 = v507 ? v505 : v506;
                                } while (*(uint64_u *)local_148 != (uint64_t)v505);
                                v493 = v494;
                            }
                        }
                        v416 = *(ptr_u *)&local_148[88];
                        v417 = *(ptr_u *)&local_148[120];
                        v508 = (uint64_t)1 << (v472 & 0x3f);
                        v509 = (uint32_t)v472 >> 6 << 3;
                        v510 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v509;
                        v511 = (void *)(v510 + 5016);
                        *(uint64_u *)v511 = *(uint64_u *)v511 | v508;
                        v512 = (void *)(v510 + 5008);
                        *(uint64_u *)v512 = *(uint64_u *)v512 | v508;
                        v405 = (struct s_14124f690_39 *)((v509 & 0xffffffffffffff00) | 1);
                    }
                }
            L_b492:
                v513 = v416->f0x9a0_32;
                if (v513 != 0x1ffff) {
                    v514 = *(ptr_u *)&g_14abbe2e8;
                    v515 = v513 & 0x1ffff;
                    v516 = (void *)v514->f0x28_64;
                    v517 = *(uint32_u *)(v516 + (v515 << 2));
                    v518 = v514->f0x30_32;
                    if ((~v517 & v518) == 0 && (v517 & 0x7fe0000) == (v513 & 0xfffe0000) && v514->f0x0_64 != 0) {
                        v519 = v518;
                        v520 = v513;
                        v521 = (void *)v417 + 2464;
                        goto L_b576;
                    }
                }
                if (v416->f0x94c_32 == 0) {
                    v520 = v513;
                    v521 = (void *)v417 + 2464;
                } else {
                    v522 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_148[148] = (uint32_t)(uint64_t)v405;
                    *(ptr_u *)&local_148[120] = (void *)v417 + 2464;
                    *(uint64_u *)&local_148[128] = *(uint64_u *)v522 + 5016;
                    v523 = 0;
                    do {
                        v524 = v416->f0x950_64 + v523 * 12;
                        if (*(uint8_t *)(v524 + 8) != 1) goto continue_b548;
                        v525 = *(uint32_u *)v524;
                        v526 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v525 >> 17) & 0x1f) << 3));
                        v527 = v525 & 0x1ffff;
                        v528 = v526->f0x30_32;
                        v529 = *(uint32_u *)(v526->f0x28_64 + ((uint64_t)v527 << 2));
                        v530 = (((v525 >> 22) ^ ((v529 >> 17) & 0x3ff)) | ((v529 & v528) ^ v528)) != 0 ? 0 : v527 * v526->f0x8_32 + v526->f0x0_64;
                        if (*(uint8_t *)(v530 + 48) != 4 || *(uint32_u *)(v524 + 4) == 2) goto continue_b548;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v531 = *(uint8_t *)*(uint64_u *)&local_148[112];
                        v532 = (struct s_14124f690_53 *)sub_144dd11e0(*(uint32_u *)(v530 + 156));
                        v533 = (v532 != NULL) & v531;
                        v534 = ((uint64_t)v532 & 0xffffffffffffff00) | v533;
                        if (v533 == 1) {
                            *(uint32_u *)&local_148[136] = v534;
                            v535 = v532->f0x214_16;
                            v536 = (uint64_t)v535 & 0xff;
                            if (v536 != 255 && (*(uint64_u *)(*(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)v536 >> 6) << 3)) >> ((uint64_t)v535 & 0x3f)) & 1) {
                                v534 = 0;
                                goto L_b539;
                            }
                            v537 = v532->f0x214_16;
                            v538 = v535 == v537;
                            v532->f0x214_16 = v538 ? (uint16_t)(((uint32_t)v535 & 0xffffff00) + v536 + 256) : v537;
                            if (v538) {
                                v539 = v535;
                            } else {
                                v540 = v538 ? (uint64_t)v535 : (uint64_t)v537;
                                for (;;) {
                                    v541 = v532->f0x214_16;
                                    v542 = (uint16_t)v540 == v541;
                                    v532->f0x214_16 = v542 ? (uint16_t)((uint32_t)v540 + 256) : v541;
                                    if ((uint16_t)v540 != v541) {
                                        v540 = v542 ? v540 : (v540 & 0xffffffffffff0000) | v541;
                                    } else {
                                        v539 = v540;
                                        break;
                                    }
                                }
                            }
                            if ((uint16_t)v539 > 255) {
                                if ((uint8_t)v539 != 255) {
                                    v543 = v539;
                                } else {
                                    do {
                                        v544 = v532->f0x214_16;
                                    } while ((uint8_t)v544 == 255);
                                    v543 = v544;
                                }
                            } else {
                                for (;;) {
                                continue_141251aeb:
                                    v545 = *(uint64_u *)&g_14a9b3da8;
                                    if ((uint16_t)(v545 >> 32) == 64) continue;
                                    v546 = v545 >> 48;
                                    v547 = *(uint64_u *)&g_14a9b3da8;
                                    v548 = v545 == v547;
                                    *(uint64_u *)&g_14a9b3da8 = v548 ? (uint32_t)(v545 + 1) | ((v546 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v546 << 1)) << 48)) : v547;
                                    if (v548) {
                                        v543 = v545 >> 32;
                                    } else {
                                        v549 = v548 ? v545 : v547;
                                        for (;;) {
                                            if ((uint16_t)(v549 >> 32) == 64) goto continue_141251aeb;
                                            v550 = v549 >> 48;
                                            v551 = *(uint64_u *)&g_14a9b3da8;
                                            v552 = v549 == v551;
                                            *(uint64_u *)&g_14a9b3da8 = v552 ? (uint32_t)(v549 + 1) | ((v550 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v550 << 1)) << 48)) : v551;
                                            if (v549 != v551) {
                                                v549 = v552 ? v549 : v551;
                                            } else {
                                                v543 = v549 >> 32;
                                                break;
                                            }
                                        }
                                    }
                                    if (v543 <= 63) break;
                                }
                                v553 = v543;
                                v554 = v539 | 0x100;
                                v555 = v532->f0x214_16;
                                v556 = (uint16_t)v554 == v555;
                                v532->f0x214_16 = v556 ? (uint16_t)(v553 | 0x100) : v555;
                                v557 = v556 ? (uint64_t)v554 : ((uint64_t)v554 & 0xffffffffffff0000) | v555;
                                while (!v556) {
                                    v558 = v532->f0x214_16;
                                    v556 = (uint16_t)v557 == v558;
                                    v532->f0x214_16 = v556 ? (uint16_t)(((uint32_t)v557 & 0xffffff00) | v553) : v558;
                                    v557 = v556 ? v557 : (v557 & 0xffffffffffff0000) | v558;
                                }
                            }
                            v559 = v543;
                            *(uint64_u *)&local_148[152] = v559;
                            v560 = v559 * 24;
                            v561 = v560 + (uint64_t)g_14a9b3708;
                            v562 = (void *)g_14a9b3710 + v560;
                            v563 = *(uint32_u *)v561;
                            for (;;) {
                            continue_b521:
                                if ((v563 & 0x1ff0000) == 0) {
                                    v564 = *(uint32_u *)v561;
                                    v565 = v563 == v564;
                                    *(uint32_u *)v561 = v565 ? v563 + 1 : v564;
                                    if (v563 == v564) break;
                                    v563 = v565 ? (uint64_t)v563 : (uint64_t)v564;
                                } else {
                                    v566 = v563;
                                    v567 = *(uint32_u *)v561;
                                    v568 = v563 == v567;
                                    *(uint32_u *)v561 = v568 ? v563 + 256 : v567;
                                    if (v563 != v567) {
                                        v563 = v568 ? v566 : (uint64_t)v567;
                                        continue;
                                    }
                                    v569 = ((uint32_t)*(uint64_u *)v562 >> 7) & 0xffffff;
                                    v570 = *(uint64_u *)v562;
                                    v571 = v569;
                                    while (v571 != 0) {
                                        if (v570 < 4294967296) {
                                            pause();
                                            v570 = *(uint64_u *)v562;
                                        } else {
                                            v572 = *(uint64_u *)v562;
                                            v573 = v570 == v572;
                                            *(uint64_u *)v562 = v573 ? v570 + -4294967296 : v572;
                                            v574 = v573 ? v570 : v572;
                                            if (v570 == v574) {
                                                v563 = v566;
                                                goto continue_b521;
                                            }
                                            v570 = v574;
                                        }
                                        v571 = v571 - 1;
                                    }
                                    v575 = *(uint64_u *)v562;
                                    do {
                                        *(uint64_u *)local_148 = v575;
                                        for (; v575 <= 4294967295; v575 = *(uint64_u *)local_148) {
                                            if ((uint8_t)sub_140006180(v562, 1, local_148) != 0) {
                                                v563 = v566;
                                                goto continue_b521;
                                            }
                                        }
                                        v576 = *(uint64_u *)v562;
                                        v577 = v575 == v576;
                                        *(uint64_u *)v562 = v577 ? v575 + -4294967296 : v576;
                                        v575 = v577 ? v575 : v576;
                                    } while (*(uint64_u *)local_148 != (uint64_t)v575);
                                    v563 = v566;
                                }
                            }
                            v578 = *(uint64_u *)&local_148[152];
                            a1 = *(ptr_u *)&local_148[96];
                            v416 = *(ptr_u *)&local_148[88];
                            v579 = *(uint64_u *)&local_148[128] + ((uint64_t)(v578 >> 6) << 3);
                            *(uint64_u *)v579 = *(uint64_u *)v579 | ((uint64_t)1 << ((uint8_t)v578 & 0x3f));
                            v534 = *(uint32_u *)&local_148[136];
                        }
                        if (v532 == NULL) goto continue_b548;
                    L_b539:
                        if ((v532->f0x308_8 & 2) != 0) {
                            v580 = *(ptr_u *)&g_14abbe2e8;
                            v581 = (uint32_t)((v530 - v580->f0x0_64) / v580->f0x8_32) & 0x1ffff;
                            v416->f0x9a0_32 = (*(uint32_u *)(v580->f0x28_64 + ((uint64_t)v581 << 2)) & 0xfffe0000) | v581;
                            v416->f0x9f8_8 = 0;
                            v534 = v534;
                        }
                        if ((uint8_t)v534 == 0) goto continue_b548;
                        v582 = v532->f0x214_16;
                        v583 = *(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)v582 >> 6) << 3);
                        *(uint64_u *)v583 = *(uint64_u *)v583 & rol64(0xfffffffffffffffe, v582 & 0x3f);
                        v584 = (uint8_t)v532->f0x214_16;
                        v585 = v584 * 24;
                        v586 = v585 + (uint64_t)g_14a9b3708;
                        v587 = *(uint32_u *)v586 - 1;
                        *(uint32_u *)v586 = v587;
                        if ((uint8_t)v587 == 0) {
                            if ((v587 & 0xff0000) == 0) {
                                if ((v587 & 0xff00) != 0) {
                                    v588 = *(uint32_u *)v586;
                                    for (;;) {
                                        v589 = *(uint32_u *)v586;
                                        v590 = v588 == v589;
                                        *(uint32_u *)v586 = v590 ? v588 & 0xffff00ff : v589;
                                        v591 = v590 ? (uint64_t)v588 : (uint64_t)v589;
                                        if (v588 != v589) {
                                            v588 = v591;
                                        } else {
                                            break;
                                        }
                                    }
                                    v592 = (v591 >> 8) & 0xff;
                                    if (v592 != 0) {
                                        v593 = (void *)g_14a9b3710 + v585;
                                        v594 = *(uint64_u *)v593;
                                        *(uint64_u *)local_148 = v594;
                                        for (;;) {
                                            if (v594 < 0) {
                                                if ((uint8_t)sub_1400062d0(v593, v592, local_148) != 0) break;
                                                v594 = *(uint64_u *)local_148;
                                            } else {
                                                v595 = *(uint64_u *)v593;
                                                v596 = v594 == v595;
                                                *(uint64_u *)v593 = v596 ? v594 + ((uint64_t)v592 << 32) : (uint64_t)v595;
                                                v594 = v596 ? v594 : v595;
                                                if (*(uint64_u *)local_148 == (uint64_t)v594) break;
                                                *(uint64_u *)local_148 = v594;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v597 = (void *)g_14a9b3718 + v585;
                                *(uint64_u *)&local_148[136] = v584;
                                v598 = v587;
                                for (;;) {
                                    if (((uint32_t)v598 & 0xff0000) == 0) break;
                                    v599 = *(uint32_u *)v586;
                                    v600 = (uint32_t)v598 == v599;
                                    *(uint32_u *)v586 = v600 ? (uint32_t)(v598 - 0x10000) : v599;
                                    v601 = (uint32_t)v598 != v599;
                                    if (v601) {
                                        v598 = v600 ? (uint64_t)(uint32_t)v598 : (uint64_t)v599;
                                    } else {
                                        v602 = *(uint64_u *)v597;
                                        for (;;) {
                                            *(uint64_u *)local_148 = v602;
                                            for (;;) {
                                                if (v602 > -1) {
                                                    v603 = *(uint64_u *)v597;
                                                    v604 = v602 == v603;
                                                    *(uint64_u *)v597 = v604 ? v602 + 4294967296 : v603;
                                                    v602 = v604 ? v602 : v603;
                                                    if (*(uint64_u *)local_148 == (uint64_t)v602) goto break_b562;
                                                    break;
                                                }
                                                v605 = sub_1400062d0(v597, 1, local_148);
                                                v584 = *(uint64_u *)&local_148[136];
                                                if ((uint8_t)v605 != 0) goto break_b562;
                                                v602 = *(uint64_u *)local_148;
                                            }
                                        }
                                    }
                                break_b562:
                                    if (!v601) break;
                                }
                            }
                        }
                        v606 = v532->f0x215_8;
                        v607 = v532->f0x214_8;
                        v608 = (uint64_t)v606 - 1;
                        v609 = ((uint32_t)v606 << 8) | v607;
                        v610 = v532->f0x214_16;
                        v611 = (uint16_t)v609 == v610;
                        v532->f0x214_16 = v611 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v608 == 0) | v607) | ((uint32_t)(uint8_t)v608 << 8)) : v610;
                        if (v611) {
                            v612 = v608;
                        } else {
                            v613 = v611 ? (uint64_t)v609 : ((uint64_t)v609 & 0xffffffffffff0000) | v610;
                            for (;;) {
                                v614 = (uint8_t)(v613 >> 8) - 1;
                                v615 = v532->f0x214_16;
                                v616 = (uint16_t)v613 == v615;
                                v532->f0x214_16 = v616 ? (uint16_t)(((uint8_t)(v613 >> 8) == 1 ? 255 : (uint32_t)v613 & 0xff) | ((uint32_t)v614 << 8)) : v615;
                                if ((uint16_t)v613 != v615) {
                                    v613 = v616 ? v613 : (v613 & 0xffffffffffff0000) | v615;
                                } else {
                                    v612 = v614;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_148[96];
                        v416 = *(ptr_u *)&local_148[88];
                        if (v612 != 0) goto continue_b548;
                        v617 = *(uint16_u *)&g_14a9b3dae;
                        v618 = *(uint32_u *)&g_14a9b3da8;
                        v619 = *(uint16_u *)&g_14a9b3dac;
                        do {
                            v620 = (uint32_t)v618;
                            *(uint16_u *)(g_14a9b3d20 + (v584 << 1)) = v619;
                            v621 = v619;
                            v622 = (v621 << 32) | ((uint64_t)v617 << 48) | v620;
                            v623 = *(uint64_u *)&g_14a9b3da8;
                            v624 = v622 == v623;
                            *(uint64_u *)&g_14a9b3da8 = v624 ? (v621 << 48) | (v584 << 32) | v620 : v623;
                            v618 = v624 ? v622 : v623;
                            v617 = v618 >> 48;
                            v619 = v618 >> 32;
                        } while (v622 != v623);
                    continue_b548:
                        v523 = v523 + 1;
                    } while (v523 < v416->f0x94c_32);
                    v521 = *(ptr_u *)&local_148[120];
                    v520 = v521->f0x0_32;
                    v405 = (struct s_14124f690_39 *)(uint64_t)*(uint32_u *)&local_148[148];
                }
                if (v520 != 0x1ffff) {
                    v514 = *(ptr_u *)&g_14abbe2e8;
                    v516 = (void *)v514->f0x28_64;
                    v515 = v520 & 0x1ffff;
                    v519 = v514->f0x30_32;
                L_b576:
                    v625 = *(uint32_u *)(v516 + (v515 << 2));
                    if ((~v625 & v519) == 0 && (v625 & 0x7fe0000) == (v520 & 0xfffe0000) && v514->f0x0_64 != 0) {
                        if (v416->f0x978_64 != 0) {
                            if (v416->f0x989_8 != 1) {
                                if ((v416->f0x9f8_8 & 1) == 0) {
                                    sub_143872110(a1, v521);
                                }
                            } else {
                                v416->f0x9f8_8 = 0;
                                sub_143872110(a1, v521);
                            }
                        }
                        if (v416->f0x9f8_8 == 1) {
                            if ((uint8_t)sub_1438734c0(a1, v521) == 0) {
                                v626 = v521->f0x0_32;
                            } else {
                                v416->f0x9a0_32 = 0x1ffff;
                                v416->f0x9f8_8 = 0;
                                v626 = 0x1ffff;
                            }
                            v627 = *(ptr_u *)&g_14abbe2e8;
                            v628 = (struct s_14124f690_56 *)sub_144e258f0((v626 & 0x1ffff) * v627->f0x8_32 + v627->f0x0_64);
                            if (v628 != NULL) {
                                if ((uint8_t)sub_144e34620(v628->f0x170_64) != 0) {
                                    v416->f0x9a0_32 = 0x1ffff;
                                    v416->f0x9f8_8 = 0;
                                }
                            }
                        }
                        if (v416->f0x9f8_8 == 1) {
                            sub_1438739c0(a1, v521);
                        }
                    }
                }
                if ((uint8_t)(uint64_t)v405 == 0) break;
                v629 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v630 = v416->f0x98e_16;
                v631 = rol64(0xfffffffffffffffe, v630 & 0x3f);
                v632 = (void *)v629 + ((uint32_t)v630 >> 6 << 3);
                v633 = v632 + 5016;
                *(uint64_u *)v633 = *(uint64_u *)v633 & v631;
                v634 = v632 + 5008;
                *(uint64_u *)v634 = *(uint64_u *)v634 & v631;
                *(ptr_u *)&local_148[128] = (void *)v629 + 5016;
                v635 = (uint8_t)v416->f0x98e_16;
                v636 = v635 * 24;
                v637 = v636 + (uint64_t)g_14a9b3708;
                v638 = *(uint32_u *)v637;
                for (;;) {
                    v639 = *(uint32_u *)v637;
                    v640 = v638 == v639;
                    *(uint32_u *)v637 = v640 ? v638 & 0xfeffffff : v639;
                    v641 = v640 ? (uint64_t)v638 : (uint64_t)v639;
                    if (v638 != v639) {
                        v638 = v641;
                    } else {
                        break;
                    }
                }
                if ((v641 & 0xff0000) == 0) {
                    if ((v641 & 0xff00) != 0) {
                        v642 = *(uint32_u *)v637;
                        for (;;) {
                            v643 = *(uint32_u *)v637;
                            v644 = v642 == v643;
                            *(uint32_u *)v637 = v644 ? v642 & 0xffff00ff : v643;
                            v645 = v644 ? (uint64_t)v642 : (uint64_t)v643;
                            if (v642 != v643) {
                                v642 = v645;
                            } else {
                                break;
                            }
                        }
                        v646 = (v645 >> 8) & 0xff;
                        if (v646 != 0) {
                            v647 = (void *)g_14a9b3710 + v636;
                            v648 = *(uint64_u *)v647;
                            *(uint64_u *)local_148 = v648;
                            for (;;) {
                                if (v648 < 0) {
                                    if ((uint8_t)sub_1400062d0(v647, v646, local_148) != 0) break;
                                    v648 = *(uint64_u *)local_148;
                                } else {
                                    v649 = *(uint64_u *)v647;
                                    v650 = v648 == v649;
                                    *(uint64_u *)v647 = v650 ? v648 + ((uint64_t)v646 << 32) : (uint64_t)v649;
                                    v648 = v650 ? v648 : v649;
                                    if (*(uint64_u *)local_148 == (uint64_t)v648) break;
                                    *(uint64_u *)local_148 = v648;
                                }
                            }
                        }
                    }
                } else {
                    v651 = (void *)g_14a9b3718 + v636;
                    v652 = v641 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v652 & 0xff0000) == 0) break;
                        v653 = *(uint32_u *)v637;
                        v654 = (uint32_t)v652 == v653;
                        *(uint32_u *)v637 = v654 ? (uint32_t)(v652 - 0x10000) : v653;
                        v655 = (uint32_t)v652 != v653;
                        if (v655) {
                            v652 = v654 ? (uint64_t)(uint32_t)v652 : (uint64_t)v653;
                        } else {
                            v656 = *(uint64_u *)v651;
                            for (;;) {
                                *(uint64_u *)local_148 = v656;
                                for (;;) {
                                    if (v656 > -1) {
                                        v657 = *(uint64_u *)v651;
                                        v658 = v656 == v657;
                                        *(uint64_u *)v651 = v658 ? v656 + 4294967296 : v657;
                                        v656 = v658 ? v656 : v657;
                                        if (*(uint64_u *)local_148 == (uint64_t)v656) goto break_b631;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v651, 1, local_148) != 0) goto break_b631;
                                    v656 = *(uint64_u *)local_148;
                                }
                            }
                        }
                    break_b631:
                        if (!v655) break;
                    }
                }
                v659 = *(ptr_u *)&local_148[88];
                v660 = v659->f0x98f_8;
                v661 = v659->f0x98e_8;
                v662 = (uint64_t)v660 - 1;
                v663 = ((uint32_t)v660 << 8) | v661;
                v664 = v659->f0x98e_16;
                v665 = (uint16_t)v663 == v664;
                v659->f0x98e_16 = v665 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v662 == 0) | v661) | ((uint32_t)(uint8_t)v662 << 8)) : v664;
                if (v665) {
                    v666 = v662;
                } else {
                    v667 = v665 ? (uint64_t)v663 : ((uint64_t)v663 & 0xffffffffffff0000) | v664;
                    for (;;) {
                        v668 = (uint8_t)(v667 >> 8) - 1;
                        v669 = v659->f0x98e_16;
                        v670 = (uint16_t)v667 == v669;
                        v659->f0x98e_16 = v670 ? (uint16_t)(((uint8_t)(v667 >> 8) == 1 ? 255 : (uint32_t)v667 & 0xff) | ((uint32_t)v668 << 8)) : v669;
                        if ((uint16_t)v667 != v669) {
                            v667 = v670 ? v667 : (v667 & 0xffffffffffff0000) | v669;
                        } else {
                            v666 = v668;
                            break;
                        }
                    }
                }
                a1 = *(ptr_u *)&local_148[96];
                v671 = *(uint32_u *)&local_148[108];
                if (v666 == 0) {
                    v672 = *(uint16_u *)&g_14a9b3dac;
                    v673 = *(uint16_u *)&g_14a9b3dae;
                    v674 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v675 = v672;
                        *(uint16_u *)(g_14a9b3d20 + (v635 << 1)) = v672;
                        v676 = (uint32_t)v674;
                        v677 = (v675 << 32) | ((uint64_t)v673 << 48) | v676;
                        v678 = *(uint64_u *)&g_14a9b3da8;
                        v679 = v677 == v678;
                        *(uint64_u *)&g_14a9b3da8 = v679 ? (v675 << 48) | (v635 << 32) | v676 : v678;
                        v674 = v679 ? v677 : v678;
                        v672 = v674 >> 32;
                        v673 = v674 >> 48;
                    } while (v677 != v678);
                }
                v405 = *(ptr_u *)&local_148[88];
                if (v671 != 0) break;
                v680 = v405->f0x98f_8;
                v681 = v405->f0x98e_8;
                v682 = ((uint32_t)v680 << 8) | v681;
                v683 = v405->f0x98e_16;
                v684 = (uint16_t)v682 == v683;
                v405->f0x98e_16 = v684 ? (uint16_t)(((uint32_t)(uint8_t)(v680 + 1) << 8) | v681) : v683;
                if (v684) {
                    v685 = v680;
                    v686 = v681;
                } else {
                    v687 = v684 ? (uint64_t)v682 : ((uint64_t)v682 & 0xffffffffffff0000) | v683;
                    for (;;) {
                        v688 = v405->f0x98e_16;
                        v689 = (uint16_t)v687 == v688;
                        v405->f0x98e_16 = v689 ? (uint16_t)((uint32_t)v687 + 256) : v688;
                        if ((uint16_t)v687 != v688) {
                            v687 = v689 ? v687 : (v687 & 0xffffffffffff0000) | v688;
                        } else {
                            break;
                        }
                    }
                    v685 = (uint32_t)v687 >> 8;
                    v686 = v687;
                }
                if (v685 == 0) {
                    for (;;) {
                    continue_1412525ad:
                        v690 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v690 >> 32) == 64) continue;
                        v691 = v690 >> 48;
                        v692 = *(uint64_u *)&g_14a9b3da8;
                        v693 = v690 == v692;
                        *(uint64_u *)&g_14a9b3da8 = v693 ? (uint32_t)(v690 + 1) | ((v691 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v691 << 1)) << 48)) : v692;
                        if (v693) {
                            v694 = v690 >> 32;
                        } else {
                            v695 = v693 ? v690 : v692;
                            for (;;) {
                                if ((uint16_t)(v695 >> 32) == 64) goto continue_1412525ad;
                                v696 = v695 >> 48;
                                v697 = *(uint64_u *)&g_14a9b3da8;
                                v698 = v695 == v697;
                                *(uint64_u *)&g_14a9b3da8 = v698 ? (uint32_t)(v695 + 1) | ((v696 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v696 << 1)) << 48)) : v697;
                                if (v695 != v697) {
                                    v695 = v698 ? v695 : v697;
                                } else {
                                    v694 = v695 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v694 <= 63) break;
                    }
                    v699 = (uint8_t)v694;
                    v700 = v699 | 0x100;
                    v701 = (uint32_t)v686 | 0x100;
                    for (;;) {
                        v702 = v405->f0x98e_16;
                        v703 = (uint16_t)v701 == v702;
                        v405->f0x98e_16 = v703 ? v700 : v702;
                        v701 = v703 ? v701 : (v701 & 0xffffffffffff0000) | v702;
                        if (v703) break;
                        v700 = ((uint32_t)v701 & 0xffffff00) | v699;
                    }
                    v686 = v694;
                } else {
                    for (; v686 == 255; v686 = v405->f0x98e_16) {
                    }
                }
                v704 = (uint64_t)v686 * 24;
                v705 = v704 + (uint64_t)g_14a9b3708;
                v405 = (void *)g_14a9b3710 + v704;
                v706 = *(uint32_u *)v705;
                for (;;) {
                continue_b667:
                    v707 = v706;
                    if ((v706 & 0x1ff0000) == 0) {
                        v708 = *(uint32_u *)v705;
                        v709 = v706 == v708;
                        *(uint32_u *)v705 = v709 ? v706 + 1 : v708;
                        if (v706 == v708) break;
                        v706 = v709 ? v707 : (uint64_t)v708;
                    } else {
                        v710 = *(uint32_u *)v705;
                        v711 = v706 == v710;
                        *(uint32_u *)v705 = v711 ? v706 + 256 : v710;
                        if (v706 != v710) {
                            v706 = v711 ? v707 : (uint64_t)v710;
                            continue;
                        }
                        v712 = ((uint32_t)*(uint64_u *)v405 >> 7) & 0xffffff;
                        v713 = *(uint64_u *)v405;
                        v714 = v712;
                        while (v714 != 0) {
                            if (v713 < 4294967296) {
                                pause();
                                v713 = *(uint64_u *)v405;
                            } else {
                                v715 = *(uint64_u *)v405;
                                v716 = v713 == v715;
                                *(uint64_u *)v405 = v716 ? v713 + -4294967296 : v715;
                                v717 = v716 ? v713 : v715;
                                if (v713 == v717) {
                                    v706 = v707;
                                    goto continue_b667;
                                }
                                v713 = v717;
                            }
                            v714 = v714 - 1;
                        }
                        v718 = *(uint64_u *)v405;
                        do {
                            *(uint64_u *)local_148 = v718;
                            for (; v718 <= 4294967295; v718 = *(uint64_u *)local_148) {
                                if ((uint8_t)sub_140006180(v405, 1, local_148) != 0) {
                                    v706 = v707;
                                    goto continue_b667;
                                }
                            }
                            v719 = *(uint64_u *)v405;
                            v720 = v718 == v719;
                            *(uint64_u *)v405 = v720 ? v718 + -4294967296 : v719;
                            v718 = v720 ? v718 : v719;
                        } while (*(uint64_u *)local_148 != (uint64_t)v718);
                        v706 = v707;
                    }
                }
                v721 = *(uint64_u *)&local_148[128] + ((uint64_t)((uint32_t)v686 >> 6) << 3);
                *(uint64_u *)v721 = *(uint64_u *)v721 | ((uint64_t)1 << (v686 & 0x3f));
                break;
            continue_1412509ec:
                v409 = v409 + 192;
                if (v408 + ((int64_t)v406 << 7) == v409) {
                    v405 = (struct s_14124f690_39 *)(uint64_t)v386;
                    break;
                }
            }
        }
    }
    v413 = *(ptr_u *)&local_148[80];
    if (v413 != NULL) {
    L_b259:
        if (1.0f > v413->f0x2c_f32 && v413->f0x30_8 == 1) {
            if ((uint8_t)sub_145400de0(a1, local_148, &local_88, local_98, local_a8) == 0) {
                sub_14386c750(a1);
            }
        }
    }
L_b276:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v722 = *(uint8_t *)*(uint64_u *)&local_148[112];
    v723 = (struct s_14124f690_48 *)sub_145406060(a1->f0x9c_32);
    if (v723 == NULL || v722 == 0) {
        v723->f0x989_16 = 0;
        return;
    }
    v724 = v723->f0x98e_16;
    v725 = ((uint64_t)v405 & 0xffffffffffffff00) | 1;
    v726 = (uint64_t)v724 & 0xff;
    if (v726 != 255) {
        v727 = (uint64_t)((uint32_t)v726 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v727 + 5008) >> ((uint64_t)v724 & 0x3f)) & 1) {
            v723->f0x989_16 = 0;
            return;
        }
        v728 = (uint64_t)1 << ((uint8_t)v724 & 0x3f);
        v729 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v730 = *(uint64_u *)((void *)v729 + v727 + 5016);
        if ((v730 & v728) != 0) {
            *(uint64_u *)((void *)v729 + 5016 + v727) = ~v728 & v730;
            v731 = (uint8_t)v723->f0x98e_16;
            v732 = v731 * 24;
            v733 = v732 + (uint64_t)g_14a9b3708;
            v734 = *(uint32_u *)v733 - 1;
            *(uint32_u *)v733 = v734;
            if ((uint8_t)v734 == 0) {
                if ((v734 & 0xff0000) == 0) {
                    if ((v734 & 0xff00) != 0) {
                        v735 = *(uint32_u *)v733;
                        for (;;) {
                            v736 = *(uint32_u *)v733;
                            v737 = v735 == v736;
                            *(uint32_u *)v733 = v737 ? v735 & 0xffff00ff : v736;
                            v738 = v737 ? (uint64_t)v735 : (uint64_t)v736;
                            if (v735 != v736) {
                                v735 = v738;
                            } else {
                                break;
                            }
                        }
                        v739 = (v738 >> 8) & 0xff;
                        if (v739 != 0) {
                            v740 = (void *)g_14a9b3710 + v732;
                            v741 = *(uint64_u *)v740;
                            *(uint64_u *)local_148 = v741;
                            for (;;) {
                                if (v741 < 0) {
                                    if ((uint8_t)sub_1400062d0(v740, v739, local_148) != 0) break;
                                    v741 = *(uint64_u *)local_148;
                                } else {
                                    v742 = *(uint64_u *)v740;
                                    v743 = v741 == v742;
                                    *(uint64_u *)v740 = v743 ? v741 + ((uint64_t)v739 << 32) : (uint64_t)v742;
                                    v741 = v743 ? v741 : v742;
                                    if (*(uint64_u *)local_148 == (uint64_t)v741) break;
                                    *(uint64_u *)local_148 = v741;
                                }
                            }
                        }
                    }
                } else {
                    v744 = (void *)g_14a9b3718 + v732;
                    v745 = v734;
                    for (;;) {
                        if (((uint32_t)v745 & 0xff0000) == 0) break;
                        v746 = *(uint32_u *)v733;
                        v747 = (uint32_t)v745 == v746;
                        *(uint32_u *)v733 = v747 ? (uint32_t)(v745 - 0x10000) : v746;
                        v748 = (uint32_t)v745 != v746;
                        if (v748) {
                            v745 = v747 ? (uint64_t)(uint32_t)v745 : (uint64_t)v746;
                        } else {
                            v749 = *(uint64_u *)v744;
                            for (;;) {
                                *(uint64_u *)local_148 = v749;
                                for (;;) {
                                    if (v749 > -1) {
                                        v750 = *(uint64_u *)v744;
                                        v751 = v749 == v750;
                                        *(uint64_u *)v744 = v751 ? v749 + 4294967296 : v750;
                                        v749 = v751 ? v749 : v750;
                                        if (*(uint64_u *)local_148 == (uint64_t)v749) goto break_b431;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v744, 1, local_148) != 0) goto break_b431;
                                    v749 = *(uint64_u *)local_148;
                                }
                            }
                        }
                    break_b431:
                        if (!v748) break;
                    }
                }
            }
            v752 = v723->f0x98f_8;
            v753 = v723->f0x98e_8;
            v754 = (uint64_t)v752 - 1;
            v755 = ((uint32_t)v752 << 8) | v753;
            v756 = v723->f0x98e_16;
            v757 = (uint16_t)v755 == v756;
            v723->f0x98e_16 = v757 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v754 == 0) | v753) | ((uint32_t)(uint8_t)v754 << 8)) : v756;
            if (v757) {
                v758 = v754;
            } else {
                v759 = v757 ? (uint64_t)v755 : ((uint64_t)v755 & 0xffffffffffff0000) | v756;
                for (;;) {
                    v760 = (uint8_t)(v759 >> 8) - 1;
                    v761 = v723->f0x98e_16;
                    v762 = (uint16_t)v759 == v761;
                    v723->f0x98e_16 = v762 ? (uint16_t)(((uint8_t)(v759 >> 8) == 1 ? 255 : (uint32_t)v759 & 0xff) | ((uint32_t)v760 << 8)) : v761;
                    if ((uint16_t)v759 != v761) {
                        v759 = v762 ? v759 : (v759 & 0xffffffffffff0000) | v761;
                    } else {
                        v758 = v760;
                        break;
                    }
                }
            }
            if (v758 == 0) {
                v763 = *(uint16_u *)&g_14a9b3dac;
                v764 = *(uint16_u *)&g_14a9b3dae;
                v765 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v766 = v763;
                    *(uint16_u *)(g_14a9b3d20 + (v731 << 1)) = v763;
                    v767 = (uint32_t)v765;
                    v768 = (v766 << 32) | ((uint64_t)v764 << 48) | v767;
                    v769 = *(uint64_u *)&g_14a9b3da8;
                    v770 = v768 == v769;
                    *(uint64_u *)&g_14a9b3da8 = v770 ? (v766 << 48) | (v731 << 32) | v767 : v769;
                    v765 = v770 ? v768 : v769;
                    v763 = v765 >> 32;
                    v764 = v765 >> 48;
                } while (v768 != v769);
            }
            v725 = 0;
        }
    }
    v771 = v723->f0x98f_8;
    v772 = v723->f0x98e_8;
    v773 = ((uint32_t)v771 << 8) | v772;
    v774 = v723->f0x98e_16;
    v775 = (uint16_t)v773 == v774;
    v723->f0x98e_16 = v775 ? (uint16_t)(((uint32_t)(uint8_t)(v771 + 1) << 8) | v772) : v774;
    if (v775) {
        v776 = v771;
        v777 = v772;
    } else {
        v778 = v775 ? (uint64_t)v773 : ((uint64_t)v773 & 0xffffffffffff0000) | v774;
        for (;;) {
            v779 = v723->f0x98e_16;
            v780 = (uint16_t)v778 == v779;
            v723->f0x98e_16 = v780 ? (uint16_t)((uint32_t)v778 + 256) : v779;
            if ((uint16_t)v778 != v779) {
                v778 = v780 ? v778 : (v778 & 0xffffffffffff0000) | v779;
            } else {
                break;
            }
        }
        v776 = (uint32_t)v778 >> 8;
        v777 = v778;
    }
    *(uint32_u *)&local_148[96] = v725;
    if (v776 == 0) {
        for (;;) {
        continue_141250c8d:
            v781 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v781 >> 32) == 64) continue;
            v782 = v781 >> 48;
            v783 = *(uint64_u *)&g_14a9b3da8;
            v784 = v781 == v783;
            *(uint64_u *)&g_14a9b3da8 = v784 ? (uint32_t)(v781 + 1) | ((v782 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v782 << 1)) << 48)) : v783;
            if (v784) {
                v785 = v781 >> 32;
            } else {
                v786 = v784 ? v781 : v783;
                for (;;) {
                    if ((uint16_t)(v786 >> 32) == 64) goto continue_141250c8d;
                    v787 = v786 >> 48;
                    v788 = *(uint64_u *)&g_14a9b3da8;
                    v789 = v786 == v788;
                    *(uint64_u *)&g_14a9b3da8 = v789 ? (uint32_t)(v786 + 1) | ((v787 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v787 << 1)) << 48)) : v788;
                    if (v786 != v788) {
                        v786 = v789 ? v786 : v788;
                    } else {
                        v785 = v786 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v785 <= 63) break;
        }
        v790 = (uint8_t)v785;
        v791 = v790 | 0x100;
        v792 = (uint32_t)v777 | 0x100;
        for (;;) {
            v793 = v723->f0x98e_16;
            v794 = (uint16_t)v792 == v793;
            v723->f0x98e_16 = v794 ? v791 : v793;
            v792 = v794 ? v792 : (v792 & 0xffffffffffff0000) | v793;
            if (v794) break;
            v791 = ((uint32_t)v792 & 0xffffff00) | v790;
        }
        v777 = v785;
    } else {
        for (; v777 == 255; v777 = v723->f0x98e_16) {
        }
    }
    v795 = (uint64_t)v777 * 24;
    v796 = v795 + (uint64_t)g_14a9b3708;
    v797 = (void *)g_14a9b3718 + v795;
    v798 = *(uint32_u *)v796;
    for (;;) {
    continue_b300:
        if ((v798 & 0x10000ff) == 0) {
            v799 = *(uint32_u *)v796;
            v800 = v798 == v799;
            *(uint32_u *)v796 = v800 ? v798 | 0x1000000 : v799;
            if (v798 != v799) {
                v798 = v800 ? (uint64_t)v798 : (uint64_t)v799;
                continue;
            }
            v801 = (uint64_t)1 << (v777 & 0x3f);
            v802 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v803 = (void *)v802 + ((uint32_t)v777 >> 6 << 3);
            v804 = v803 + 5016;
            *(uint64_u *)v804 = *(uint64_u *)v804 | v801;
            v805 = v803 + 5008;
            *(uint64_u *)v805 = *(uint64_u *)v805 | v801;
            v723->f0x989_16 = 0;
            v806 = v723->f0x98e_16;
            v807 = rol64(0xfffffffffffffffe, v806 & 0x3f);
            v808 = (void *)v802 + ((uint32_t)v806 >> 6 << 3);
            v809 = v808 + 5016;
            *(uint64_u *)v809 = *(uint64_u *)v809 & v807;
            v810 = v808 + 5008;
            *(uint64_u *)v810 = *(uint64_u *)v810 & v807;
            *(ptr_u *)&local_148[112] = (void *)v802 + 5016;
            v811 = (uint8_t)v723->f0x98e_16;
            v812 = v811 * 24;
            v813 = v812 + (uint64_t)g_14a9b3708;
            v814 = *(uint32_u *)v813;
            for (;;) {
                v815 = *(uint32_u *)v813;
                v816 = v814 == v815;
                *(uint32_u *)v813 = v816 ? v814 & 0xfeffffff : v815;
                v817 = v816 ? (uint64_t)v814 : (uint64_t)v815;
                if (v814 != v815) {
                    v814 = v817;
                } else {
                    break;
                }
            }
            if ((v817 & 0xff0000) == 0) {
                if ((v817 & 0xff00) != 0) {
                    v818 = *(uint32_u *)v813;
                    for (;;) {
                        v819 = *(uint32_u *)v813;
                        v820 = v818 == v819;
                        *(uint32_u *)v813 = v820 ? v818 & 0xffff00ff : v819;
                        v821 = v820 ? (uint64_t)v818 : (uint64_t)v819;
                        if (v818 != v819) {
                            v818 = v821;
                        } else {
                            break;
                        }
                    }
                    v822 = (v821 >> 8) & 0xff;
                    if (v822 != 0) {
                        v823 = (void *)g_14a9b3710 + v812;
                        v824 = *(uint64_u *)v823;
                        *(uint64_u *)local_148 = v824;
                        for (;;) {
                            if (v824 < 0) {
                                if ((uint8_t)sub_1400062d0(v823, v822, local_148) != 0) break;
                                v824 = *(uint64_u *)local_148;
                            } else {
                                v825 = *(uint64_u *)v823;
                                v826 = v824 == v825;
                                *(uint64_u *)v823 = v826 ? v824 + ((uint64_t)v822 << 32) : (uint64_t)v825;
                                v824 = v826 ? v824 : v825;
                                if (*(uint64_u *)local_148 == (uint64_t)v824) break;
                                *(uint64_u *)local_148 = v824;
                            }
                        }
                    }
                }
            } else {
                v827 = (void *)g_14a9b3718 + v812;
                v828 = v817 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v828 & 0xff0000) == 0) break;
                    v829 = *(uint32_u *)v813;
                    v830 = (uint32_t)v828 == v829;
                    *(uint32_u *)v813 = v830 ? (uint32_t)(v828 - 0x10000) : v829;
                    v831 = (uint32_t)v828 != v829;
                    if (v831) {
                        v828 = v830 ? (uint64_t)(uint32_t)v828 : (uint64_t)v829;
                    } else {
                        v832 = *(uint64_u *)v827;
                        for (;;) {
                            *(uint64_u *)local_148 = v832;
                            for (;;) {
                                if (v832 > -1) {
                                    v833 = *(uint64_u *)v827;
                                    v834 = v832 == v833;
                                    *(uint64_u *)v827 = v834 ? v832 + 4294967296 : v833;
                                    v832 = v834 ? v832 : v833;
                                    if (*(uint64_u *)local_148 == (uint64_t)v832) goto break_b329;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v827, 1, local_148) != 0) goto break_b329;
                                v832 = *(uint64_u *)local_148;
                            }
                        }
                    }
                break_b329:
                    if (!v831) break;
                }
            }
            v835 = v723->f0x98f_8;
            v836 = v723->f0x98e_8;
            v837 = (uint64_t)v835 - 1;
            v838 = ((uint32_t)v835 << 8) | v836;
            v839 = v723->f0x98e_16;
            v840 = (uint16_t)v838 == v839;
            v723->f0x98e_16 = v840 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v837 == 0) | v836) | ((uint32_t)(uint8_t)v837 << 8)) : v839;
            if (v840) {
                v841 = v837;
            } else {
                v842 = v840 ? (uint64_t)v838 : ((uint64_t)v838 & 0xffffffffffff0000) | v839;
                for (;;) {
                    v843 = (uint8_t)(v842 >> 8) - 1;
                    v844 = v723->f0x98e_16;
                    v845 = (uint16_t)v842 == v844;
                    v723->f0x98e_16 = v845 ? (uint16_t)(((uint8_t)(v842 >> 8) == 1 ? 255 : (uint32_t)v842 & 0xff) | ((uint32_t)v843 << 8)) : v844;
                    if ((uint16_t)v842 != v844) {
                        v842 = v845 ? v842 : (v842 & 0xffffffffffff0000) | v844;
                    } else {
                        v841 = v843;
                        break;
                    }
                }
            }
            v846 = *(uint32_u *)&local_148[96];
            if (v841 == 0) {
                v847 = *(uint16_u *)&g_14a9b3dac;
                v848 = *(uint16_u *)&g_14a9b3dae;
                v849 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v850 = v847;
                    *(uint16_u *)(g_14a9b3d20 + (v811 << 1)) = v847;
                    v851 = (uint32_t)v849;
                    v852 = (v850 << 32) | ((uint64_t)v848 << 48) | v851;
                    v853 = *(uint64_u *)&g_14a9b3da8;
                    v854 = v852 == v853;
                    *(uint64_u *)&g_14a9b3da8 = v854 ? (v850 << 48) | (v811 << 32) | v851 : v853;
                    v849 = v854 ? v852 : v853;
                    v847 = v849 >> 32;
                    v848 = v849 >> 48;
                } while (v852 != v853);
            }
            if (v846 != 0) {
                return;
            }
            v855 = v723->f0x98f_8;
            v856 = v723->f0x98e_8;
            v857 = ((uint32_t)v855 << 8) | v856;
            v858 = v723->f0x98e_16;
            v859 = (uint16_t)v857 == v858;
            v723->f0x98e_16 = v859 ? (uint16_t)(((uint32_t)(uint8_t)(v855 + 1) << 8) | v856) : v858;
            if (v859) {
                v860 = v855;
                v861 = v856;
            } else {
                v862 = v859 ? (uint64_t)v857 : ((uint64_t)v857 & 0xffffffffffff0000) | v858;
                for (;;) {
                    v863 = v723->f0x98e_16;
                    v864 = (uint16_t)v862 == v863;
                    v723->f0x98e_16 = v864 ? (uint16_t)((uint32_t)v862 + 256) : v863;
                    if ((uint16_t)v862 != v863) {
                        v862 = v864 ? v862 : (v862 & 0xffffffffffff0000) | v863;
                    } else {
                        break;
                    }
                }
                v860 = (uint32_t)v862 >> 8;
                v861 = v862;
            }
            if (v860 == 0) {
                for (;;) {
                continue_14125123e:
                    v865 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v865 >> 32) == 64) continue;
                    v866 = v865 >> 48;
                    v867 = *(uint64_u *)&g_14a9b3da8;
                    v868 = v865 == v867;
                    *(uint64_u *)&g_14a9b3da8 = v868 ? (uint32_t)(v865 + 1) | ((v866 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v866 << 1)) << 48)) : v867;
                    if (v868) {
                        v869 = v865 >> 32;
                    } else {
                        v870 = v868 ? v865 : v867;
                        for (;;) {
                            if ((uint16_t)(v870 >> 32) == 64) goto continue_14125123e;
                            v871 = v870 >> 48;
                            v872 = *(uint64_u *)&g_14a9b3da8;
                            v873 = v870 == v872;
                            *(uint64_u *)&g_14a9b3da8 = v873 ? (uint32_t)(v870 + 1) | ((v871 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v871 << 1)) << 48)) : v872;
                            if (v870 != v872) {
                                v870 = v873 ? v870 : v872;
                            } else {
                                v869 = v870 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v869 <= 63) break;
                }
                v874 = (uint8_t)v869;
                v875 = v874 | 0x100;
                v876 = (uint32_t)v861 | 0x100;
                for (;;) {
                    v877 = v723->f0x98e_16;
                    v878 = (uint16_t)v876 == v877;
                    v723->f0x98e_16 = v878 ? v875 : v877;
                    v876 = v878 ? v876 : (v876 & 0xffffffffffff0000) | v877;
                    if (v878) break;
                    v875 = ((uint32_t)v876 & 0xffffff00) | v874;
                }
                v861 = v869;
            } else {
                for (; v861 == 255; v861 = v723->f0x98e_16) {
                }
            }
            v879 = (uint64_t)v861 * 24;
            v880 = v879 + (uint64_t)g_14a9b3708;
            v881 = (void *)g_14a9b3710 + v879;
            v882 = *(uint32_u *)v880;
            for (;;) {
            continue_b374:
                if ((v882 & 0x1ff0000) == 0) {
                    v883 = *(uint32_u *)v880;
                    v884 = v882 == v883;
                    *(uint32_u *)v880 = v884 ? v882 + 1 : v883;
                    if (v882 == v883) {
                        v885 = *(uint64_u *)&local_148[112] + ((uint64_t)((uint32_t)v861 >> 6) << 3);
                        *(uint64_u *)v885 = *(uint64_u *)v885 | ((uint64_t)1 << (v861 & 0x3f));
                        return;
                    }
                    v882 = v884 ? (uint64_t)v882 : (uint64_t)v883;
                } else {
                    v886 = v882;
                    v887 = *(uint32_u *)v880;
                    v888 = v882 == v887;
                    *(uint32_u *)v880 = v888 ? v882 + 256 : v887;
                    if (v882 != v887) {
                        v882 = v888 ? v886 : (uint64_t)v887;
                        continue;
                    }
                    v889 = ((uint32_t)*(uint64_u *)v881 >> 7) & 0xffffff;
                    v890 = *(uint64_u *)v881;
                    v891 = v889;
                    while (v891 != 0) {
                        if (v890 < 4294967296) {
                            pause();
                            v890 = *(uint64_u *)v881;
                        } else {
                            v892 = *(uint64_u *)v881;
                            v893 = v890 == v892;
                            *(uint64_u *)v881 = v893 ? v890 + -4294967296 : v892;
                            v894 = v893 ? v890 : v892;
                            if (v890 == v894) {
                                v882 = v886;
                                goto continue_b374;
                            }
                            v890 = v894;
                        }
                        v891 = v891 - 1;
                    }
                    v895 = *(uint64_u *)v881;
                    do {
                        *(uint64_u *)local_148 = v895;
                        for (; v895 <= 4294967295; v895 = *(uint64_u *)local_148) {
                            if ((uint8_t)sub_140006180(v881, 1, local_148) != 0) {
                                v882 = v886;
                                goto continue_b374;
                            }
                        }
                        v896 = *(uint64_u *)v881;
                        v897 = v895 == v896;
                        *(uint64_u *)v881 = v897 ? v895 + -4294967296 : v896;
                        v895 = v897 ? v895 : v896;
                    } while (*(uint64_u *)local_148 != (uint64_t)v895);
                    v882 = v886;
                }
            }
        } else {
            v898 = v798;
            v899 = *(uint32_u *)v796;
            v900 = v798 == v899;
            *(uint32_u *)v796 = v900 ? v798 + 0x10000 : v899;
            if (v798 != v899) {
                v798 = v900 ? v898 : (uint64_t)v899;
                continue;
            }
            v901 = ((uint32_t)*(uint64_u *)v797 >> 7) & 0xffffff;
            v902 = *(uint64_u *)v797;
            v903 = v901;
            while (v903 != 0) {
                if (v902 < 4294967296) {
                    pause();
                    v902 = *(uint64_u *)v797;
                } else {
                    v904 = *(uint64_u *)v797;
                    v905 = v902 == v904;
                    *(uint64_u *)v797 = v905 ? v902 + -4294967296 : v904;
                    v906 = v905 ? v902 : v904;
                    if (v902 == v906) {
                        v798 = v898;
                        goto continue_b300;
                    }
                    v902 = v906;
                }
                v903 = v903 - 1;
            }
            v907 = *(uint64_u *)v797;
            do {
                *(uint64_u *)local_148 = v907;
                for (; v907 <= 4294967295; v907 = *(uint64_u *)local_148) {
                    if ((uint8_t)sub_140006180(v797, 1, local_148) != 0) {
                        v798 = v898;
                        goto continue_b300;
                    }
                }
                v908 = *(uint64_u *)v797;
                v909 = v907 == v908;
                *(uint64_u *)v797 = v909 ? v907 + -4294967296 : v908;
                v907 = v909 ? v907 : v908;
            } while (*(uint64_u *)local_148 != (uint64_t)v907);
            v798 = v898;
        }
    }
}
