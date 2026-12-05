#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424de8b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/140236790.h"
#include "unsorted/140860bd0.h"
#include "unsorted/140900fb0.h"
#include "unsorted/140d95330.h"
#include "unsorted/143d46f10.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144ec0fc0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f56f90.h"
#include "unsorted/144fcff50.h"
#include "unsorted/144fe3410.h"
#include "unsorted/1450563d0.h"
#include "unsorted/14515d910.h"
#include "unsorted/14522e030.h"
#include "unsorted/145334cd0.h"
#include "unsorted/145334d00.h"
#include "unsorted/1454e8ad0.h"
#include "unsorted/1455db8cc.h"

int32_t class_1461f7650::vf94(uint32_t a2)
{
    struct class_1461f7650 *self = this;
    uint64_t r13;
    uint64_t rbp;
    uint32_t v1, v28, v29, v38, v40, v42, v63, v65, v68, v75, v83, v84, v104, v106, v109, v116, v124,
        v125, v164, v165, v172, v175, v177, v194, v196, v199, v206, v215, v216, v255, v256, v264, v267,
        v269, v284, v286, v289, v296, v304, v305, v325, v327, v330, v336, v344, v345, v383, v384, v392,
        v395, v397, v407, v415, v417, v420, v427, v435, v436, v456, v458, v461, v467, v475, v476, v514,
        v515, v523, v526, v528, v538, v547, v549, v552, v559, v567, v568, v588, v590, v593, v600, v608,
        v609, v647, v648, v657, v660, v662, v672, v680, v682, v685, v692, v700, v701, v721, v723, v726,
        v733, v741, v742, v780, v781, v790, v793, v795, v812, v814, v817, v824, v832, v833, v853, v855,
        v858, v865, v873, v874, v912, v913, v922, v925, v927, v943, v945, v948, v955, v963, v964, v985,
        v987, v990, v997, v1005, v1006;
    uint64_t v2, v3, v4, v7, v10, v12, v13, v14, v15, v18, v20, v21, v22, v24, v25, v26, v32, v34, v35,
        v37, v44, v51, v59, v60, v61, v62, v64, v67, v74, v87, v88, v92, v93, v94, v95, v96, v97, v98,
        v101, v102, v103, v105, v108, v111, v112, v115, v128, v129, v133, v134, v135, v136, v137, v138,
        v139, v142, v145, v148, v149, v150, v151, v154, v156, v157, v158, v160, v161, v162, v168, v170,
        v171, v174, v179, v186, v189, v191, v192, v193, v195, v198, v205, v212, v219, v220, v224, v225,
        v226, v227, v228, v229, v230, v233, v236, v239, v240, v241, v242, v245, v247, v248, v249, v251,
        v252, v253, v259, v261, v263, v266, v271, v278, v280, v281, v282, v283, v285, v288, v295, v308,
        v309, v313, v314, v315, v316, v317, v318, v319, v322, v323, v326, v329, v335, v348, v349, v353,
        v354, v355, v356, v357, v358, v359, v362, v365, v367, v368, v369, v370, v373, v375, v376, v377,
        v379, v380, v381, v387, v389, v390, v391, v394, v399, v406, v409, v411, v412, v413, v414, v416,
        v419, v426, v439, v440, v444, v445, v446, v447, v448, v449, v450, v453, v454, v457, v460, v466,
        v479, v480, v484, v485, v486, v487, v488, v489, v490, v493, v496, v498, v499, v500, v501, v504,
        v506, v507, v508, v510, v511, v512, v518, v520, v522, v525, v530, v537, v543, v544, v545, v546,
        v548, v551, v558, v571, v572, v576, v577, v578, v579, v580, v581, v582, v585, v586, v587, v589,
        v592, v599, v612, v613, v617, v618, v619, v620, v621, v622, v623, v626, v629, v631, v632, v633,
        v634, v637, v639, v640, v641, v643, v644, v645, v651, v653, v654, v656, v659, v664, v671, v674,
        v676, v677, v678, v679, v681, v684, v691, v704, v705, v709, v710, v711, v712, v713, v714, v715,
        v718, v719, v720, v722, v725, v732, v745, v746, v750, v751, v752, v753, v754, v755, v756, v762,
        v764, v765, v766, v767, v770, v772, v773, v774, v776, v777, v778, v784, v786, v787, v789, v792,
        v797, v804, v808, v809, v810, v811, v813, v816, v823, v836, v837, v841, v842, v843, v844, v845,
        v846, v847, v850, v851, v852, v854, v857, v864, v877, v878, v882, v883, v884, v885, v886, v887,
        v888, v891, v894, v896, v897, v898, v899, v902, v904, v905, v906, v908, v909, v910, v916, v918,
        v919, v921, v924, v929, v936, v939, v940, v941, v942, v944, v947, v954, v967, v968, v972, v973,
        v974, v975, v976, v977, v978, v981, v982, v983, v984, v986, v989, v996, v1009, v1010, v1014, v1015,
        v1016, v1017, v1018, v1019, v1020, v1023;
    struct s_1424de8b0_34 *v5;
    uint8_t v6, v9, v58, v81, v82, v89, v100, v122, v123, v130, v141, v144, v188, v190, v213, v214, v221,
        v232, v235, v279, v302, v303, v310, v321, v342, v343, v350, v361, v364, v410, v433, v434, v441,
        v452, v473, v474, v481, v492, v495, v542, v565, v566, v573, v584, v606, v607, v614, v625, v628,
        v675, v698, v699, v706, v717, v739, v740, v747, v758, v761, v807, v830, v831, v838, v849, v871,
        v872, v879, v890, v893, v938, v961, v962, v969, v980, v1003, v1004, v1011, v1025;
    struct s_1424de8b0_35 *v8;
    uint16_t v11, v16, v19, v30, v33, v85, v90, v126, v131, v147, v152, v155, v166, v169, v217, v222,
        v237, v243, v246, v257, v260, v306, v311, v346, v351, v366, v371, v374, v385, v388, v437, v442,
        v477, v482, v497, v502, v505, v516, v519, v569, v574, v610, v615, v630, v635, v638, v649, v652,
        v702, v707, v743, v748, v763, v768, v771, v782, v785, v834, v839, v875, v880, v895, v900, v903,
        v914, v917, v965, v970, v1007, v1012;
    bool v17, v23, v27, v31, v39, v41, v46, v50, v66, v72, v76, v77, v80, v86, v91, v99, v107, v113, v117,
        v118, v121, v127, v132, v140, v153, v159, v163, v167, v173, v176, v181, v185, v197, v203, v207,
        v208, v211, v218, v223, v231, v244, v250, v254, v258, v265, v268, v273, v277, v287, v293, v297,
        v298, v301, v307, v312, v320, v328, v333, v337, v338, v341, v347, v352, v360, v372, v378, v382,
        v386, v393, v396, v401, v405, v418, v424, v428, v429, v432, v438, v443, v451, v459, v464, v468,
        v469, v472, v478, v483, v491, v503, v509, v513, v517, v524, v527, v532, v536, v550, v556, v560,
        v561, v564, v570, v575, v583, v591, v597, v601, v602, v605, v611, v616, v624, v636, v642, v646,
        v650, v658, v661, v666, v670, v683, v689, v693, v694, v697, v703, v708, v716, v724, v730, v734,
        v735, v738, v744, v749, v757, v769, v775, v779, v783, v791, v794, v799, v803, v815, v821, v825,
        v826, v829, v835, v840, v848, v856, v862, v866, v867, v870, v876, v881, v889, v901, v907, v911,
        v915, v923, v926, v931, v935, v946, v952, v956, v957, v960, v966, v971, v979, v988, v994, v998,
        v999, v1002, v1008, v1013, v1021;
    void *v36, *v69, *v73, *v110, *v114, *v146, *v187, *v200, *v204, *v262, *v290, *v294, *v324, *v334,
        *v408, *v421, *v425, *v455, *v465, *v521, *v539, *v540, *v553, *v557, *v594, *v598, *v655, *v673,
        *v686, *v690, *v727, *v731, *v788, *v818, *v822, *v859, *v863, *v920, *v949, *v953, *v991, *v995;
    int64_t v43, v45, v47, v48, v49, v70, v71, v78, v79, v119, v120, v178, v180, v182, v183, v184, v201,
        v202, v209, v210, v270, v272, v274, v275, v276, v291, v292, v299, v300, v331, v332, v339, v340,
        v398, v400, v402, v403, v404, v422, v423, v430, v431, v462, v463, v470, v471, v529, v531, v533,
        v534, v535, v554, v555, v562, v563, v595, v596, v603, v604, v663, v665, v667, v668, v669, v687,
        v688, v695, v696, v728, v729, v736, v737, v796, v798, v800, v801, v802, v819, v820, v827, v828,
        v860, v861, v868, v869, v928, v930, v932, v933, v934, v950, v951, v958, v959, v992, v993, v1000,
        v1001;
    uint128_t v52, v54, v56, v541, v937;
    float v53, v55, v57;
    struct s_1424de8b0_37 *v143;
    struct s_1424de8b0_39 *v234;
    struct s_1424de8b0_40 *v238;
    struct s_1424de8b0_42 *v363;
    struct s_1424de8b0_44 *v494;
    struct s_1424de8b0_46 *v627;
    struct s_1424de8b0_48 *v759, *v805;
    struct s_1424de8b0_49 *v760;
    struct s_1424de8b0_51 *v806;
    struct s_1424de8b0_53 *v892;
    struct s_1424de8b0_54 *v1022;
    struct s_1424de8b0_55 *v1024;
    uint8_t local_a8[64];

    v1 = self->f0x9c_32;
    v2 = self->f0x38_64;
    v3 = sub_144eb3750(v1);
    *(uint8_t *)&local_a8[15] = self->f0xfa_8;
    if (v2 != 0 && *(uint8_t *)(v2 + 342) == 1 && (*(uint8_t *)(v2 + 28) & 4) != 0) {
        return 0;
    }
    *(uint64_u *)&local_a8[40] = v2;
    *(uint32_u *)&local_a8[60] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v1;
    } else {
        sub_1455db994();
        v4 = self->f0x9c_32;
    }
    v5 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v6 = v5->f0x138b_8;
    v7 = (v2 & 0xffffffffffffff00) | v6;
    v8 = (struct s_1424de8b0_35 *)sub_144ec2d10((uint32_t)v4);
    *(ptr_u *)&local_a8[24] = self;
    v9 = (v8 != NULL) & v6;
    v10 = (rbp & 0xffffffffffffff00) | v9;
    if (v9 == 1) {
        v11 = v8->f0x150_16;
        v12 = (uint64_t)v11 & 0xff;
        if (v12 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016) >> ((uint64_t)v11 & 0x3f)) & 1) {
            v10 = 0;
            goto L_b42;
        }
        v13 = ((uint32_t)v11 & 0xffffff00) + v12 + 256;
        v14 = v11;
        v15 = v11;
        for (;;) {
            v16 = v8->f0x150_16;
            v17 = (uint16_t)v14 == v16;
            v8->f0x150_16 = v17 ? (uint16_t)v13 : v16;
            v14 = v17 ? v14 : (v14 & 0xffffffffffff0000) | v16;
            if (v17) break;
            v13 = (uint32_t)v14 + 256;
            v15 = (uint32_t)v14;
        }
        *(ptr_u *)&local_a8[16] = v5;
        *(uint32_u *)&local_a8[36] = v10;
        *(uint64_u *)&local_a8[48] = v3;
        if ((uint16_t)v15 > 255) {
            if ((uint8_t)v15 != 255) {
                v18 = (uint32_t)v15;
            } else {
                do {
                    v19 = v8->f0x150_16;
                } while ((uint8_t)v19 == 255);
                v18 = v19;
            }
        } else {
            for (;;) {
            continue_1424dea05:
                v20 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v20 >> 32) == 64) continue;
                v21 = v20 >> 48;
                v22 = *(uint64_u *)&g_14a9b3da8;
                v23 = v20 == v22;
                *(uint64_u *)&g_14a9b3da8 = v23 ? (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48)) : v22;
                if (v23) {
                    v18 = v20 >> 32;
                } else {
                    v24 = v23 ? v20 : v22;
                    for (;;) {
                        if ((uint16_t)(v24 >> 32) == 64) goto continue_1424dea05;
                        v25 = v24 >> 48;
                        v26 = *(uint64_u *)&g_14a9b3da8;
                        v27 = v24 == v26;
                        *(uint64_u *)&g_14a9b3da8 = v27 ? (uint32_t)(v24 + 1) | ((v25 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v25 << 1)) << 48)) : v26;
                        if (v24 != v26) {
                            v24 = v27 ? v24 : v26;
                        } else {
                            v18 = v24 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v18 <= 63) break;
            }
            v28 = (uint8_t)v18;
            v29 = (uint32_t)v15 | 0x100;
            v30 = v8->f0x150_16;
            v31 = (uint16_t)v29 == v30;
            v8->f0x150_16 = v31 ? (uint16_t)(v28 | 0x100) : v30;
            v32 = v31 ? (uint64_t)v29 : ((uint64_t)v29 & 0xffffffffffff0000) | v30;
            while (!v31) {
                v33 = v8->f0x150_16;
                v31 = (uint16_t)v32 == v33;
                v8->f0x150_16 = v31 ? (uint16_t)(((uint32_t)v32 & 0xffffff00) | v28) : v33;
                v32 = v31 ? v32 : (v32 & 0xffffffffffff0000) | v33;
            }
        }
        v34 = (uint64_t)(uint8_t)v18 * 24;
        v35 = v34 + (uint64_t)g_14a9b3708;
        v36 = ((char *)((void *)g_14a9b3710)) + v34;
        v37 = *(uint32_u *)v35;
        for (;;) {
            r13 = (uint32_t)v37;
            if (((uint32_t)v37 & 0x1ff0000) == 0) {
                v38 = *(uint32_u *)v35;
                v39 = (uint32_t)v37 == v38;
                *(uint32_u *)v35 = v39 ? (uint32_t)v37 + 1 : v38;
                if ((uint32_t)v37 == v38) break;
                v37 = v39 ? r13 : (uint64_t)v38;
            } else {
                v40 = *(uint32_u *)v35;
                v41 = (uint32_t)v37 == v40;
                *(uint32_u *)v35 = v41 ? (uint32_t)v37 + 256 : v40;
                if ((uint32_t)v37 != v40) {
                    v37 = v41 ? r13 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)v36 >> 7) & 0xffffff;
                if (v42 != 0) {
                    v43 = *(uint64_u *)v36;
                    v44 = v42;
                    for (;;) {
                        if (v43 < 4294967296) {
                            pause();
                            v43 = *(uint64_u *)v36;
                        } else {
                            v45 = *(uint64_u *)v36;
                            v46 = v43 == v45;
                            *(uint64_u *)v36 = v46 ? v43 + -4294967296 : v45;
                            v47 = v46 ? v43 : v45;
                            if (v43 == v47) goto L_b40;
                            v43 = v47;
                        }
                        if ((uint32_t)v44 != 1) {
                            v44 = (uint32_t)v44 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v48 = *(uint64_u *)v36;
                do {
                    *(uint64_u *)local_a8 = v48;
                    for (; v48 <= 4294967295; v48 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v36, 1, local_a8) != 0) goto L_b40;
                    }
                    v49 = *(uint64_u *)v36;
                    v50 = v48 == v49;
                    *(uint64_u *)v36 = v50 ? v48 + -4294967296 : v49;
                    v48 = v50 ? v48 : v49;
                } while (*(uint64_u *)local_a8 != (uint64_t)v48);
            L_b40:
                v37 = r13;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v5 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_a8[16]));
        v10 = *(uint32_u *)&local_a8[36];
        v3 = *(uint64_u *)&local_a8[48];
        v7 = (uint32_t)(uint8_t)v18 >> 6;
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v7 << 3) + 5016;
        *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << ((uint8_t)v18 & 0x3f));
    }
    if (v8 != NULL) {
    L_b42:
        if (v3 != 0) {
            v52 = sub_144fe3410(((struct s_14006d010_1 *)(v8)));
            v53 = as_f32((uint32_t)v52) - v8->f0x148_f32;
            if (!(f32_max_x86(as_f32((uint32_t)(insert128(v52, as_u32(v53), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v53) > 0.002f)) {
                if (*(uint8_t *)&local_a8[15] != 1) goto L_b56;
                v54 = sub_145334cd0(((struct s_14006d010_1 *)(v8)));
                v55 = as_f32((uint32_t)v54) - v8->f0x10c_f32;
                if (!(f32_max_x86(as_f32((uint32_t)(insert128(v54, as_u32(v55), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v55) > 0.002f)) {
                    v56 = sub_145334d00(((struct s_14006d010_1 *)(v8)));
                    v57 = as_f32((uint32_t)v56) - v8->f0x110_f32;
                    if (!(f32_max_x86(as_f32((uint32_t)(insert128(v56, as_u32(v57), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v57) > 0.002f)) goto L_b56;
                }
            }
            if ((uint8_t)v10 == 0) {
                return 0;
            }
            v58 = v8->f0x150_16;
            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v58 >> 6) << 3) + 5016;
            *(uint64_u *)v59 = *(uint64_u *)v59 & rol64(0xfffffffffffffffe, v58 & 0x3f);
            v60 = (uint8_t)v8->f0x150_16;
            v61 = v60 * 24;
            v62 = v61 + (uint64_t)g_14a9b3708;
            v63 = *(uint32_u *)v62 - 1;
            *(uint32_u *)v62 = v63;
            if ((uint8_t)v63 == 0) {
                if ((v63 & 0xff0000) == 0) {
                    if ((v63 & 0xff00) != 0) {
                        v64 = *(uint32_u *)v62;
                        for (;;) {
                            v65 = *(uint32_u *)v62;
                            v66 = (uint32_t)v64 == v65;
                            *(uint32_u *)v62 = v66 ? (uint32_t)v64 & 0xffff00ff : v65;
                            v67 = v66 ? (uint64_t)(uint32_t)v64 : (uint64_t)v65;
                            if ((uint32_t)v64 != v65) {
                                v64 = v67;
                            } else {
                                break;
                            }
                        }
                        v68 = ((uint32_t)v67 >> 8) & 0xff;
                        if (v68 != 0) {
                            v69 = ((char *)((void *)g_14a9b3710)) + v61;
                            v70 = *(uint64_u *)v69;
                            *(uint64_u *)local_a8 = v70;
                            for (;;) {
                                if (v70 < 0) {
                                    if ((uint8_t)sub_1400062d0(v69, v68, local_a8) != 0) break;
                                    v70 = *(uint64_u *)local_a8;
                                } else {
                                    v71 = *(uint64_u *)v69;
                                    v72 = v70 == v71;
                                    *(uint64_u *)v69 = v72 ? v70 + ((uint64_t)v68 << 32) : (uint64_t)v71;
                                    v70 = v72 ? v70 : v71;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v70) break;
                                    *(uint64_u *)local_a8 = v70;
                                }
                            }
                        }
                    }
                } else {
                    v73 = ((char *)((void *)g_14a9b3718)) + v61;
                    v74 = v63;
                    for (;;) {
                        if (((uint32_t)v74 & 0xff0000) == 0) break;
                        v75 = *(uint32_u *)v62;
                        v76 = (uint32_t)v74 == v75;
                        *(uint32_u *)v62 = v76 ? (uint32_t)(v74 - 0x10000) : v75;
                        v77 = (uint32_t)v74 != v75;
                        if (v77) {
                            v74 = v76 ? (uint64_t)(uint32_t)v74 : (uint64_t)v75;
                        } else {
                            v78 = *(uint64_u *)v73;
                            for (;;) {
                                *(uint64_u *)local_a8 = v78;
                                for (;;) {
                                    if (v78 > -1) {
                                        v79 = *(uint64_u *)v73;
                                        v80 = v78 == v79;
                                        *(uint64_u *)v73 = v80 ? v78 + 4294967296 : v79;
                                        v78 = v80 ? v78 : v79;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v78) goto break_b300;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v73, 1, local_a8) != 0) goto break_b300;
                                    v78 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b300:
                        if (!v77) break;
                    }
                }
            }
            v81 = v8->f0x151_8;
            v82 = v8->f0x150_8;
            v83 = (uint64_t)v81 - 1;
            v84 = ((uint32_t)v81 << 8) | v82;
            v85 = v8->f0x150_16;
            v86 = (uint16_t)v84 == v85;
            v8->f0x150_16 = v86 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v83 == 0) | v82) | ((uint32_t)(uint8_t)v83 << 8)) : v85;
            if (v86) {
                v87 = v83;
            } else {
                v88 = v86 ? (uint64_t)v84 : ((uint64_t)v84 & 0xffffffffffff0000) | v85;
                for (;;) {
                    v89 = (uint8_t)(v88 >> 8) - 1;
                    v90 = v8->f0x150_16;
                    v91 = (uint16_t)v88 == v90;
                    v8->f0x150_16 = v91 ? (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v89 << 8)) : v90;
                    if ((uint16_t)v88 != v90) {
                        v88 = v91 ? v88 : (v88 & 0xffffffffffff0000) | v90;
                    } else {
                        v87 = ((uint64_t)((uint32_t)v88 >> 8) & 0xffffffffffffff00) | v89;
                        break;
                    }
                }
            }
            if ((uint8_t)v87 != 0) {
                return 0;
            }
            v92 = *(uint16_u *)&g_14a9b3dac;
            v93 = *(uint16_u *)&g_14a9b3dae;
            v94 = *(uint32_u *)&g_14a9b3da8;
            do {
                v95 = (uint16_t)v92;
                *(uint16_u *)(g_14a9b3d20 + (v60 << 1)) = v92;
                v96 = (uint32_t)v94;
                v97 = (v95 << 32) | ((uint64_t)(uint16_t)v93 << 48) | v96;
                v98 = *(uint64_u *)&g_14a9b3da8;
                v99 = v97 == v98;
                *(uint64_u *)&g_14a9b3da8 = v99 ? (v95 << 48) | (v60 << 32) | v96 : v98;
                v94 = v99 ? v97 : v98;
                v92 = v94 >> 32;
                v93 = v94 >> 48;
            } while (v97 != v98);
            return 0;
        }
    L_b56:
        if ((uint8_t)v10 != 0) {
            *(ptr_u *)&local_a8[16] = v5;
            v100 = v8->f0x150_16;
            v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v100 >> 6) << 3) + 5016;
            *(uint64_u *)v101 = *(uint64_u *)v101 & rol64(0xfffffffffffffffe, v100 & 0x3f);
            v10 = (uint8_t)v8->f0x150_16;
            v102 = v10 * 24;
            v103 = v102 + (uint64_t)g_14a9b3708;
            v104 = *(uint32_u *)v103 - 1;
            *(uint32_u *)v103 = v104;
            if ((uint8_t)v104 == 0) {
                if ((v104 & 0xff0000) == 0) {
                    if ((v104 & 0xff00) != 0) {
                        v105 = *(uint32_u *)v103;
                        for (;;) {
                            v106 = *(uint32_u *)v103;
                            v107 = (uint32_t)v105 == v106;
                            *(uint32_u *)v103 = v107 ? (uint32_t)v105 & 0xffff00ff : v106;
                            v108 = v107 ? (uint64_t)(uint32_t)v105 : (uint64_t)v106;
                            if ((uint32_t)v105 != v106) {
                                v105 = v108;
                            } else {
                                break;
                            }
                        }
                        v109 = ((uint32_t)v108 >> 8) & 0xff;
                        if (v109 != 0) {
                            v110 = ((char *)((void *)g_14a9b3710)) + v102;
                            v111 = *(uint64_u *)v110;
                            r13 = (uint64_t)v109 << 32;
                            *(uint64_u *)local_a8 = v111;
                            for (;;) {
                                if ((int64_t)v111 < 0) {
                                    if ((uint8_t)sub_1400062d0(v110, v109, local_a8) != 0) break;
                                    v111 = *(uint64_u *)local_a8;
                                } else {
                                    v112 = *(uint64_u *)v110;
                                    v113 = v111 == v112;
                                    *(uint64_u *)v110 = v113 ? v111 + r13 : v112;
                                    v111 = v113 ? v111 : v112;
                                    if (*(uint64_u *)local_a8 == v111) break;
                                    *(uint64_u *)local_a8 = v111;
                                }
                            }
                        }
                    }
                } else {
                    v114 = ((char *)((void *)g_14a9b3718)) + v102;
                    v115 = v104;
                    for (;;) {
                        if (((uint32_t)v115 & 0xff0000) == 0) {
                            v7 = 0x100000000;
                            break;
                        }
                        v116 = *(uint32_u *)v103;
                        v117 = (uint32_t)v115 == v116;
                        *(uint32_u *)v103 = v117 ? (uint32_t)(v115 - 0x10000) : v116;
                        r13 = (r13 & 0xffffffffffffff00) | (uint8_t)v117;
                        v118 = (uint32_t)v115 != v116;
                        if (v118) {
                            v115 = v117 ? (uint64_t)(uint32_t)v115 : (uint64_t)v116;
                        } else {
                            v119 = *(uint64_u *)v114;
                            for (;;) {
                                *(uint64_u *)local_a8 = v119;
                                for (;;) {
                                    if (v119 > -1) {
                                        v120 = *(uint64_u *)v114;
                                        v121 = v119 == v120;
                                        *(uint64_u *)v114 = v121 ? v119 + 4294967296 : v120;
                                        v119 = v121 ? v119 : v120;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v119) goto break_b224;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v114, 1, local_a8) != 0) goto break_b224;
                                    v119 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b224:
                        if (!v118) {
                            v7 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v122 = v8->f0x151_8;
            v123 = v8->f0x150_8;
            v124 = (uint64_t)v122 - 1;
            v125 = ((uint32_t)v122 << 8) | v123;
            v126 = v8->f0x150_16;
            v127 = (uint16_t)v125 == v126;
            v8->f0x150_16 = v127 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v124 == 0) | v123) | ((uint32_t)(uint8_t)v124 << 8)) : v126;
            if (v127) {
                v128 = v124;
            } else {
                v129 = v127 ? (uint64_t)v125 : ((uint64_t)v125 & 0xffffffffffff0000) | v126;
                for (;;) {
                    v130 = (uint8_t)(v129 >> 8) - 1;
                    v131 = v8->f0x150_16;
                    v132 = (uint16_t)v129 == v131;
                    v8->f0x150_16 = v132 ? (uint16_t)(((uint8_t)(v129 >> 8) == 1 ? 255 : (uint32_t)v129 & 0xff) | ((uint32_t)v130 << 8)) : v131;
                    if ((uint16_t)v129 != v131) {
                        v129 = v132 ? v129 : (v129 & 0xffffffffffff0000) | v131;
                    } else {
                        v128 = ((uint64_t)((uint32_t)v129 >> 8) & 0xffffffffffffff00) | v130;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v5 = ((struct s_140038eb0_34 *)(*(ptr_u *)&local_a8[16]));
            if ((uint8_t)v128 == 0) {
                v133 = *(uint16_u *)&g_14a9b3dac;
                v134 = *(uint16_u *)&g_14a9b3dae;
                v135 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v136 = (uint16_t)v133;
                    *(uint16_u *)(g_14a9b3d20 + (v10 << 1)) = v133;
                    v137 = (uint32_t)v135;
                    v138 = (v136 << 32) | ((uint64_t)(uint16_t)v134 << 48) | v137;
                    v139 = *(uint64_u *)&g_14a9b3da8;
                    v140 = v138 == v139;
                    *(uint64_u *)&g_14a9b3da8 = v140 ? (v136 << 48) | (v10 << 32) | v137 : v139;
                    v135 = v140 ? v138 : v139;
                    v133 = v135 >> 32;
                    v134 = v135 >> 48;
                } while (v138 != v139);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v141 = v5->f0x138b_8;
    v142 = (v7 & 0xffffffffffffff00) | v141;
    v143 = (struct s_1424de8b0_37 *)sub_144e681d0(self->f0x9c_32);
    *(ptr_u *)&local_a8[16] = ((char *)((void *)v5)) + 5003;
    v144 = (v143 != NULL) & v141;
    v145 = (v10 & 0xffffffffffffff00) | v144;
    if (v144 != 1) {
        v146 = ((char *)((void *)v5)) + 5003;
    } else {
        v147 = v143->f0x274_16;
        v148 = (uint64_t)v147 & 0xff;
        if (v148 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v148 >> 6) << 3) + 5016) >> ((uint64_t)v147 & 0x3f)) & 1) {
            v145 = 0;
            v146 = ((char *)((void *)v5)) + 5003;
            goto L_b104;
        }
        v149 = ((uint32_t)v147 & 0xffffff00) + v148 + 256;
        v150 = v147;
        v151 = v147;
        for (;;) {
            v152 = v143->f0x274_16;
            v153 = (uint16_t)v150 == v152;
            v143->f0x274_16 = v153 ? (uint16_t)v149 : v152;
            v150 = v153 ? v150 : (v150 & 0xffffffffffff0000) | v152;
            if (v153) break;
            v149 = (uint32_t)v150 + 256;
            v151 = (uint32_t)v150;
        }
        *(uint32_u *)&local_a8[36] = v145;
        if ((uint16_t)v151 > 255) {
            if ((uint8_t)v151 != 255) {
                v154 = (uint32_t)v151;
            } else {
                do {
                    v155 = v143->f0x274_16;
                } while ((uint8_t)v155 == 255);
                v154 = v155;
            }
        } else {
            for (;;) {
            continue_1424defcf:
                v156 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v156 >> 32) == 64) continue;
                v157 = v156 >> 48;
                v158 = *(uint64_u *)&g_14a9b3da8;
                v159 = v156 == v158;
                *(uint64_u *)&g_14a9b3da8 = v159 ? (uint32_t)(v156 + 1) | ((v157 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v157 << 1)) << 48)) : v158;
                if (v159) {
                    v154 = v156 >> 32;
                } else {
                    v160 = v159 ? v156 : v158;
                    for (;;) {
                        if ((uint16_t)(v160 >> 32) == 64) goto continue_1424defcf;
                        v161 = v160 >> 48;
                        v162 = *(uint64_u *)&g_14a9b3da8;
                        v163 = v160 == v162;
                        *(uint64_u *)&g_14a9b3da8 = v163 ? (uint32_t)(v160 + 1) | ((v161 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v161 << 1)) << 48)) : v162;
                        if (v160 != v162) {
                            v160 = v163 ? v160 : v162;
                        } else {
                            v154 = v160 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v154 <= 63) break;
            }
            v164 = (uint8_t)v154;
            v165 = (uint32_t)v151 | 0x100;
            v166 = v143->f0x274_16;
            v167 = (uint16_t)v165 == v166;
            v143->f0x274_16 = v167 ? (uint16_t)(v164 | 0x100) : v166;
            v168 = v167 ? (uint64_t)v165 : ((uint64_t)v165 & 0xffffffffffff0000) | v166;
            while (!v167) {
                v169 = v143->f0x274_16;
                v167 = (uint16_t)v168 == v169;
                v143->f0x274_16 = v167 ? (uint16_t)(((uint32_t)v168 & 0xffffff00) | v164) : v169;
                v168 = v167 ? v168 : (v168 & 0xffffffffffff0000) | v169;
            }
        }
        v170 = (uint64_t)(uint8_t)v154 * 24;
        r13 = v170 + (uint64_t)g_14a9b3708;
        v5 = ((struct s_140038eb0_34 *)(((char *)((void *)g_14a9b3710)) + v170));
        v171 = *(uint32_u *)r13;
        for (;;) {
            if (((uint32_t)v171 & 0x1ff0000) == 0) {
                v172 = *(uint32_u *)r13;
                v173 = (uint32_t)v171 == v172;
                *(uint32_u *)r13 = v173 ? (uint32_t)v171 + 1 : v172;
                if ((uint32_t)v171 == v172) break;
                v171 = v173 ? (uint64_t)(uint32_t)v171 : (uint64_t)v172;
            } else {
                v174 = (uint32_t)v171;
                v175 = *(uint32_u *)r13;
                v176 = (uint32_t)v171 == v175;
                *(uint32_u *)r13 = v176 ? (uint32_t)v171 + 256 : v175;
                if ((uint32_t)v171 != v175) {
                    v171 = v176 ? v174 : (uint64_t)v175;
                    continue;
                }
                v177 = ((uint32_t)*(uint64_u *)v5 >> 7) & 0xffffff;
                if (v177 != 0) {
                    v178 = *(uint64_u *)v5;
                    v179 = v177;
                    for (;;) {
                        if (v178 < 4294967296) {
                            pause();
                            v178 = *(uint64_u *)v5;
                        } else {
                            v180 = *(uint64_u *)v5;
                            v181 = v178 == v180;
                            *(uint64_u *)v5 = v181 ? v178 + -4294967296 : v180;
                            v182 = v181 ? v178 : v180;
                            if (v178 == v182) goto L_b102;
                            v178 = v182;
                        }
                        if ((uint32_t)v179 != 1) {
                            v179 = (uint32_t)v179 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v183 = *(uint64_u *)v5;
                do {
                    *(uint64_u *)local_a8 = v183;
                    for (; v183 <= 4294967295; v183 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v5, 1, local_a8) != 0) goto L_b102;
                    }
                    v184 = *(uint64_u *)v5;
                    v185 = v183 == v184;
                    *(uint64_u *)v5 = v185 ? v183 + -4294967296 : v184;
                    v183 = v185 ? v183 : v184;
                } while (*(uint64_u *)local_a8 != (uint64_t)v183);
            L_b102:
                v171 = v174;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v145 = *(uint32_u *)&local_a8[36];
        v142 = (uint32_t)(uint8_t)v154 >> 6;
        v186 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v142 << 3) + 5016;
        *(uint64_u *)v186 = *(uint64_u *)v186 | ((uint64_t)1 << ((uint8_t)v154 & 0x3f));
    }
    if (v143 == NULL) {
        v187 = NULL;
        goto L_b118;
    }
L_b104:
    v188 = v143->f0x4e9_8;
    v189 = (r13 & 0xffffffffffffff00) | v188;
    if ((v188 & 8) != 0) {
        v187 = NULL;
    } else {
        v187 = (void *)(((uint64_t)v5 & 0xffffffffffffff00) | ((v143->f0x4ea_8 & 0x20) >> 5));
    }
    if ((uint8_t)v145 != 0) {
        *(uint32_u *)&local_a8[36] = (uint32_t)(uint64_t)v187;
        v190 = v143->f0x274_16;
        v191 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v190 >> 6) << 3) + 5016;
        *(uint64_u *)v191 = *(uint64_u *)v191 & rol64(0xfffffffffffffffe, v190 & 0x3f);
        v145 = (uint8_t)v143->f0x274_16;
        v192 = v145 * 24;
        v193 = v192 + (uint64_t)g_14a9b3708;
        v194 = *(uint32_u *)v193 - 1;
        *(uint32_u *)v193 = v194;
        if ((uint8_t)v194 == 0) {
            if ((v194 & 0xff0000) == 0) {
                if ((v194 & 0xff00) != 0) {
                    v195 = *(uint32_u *)v193;
                    for (;;) {
                        v196 = *(uint32_u *)v193;
                        v197 = (uint32_t)v195 == v196;
                        *(uint32_u *)v193 = v197 ? (uint32_t)v195 & 0xffff00ff : v196;
                        v198 = v197 ? (uint64_t)(uint32_t)v195 : (uint64_t)v196;
                        if ((uint32_t)v195 != v196) {
                            v195 = v198;
                        } else {
                            break;
                        }
                    }
                    v199 = ((uint32_t)v198 >> 8) & 0xff;
                    if (v199 != 0) {
                        v200 = ((char *)((void *)g_14a9b3710)) + v192;
                        v201 = *(uint64_u *)v200;
                        v142 = (uint64_t)v199 << 32;
                        *(uint64_u *)local_a8 = v201;
                        for (;;) {
                            if (v201 < 0) {
                                if ((uint8_t)sub_1400062d0(v200, v199, local_a8) != 0) break;
                                v201 = *(uint64_u *)local_a8;
                            } else {
                                v202 = *(uint64_u *)v200;
                                v203 = v201 == v202;
                                *(uint64_u *)v200 = v203 ? v201 + v142 : (uint64_t)v202;
                                v201 = v203 ? v201 : v202;
                                if (*(uint64_u *)local_a8 == (uint64_t)v201) break;
                                *(uint64_u *)local_a8 = v201;
                            }
                        }
                    }
                }
            } else {
                v204 = ((char *)((void *)g_14a9b3718)) + v192;
                *(uint64_u *)&local_a8[48] = v145;
                v205 = v194;
                for (;;) {
                    if (((uint32_t)v205 & 0xff0000) == 0) break;
                    v206 = *(uint32_u *)v193;
                    v207 = (uint32_t)v205 == v206;
                    *(uint32_u *)v193 = v207 ? (uint32_t)(v205 - 0x10000) : v206;
                    v142 = (v142 & 0xffffffffffffff00) | (uint8_t)v207;
                    v208 = (uint32_t)v205 != v206;
                    if (v208) {
                        v205 = v207 ? (uint64_t)(uint32_t)v205 : (uint64_t)v206;
                    } else {
                        v209 = *(uint64_u *)v204;
                        for (;;) {
                            *(uint64_u *)local_a8 = v209;
                            for (;;) {
                                if (v209 > -1) {
                                    v210 = *(uint64_u *)v204;
                                    v211 = v209 == v210;
                                    *(uint64_u *)v204 = v211 ? v209 + 4294967296 : v210;
                                    v209 = v211 ? v209 : v210;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v209) goto break_b149;
                                    break;
                                }
                                v212 = sub_1400062d0(v204, 1, local_a8);
                                v145 = *(uint64_u *)&local_a8[48];
                                v189 = (uint32_t)v189;
                                if ((uint8_t)v212 != 0) goto break_b149;
                                v209 = *(uint64_u *)local_a8;
                            }
                        }
                    }
                break_b149:
                    if (!v208) break;
                }
            }
        }
        v213 = v143->f0x275_8;
        v214 = v143->f0x274_8;
        v215 = (uint64_t)v213 - 1;
        v216 = ((uint32_t)v213 << 8) | v214;
        v217 = v143->f0x274_16;
        v218 = (uint16_t)v216 == v217;
        v143->f0x274_16 = v218 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v215 == 0) | v214) | ((uint32_t)(uint8_t)v215 << 8)) : v217;
        if (v218) {
            v219 = v215;
        } else {
            v220 = v218 ? (uint64_t)v216 : ((uint64_t)v216 & 0xffffffffffff0000) | v217;
            for (;;) {
                v221 = (uint8_t)(v220 >> 8) - 1;
                v222 = v143->f0x274_16;
                v223 = (uint16_t)v220 == v222;
                v143->f0x274_16 = v223 ? (uint16_t)(((uint8_t)(v220 >> 8) == 1 ? 255 : (uint32_t)v220 & 0xff) | ((uint32_t)v221 << 8)) : v222;
                if ((uint16_t)v220 != v222) {
                    v220 = v223 ? v220 : (v220 & 0xffffffffffff0000) | v222;
                } else {
                    v219 = ((uint64_t)((uint32_t)v220 >> 8) & 0xffffffffffffff00) | v221;
                    break;
                }
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v187 = (void *)(uint64_t)*(uint32_u *)&local_a8[36];
        if ((uint8_t)v219 == 0) {
            v224 = *(uint16_u *)&g_14a9b3dac;
            v225 = *(uint16_u *)&g_14a9b3dae;
            v226 = *(uint32_u *)&g_14a9b3da8;
            do {
                v227 = (uint16_t)v224;
                *(uint16_u *)(g_14a9b3d20 + (v145 << 1)) = v224;
                v228 = (uint32_t)v226;
                v229 = (v227 << 32) | ((uint64_t)(uint16_t)v225 << 48) | v228;
                v230 = *(uint64_u *)&g_14a9b3da8;
                v231 = v229 == v230;
                *(uint64_u *)&g_14a9b3da8 = v231 ? (v227 << 48) | (v145 << 32) | v228 : v230;
                v226 = v231 ? v229 : v230;
                v224 = v226 >> 32;
                v225 = v226 >> 48;
            } while (v229 != v230);
        }
    }
    if (((uint8_t)v189 & 8) != 0) {
        return 0;
    }
L_b118:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v232 = *(uint8_t *)v146;
    v233 = (v142 & 0xffffffffffffff00) | v232;
    v234 = (struct s_1424de8b0_39 *)sub_1450572a0(self->f0x9c_32);
    v235 = (v234 != NULL) & v232;
    v236 = (v145 & 0xffffffffffffff00) | v235;
    if (v235 == 1) {
        v237 = v234->f0x5c_16;
        v238 = ((struct s_140236790_32 *)(*(ptr_u *)&local_a8[40]));
        v239 = (uint64_t)v237 & 0xff;
        if (v239 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v239 >> 6) << 3) + 5016) >> ((uint64_t)v237 & 0x3f)) & 1) {
            v236 = 0;
            goto L_b172;
        }
        v240 = ((uint32_t)v237 & 0xffffff00) + v239 + 256;
        v241 = v237;
        v242 = v237;
        for (;;) {
            v243 = v234->f0x5c_16;
            v244 = (uint16_t)v241 == v243;
            v234->f0x5c_16 = v244 ? (uint16_t)v240 : v243;
            v241 = v244 ? v241 : (v241 & 0xffffffffffff0000) | v243;
            if (v244) break;
            v240 = (uint32_t)v241 + 256;
            v242 = (uint32_t)v241;
        }
        *(uint32_u *)&local_a8[36] = (uint32_t)(uint64_t)v187;
        *(uint32_u *)&local_a8[48] = v236;
        if ((uint16_t)v242 > 255) {
            if ((uint8_t)v242 != 255) {
                v245 = (uint32_t)v242;
            } else {
                do {
                    v246 = v234->f0x5c_16;
                } while ((uint8_t)v246 == 255);
                v245 = v246;
            }
        } else {
            for (;;) {
            continue_1424df3f0:
                v247 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v247 >> 32) == 64) continue;
                v248 = v247 >> 48;
                v249 = *(uint64_u *)&g_14a9b3da8;
                v250 = v247 == v249;
                *(uint64_u *)&g_14a9b3da8 = v250 ? (uint32_t)(v247 + 1) | ((v248 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v248 << 1)) << 48)) : v249;
                if (v250) {
                    v245 = v247 >> 32;
                } else {
                    v251 = v250 ? v247 : v249;
                    for (;;) {
                        if ((uint16_t)(v251 >> 32) == 64) goto continue_1424df3f0;
                        v252 = v251 >> 48;
                        v253 = *(uint64_u *)&g_14a9b3da8;
                        v254 = v251 == v253;
                        *(uint64_u *)&g_14a9b3da8 = v254 ? (uint32_t)(v251 + 1) | ((v252 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v252 << 1)) << 48)) : v253;
                        if (v251 != v253) {
                            v251 = v254 ? v251 : v253;
                        } else {
                            v245 = v251 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v245 <= 63) break;
            }
            v255 = (uint8_t)v245;
            v256 = (uint32_t)v242 | 0x100;
            v257 = v234->f0x5c_16;
            v258 = (uint16_t)v256 == v257;
            v234->f0x5c_16 = v258 ? (uint16_t)(v255 | 0x100) : v257;
            v259 = v258 ? (uint64_t)v256 : ((uint64_t)v256 & 0xffffffffffff0000) | v257;
            while (!v258) {
                v260 = v234->f0x5c_16;
                v258 = (uint16_t)v259 == v260;
                v234->f0x5c_16 = v258 ? (uint16_t)(((uint32_t)v259 & 0xffffff00) | v255) : v260;
                v259 = v258 ? v259 : (v259 & 0xffffffffffff0000) | v260;
            }
        }
        v261 = (uint64_t)(uint8_t)v245 * 24;
        v233 = v261 + (uint64_t)g_14a9b3708;
        v262 = ((char *)((void *)g_14a9b3710)) + v261;
        v263 = *(uint32_u *)v233;
        for (;;) {
            if (((uint32_t)v263 & 0x1ff0000) == 0) {
                v264 = *(uint32_u *)v233;
                v265 = (uint32_t)v263 == v264;
                *(uint32_u *)v233 = v265 ? (uint32_t)v263 + 1 : v264;
                if ((uint32_t)v263 == v264) break;
                v263 = v265 ? (uint64_t)(uint32_t)v263 : (uint64_t)v264;
            } else {
                v266 = (uint32_t)v263;
                v267 = *(uint32_u *)v233;
                v268 = (uint32_t)v263 == v267;
                *(uint32_u *)v233 = v268 ? (uint32_t)v263 + 256 : v267;
                if ((uint32_t)v263 != v267) {
                    v263 = v268 ? v266 : (uint64_t)v267;
                    continue;
                }
                v269 = ((uint32_t)*(uint64_u *)v262 >> 7) & 0xffffff;
                if (v269 != 0) {
                    v270 = *(uint64_u *)v262;
                    v271 = v269;
                    for (;;) {
                        if (v270 < 4294967296) {
                            pause();
                            v270 = *(uint64_u *)v262;
                        } else {
                            v272 = *(uint64_u *)v262;
                            v273 = v270 == v272;
                            *(uint64_u *)v262 = v273 ? v270 + -4294967296 : v272;
                            v274 = v273 ? v270 : v272;
                            if (v270 == v274) goto L_b170;
                            v270 = v274;
                        }
                        if ((uint32_t)v271 != 1) {
                            v271 = (uint32_t)v271 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v275 = *(uint64_u *)v262;
                do {
                    *(uint64_u *)local_a8 = v275;
                    for (; v275 <= 4294967295; v275 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v262, 1, local_a8) != 0) goto L_b170;
                    }
                    v276 = *(uint64_u *)v262;
                    v277 = v275 == v276;
                    *(uint64_u *)v262 = v277 ? v275 + -4294967296 : v276;
                    v275 = v277 ? v275 : v276;
                } while (*(uint64_u *)local_a8 != (uint64_t)v275);
            L_b170:
                v263 = v266;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v187 = (void *)(uint64_t)*(uint32_u *)&local_a8[36];
        v236 = *(uint32_u *)&local_a8[48];
        v278 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v245 >> 6) << 3) + 5016;
        *(uint64_u *)v278 = *(uint64_u *)v278 | ((uint64_t)1 << ((uint8_t)v245 & 0x3f));
    }
    if (v234 != NULL) {
        v238 = ((struct s_140236790_32 *)(*(ptr_u *)&local_a8[40]));
    L_b172:
        if (((uint8_t)(uint64_t)v187 != 0 || (*(uint8_t *)&local_a8[15] == 9 && v238->f0x13c_16 != 0xffff)) && (v234->f0x10_8 & 0xc) != 0) {
            if ((uint8_t)v236 == 0) {
                return 0;
            }
            v279 = v234->f0x5c_16;
            v280 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v279 >> 6) << 3) + 5016;
            *(uint64_u *)v280 = *(uint64_u *)v280 & rol64(0xfffffffffffffffe, v279 & 0x3f);
            v281 = (uint8_t)v234->f0x5c_16;
            v282 = v281 * 24;
            v283 = v282 + (uint64_t)g_14a9b3708;
            v284 = *(uint32_u *)v283 - 1;
            *(uint32_u *)v283 = v284;
            if ((uint8_t)v284 == 0) {
                if ((v284 & 0xff0000) == 0) {
                    if ((v284 & 0xff00) != 0) {
                        v285 = *(uint32_u *)v283;
                        for (;;) {
                            v286 = *(uint32_u *)v283;
                            v287 = (uint32_t)v285 == v286;
                            *(uint32_u *)v283 = v287 ? (uint32_t)v285 & 0xffff00ff : v286;
                            v288 = v287 ? (uint64_t)(uint32_t)v285 : (uint64_t)v286;
                            if ((uint32_t)v285 != v286) {
                                v285 = v288;
                            } else {
                                break;
                            }
                        }
                        v289 = ((uint32_t)v288 >> 8) & 0xff;
                        if (v289 != 0) {
                            v290 = ((char *)((void *)g_14a9b3710)) + v282;
                            v291 = *(uint64_u *)v290;
                            *(uint64_u *)local_a8 = v291;
                            for (;;) {
                                if (v291 < 0) {
                                    if ((uint8_t)sub_1400062d0(v290, v289, local_a8) != 0) break;
                                    v291 = *(uint64_u *)local_a8;
                                } else {
                                    v292 = *(uint64_u *)v290;
                                    v293 = v291 == v292;
                                    *(uint64_u *)v290 = v293 ? v291 + ((uint64_t)v289 << 32) : (uint64_t)v292;
                                    v291 = v293 ? v291 : v292;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v291) break;
                                    *(uint64_u *)local_a8 = v291;
                                }
                            }
                        }
                    }
                } else {
                    v294 = ((char *)((void *)g_14a9b3718)) + v282;
                    v295 = v284;
                    for (;;) {
                        if (((uint32_t)v295 & 0xff0000) == 0) break;
                        v296 = *(uint32_u *)v283;
                        v297 = (uint32_t)v295 == v296;
                        *(uint32_u *)v283 = v297 ? (uint32_t)(v295 - 0x10000) : v296;
                        v298 = (uint32_t)v295 != v296;
                        if (v298) {
                            v295 = v297 ? (uint64_t)(uint32_t)v295 : (uint64_t)v296;
                        } else {
                            v299 = *(uint64_u *)v294;
                            for (;;) {
                                *(uint64_u *)local_a8 = v299;
                                for (;;) {
                                    if (v299 > -1) {
                                        v300 = *(uint64_u *)v294;
                                        v301 = v299 == v300;
                                        *(uint64_u *)v294 = v301 ? v299 + 4294967296 : v300;
                                        v299 = v301 ? v299 : v300;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v299) goto break_b597;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v294, 1, local_a8) != 0) goto break_b597;
                                    v299 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b597:
                        if (!v298) break;
                    }
                }
            }
            v302 = v234->f0x5d_8;
            v303 = v234->f0x5c_8;
            v304 = (uint64_t)v302 - 1;
            v305 = ((uint32_t)v302 << 8) | v303;
            v306 = v234->f0x5c_16;
            v307 = (uint16_t)v305 == v306;
            v234->f0x5c_16 = v307 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v304 == 0) | v303) | ((uint32_t)(uint8_t)v304 << 8)) : v306;
            if (v307) {
                v308 = v304;
            } else {
                v309 = v307 ? (uint64_t)v305 : ((uint64_t)v305 & 0xffffffffffff0000) | v306;
                for (;;) {
                    v310 = (uint8_t)(v309 >> 8) - 1;
                    v311 = v234->f0x5c_16;
                    v312 = (uint16_t)v309 == v311;
                    v234->f0x5c_16 = v312 ? (uint16_t)(((uint8_t)(v309 >> 8) == 1 ? 255 : (uint32_t)v309 & 0xff) | ((uint32_t)v310 << 8)) : v311;
                    if ((uint16_t)v309 != v311) {
                        v309 = v312 ? v309 : (v309 & 0xffffffffffff0000) | v311;
                    } else {
                        v308 = ((uint64_t)((uint32_t)v309 >> 8) & 0xffffffffffffff00) | v310;
                        break;
                    }
                }
            }
            if ((uint8_t)v308 != 0) {
                return 0;
            }
            v313 = *(uint16_u *)&g_14a9b3dac;
            v314 = *(uint16_u *)&g_14a9b3dae;
            v315 = *(uint32_u *)&g_14a9b3da8;
            do {
                v316 = (uint16_t)v313;
                *(uint16_u *)(g_14a9b3d20 + (v281 << 1)) = v313;
                v317 = (uint32_t)v315;
                v318 = (v316 << 32) | ((uint64_t)(uint16_t)v314 << 48) | v317;
                v319 = *(uint64_u *)&g_14a9b3da8;
                v320 = v318 == v319;
                *(uint64_u *)&g_14a9b3da8 = v320 ? (v316 << 48) | (v281 << 32) | v317 : v319;
                v315 = v320 ? v318 : v319;
                v313 = v315 >> 32;
                v314 = v315 >> 48;
            } while (v318 != v319);
            return 0;
        }
        if ((uint8_t)v236 != 0) {
            v321 = v234->f0x5c_16;
            v322 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v321 >> 6) << 3) + 5016;
            *(uint64_u *)v322 = *(uint64_u *)v322 & rol64(0xfffffffffffffffe, v321 & 0x3f);
            v233 = (uint8_t)v234->f0x5c_16;
            v323 = v233 * 24;
            v324 = ((char *)((void *)g_14a9b3708)) + v323;
            v325 = *(uint32_u *)v324 - 1;
            *(uint32_u *)v324 = v325;
            if ((uint8_t)v325 == 0) {
                if ((v325 & 0xff0000) == 0) {
                    if ((v325 & 0xff00) == 0) {
                        v187 = v324;
                    } else {
                        v326 = *(uint32_u *)v324;
                        for (;;) {
                            v327 = *(uint32_u *)v324;
                            v328 = (uint32_t)v326 == v327;
                            *(uint32_u *)v324 = v328 ? (uint32_t)v326 & 0xffff00ff : v327;
                            v329 = v328 ? (uint64_t)(uint32_t)v326 : (uint64_t)v327;
                            if ((uint32_t)v326 != v327) {
                                v326 = v329;
                            } else {
                                break;
                            }
                        }
                        v330 = ((uint32_t)v329 >> 8) & 0xff;
                        if (v330 == 0) {
                            v187 = v324;
                        } else {
                            v187 = ((char *)((void *)g_14a9b3710)) + v323;
                            v331 = *(uint64_u *)v187;
                            *(uint64_u *)local_a8 = v331;
                            for (;;) {
                                if (v331 < 0) {
                                    if ((uint8_t)sub_1400062d0(v187, v330, local_a8) != 0) break;
                                    v331 = *(uint64_u *)local_a8;
                                } else {
                                    v332 = *(uint64_u *)v187;
                                    v333 = v331 == v332;
                                    *(uint64_u *)v187 = v333 ? v331 + ((uint64_t)v330 << 32) : (uint64_t)v332;
                                    v331 = v333 ? v331 : v332;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v331) break;
                                    *(uint64_u *)local_a8 = v331;
                                }
                            }
                        }
                    }
                } else {
                    v334 = ((char *)((void *)g_14a9b3718)) + v323;
                    v335 = v325;
                    for (;;) {
                        if (((uint32_t)v335 & 0xff0000) == 0) {
                            v236 = 0x100000000;
                            v187 = v324;
                            break;
                        }
                        v336 = *(uint32_u *)v324;
                        v337 = (uint32_t)v335 == v336;
                        *(uint32_u *)v324 = v337 ? (uint32_t)(v335 - 0x10000) : v336;
                        v338 = (uint32_t)v335 != v336;
                        if (v338) {
                            v335 = v337 ? (uint64_t)(uint32_t)v335 : (uint64_t)v336;
                        } else {
                            v339 = *(uint64_u *)v334;
                            for (;;) {
                                *(uint64_u *)local_a8 = v339;
                                for (;;) {
                                    if (v339 > -1) {
                                        v340 = *(uint64_u *)v334;
                                        v341 = v339 == v340;
                                        *(uint64_u *)v334 = v341 ? v339 + 4294967296 : v340;
                                        v339 = v341 ? v339 : v340;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v339) goto break_b429;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v334, 1, local_a8) != 0) goto break_b429;
                                    v339 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b429:
                        if (!v338) {
                            v236 = 0x100000000;
                            v187 = v324;
                            break;
                        }
                    }
                }
            }
            v342 = v234->f0x5d_8;
            v343 = v234->f0x5c_8;
            v344 = (uint64_t)v342 - 1;
            v345 = ((uint32_t)v342 << 8) | v343;
            v346 = v234->f0x5c_16;
            v347 = (uint16_t)v345 == v346;
            v234->f0x5c_16 = v347 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v344 == 0) | v343) | ((uint32_t)(uint8_t)v344 << 8)) : v346;
            if (v347) {
                v348 = v344;
            } else {
                v349 = v347 ? (uint64_t)v345 : ((uint64_t)v345 & 0xffffffffffff0000) | v346;
                for (;;) {
                    v350 = (uint8_t)(v349 >> 8) - 1;
                    v351 = v234->f0x5c_16;
                    v352 = (uint16_t)v349 == v351;
                    v234->f0x5c_16 = v352 ? (uint16_t)(((uint8_t)(v349 >> 8) == 1 ? 255 : (uint32_t)v349 & 0xff) | ((uint32_t)v350 << 8)) : v351;
                    if ((uint16_t)v349 != v351) {
                        v349 = v352 ? v349 : (v349 & 0xffffffffffff0000) | v351;
                    } else {
                        v348 = ((uint64_t)((uint32_t)v349 >> 8) & 0xffffffffffffff00) | v350;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v146 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v348 == 0) {
                v353 = *(uint16_u *)&g_14a9b3dac;
                v354 = *(uint16_u *)&g_14a9b3dae;
                v355 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v356 = (uint16_t)v353;
                    *(uint16_u *)(g_14a9b3d20 + (v233 << 1)) = v353;
                    v357 = (uint32_t)v355;
                    v358 = (v356 << 32) | ((uint64_t)(uint16_t)v354 << 48) | v357;
                    v359 = *(uint64_u *)&g_14a9b3da8;
                    v360 = v358 == v359;
                    *(uint64_u *)&g_14a9b3da8 = v360 ? (v356 << 48) | (v233 << 32) | v357 : v359;
                    v355 = v360 ? v358 : v359;
                    v353 = v355 >> 32;
                    v354 = v355 >> 48;
                } while (v358 != v359);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v361 = *(uint8_t *)v146;
    v362 = (v233 & 0xffffffffffffff00) | v361;
    v363 = (struct s_1424de8b0_42 *)sub_144ebbf10(self->f0x9c_32);
    v364 = (v363 != NULL) & v361;
    v365 = (v236 & 0xffffffffffffff00) | v364;
    if (v364 == 1) {
        v366 = v363->f0x2f4_16;
        v367 = (uint64_t)v366 & 0xff;
        if (v367 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v367 >> 6) << 3) + 5016) >> ((uint64_t)v366 & 0x3f)) & 1) {
            v365 = 0;
            goto L_b247;
        }
        v368 = ((uint32_t)v366 & 0xffffff00) + v367 + 256;
        v369 = v366;
        v370 = v366;
        for (;;) {
            v371 = v363->f0x2f4_16;
            v372 = (uint16_t)v369 == v371;
            v363->f0x2f4_16 = v372 ? (uint16_t)v368 : v371;
            v369 = v372 ? v369 : (v369 & 0xffffffffffff0000) | v371;
            if (v372) break;
            v368 = (uint32_t)v369 + 256;
            v370 = (uint32_t)v369;
        }
        *(uint32_u *)&local_a8[40] = v365;
        if ((uint16_t)v370 > 255) {
            if ((uint8_t)v370 != 255) {
                v373 = (uint32_t)v370;
            } else {
                do {
                    v374 = v363->f0x2f4_16;
                } while ((uint8_t)v374 == 255);
                v373 = v374;
            }
        } else {
            for (;;) {
            continue_1424df9cf:
                v375 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v375 >> 32) == 64) continue;
                v376 = v375 >> 48;
                v377 = *(uint64_u *)&g_14a9b3da8;
                v378 = v375 == v377;
                *(uint64_u *)&g_14a9b3da8 = v378 ? (uint32_t)(v375 + 1) | ((v376 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v376 << 1)) << 48)) : v377;
                if (v378) {
                    v373 = v375 >> 32;
                } else {
                    v379 = v378 ? v375 : v377;
                    for (;;) {
                        if ((uint16_t)(v379 >> 32) == 64) goto continue_1424df9cf;
                        v380 = v379 >> 48;
                        v381 = *(uint64_u *)&g_14a9b3da8;
                        v382 = v379 == v381;
                        *(uint64_u *)&g_14a9b3da8 = v382 ? (uint32_t)(v379 + 1) | ((v380 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v380 << 1)) << 48)) : v381;
                        if (v379 != v381) {
                            v379 = v382 ? v379 : v381;
                        } else {
                            v373 = v379 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v373 <= 63) break;
            }
            v383 = (uint8_t)v373;
            v384 = (uint32_t)v370 | 0x100;
            v385 = v363->f0x2f4_16;
            v386 = (uint16_t)v384 == v385;
            v363->f0x2f4_16 = v386 ? (uint16_t)(v383 | 0x100) : v385;
            v387 = v386 ? (uint64_t)v384 : ((uint64_t)v384 & 0xffffffffffff0000) | v385;
            while (!v386) {
                v388 = v363->f0x2f4_16;
                v386 = (uint16_t)v387 == v388;
                v363->f0x2f4_16 = v386 ? (uint16_t)(((uint32_t)v387 & 0xffffff00) | v383) : v388;
                v387 = v386 ? v387 : (v387 & 0xffffffffffff0000) | v388;
            }
        }
        v389 = (uint64_t)(uint8_t)v373 * 24;
        v390 = v389 + (uint64_t)g_14a9b3708;
        v187 = ((char *)((void *)g_14a9b3710)) + v389;
        v391 = *(uint32_u *)v390;
        for (;;) {
            if (((uint32_t)v391 & 0x1ff0000) == 0) {
                v392 = *(uint32_u *)v390;
                v393 = (uint32_t)v391 == v392;
                *(uint32_u *)v390 = v393 ? (uint32_t)v391 + 1 : v392;
                if ((uint32_t)v391 == v392) break;
                v391 = v393 ? (uint64_t)(uint32_t)v391 : (uint64_t)v392;
            } else {
                v394 = (uint32_t)v391;
                v395 = *(uint32_u *)v390;
                v396 = (uint32_t)v391 == v395;
                *(uint32_u *)v390 = v396 ? (uint32_t)v391 + 256 : v395;
                if ((uint32_t)v391 != v395) {
                    v391 = v396 ? v394 : (uint64_t)v395;
                    continue;
                }
                v397 = ((uint32_t)*(uint64_u *)v187 >> 7) & 0xffffff;
                if (v397 != 0) {
                    v398 = *(uint64_u *)v187;
                    v399 = v397;
                    for (;;) {
                        if (v398 < 4294967296) {
                            pause();
                            v398 = *(uint64_u *)v187;
                        } else {
                            v400 = *(uint64_u *)v187;
                            v401 = v398 == v400;
                            *(uint64_u *)v187 = v401 ? v398 + -4294967296 : v400;
                            v402 = v401 ? v398 : v400;
                            if (v398 == v402) goto L_b245;
                            v398 = v402;
                        }
                        if ((uint32_t)v399 != 1) {
                            v399 = (uint32_t)v399 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v403 = *(uint64_u *)v187;
                do {
                    *(uint64_u *)local_a8 = v403;
                    for (; v403 <= 4294967295; v403 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v187, 1, local_a8) != 0) goto L_b245;
                    }
                    v404 = *(uint64_u *)v187;
                    v405 = v403 == v404;
                    *(uint64_u *)v187 = v405 ? v403 + -4294967296 : v404;
                    v403 = v405 ? v403 : v404;
                } while (*(uint64_u *)local_a8 != (uint64_t)v403);
            L_b245:
                v391 = v394;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v365 = *(uint32_u *)&local_a8[40];
        v406 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v373 >> 6) << 3) + 5016;
        *(uint64_u *)v406 = *(uint64_u *)v406 | ((uint64_t)1 << ((uint8_t)v373 & 0x3f));
        v362 = 0x100000000;
    }
    if (v363 != NULL) {
    L_b247:
        v407 = v363->f0x2c4_32;
        if (v407 != 0) {
            v408 = (void *)v363->f0x2c8_64;
            v409 = 0;
            do {
                if (v408 == NULL) goto continue_b251;
                if (!(*(float_u *)(((char *)(v408)) + v409 + 12) > 1.1920929e-7f)) goto continue_b251;
                if ((uint8_t)v365 == 0) {
                    return 0;
                }
                v410 = v363->f0x2f4_16;
                v411 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v410 >> 6) << 3) + 5016;
                *(uint64_u *)v411 = *(uint64_u *)v411 & rol64(0xfffffffffffffffe, v410 & 0x3f);
                v412 = (uint8_t)v363->f0x2f4_16;
                v413 = v412 * 24;
                v414 = v413 + (uint64_t)g_14a9b3708;
                v415 = *(uint32_u *)v414 - 1;
                *(uint32_u *)v414 = v415;
                if ((uint8_t)v415 == 0) {
                    if ((v415 & 0xff0000) == 0) {
                        if ((v415 & 0xff00) != 0) {
                            v416 = *(uint32_u *)v414;
                            for (;;) {
                                v417 = *(uint32_u *)v414;
                                v418 = (uint32_t)v416 == v417;
                                *(uint32_u *)v414 = v418 ? (uint32_t)v416 & 0xffff00ff : v417;
                                v419 = v418 ? (uint64_t)(uint32_t)v416 : (uint64_t)v417;
                                if ((uint32_t)v416 != v417) {
                                    v416 = v419;
                                } else {
                                    break;
                                }
                            }
                            v420 = ((uint32_t)v419 >> 8) & 0xff;
                            if (v420 != 0) {
                                v421 = ((char *)((void *)g_14a9b3710)) + v413;
                                v422 = *(uint64_u *)v421;
                                *(uint64_u *)local_a8 = v422;
                                for (;;) {
                                    if (v422 < 0) {
                                        if ((uint8_t)sub_1400062d0(v421, v420, local_a8) != 0) break;
                                        v422 = *(uint64_u *)local_a8;
                                    } else {
                                        v423 = *(uint64_u *)v421;
                                        v424 = v422 == v423;
                                        *(uint64_u *)v421 = v424 ? v422 + ((uint64_t)v420 << 32) : (uint64_t)v423;
                                        v422 = v424 ? v422 : v423;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v422) break;
                                        *(uint64_u *)local_a8 = v422;
                                    }
                                }
                            }
                        }
                    } else {
                        v425 = ((char *)((void *)g_14a9b3718)) + v413;
                        v426 = v415;
                        for (;;) {
                            if (((uint32_t)v426 & 0xff0000) == 0) break;
                            v427 = *(uint32_u *)v414;
                            v428 = (uint32_t)v426 == v427;
                            *(uint32_u *)v414 = v428 ? (uint32_t)(v426 - 0x10000) : v427;
                            v429 = (uint32_t)v426 != v427;
                            if (v429) {
                                v426 = v428 ? (uint64_t)(uint32_t)v426 : (uint64_t)v427;
                            } else {
                                v430 = *(uint64_u *)v425;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v430;
                                    for (;;) {
                                        if (v430 > -1) {
                                            v431 = *(uint64_u *)v425;
                                            v432 = v430 == v431;
                                            *(uint64_u *)v425 = v432 ? v430 + 4294967296 : v431;
                                            v430 = v432 ? v430 : v431;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v430) goto break_b697;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v425, 1, local_a8) != 0) goto break_b697;
                                        v430 = *(uint64_u *)local_a8;
                                    }
                                }
                            }
                        break_b697:
                            if (!v429) break;
                        }
                    }
                }
                v433 = v363->f0x2f5_8;
                v434 = v363->f0x2f4_8;
                v435 = (uint64_t)v433 - 1;
                v436 = ((uint32_t)v433 << 8) | v434;
                v437 = v363->f0x2f4_16;
                v438 = (uint16_t)v436 == v437;
                v363->f0x2f4_16 = v438 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v435 == 0) | v434) | ((uint32_t)(uint8_t)v435 << 8)) : v437;
                if (v438) {
                    v439 = v435;
                } else {
                    v440 = v438 ? (uint64_t)v436 : ((uint64_t)v436 & 0xffffffffffff0000) | v437;
                    for (;;) {
                        v441 = (uint8_t)(v440 >> 8) - 1;
                        v442 = v363->f0x2f4_16;
                        v443 = (uint16_t)v440 == v442;
                        v363->f0x2f4_16 = v443 ? (uint16_t)(((uint8_t)(v440 >> 8) == 1 ? 255 : (uint32_t)v440 & 0xff) | ((uint32_t)v441 << 8)) : v442;
                        if ((uint16_t)v440 != v442) {
                            v440 = v443 ? v440 : (v440 & 0xffffffffffff0000) | v442;
                        } else {
                            v439 = ((uint64_t)((uint32_t)v440 >> 8) & 0xffffffffffffff00) | v441;
                            break;
                        }
                    }
                }
                if ((uint8_t)v439 != 0) {
                    return 0;
                }
                v444 = *(uint16_u *)&g_14a9b3dac;
                v445 = *(uint16_u *)&g_14a9b3dae;
                v446 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v447 = (uint16_t)v444;
                    *(uint16_u *)(g_14a9b3d20 + (v412 << 1)) = v444;
                    v448 = (uint32_t)v446;
                    v449 = (v447 << 32) | ((uint64_t)(uint16_t)v445 << 48) | v448;
                    v450 = *(uint64_u *)&g_14a9b3da8;
                    v451 = v449 == v450;
                    *(uint64_u *)&g_14a9b3da8 = v451 ? (v447 << 48) | (v412 << 32) | v448 : v450;
                    v446 = v451 ? v449 : v450;
                    v444 = v446 >> 32;
                    v445 = v446 >> 48;
                } while (v449 != v450);
                return 0;
            continue_b251:
                v409 = v409 + 1344;
            } while ((uint64_t)v407 * 1344 != v409);
        }
        if ((uint8_t)v365 != 0) {
            v452 = v363->f0x2f4_16;
            v453 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v452 >> 6) << 3) + 5016;
            *(uint64_u *)v453 = *(uint64_u *)v453 & rol64(0xfffffffffffffffe, v452 & 0x3f);
            v362 = (uint8_t)v363->f0x2f4_16;
            v454 = v362 * 24;
            v455 = ((char *)((void *)g_14a9b3708)) + v454;
            v456 = *(uint32_u *)v455 - 1;
            *(uint32_u *)v455 = v456;
            if ((uint8_t)v456 == 0) {
                if ((v456 & 0xff0000) == 0) {
                    if ((v456 & 0xff00) == 0) {
                        v187 = v455;
                    } else {
                        v457 = *(uint32_u *)v455;
                        for (;;) {
                            v458 = *(uint32_u *)v455;
                            v459 = (uint32_t)v457 == v458;
                            *(uint32_u *)v455 = v459 ? (uint32_t)v457 & 0xffff00ff : v458;
                            v460 = v459 ? (uint64_t)(uint32_t)v457 : (uint64_t)v458;
                            if ((uint32_t)v457 != v458) {
                                v457 = v460;
                            } else {
                                break;
                            }
                        }
                        v461 = ((uint32_t)v460 >> 8) & 0xff;
                        if (v461 == 0) {
                            v187 = v455;
                        } else {
                            v187 = ((char *)((void *)g_14a9b3710)) + v454;
                            v462 = *(uint64_u *)v187;
                            *(uint64_u *)local_a8 = v462;
                            for (;;) {
                                if (v462 < 0) {
                                    if ((uint8_t)sub_1400062d0(v187, v461, local_a8) != 0) break;
                                    v462 = *(uint64_u *)local_a8;
                                } else {
                                    v463 = *(uint64_u *)v187;
                                    v464 = v462 == v463;
                                    *(uint64_u *)v187 = v464 ? v462 + ((uint64_t)v461 << 32) : (uint64_t)v463;
                                    v462 = v464 ? v462 : v463;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v462) break;
                                    *(uint64_u *)local_a8 = v462;
                                }
                            }
                        }
                    }
                } else {
                    v465 = ((char *)((void *)g_14a9b3718)) + v454;
                    v466 = v456;
                    for (;;) {
                        if (((uint32_t)v466 & 0xff0000) == 0) {
                            v187 = v455;
                            v365 = 0x100000000;
                            break;
                        }
                        v467 = *(uint32_u *)v455;
                        v468 = (uint32_t)v466 == v467;
                        *(uint32_u *)v455 = v468 ? (uint32_t)(v466 - 0x10000) : v467;
                        v469 = (uint32_t)v466 != v467;
                        if (v469) {
                            v466 = v468 ? (uint64_t)(uint32_t)v466 : (uint64_t)v467;
                        } else {
                            v470 = *(uint64_u *)v465;
                            for (;;) {
                                *(uint64_u *)local_a8 = v470;
                                for (;;) {
                                    if (v470 > -1) {
                                        v471 = *(uint64_u *)v465;
                                        v472 = v470 == v471;
                                        *(uint64_u *)v465 = v472 ? v470 + 4294967296 : v471;
                                        v470 = v472 ? v470 : v471;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v470) goto break_b462;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v465, 1, local_a8) != 0) goto break_b462;
                                    v470 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b462:
                        if (!v469) {
                            v187 = v455;
                            v365 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v473 = v363->f0x2f5_8;
            v474 = v363->f0x2f4_8;
            v475 = (uint64_t)v473 - 1;
            v476 = ((uint32_t)v473 << 8) | v474;
            v477 = v363->f0x2f4_16;
            v478 = (uint16_t)v476 == v477;
            v363->f0x2f4_16 = v478 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v475 == 0) | v474) | ((uint32_t)(uint8_t)v475 << 8)) : v477;
            if (v478) {
                v479 = v475;
            } else {
                v480 = v478 ? (uint64_t)v476 : ((uint64_t)v476 & 0xffffffffffff0000) | v477;
                for (;;) {
                    v481 = (uint8_t)(v480 >> 8) - 1;
                    v482 = v363->f0x2f4_16;
                    v483 = (uint16_t)v480 == v482;
                    v363->f0x2f4_16 = v483 ? (uint16_t)(((uint8_t)(v480 >> 8) == 1 ? 255 : (uint32_t)v480 & 0xff) | ((uint32_t)v481 << 8)) : v482;
                    if ((uint16_t)v480 != v482) {
                        v480 = v483 ? v480 : (v480 & 0xffffffffffff0000) | v482;
                    } else {
                        v479 = ((uint64_t)((uint32_t)v480 >> 8) & 0xffffffffffffff00) | v481;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v146 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v479 == 0) {
                v484 = *(uint16_u *)&g_14a9b3dac;
                v485 = *(uint16_u *)&g_14a9b3dae;
                v486 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v487 = (uint16_t)v484;
                    *(uint16_u *)(g_14a9b3d20 + (v362 << 1)) = v484;
                    v488 = (uint32_t)v486;
                    v489 = (v487 << 32) | ((uint64_t)(uint16_t)v485 << 48) | v488;
                    v490 = *(uint64_u *)&g_14a9b3da8;
                    v491 = v489 == v490;
                    *(uint64_u *)&g_14a9b3da8 = v491 ? (v487 << 48) | (v362 << 32) | v488 : v490;
                    v486 = v491 ? v489 : v490;
                    v484 = v486 >> 32;
                    v485 = v486 >> 48;
                } while (v489 != v490);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v492 = *(uint8_t *)v146;
    v493 = (v362 & 0xffffffffffffff00) | v492;
    v494 = (struct s_1424de8b0_44 *)sub_144fcff50(self->f0x9c_32);
    v495 = (v494 != NULL) & v492;
    v496 = ((uint64_t)v187 & 0xffffffffffffff00) | v495;
    if (v495 == 1) {
        v497 = v494->f0x198_16;
        v498 = (uint64_t)v497 & 0xff;
        if (v498 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v498 >> 6) << 3) + 5016) >> ((uint64_t)v497 & 0x3f)) & 1) {
            v496 = 0;
            goto L_b323;
        }
        v499 = ((uint32_t)v497 & 0xffffff00) + v498 + 256;
        v500 = v497;
        v501 = v497;
        for (;;) {
            v502 = v494->f0x198_16;
            v503 = (uint16_t)v500 == v502;
            v494->f0x198_16 = v503 ? (uint16_t)v499 : v502;
            v500 = v503 ? v500 : (v500 & 0xffffffffffff0000) | v502;
            if (v503) break;
            v499 = (uint32_t)v500 + 256;
            v501 = (uint32_t)v500;
        }
        *(uint32_u *)&local_a8[40] = v496;
        if ((uint16_t)v501 > 255) {
            if ((uint8_t)v501 != 255) {
                v504 = (uint32_t)v501;
            } else {
                do {
                    v505 = v494->f0x198_16;
                } while ((uint8_t)v505 == 255);
                v504 = v505;
            }
        } else {
            for (;;) {
            continue_1424dfe88:
                v506 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v506 >> 32) == 64) continue;
                v507 = v506 >> 48;
                v508 = *(uint64_u *)&g_14a9b3da8;
                v509 = v506 == v508;
                *(uint64_u *)&g_14a9b3da8 = v509 ? (uint32_t)(v506 + 1) | ((v507 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v507 << 1)) << 48)) : v508;
                if (v509) {
                    v504 = v506 >> 32;
                } else {
                    v510 = v509 ? v506 : v508;
                    for (;;) {
                        if ((uint16_t)(v510 >> 32) == 64) goto continue_1424dfe88;
                        v511 = v510 >> 48;
                        v512 = *(uint64_u *)&g_14a9b3da8;
                        v513 = v510 == v512;
                        *(uint64_u *)&g_14a9b3da8 = v513 ? (uint32_t)(v510 + 1) | ((v511 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v511 << 1)) << 48)) : v512;
                        if (v510 != v512) {
                            v510 = v513 ? v510 : v512;
                        } else {
                            v504 = v510 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v504 <= 63) break;
            }
            v514 = (uint8_t)v504;
            v515 = (uint32_t)v501 | 0x100;
            v516 = v494->f0x198_16;
            v517 = (uint16_t)v515 == v516;
            v494->f0x198_16 = v517 ? (uint16_t)(v514 | 0x100) : v516;
            v518 = v517 ? (uint64_t)v515 : ((uint64_t)v515 & 0xffffffffffff0000) | v516;
            while (!v517) {
                v519 = v494->f0x198_16;
                v517 = (uint16_t)v518 == v519;
                v494->f0x198_16 = v517 ? (uint16_t)(((uint32_t)v518 & 0xffffff00) | v514) : v519;
                v518 = v517 ? v518 : (v518 & 0xffffffffffff0000) | v519;
            }
        }
        v520 = (uint64_t)(uint8_t)v504 * 24;
        v365 = v520 + (uint64_t)g_14a9b3708;
        v521 = ((char *)((void *)g_14a9b3710)) + v520;
        v522 = *(uint32_u *)v365;
        for (;;) {
            if (((uint32_t)v522 & 0x1ff0000) == 0) {
                v523 = *(uint32_u *)v365;
                v524 = (uint32_t)v522 == v523;
                *(uint32_u *)v365 = v524 ? (uint32_t)v522 + 1 : v523;
                if ((uint32_t)v522 == v523) break;
                v522 = v524 ? (uint64_t)(uint32_t)v522 : (uint64_t)v523;
            } else {
                v525 = (uint32_t)v522;
                v526 = *(uint32_u *)v365;
                v527 = (uint32_t)v522 == v526;
                *(uint32_u *)v365 = v527 ? (uint32_t)v522 + 256 : v526;
                if ((uint32_t)v522 != v526) {
                    v522 = v527 ? v525 : (uint64_t)v526;
                    continue;
                }
                v528 = ((uint32_t)*(uint64_u *)v521 >> 7) & 0xffffff;
                if (v528 != 0) {
                    v529 = *(uint64_u *)v521;
                    v530 = v528;
                    for (;;) {
                        if (v529 < 4294967296) {
                            pause();
                            v529 = *(uint64_u *)v521;
                        } else {
                            v531 = *(uint64_u *)v521;
                            v532 = v529 == v531;
                            *(uint64_u *)v521 = v532 ? v529 + -4294967296 : v531;
                            v533 = v532 ? v529 : v531;
                            if (v529 == v533) goto L_b321;
                            v529 = v533;
                        }
                        if ((uint32_t)v530 != 1) {
                            v530 = (uint32_t)v530 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v534 = *(uint64_u *)v521;
                do {
                    *(uint64_u *)local_a8 = v534;
                    for (; v534 <= 4294967295; v534 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v521, 1, local_a8) != 0) goto L_b321;
                    }
                    v535 = *(uint64_u *)v521;
                    v536 = v534 == v535;
                    *(uint64_u *)v521 = v536 ? v534 + -4294967296 : v535;
                    v534 = v536 ? v534 : v535;
                } while (*(uint64_u *)local_a8 != (uint64_t)v534);
            L_b321:
                v522 = v525;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v496 = *(uint32_u *)&local_a8[40];
        v537 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v504 >> 6) << 3) + 5016;
        *(uint64_u *)v537 = *(uint64_u *)v537 | ((uint64_t)1 << ((uint8_t)v504 & 0x3f));
        v493 = 0x100000000;
    }
    if (v494 != NULL) {
    L_b323:
        v365 = 0;
        for (;;) {
            v538 = v494->f0x14_32;
            if ((uint32_t)v365 >= v538) break;
            v539 = (void *)sub_143d46f10(v538, v494->f0x18_64, (uint32_t)v365);
            if (v539 == NULL) goto continue_b327;
            v540 = *(ptr_u *)v539;
            v541 = VTCALL(v540, 6)(v539, v540, (uint32_t)v365);
            if (!(f32_max_x86(as_f32((uint32_t)(v541 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v541)) > 1e-6f)) goto continue_b327;
            if ((uint8_t)v496 == 0) {
                return 0;
            }
            v542 = v494->f0x198_16;
            v543 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v542 >> 6) << 3) + 5016;
            *(uint64_u *)v543 = *(uint64_u *)v543 & rol64(0xfffffffffffffffe, v542 & 0x3f);
            v544 = (uint8_t)v494->f0x198_16;
            v545 = v544 * 24;
            v546 = v545 + (uint64_t)g_14a9b3708;
            v547 = *(uint32_u *)v546 - 1;
            *(uint32_u *)v546 = v547;
            if ((uint8_t)v547 == 0) {
                if ((v547 & 0xff0000) == 0) {
                    if ((v547 & 0xff00) != 0) {
                        v548 = *(uint32_u *)v546;
                        for (;;) {
                            v549 = *(uint32_u *)v546;
                            v550 = (uint32_t)v548 == v549;
                            *(uint32_u *)v546 = v550 ? (uint32_t)v548 & 0xffff00ff : v549;
                            v551 = v550 ? (uint64_t)(uint32_t)v548 : (uint64_t)v549;
                            if ((uint32_t)v548 != v549) {
                                v548 = v551;
                            } else {
                                break;
                            }
                        }
                        v552 = ((uint32_t)v551 >> 8) & 0xff;
                        if (v552 != 0) {
                            v553 = ((char *)((void *)g_14a9b3710)) + v545;
                            v554 = *(uint64_u *)v553;
                            *(uint64_u *)local_a8 = v554;
                            for (;;) {
                                if (v554 < 0) {
                                    if ((uint8_t)sub_1400062d0(v553, v552, local_a8) != 0) break;
                                    v554 = *(uint64_u *)local_a8;
                                } else {
                                    v555 = *(uint64_u *)v553;
                                    v556 = v554 == v555;
                                    *(uint64_u *)v553 = v556 ? v554 + ((uint64_t)v552 << 32) : (uint64_t)v555;
                                    v554 = v556 ? v554 : v555;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v554) break;
                                    *(uint64_u *)local_a8 = v554;
                                }
                            }
                        }
                    }
                } else {
                    v557 = ((char *)((void *)g_14a9b3718)) + v545;
                    v558 = v547;
                    for (;;) {
                        if (((uint32_t)v558 & 0xff0000) == 0) break;
                        v559 = *(uint32_u *)v546;
                        v560 = (uint32_t)v558 == v559;
                        *(uint32_u *)v546 = v560 ? (uint32_t)(v558 - 0x10000) : v559;
                        v561 = (uint32_t)v558 != v559;
                        if (v561) {
                            v558 = v560 ? (uint64_t)(uint32_t)v558 : (uint64_t)v559;
                        } else {
                            v562 = *(uint64_u *)v557;
                            for (;;) {
                                *(uint64_u *)local_a8 = v562;
                                for (;;) {
                                    if (v562 > -1) {
                                        v563 = *(uint64_u *)v557;
                                        v564 = v562 == v563;
                                        *(uint64_u *)v557 = v564 ? v562 + 4294967296 : v563;
                                        v562 = v564 ? v562 : v563;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v562) goto break_b663;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v557, 1, local_a8) != 0) goto break_b663;
                                    v562 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b663:
                        if (!v561) break;
                    }
                }
            }
            v565 = v494->f0x199_8;
            v566 = v494->f0x198_8;
            v567 = (uint64_t)v565 - 1;
            v568 = ((uint32_t)v565 << 8) | v566;
            v569 = v494->f0x198_16;
            v570 = (uint16_t)v568 == v569;
            v494->f0x198_16 = v570 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v567 == 0) | v566) | ((uint32_t)(uint8_t)v567 << 8)) : v569;
            if (v570) {
                v571 = v567;
            } else {
                v572 = v570 ? (uint64_t)v568 : ((uint64_t)v568 & 0xffffffffffff0000) | v569;
                for (;;) {
                    v573 = (uint8_t)(v572 >> 8) - 1;
                    v574 = v494->f0x198_16;
                    v575 = (uint16_t)v572 == v574;
                    v494->f0x198_16 = v575 ? (uint16_t)(((uint8_t)(v572 >> 8) == 1 ? 255 : (uint32_t)v572 & 0xff) | ((uint32_t)v573 << 8)) : v574;
                    if ((uint16_t)v572 != v574) {
                        v572 = v575 ? v572 : (v572 & 0xffffffffffff0000) | v574;
                    } else {
                        v571 = ((uint64_t)((uint32_t)v572 >> 8) & 0xffffffffffffff00) | v573;
                        break;
                    }
                }
            }
            if ((uint8_t)v571 != 0) {
                return 0;
            }
            v576 = *(uint16_u *)&g_14a9b3dac;
            v577 = *(uint16_u *)&g_14a9b3dae;
            v578 = *(uint32_u *)&g_14a9b3da8;
            do {
                v579 = (uint16_t)v576;
                *(uint16_u *)(g_14a9b3d20 + (v544 << 1)) = v576;
                v580 = (uint32_t)v578;
                v581 = (v579 << 32) | ((uint64_t)(uint16_t)v577 << 48) | v580;
                v582 = *(uint64_u *)&g_14a9b3da8;
                v583 = v581 == v582;
                *(uint64_u *)&g_14a9b3da8 = v583 ? (v579 << 48) | (v544 << 32) | v580 : v582;
                v578 = v583 ? v581 : v582;
                v576 = v578 >> 32;
                v577 = v578 >> 48;
            } while (v581 != v582);
            return 0;
        continue_b327:
            v365 = (uint32_t)v365 + 1;
        }
        if ((uint8_t)v496 != 0) {
            v584 = v494->f0x198_16;
            v585 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v584 >> 6) << 3) + 5016;
            *(uint64_u *)v585 = *(uint64_u *)v585 & rol64(0xfffffffffffffffe, v584 & 0x3f);
            v493 = (uint8_t)v494->f0x198_16;
            v586 = v493 * 24;
            v587 = v586 + (uint64_t)g_14a9b3708;
            v588 = *(uint32_u *)v587 - 1;
            *(uint32_u *)v587 = v588;
            if ((uint8_t)v588 == 0) {
                if ((v588 & 0xff0000) == 0) {
                    if ((v588 & 0xff00) != 0) {
                        v589 = *(uint32_u *)v587;
                        for (;;) {
                            v590 = *(uint32_u *)v587;
                            v591 = (uint32_t)v589 == v590;
                            *(uint32_u *)v587 = v591 ? (uint32_t)v589 & 0xffff00ff : v590;
                            v592 = v591 ? (uint64_t)(uint32_t)v589 : (uint64_t)v590;
                            if ((uint32_t)v589 != v590) {
                                v589 = v592;
                            } else {
                                break;
                            }
                        }
                        v593 = ((uint32_t)v592 >> 8) & 0xff;
                        if (v593 != 0) {
                            v594 = ((char *)((void *)g_14a9b3710)) + v586;
                            v595 = *(uint64_u *)v594;
                            *(uint64_u *)local_a8 = v595;
                            for (;;) {
                                if (v595 < 0) {
                                    if ((uint8_t)sub_1400062d0(v594, v593, local_a8) != 0) break;
                                    v595 = *(uint64_u *)local_a8;
                                } else {
                                    v596 = *(uint64_u *)v594;
                                    v597 = v595 == v596;
                                    *(uint64_u *)v594 = v597 ? v595 + ((uint64_t)v593 << 32) : (uint64_t)v596;
                                    v595 = v597 ? v595 : v596;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v595) break;
                                    *(uint64_u *)local_a8 = v595;
                                }
                            }
                        }
                    }
                } else {
                    v598 = ((char *)((void *)g_14a9b3718)) + v586;
                    v599 = v588;
                    for (;;) {
                        if (((uint32_t)v599 & 0xff0000) == 0) {
                            v365 = 0x100000000;
                            break;
                        }
                        v600 = *(uint32_u *)v587;
                        v601 = (uint32_t)v599 == v600;
                        *(uint32_u *)v587 = v601 ? (uint32_t)(v599 - 0x10000) : v600;
                        v602 = (uint32_t)v599 != v600;
                        if (v602) {
                            v599 = v601 ? (uint64_t)(uint32_t)v599 : (uint64_t)v600;
                        } else {
                            v603 = *(uint64_u *)v598;
                            for (;;) {
                                *(uint64_u *)local_a8 = v603;
                                for (;;) {
                                    if (v603 > -1) {
                                        v604 = *(uint64_u *)v598;
                                        v605 = v603 == v604;
                                        *(uint64_u *)v598 = v605 ? v603 + 4294967296 : v604;
                                        v603 = v605 ? v603 : v604;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v603) goto break_b611;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v598, 1, local_a8) != 0) goto break_b611;
                                    v603 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b611:
                        if (!v602) {
                            v365 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v606 = v494->f0x199_8;
            v607 = v494->f0x198_8;
            v608 = (uint64_t)v606 - 1;
            v609 = ((uint32_t)v606 << 8) | v607;
            v610 = v494->f0x198_16;
            v611 = (uint16_t)v609 == v610;
            v494->f0x198_16 = v611 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v608 == 0) | v607) | ((uint32_t)(uint8_t)v608 << 8)) : v610;
            if (v611) {
                v612 = v608;
            } else {
                v613 = v611 ? (uint64_t)v609 : ((uint64_t)v609 & 0xffffffffffff0000) | v610;
                for (;;) {
                    v614 = (uint8_t)(v613 >> 8) - 1;
                    v615 = v494->f0x198_16;
                    v616 = (uint16_t)v613 == v615;
                    v494->f0x198_16 = v616 ? (uint16_t)(((uint8_t)(v613 >> 8) == 1 ? 255 : (uint32_t)v613 & 0xff) | ((uint32_t)v614 << 8)) : v615;
                    if ((uint16_t)v613 != v615) {
                        v613 = v616 ? v613 : (v613 & 0xffffffffffff0000) | v615;
                    } else {
                        v612 = ((uint64_t)((uint32_t)v613 >> 8) & 0xffffffffffffff00) | v614;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v146 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v612 == 0) {
                v617 = *(uint16_u *)&g_14a9b3dac;
                v618 = *(uint16_u *)&g_14a9b3dae;
                v619 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v620 = (uint16_t)v617;
                    *(uint16_u *)(g_14a9b3d20 + (v493 << 1)) = v617;
                    v621 = (uint32_t)v619;
                    v622 = (v620 << 32) | ((uint64_t)(uint16_t)v618 << 48) | v621;
                    v623 = *(uint64_u *)&g_14a9b3da8;
                    v624 = v622 == v623;
                    *(uint64_u *)&g_14a9b3da8 = v624 ? (v620 << 48) | (v493 << 32) | v621 : v623;
                    v619 = v624 ? v622 : v623;
                    v617 = v619 >> 32;
                    v618 = v619 >> 48;
                } while (v622 != v623);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v625 = *(uint8_t *)v146;
    v626 = (v493 & 0xffffffffffffff00) | v625;
    v627 = (struct s_1424de8b0_46 *)sub_144f1bf10(self->f0x9c_32);
    v628 = (v627 != NULL) & v625;
    v629 = (v365 & 0xffffffffffffff00) | v628;
    if (v628 == 1) {
        v630 = v627->f0x558_16;
        v631 = (uint64_t)v630 & 0xff;
        if (v631 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v631 >> 6) << 3) + 5016) >> ((uint64_t)v630 & 0x3f)) & 1) {
            v629 = 0;
            goto L_b385;
        }
        v632 = ((uint32_t)v630 & 0xffffff00) + v631 + 256;
        v633 = v630;
        v634 = v630;
        for (;;) {
            v635 = v627->f0x558_16;
            v636 = (uint16_t)v633 == v635;
            v627->f0x558_16 = v636 ? (uint16_t)v632 : v635;
            v633 = v636 ? v633 : (v633 & 0xffffffffffff0000) | v635;
            if (v636) break;
            v632 = (uint32_t)v633 + 256;
            v634 = (uint32_t)v633;
        }
        *(uint32_u *)&local_a8[40] = v629;
        if ((uint16_t)v634 > 255) {
            if ((uint8_t)v634 != 255) {
                v637 = (uint32_t)v634;
            } else {
                do {
                    v638 = v627->f0x558_16;
                } while ((uint8_t)v638 == 255);
                v637 = v638;
            }
        } else {
            for (;;) {
            continue_1424e05e1:
                v639 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v639 >> 32) == 64) continue;
                v640 = v639 >> 48;
                v641 = *(uint64_u *)&g_14a9b3da8;
                v642 = v639 == v641;
                *(uint64_u *)&g_14a9b3da8 = v642 ? (uint32_t)(v639 + 1) | ((v640 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v640 << 1)) << 48)) : v641;
                if (v642) {
                    v637 = v639 >> 32;
                } else {
                    v643 = v642 ? v639 : v641;
                    for (;;) {
                        if ((uint16_t)(v643 >> 32) == 64) goto continue_1424e05e1;
                        v644 = v643 >> 48;
                        v645 = *(uint64_u *)&g_14a9b3da8;
                        v646 = v643 == v645;
                        *(uint64_u *)&g_14a9b3da8 = v646 ? (uint32_t)(v643 + 1) | ((v644 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v644 << 1)) << 48)) : v645;
                        if (v643 != v645) {
                            v643 = v646 ? v643 : v645;
                        } else {
                            v637 = v643 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v637 <= 63) break;
            }
            v647 = (uint8_t)v637;
            v648 = (uint32_t)v634 | 0x100;
            v649 = v627->f0x558_16;
            v650 = (uint16_t)v648 == v649;
            v627->f0x558_16 = v650 ? (uint16_t)(v647 | 0x100) : v649;
            v651 = v650 ? (uint64_t)v648 : ((uint64_t)v648 & 0xffffffffffff0000) | v649;
            while (!v650) {
                v652 = v627->f0x558_16;
                v650 = (uint16_t)v651 == v652;
                v627->f0x558_16 = v650 ? (uint16_t)(((uint32_t)v651 & 0xffffff00) | v647) : v652;
                v651 = v650 ? v651 : (v651 & 0xffffffffffff0000) | v652;
            }
        }
        v653 = (uint64_t)(uint8_t)v637 * 24;
        v654 = v653 + (uint64_t)g_14a9b3708;
        v655 = ((char *)((void *)g_14a9b3710)) + v653;
        v656 = *(uint32_u *)v654;
        for (;;) {
            if (((uint32_t)v656 & 0x1ff0000) == 0) {
                v657 = *(uint32_u *)v654;
                v658 = (uint32_t)v656 == v657;
                *(uint32_u *)v654 = v658 ? (uint32_t)v656 + 1 : v657;
                if ((uint32_t)v656 == v657) break;
                v656 = v658 ? (uint64_t)(uint32_t)v656 : (uint64_t)v657;
            } else {
                v659 = (uint32_t)v656;
                v660 = *(uint32_u *)v654;
                v661 = (uint32_t)v656 == v660;
                *(uint32_u *)v654 = v661 ? (uint32_t)v656 + 256 : v660;
                if ((uint32_t)v656 != v660) {
                    v656 = v661 ? v659 : (uint64_t)v660;
                    continue;
                }
                v662 = ((uint32_t)*(uint64_u *)v655 >> 7) & 0xffffff;
                if (v662 != 0) {
                    v663 = *(uint64_u *)v655;
                    v664 = v662;
                    for (;;) {
                        if (v663 < 4294967296) {
                            pause();
                            v663 = *(uint64_u *)v655;
                        } else {
                            v665 = *(uint64_u *)v655;
                            v666 = v663 == v665;
                            *(uint64_u *)v655 = v666 ? v663 + -4294967296 : v665;
                            v667 = v666 ? v663 : v665;
                            if (v663 == v667) goto L_b383;
                            v663 = v667;
                        }
                        if ((uint32_t)v664 != 1) {
                            v664 = (uint32_t)v664 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v668 = *(uint64_u *)v655;
                do {
                    *(uint64_u *)local_a8 = v668;
                    for (; v668 <= 4294967295; v668 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v655, 1, local_a8) != 0) goto L_b383;
                    }
                    v669 = *(uint64_u *)v655;
                    v670 = v668 == v669;
                    *(uint64_u *)v655 = v670 ? v668 + -4294967296 : v669;
                    v668 = v670 ? v668 : v669;
                } while (*(uint64_u *)local_a8 != (uint64_t)v668);
            L_b383:
                v656 = v659;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v629 = *(uint32_u *)&local_a8[40];
        v671 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v637 >> 6) << 3) + 5016;
        *(uint64_u *)v671 = *(uint64_u *)v671 | ((uint64_t)1 << ((uint8_t)v637 & 0x3f));
        v626 = 0x100000000;
    }
    if (v627 != NULL) {
    L_b385:
        v672 = v627->f0x24_32;
        if (v672 != 0) {
            v673 = (void *)v627->f0x30_64;
            v674 = 0;
            do {
                if (v673 == NULL) goto continue_1424e07d6;
                if ((*(uint8_t *)(((char *)(v673)) + v674 + 92) & 8) == 0) goto continue_1424e07d6;
                if ((uint8_t)v629 == 0) {
                    return 0;
                }
                v675 = v627->f0x558_16;
                v676 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v675 >> 6) << 3) + 5016;
                *(uint64_u *)v676 = *(uint64_u *)v676 & rol64(0xfffffffffffffffe, v675 & 0x3f);
                v677 = (uint8_t)v627->f0x558_16;
                v678 = v677 * 24;
                v679 = v678 + (uint64_t)g_14a9b3708;
                v680 = *(uint32_u *)v679 - 1;
                *(uint32_u *)v679 = v680;
                if ((uint8_t)v680 == 0) {
                    if ((v680 & 0xff0000) == 0) {
                        if ((v680 & 0xff00) != 0) {
                            v681 = *(uint32_u *)v679;
                            for (;;) {
                                v682 = *(uint32_u *)v679;
                                v683 = (uint32_t)v681 == v682;
                                *(uint32_u *)v679 = v683 ? (uint32_t)v681 & 0xffff00ff : v682;
                                v684 = v683 ? (uint64_t)(uint32_t)v681 : (uint64_t)v682;
                                if ((uint32_t)v681 != v682) {
                                    v681 = v684;
                                } else {
                                    break;
                                }
                            }
                            v685 = ((uint32_t)v684 >> 8) & 0xff;
                            if (v685 != 0) {
                                v686 = ((char *)((void *)g_14a9b3710)) + v678;
                                v687 = *(uint64_u *)v686;
                                *(uint64_u *)local_a8 = v687;
                                for (;;) {
                                    if (v687 < 0) {
                                        if ((uint8_t)sub_1400062d0(v686, v685, local_a8) != 0) break;
                                        v687 = *(uint64_u *)local_a8;
                                    } else {
                                        v688 = *(uint64_u *)v686;
                                        v689 = v687 == v688;
                                        *(uint64_u *)v686 = v689 ? v687 + ((uint64_t)v685 << 32) : (uint64_t)v688;
                                        v687 = v689 ? v687 : v688;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v687) break;
                                        *(uint64_u *)local_a8 = v687;
                                    }
                                }
                            }
                        }
                    } else {
                        v690 = ((char *)((void *)g_14a9b3718)) + v678;
                        v691 = v680;
                        for (;;) {
                            if (((uint32_t)v691 & 0xff0000) == 0) break;
                            v692 = *(uint32_u *)v679;
                            v693 = (uint32_t)v691 == v692;
                            *(uint32_u *)v679 = v693 ? (uint32_t)(v691 - 0x10000) : v692;
                            v694 = (uint32_t)v691 != v692;
                            if (v694) {
                                v691 = v693 ? (uint64_t)(uint32_t)v691 : (uint64_t)v692;
                            } else {
                                v695 = *(uint64_u *)v690;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v695;
                                    for (;;) {
                                        if (v695 > -1) {
                                            v696 = *(uint64_u *)v690;
                                            v697 = v695 == v696;
                                            *(uint64_u *)v690 = v697 ? v695 + 4294967296 : v696;
                                            v695 = v697 ? v695 : v696;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v695) goto break_b779;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v690, 1, local_a8) != 0) goto break_b779;
                                        v695 = *(uint64_u *)local_a8;
                                    }
                                }
                            }
                        break_b779:
                            if (!v694) break;
                        }
                    }
                }
                v698 = v627->f0x559_8;
                v699 = v627->f0x558_8;
                v700 = (uint64_t)v698 - 1;
                v701 = ((uint32_t)v698 << 8) | v699;
                v702 = v627->f0x558_16;
                v703 = (uint16_t)v701 == v702;
                v627->f0x558_16 = v703 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v700 == 0) | v699) | ((uint32_t)(uint8_t)v700 << 8)) : v702;
                if (v703) {
                    v704 = v700;
                } else {
                    v705 = v703 ? (uint64_t)v701 : ((uint64_t)v701 & 0xffffffffffff0000) | v702;
                    for (;;) {
                        v706 = (uint8_t)(v705 >> 8) - 1;
                        v707 = v627->f0x558_16;
                        v708 = (uint16_t)v705 == v707;
                        v627->f0x558_16 = v708 ? (uint16_t)(((uint8_t)(v705 >> 8) == 1 ? 255 : (uint32_t)v705 & 0xff) | ((uint32_t)v706 << 8)) : v707;
                        if ((uint16_t)v705 != v707) {
                            v705 = v708 ? v705 : (v705 & 0xffffffffffff0000) | v707;
                        } else {
                            v704 = ((uint64_t)((uint32_t)v705 >> 8) & 0xffffffffffffff00) | v706;
                            break;
                        }
                    }
                }
                if ((uint8_t)v704 != 0) {
                    return 0;
                }
                v709 = *(uint16_u *)&g_14a9b3dac;
                v710 = *(uint16_u *)&g_14a9b3dae;
                v711 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v712 = (uint16_t)v709;
                    *(uint16_u *)(g_14a9b3d20 + (v677 << 1)) = v709;
                    v713 = (uint32_t)v711;
                    v714 = (v712 << 32) | ((uint64_t)(uint16_t)v710 << 48) | v713;
                    v715 = *(uint64_u *)&g_14a9b3da8;
                    v716 = v714 == v715;
                    *(uint64_u *)&g_14a9b3da8 = v716 ? (v712 << 48) | (v677 << 32) | v713 : v715;
                    v711 = v716 ? v714 : v715;
                    v709 = v711 >> 32;
                    v710 = v711 >> 48;
                } while (v714 != v715);
                return 0;
            continue_1424e07d6:
                v674 = v674 + 192;
            } while (((uint64_t)v672 << 6) + ((uint64_t)v672 << 7) != v674);
        }
        if ((uint8_t)v629 != 0) {
            v717 = v627->f0x558_16;
            v718 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v717 >> 6) << 3) + 5016;
            *(uint64_u *)v718 = *(uint64_u *)v718 & rol64(0xfffffffffffffffe, v717 & 0x3f);
            v626 = (uint8_t)v627->f0x558_16;
            v719 = v626 * 24;
            v720 = v719 + (uint64_t)g_14a9b3708;
            v721 = *(uint32_u *)v720 - 1;
            *(uint32_u *)v720 = v721;
            if ((uint8_t)v721 == 0) {
                if ((v721 & 0xff0000) == 0) {
                    if ((v721 & 0xff00) != 0) {
                        v722 = *(uint32_u *)v720;
                        for (;;) {
                            v723 = *(uint32_u *)v720;
                            v724 = (uint32_t)v722 == v723;
                            *(uint32_u *)v720 = v724 ? (uint32_t)v722 & 0xffff00ff : v723;
                            v725 = v724 ? (uint64_t)(uint32_t)v722 : (uint64_t)v723;
                            if ((uint32_t)v722 != v723) {
                                v722 = v725;
                            } else {
                                break;
                            }
                        }
                        v726 = ((uint32_t)v725 >> 8) & 0xff;
                        if (v726 != 0) {
                            v727 = ((char *)((void *)g_14a9b3710)) + v719;
                            v728 = *(uint64_u *)v727;
                            *(uint64_u *)local_a8 = v728;
                            for (;;) {
                                if (v728 < 0) {
                                    if ((uint8_t)sub_1400062d0(v727, v726, local_a8) != 0) break;
                                    v728 = *(uint64_u *)local_a8;
                                } else {
                                    v729 = *(uint64_u *)v727;
                                    v730 = v728 == v729;
                                    *(uint64_u *)v727 = v730 ? v728 + ((uint64_t)v726 << 32) : (uint64_t)v729;
                                    v728 = v730 ? v728 : v729;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v728) break;
                                    *(uint64_u *)local_a8 = v728;
                                }
                            }
                        }
                    }
                } else {
                    v731 = ((char *)((void *)g_14a9b3718)) + v719;
                    v732 = v721;
                    for (;;) {
                        if (((uint32_t)v732 & 0xff0000) == 0) {
                            v629 = 0x100000000;
                            break;
                        }
                        v733 = *(uint32_u *)v720;
                        v734 = (uint32_t)v732 == v733;
                        *(uint32_u *)v720 = v734 ? (uint32_t)(v732 - 0x10000) : v733;
                        v735 = (uint32_t)v732 != v733;
                        if (v735) {
                            v732 = v734 ? (uint64_t)(uint32_t)v732 : (uint64_t)v733;
                        } else {
                            v736 = *(uint64_u *)v731;
                            for (;;) {
                                *(uint64_u *)local_a8 = v736;
                                for (;;) {
                                    if (v736 > -1) {
                                        v737 = *(uint64_u *)v731;
                                        v738 = v736 == v737;
                                        *(uint64_u *)v731 = v738 ? v736 + 4294967296 : v737;
                                        v736 = v738 ? v736 : v737;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v736) goto break_b635;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v731, 1, local_a8) != 0) goto break_b635;
                                    v736 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b635:
                        if (!v735) {
                            v629 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v739 = v627->f0x559_8;
            v740 = v627->f0x558_8;
            v741 = (uint64_t)v739 - 1;
            v742 = ((uint32_t)v739 << 8) | v740;
            v743 = v627->f0x558_16;
            v744 = (uint16_t)v742 == v743;
            v627->f0x558_16 = v744 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v741 == 0) | v740) | ((uint32_t)(uint8_t)v741 << 8)) : v743;
            if (v744) {
                v745 = v741;
            } else {
                v746 = v744 ? (uint64_t)v742 : ((uint64_t)v742 & 0xffffffffffff0000) | v743;
                for (;;) {
                    v747 = (uint8_t)(v746 >> 8) - 1;
                    v748 = v627->f0x558_16;
                    v749 = (uint16_t)v746 == v748;
                    v627->f0x558_16 = v749 ? (uint16_t)(((uint8_t)(v746 >> 8) == 1 ? 255 : (uint32_t)v746 & 0xff) | ((uint32_t)v747 << 8)) : v748;
                    if ((uint16_t)v746 != v748) {
                        v746 = v749 ? v746 : (v746 & 0xffffffffffff0000) | v748;
                    } else {
                        v745 = ((uint64_t)((uint32_t)v746 >> 8) & 0xffffffffffffff00) | v747;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v146 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v745 == 0) {
                v750 = *(uint16_u *)&g_14a9b3dac;
                v751 = *(uint16_u *)&g_14a9b3dae;
                v752 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v753 = (uint16_t)v750;
                    *(uint16_u *)(g_14a9b3d20 + (v626 << 1)) = v750;
                    v754 = (uint32_t)v752;
                    v755 = (v753 << 32) | ((uint64_t)(uint16_t)v751 << 48) | v754;
                    v756 = *(uint64_u *)&g_14a9b3da8;
                    v757 = v755 == v756;
                    *(uint64_u *)&g_14a9b3da8 = v757 ? (v753 << 48) | (v626 << 32) | v754 : v756;
                    v752 = v757 ? v755 : v756;
                    v750 = v752 >> 32;
                    v751 = v752 >> 48;
                } while (v755 != v756);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v758 = *(uint8_t *)v146;
    v759 = (struct s_1424de8b0_48 *)((v626 & 0xffffffffffffff00) | v758);
    v760 = (struct s_1424de8b0_49 *)sub_14515d910(self->f0x9c_32);
    v761 = (v760 != NULL) & v758;
    v762 = (v629 & 0xffffffffffffff00) | v761;
    if (v761 == 1) {
        v763 = v760->f0x14c_16;
        v764 = (uint64_t)v763 & 0xff;
        if (v764 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v764 >> 6) << 3) + 5016) >> ((uint64_t)v763 & 0x3f)) & 1) {
            v762 = 0;
            goto L_b485;
        }
        v765 = ((uint32_t)v763 & 0xffffff00) + v764 + 256;
        v766 = v763;
        v767 = v763;
        for (;;) {
            v768 = v760->f0x14c_16;
            v769 = (uint16_t)v766 == v768;
            v760->f0x14c_16 = v769 ? (uint16_t)v765 : v768;
            v766 = v769 ? v766 : (v766 & 0xffffffffffff0000) | v768;
            if (v769) break;
            v765 = (uint32_t)v766 + 256;
            v767 = (uint32_t)v766;
        }
        *(uint32_u *)&local_a8[40] = v762;
        if ((uint16_t)v767 > 255) {
            if ((uint8_t)v767 != 255) {
                v770 = (uint32_t)v767;
            } else {
                do {
                    v771 = v760->f0x14c_16;
                } while ((uint8_t)v771 == 255);
                v770 = v771;
            }
        } else {
            for (;;) {
            continue_1424e09f6:
                v772 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v772 >> 32) == 64) continue;
                v773 = v772 >> 48;
                v774 = *(uint64_u *)&g_14a9b3da8;
                v775 = v772 == v774;
                *(uint64_u *)&g_14a9b3da8 = v775 ? (uint32_t)(v772 + 1) | ((v773 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v773 << 1)) << 48)) : v774;
                if (v775) {
                    v770 = v772 >> 32;
                } else {
                    v776 = v775 ? v772 : v774;
                    for (;;) {
                        if ((uint16_t)(v776 >> 32) == 64) goto continue_1424e09f6;
                        v777 = v776 >> 48;
                        v778 = *(uint64_u *)&g_14a9b3da8;
                        v779 = v776 == v778;
                        *(uint64_u *)&g_14a9b3da8 = v779 ? (uint32_t)(v776 + 1) | ((v777 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v777 << 1)) << 48)) : v778;
                        if (v776 != v778) {
                            v776 = v779 ? v776 : v778;
                        } else {
                            v770 = v776 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v770 <= 63) break;
            }
            v780 = (uint8_t)v770;
            v781 = (uint32_t)v767 | 0x100;
            v782 = v760->f0x14c_16;
            v783 = (uint16_t)v781 == v782;
            v760->f0x14c_16 = v783 ? (uint16_t)(v780 | 0x100) : v782;
            v784 = v783 ? (uint64_t)v781 : ((uint64_t)v781 & 0xffffffffffff0000) | v782;
            while (!v783) {
                v785 = v760->f0x14c_16;
                v783 = (uint16_t)v784 == v785;
                v760->f0x14c_16 = v783 ? (uint16_t)(((uint32_t)v784 & 0xffffff00) | v780) : v785;
                v784 = v783 ? v784 : (v784 & 0xffffffffffff0000) | v785;
            }
        }
        v786 = (uint64_t)(uint8_t)v770 * 24;
        v787 = v786 + (uint64_t)g_14a9b3708;
        v788 = ((char *)((void *)g_14a9b3710)) + v786;
        v789 = *(uint32_u *)v787;
        for (;;) {
            if (((uint32_t)v789 & 0x1ff0000) == 0) {
                v790 = *(uint32_u *)v787;
                v791 = (uint32_t)v789 == v790;
                *(uint32_u *)v787 = v791 ? (uint32_t)v789 + 1 : v790;
                if ((uint32_t)v789 == v790) break;
                v789 = v791 ? (uint64_t)(uint32_t)v789 : (uint64_t)v790;
            } else {
                v792 = (uint32_t)v789;
                v793 = *(uint32_u *)v787;
                v794 = (uint32_t)v789 == v793;
                *(uint32_u *)v787 = v794 ? (uint32_t)v789 + 256 : v793;
                if ((uint32_t)v789 != v793) {
                    v789 = v794 ? v792 : (uint64_t)v793;
                    continue;
                }
                v795 = ((uint32_t)*(uint64_u *)v788 >> 7) & 0xffffff;
                if (v795 != 0) {
                    v796 = *(uint64_u *)v788;
                    v797 = v795;
                    for (;;) {
                        if (v796 < 4294967296) {
                            pause();
                            v796 = *(uint64_u *)v788;
                        } else {
                            v798 = *(uint64_u *)v788;
                            v799 = v796 == v798;
                            *(uint64_u *)v788 = v799 ? v796 + -4294967296 : v798;
                            v800 = v799 ? v796 : v798;
                            if (v796 == v800) goto L_b483;
                            v796 = v800;
                        }
                        if ((uint32_t)v797 != 1) {
                            v797 = (uint32_t)v797 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v801 = *(uint64_u *)v788;
                do {
                    *(uint64_u *)local_a8 = v801;
                    for (; v801 <= 4294967295; v801 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v788, 1, local_a8) != 0) goto L_b483;
                    }
                    v802 = *(uint64_u *)v788;
                    v803 = v801 == v802;
                    *(uint64_u *)v788 = v803 ? v801 + -4294967296 : v802;
                    v801 = v803 ? v801 : v802;
                } while (*(uint64_u *)local_a8 != (uint64_t)v801);
            L_b483:
                v789 = v792;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v146 = *(ptr_u *)&local_a8[16];
        v762 = *(uint32_u *)&local_a8[40];
        v804 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v770 >> 6) << 3) + 5016;
        *(uint64_u *)v804 = *(uint64_u *)v804 | ((uint64_t)1 << ((uint8_t)v770 & 0x3f));
        v759 = (struct s_1424de8b0_48 *)0x100000000;
    }
    if (v760 != NULL) {
    L_b485:
        v805 = (struct s_1424de8b0_48 *)sub_1454e8ad0(((struct s_1400e7bc0_33 *)(v760)));
        if (v805 != NULL && (v805->f0x119a_8 & 2) != 0) {
            if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 != -1) {
                    v759 = v805;
                } else {
                    sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                    v759 = v805;
                }
            }
            v806 = (struct s_1424de8b0_51 *)v805->f0x1188_64;
            if (v806 == NULL) {
                v806 = ((struct s_140049ac0_43 *)(*(ptr_u *)&g_14a01fe40));
            }
            if (v806->f0x14_f32 > 1e-6f) {
                if ((uint8_t)v762 == 0) {
                    return 0;
                }
                v807 = v760->f0x14c_16;
                v808 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v807 >> 6) << 3) + 5016;
                *(uint64_u *)v808 = *(uint64_u *)v808 & rol64(0xfffffffffffffffe, v807 & 0x3f);
                v809 = (uint8_t)v760->f0x14c_16;
                v810 = v809 * 24;
                v811 = v810 + (uint64_t)g_14a9b3708;
                v812 = *(uint32_u *)v811 - 1;
                *(uint32_u *)v811 = v812;
                if ((uint8_t)v812 == 0) {
                    if ((v812 & 0xff0000) == 0) {
                        if ((v812 & 0xff00) != 0) {
                            v813 = *(uint32_u *)v811;
                            for (;;) {
                                v814 = *(uint32_u *)v811;
                                v815 = (uint32_t)v813 == v814;
                                *(uint32_u *)v811 = v815 ? (uint32_t)v813 & 0xffff00ff : v814;
                                v816 = v815 ? (uint64_t)(uint32_t)v813 : (uint64_t)v814;
                                if ((uint32_t)v813 != v814) {
                                    v813 = v816;
                                } else {
                                    break;
                                }
                            }
                            v817 = ((uint32_t)v816 >> 8) & 0xff;
                            if (v817 != 0) {
                                v818 = ((char *)((void *)g_14a9b3710)) + v810;
                                v819 = *(uint64_u *)v818;
                                *(uint64_u *)local_a8 = v819;
                                for (;;) {
                                    if (v819 < 0) {
                                        if ((uint8_t)sub_1400062d0(v818, v817, local_a8) != 0) break;
                                        v819 = *(uint64_u *)local_a8;
                                    } else {
                                        v820 = *(uint64_u *)v818;
                                        v821 = v819 == v820;
                                        *(uint64_u *)v818 = v821 ? v819 + ((uint64_t)v817 << 32) : (uint64_t)v820;
                                        v819 = v821 ? v819 : v820;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v819) break;
                                        *(uint64_u *)local_a8 = v819;
                                    }
                                }
                            }
                        }
                    } else {
                        v822 = ((char *)((void *)g_14a9b3718)) + v810;
                        v823 = v812;
                        for (;;) {
                            if (((uint32_t)v823 & 0xff0000) == 0) break;
                            v824 = *(uint32_u *)v811;
                            v825 = (uint32_t)v823 == v824;
                            *(uint32_u *)v811 = v825 ? (uint32_t)(v823 - 0x10000) : v824;
                            v826 = (uint32_t)v823 != v824;
                            if (v826) {
                                v823 = v825 ? (uint64_t)(uint32_t)v823 : (uint64_t)v824;
                            } else {
                                v827 = *(uint64_u *)v822;
                                for (;;) {
                                    *(uint64_u *)local_a8 = v827;
                                    for (;;) {
                                        if (v827 > -1) {
                                            v828 = *(uint64_u *)v822;
                                            v829 = v827 == v828;
                                            *(uint64_u *)v822 = v829 ? v827 + 4294967296 : v828;
                                            v827 = v829 ? v827 : v828;
                                            if (*(uint64_u *)local_a8 == (uint64_t)v827) goto break_b833;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v822, 1, local_a8) != 0) goto break_b833;
                                        v827 = *(uint64_u *)local_a8;
                                    }
                                }
                            }
                        break_b833:
                            if (!v826) break;
                        }
                    }
                }
                v830 = v760->f0x14d_8;
                v831 = v760->f0x14c_8;
                v832 = (uint64_t)v830 - 1;
                v833 = ((uint32_t)v830 << 8) | v831;
                v834 = v760->f0x14c_16;
                v835 = (uint16_t)v833 == v834;
                v760->f0x14c_16 = v835 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v832 == 0) | v831) | ((uint32_t)(uint8_t)v832 << 8)) : v834;
                if (v835) {
                    v836 = v832;
                } else {
                    v837 = v835 ? (uint64_t)v833 : ((uint64_t)v833 & 0xffffffffffff0000) | v834;
                    for (;;) {
                        v838 = (uint8_t)(v837 >> 8) - 1;
                        v839 = v760->f0x14c_16;
                        v840 = (uint16_t)v837 == v839;
                        v760->f0x14c_16 = v840 ? (uint16_t)(((uint8_t)(v837 >> 8) == 1 ? 255 : (uint32_t)v837 & 0xff) | ((uint32_t)v838 << 8)) : v839;
                        if ((uint16_t)v837 != v839) {
                            v837 = v840 ? v837 : (v837 & 0xffffffffffff0000) | v839;
                        } else {
                            v836 = ((uint64_t)((uint32_t)v837 >> 8) & 0xffffffffffffff00) | v838;
                            break;
                        }
                    }
                }
                if ((uint8_t)v836 != 0) {
                    return 0;
                }
                v841 = *(uint16_u *)&g_14a9b3dac;
                v842 = *(uint16_u *)&g_14a9b3dae;
                v843 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v844 = (uint16_t)v841;
                    *(uint16_u *)(g_14a9b3d20 + (v809 << 1)) = v841;
                    v845 = (uint32_t)v843;
                    v846 = (v844 << 32) | ((uint64_t)(uint16_t)v842 << 48) | v845;
                    v847 = *(uint64_u *)&g_14a9b3da8;
                    v848 = v846 == v847;
                    *(uint64_u *)&g_14a9b3da8 = v848 ? (v844 << 48) | (v809 << 32) | v845 : v847;
                    v843 = v848 ? v846 : v847;
                    v841 = v843 >> 32;
                    v842 = v843 >> 48;
                } while (v846 != v847);
                return 0;
            }
        }
        if ((uint8_t)v762 != 0) {
            v849 = v760->f0x14c_16;
            v850 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v849 >> 6) << 3) + 5016;
            *(uint64_u *)v850 = *(uint64_u *)v850 & rol64(0xfffffffffffffffe, v849 & 0x3f);
            v759 = (struct s_1424de8b0_48 *)(uint64_t)(uint8_t)v760->f0x14c_16;
            v851 = (uint64_t)v759 * 24;
            v852 = v851 + (uint64_t)g_14a9b3708;
            v853 = *(uint32_u *)v852 - 1;
            *(uint32_u *)v852 = v853;
            if ((uint8_t)v853 == 0) {
                if ((v853 & 0xff0000) == 0) {
                    if ((v853 & 0xff00) != 0) {
                        v854 = *(uint32_u *)v852;
                        for (;;) {
                            v855 = *(uint32_u *)v852;
                            v856 = (uint32_t)v854 == v855;
                            *(uint32_u *)v852 = v856 ? (uint32_t)v854 & 0xffff00ff : v855;
                            v857 = v856 ? (uint64_t)(uint32_t)v854 : (uint64_t)v855;
                            if ((uint32_t)v854 != v855) {
                                v854 = v857;
                            } else {
                                break;
                            }
                        }
                        v858 = ((uint32_t)v857 >> 8) & 0xff;
                        if (v858 != 0) {
                            v859 = ((char *)((void *)g_14a9b3710)) + v851;
                            v860 = *(uint64_u *)v859;
                            *(uint64_u *)local_a8 = v860;
                            for (;;) {
                                if (v860 < 0) {
                                    if ((uint8_t)sub_1400062d0(v859, v858, local_a8) != 0) break;
                                    v860 = *(uint64_u *)local_a8;
                                } else {
                                    v861 = *(uint64_u *)v859;
                                    v862 = v860 == v861;
                                    *(uint64_u *)v859 = v862 ? v860 + ((uint64_t)v858 << 32) : (uint64_t)v861;
                                    v860 = v862 ? v860 : v861;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v860) break;
                                    *(uint64_u *)local_a8 = v860;
                                }
                            }
                        }
                    }
                } else {
                    v863 = ((char *)((void *)g_14a9b3718)) + v851;
                    v864 = v853;
                    for (;;) {
                        if (((uint32_t)v864 & 0xff0000) == 0) {
                            v762 = 0x100000000;
                            break;
                        }
                        v865 = *(uint32_u *)v852;
                        v866 = (uint32_t)v864 == v865;
                        *(uint32_u *)v852 = v866 ? (uint32_t)(v864 - 0x10000) : v865;
                        v867 = (uint32_t)v864 != v865;
                        if (v867) {
                            v864 = v866 ? (uint64_t)(uint32_t)v864 : (uint64_t)v865;
                        } else {
                            v868 = *(uint64_u *)v863;
                            for (;;) {
                                *(uint64_u *)local_a8 = v868;
                                for (;;) {
                                    if (v868 > -1) {
                                        v869 = *(uint64_u *)v863;
                                        v870 = v868 == v869;
                                        *(uint64_u *)v863 = v870 ? v868 + 4294967296 : v869;
                                        v868 = v870 ? v868 : v869;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v868) goto break_b649;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v863, 1, local_a8) != 0) goto break_b649;
                                    v868 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b649:
                        if (!v867) {
                            v762 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v871 = v760->f0x14d_8;
            v872 = v760->f0x14c_8;
            v873 = (uint64_t)v871 - 1;
            v874 = ((uint32_t)v871 << 8) | v872;
            v875 = v760->f0x14c_16;
            v876 = (uint16_t)v874 == v875;
            v760->f0x14c_16 = v876 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v873 == 0) | v872) | ((uint32_t)(uint8_t)v873 << 8)) : v875;
            if (v876) {
                v877 = v873;
            } else {
                v878 = v876 ? (uint64_t)v874 : ((uint64_t)v874 & 0xffffffffffff0000) | v875;
                for (;;) {
                    v879 = (uint8_t)(v878 >> 8) - 1;
                    v880 = v760->f0x14c_16;
                    v881 = (uint16_t)v878 == v880;
                    v760->f0x14c_16 = v881 ? (uint16_t)(((uint8_t)(v878 >> 8) == 1 ? 255 : (uint32_t)v878 & 0xff) | ((uint32_t)v879 << 8)) : v880;
                    if ((uint16_t)v878 != v880) {
                        v878 = v881 ? v878 : (v878 & 0xffffffffffff0000) | v880;
                    } else {
                        v877 = ((uint64_t)((uint32_t)v878 >> 8) & 0xffffffffffffff00) | v879;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            v146 = *(ptr_u *)&local_a8[16];
            if ((uint8_t)v877 == 0) {
                v882 = *(uint16_u *)&g_14a9b3dac;
                v883 = *(uint16_u *)&g_14a9b3dae;
                v884 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v885 = (uint16_t)v882;
                    *(uint16_u *)(g_14a9b3d20 + ((uint64_t)v759 << 1)) = v882;
                    v886 = (uint32_t)v884;
                    v887 = (v885 << 32) | ((uint64_t)(uint16_t)v883 << 48) | v886;
                    v888 = *(uint64_u *)&g_14a9b3da8;
                    v889 = v887 == v888;
                    *(uint64_u *)&g_14a9b3da8 = v889 ? (v885 << 48) | ((uint64_t)v759 << 32) | v886 : v888;
                    v884 = v889 ? v887 : v888;
                    v882 = v884 >> 32;
                    v883 = v884 >> 48;
                } while (v887 != v888);
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v890 = *(uint8_t *)v146;
    v891 = ((uint64_t)v759 & 0xffffffffffffff00) | v890;
    v892 = (struct s_1424de8b0_53 *)sub_144e2a2d0(self->f0x9c_32);
    v893 = (v892 != NULL) & v890;
    v894 = (v762 & 0xffffffffffffff00) | v893;
    if (v893 == 1) {
        v895 = v892->f0x1c8_16;
        v896 = (uint64_t)v895 & 0xff;
        if (v896 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v896 >> 6) << 3) + 5016) >> ((uint64_t)v895 & 0x3f)) & 1) {
            v894 = 0;
            goto L_b558;
        }
        v897 = ((uint32_t)v895 & 0xffffff00) + v896 + 256;
        v898 = v895;
        v899 = v895;
        for (;;) {
            v900 = v892->f0x1c8_16;
            v901 = (uint16_t)v898 == v900;
            v892->f0x1c8_16 = v901 ? (uint16_t)v897 : v900;
            v898 = v901 ? v898 : (v898 & 0xffffffffffff0000) | v900;
            if (v901) break;
            v897 = (uint32_t)v898 + 256;
            v899 = (uint32_t)v898;
        }
        *(uint32_u *)&local_a8[16] = v894;
        if ((uint16_t)v899 > 255) {
            if ((uint8_t)v899 != 255) {
                v902 = (uint32_t)v899;
            } else {
                do {
                    v903 = v892->f0x1c8_16;
                } while ((uint8_t)v903 == 255);
                v902 = v903;
            }
        } else {
            for (;;) {
            continue_1424e1282:
                v904 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v904 >> 32) == 64) continue;
                v905 = v904 >> 48;
                v906 = *(uint64_u *)&g_14a9b3da8;
                v907 = v904 == v906;
                *(uint64_u *)&g_14a9b3da8 = v907 ? (uint32_t)(v904 + 1) | ((v905 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v905 << 1)) << 48)) : v906;
                if (v907) {
                    v902 = v904 >> 32;
                } else {
                    v908 = v907 ? v904 : v906;
                    for (;;) {
                        if ((uint16_t)(v908 >> 32) == 64) goto continue_1424e1282;
                        v909 = v908 >> 48;
                        v910 = *(uint64_u *)&g_14a9b3da8;
                        v911 = v908 == v910;
                        *(uint64_u *)&g_14a9b3da8 = v911 ? (uint32_t)(v908 + 1) | ((v909 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v909 << 1)) << 48)) : v910;
                        if (v908 != v910) {
                            v908 = v911 ? v908 : v910;
                        } else {
                            v902 = v908 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v902 <= 63) break;
            }
            v912 = (uint8_t)v902;
            v913 = (uint32_t)v899 | 0x100;
            v914 = v892->f0x1c8_16;
            v915 = (uint16_t)v913 == v914;
            v892->f0x1c8_16 = v915 ? (uint16_t)(v912 | 0x100) : v914;
            v916 = v915 ? (uint64_t)v913 : ((uint64_t)v913 & 0xffffffffffff0000) | v914;
            while (!v915) {
                v917 = v892->f0x1c8_16;
                v915 = (uint16_t)v916 == v917;
                v892->f0x1c8_16 = v915 ? (uint16_t)(((uint32_t)v916 & 0xffffff00) | v912) : v917;
                v916 = v915 ? v916 : (v916 & 0xffffffffffff0000) | v917;
            }
        }
        v918 = (uint64_t)(uint8_t)v902 * 24;
        v919 = v918 + (uint64_t)g_14a9b3708;
        v920 = ((char *)((void *)g_14a9b3710)) + v918;
        v921 = *(uint32_u *)v919;
        for (;;) {
            if (((uint32_t)v921 & 0x1ff0000) == 0) {
                v922 = *(uint32_u *)v919;
                v923 = (uint32_t)v921 == v922;
                *(uint32_u *)v919 = v923 ? (uint32_t)v921 + 1 : v922;
                if ((uint32_t)v921 == v922) break;
                v921 = v923 ? (uint64_t)(uint32_t)v921 : (uint64_t)v922;
            } else {
                v924 = (uint32_t)v921;
                v925 = *(uint32_u *)v919;
                v926 = (uint32_t)v921 == v925;
                *(uint32_u *)v919 = v926 ? (uint32_t)v921 + 256 : v925;
                if ((uint32_t)v921 != v925) {
                    v921 = v926 ? v924 : (uint64_t)v925;
                    continue;
                }
                v927 = ((uint32_t)*(uint64_u *)v920 >> 7) & 0xffffff;
                if (v927 != 0) {
                    v928 = *(uint64_u *)v920;
                    v929 = v927;
                    for (;;) {
                        if (v928 < 4294967296) {
                            pause();
                            v928 = *(uint64_u *)v920;
                        } else {
                            v930 = *(uint64_u *)v920;
                            v931 = v928 == v930;
                            *(uint64_u *)v920 = v931 ? v928 + -4294967296 : v930;
                            v932 = v931 ? v928 : v930;
                            if (v928 == v932) goto L_b556;
                            v928 = v932;
                        }
                        if ((uint32_t)v929 != 1) {
                            v929 = (uint32_t)v929 - 1;
                        } else {
                            break;
                        }
                    }
                }
                v933 = *(uint64_u *)v920;
                do {
                    *(uint64_u *)local_a8 = v933;
                    for (; v933 <= 4294967295; v933 = *(uint64_u *)local_a8) {
                        if ((uint8_t)sub_140006180(v920, 1, local_a8) != 0) goto L_b556;
                    }
                    v934 = *(uint64_u *)v920;
                    v935 = v933 == v934;
                    *(uint64_u *)v920 = v935 ? v933 + -4294967296 : v934;
                    v933 = v935 ? v933 : v934;
                } while (*(uint64_u *)local_a8 != (uint64_t)v933);
            L_b556:
                v921 = v924;
            }
        }
        self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
        v894 = *(uint32_u *)&local_a8[16];
        v936 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)(uint8_t)v902 >> 6) << 3) + 5016;
        *(uint64_u *)v936 = *(uint64_u *)v936 | ((uint64_t)1 << ((uint8_t)v902 & 0x3f));
        v891 = 0x100000000;
    }
    if (v892 != NULL) {
    L_b558:
        ((int8_t (*)(FD_ANYARGS))sub_144ec0fc0)(sub_144f124c0(((void *)(v892->f0x30_64)), 0),   &v937);
        if (as_f32((uint32_t)v937) > 0.0f && 1.0f > as_f32((uint32_t)v937)) {
            if ((uint8_t)v894 == 0) {
                return 0;
            }
            v938 = v892->f0x1c8_16;
            v939 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v938 >> 6) << 3) + 5016;
            *(uint64_u *)v939 = *(uint64_u *)v939 & rol64(0xfffffffffffffffe, v938 & 0x3f);
            v940 = (uint8_t)v892->f0x1c8_16;
            v941 = v940 * 24;
            v942 = v941 + (uint64_t)g_14a9b3708;
            v943 = *(uint32_u *)v942 - 1;
            *(uint32_u *)v942 = v943;
            if ((uint8_t)v943 == 0) {
                if ((v943 & 0xff0000) == 0) {
                    if ((v943 & 0xff00) != 0) {
                        v944 = *(uint32_u *)v942;
                        for (;;) {
                            v945 = *(uint32_u *)v942;
                            v946 = (uint32_t)v944 == v945;
                            *(uint32_u *)v942 = v946 ? (uint32_t)v944 & 0xffff00ff : v945;
                            v947 = v946 ? (uint64_t)(uint32_t)v944 : (uint64_t)v945;
                            if ((uint32_t)v944 != v945) {
                                v944 = v947;
                            } else {
                                break;
                            }
                        }
                        v948 = ((uint32_t)v947 >> 8) & 0xff;
                        if (v948 != 0) {
                            v949 = ((char *)((void *)g_14a9b3710)) + v941;
                            v950 = *(uint64_u *)v949;
                            *(uint64_u *)local_a8 = v950;
                            for (;;) {
                                if (v950 < 0) {
                                    if ((uint8_t)sub_1400062d0(v949, v948, local_a8) != 0) break;
                                    v950 = *(uint64_u *)local_a8;
                                } else {
                                    v951 = *(uint64_u *)v949;
                                    v952 = v950 == v951;
                                    *(uint64_u *)v949 = v952 ? v950 + ((uint64_t)v948 << 32) : (uint64_t)v951;
                                    v950 = v952 ? v950 : v951;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v950) break;
                                    *(uint64_u *)local_a8 = v950;
                                }
                            }
                        }
                    }
                } else {
                    v953 = ((char *)((void *)g_14a9b3718)) + v941;
                    v954 = v943;
                    for (;;) {
                        if (((uint32_t)v954 & 0xff0000) == 0) break;
                        v955 = *(uint32_u *)v942;
                        v956 = (uint32_t)v954 == v955;
                        *(uint32_u *)v942 = v956 ? (uint32_t)(v954 - 0x10000) : v955;
                        v957 = (uint32_t)v954 != v955;
                        if (v957) {
                            v954 = v956 ? (uint64_t)(uint32_t)v954 : (uint64_t)v955;
                        } else {
                            v958 = *(uint64_u *)v953;
                            for (;;) {
                                *(uint64_u *)local_a8 = v958;
                                for (;;) {
                                    if (v958 > -1) {
                                        v959 = *(uint64_u *)v953;
                                        v960 = v958 == v959;
                                        *(uint64_u *)v953 = v960 ? v958 + 4294967296 : v959;
                                        v958 = v960 ? v958 : v959;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v958) goto break_b725;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v953, 1, local_a8) != 0) goto break_b725;
                                    v958 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b725:
                        if (!v957) break;
                    }
                }
            }
            v961 = v892->f0x1c9_8;
            v962 = v892->f0x1c8_8;
            v963 = (uint64_t)v961 - 1;
            v964 = ((uint32_t)v961 << 8) | v962;
            v965 = v892->f0x1c8_16;
            v966 = (uint16_t)v964 == v965;
            v892->f0x1c8_16 = v966 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v963 == 0) | v962) | ((uint32_t)(uint8_t)v963 << 8)) : v965;
            if (v966) {
                v967 = v963;
            } else {
                v968 = v966 ? (uint64_t)v964 : ((uint64_t)v964 & 0xffffffffffff0000) | v965;
                for (;;) {
                    v969 = (uint8_t)(v968 >> 8) - 1;
                    v970 = v892->f0x1c8_16;
                    v971 = (uint16_t)v968 == v970;
                    v892->f0x1c8_16 = v971 ? (uint16_t)(((uint8_t)(v968 >> 8) == 1 ? 255 : (uint32_t)v968 & 0xff) | ((uint32_t)v969 << 8)) : v970;
                    if ((uint16_t)v968 != v970) {
                        v968 = v971 ? v968 : (v968 & 0xffffffffffff0000) | v970;
                    } else {
                        v967 = ((uint64_t)((uint32_t)v968 >> 8) & 0xffffffffffffff00) | v969;
                        break;
                    }
                }
            }
            if ((uint8_t)v967 != 0) {
                return 0;
            }
            v972 = *(uint16_u *)&g_14a9b3dac;
            v973 = *(uint16_u *)&g_14a9b3dae;
            v974 = *(uint32_u *)&g_14a9b3da8;
            do {
                v975 = (uint16_t)v972;
                *(uint16_u *)(g_14a9b3d20 + (v940 << 1)) = v972;
                v976 = (uint32_t)v974;
                v977 = (v975 << 32) | ((uint64_t)(uint16_t)v973 << 48) | v976;
                v978 = *(uint64_u *)&g_14a9b3da8;
                v979 = v977 == v978;
                *(uint64_u *)&g_14a9b3da8 = v979 ? (v975 << 48) | (v940 << 32) | v976 : v978;
                v974 = v979 ? v977 : v978;
                v972 = v974 >> 32;
                v973 = v974 >> 48;
            } while (v977 != v978);
            return 0;
        }
        if ((uint8_t)v894 != 0) {
            v980 = v892->f0x1c8_16;
            v981 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v980 >> 6) << 3) + 5016;
            *(uint64_u *)v981 = *(uint64_u *)v981 & rol64(0xfffffffffffffffe, v980 & 0x3f);
            v982 = (uint8_t)v892->f0x1c8_16;
            v983 = v982 * 24;
            v984 = v983 + (uint64_t)g_14a9b3708;
            v985 = *(uint32_u *)v984 - 1;
            *(uint32_u *)v984 = v985;
            if ((uint8_t)v985 == 0) {
                if ((v985 & 0xff0000) == 0) {
                    if ((v985 & 0xff00) != 0) {
                        v986 = *(uint32_u *)v984;
                        for (;;) {
                            v987 = *(uint32_u *)v984;
                            v988 = (uint32_t)v986 == v987;
                            *(uint32_u *)v984 = v988 ? (uint32_t)v986 & 0xffff00ff : v987;
                            v989 = v988 ? (uint64_t)(uint32_t)v986 : (uint64_t)v987;
                            if ((uint32_t)v986 != v987) {
                                v986 = v989;
                            } else {
                                break;
                            }
                        }
                        v990 = ((uint32_t)v989 >> 8) & 0xff;
                        if (v990 != 0) {
                            v991 = ((char *)((void *)g_14a9b3710)) + v983;
                            v992 = *(uint64_u *)v991;
                            v891 = (uint64_t)v990 << 32;
                            *(uint64_u *)local_a8 = v992;
                            for (;;) {
                                if (v992 < 0) {
                                    if ((uint8_t)sub_1400062d0(v991, v990, local_a8) != 0) break;
                                    v992 = *(uint64_u *)local_a8;
                                } else {
                                    v993 = *(uint64_u *)v991;
                                    v994 = v992 == v993;
                                    *(uint64_u *)v991 = v994 ? v992 + v891 : (uint64_t)v993;
                                    v992 = v994 ? v992 : v993;
                                    if (*(uint64_u *)local_a8 == (uint64_t)v992) break;
                                    *(uint64_u *)local_a8 = v992;
                                }
                            }
                        }
                    }
                } else {
                    v995 = ((char *)((void *)g_14a9b3718)) + v983;
                    v996 = v985;
                    for (;;) {
                        if (((uint32_t)v996 & 0xff0000) == 0) {
                            v891 = 0x100000000;
                            break;
                        }
                        v997 = *(uint32_u *)v984;
                        v998 = (uint32_t)v996 == v997;
                        *(uint32_u *)v984 = v998 ? (uint32_t)(v996 - 0x10000) : v997;
                        v999 = (uint32_t)v996 != v997;
                        if (v999) {
                            v996 = v998 ? (uint64_t)(uint32_t)v996 : (uint64_t)v997;
                        } else {
                            v1000 = *(uint64_u *)v995;
                            for (;;) {
                                *(uint64_u *)local_a8 = v1000;
                                for (;;) {
                                    if (v1000 > -1) {
                                        v1001 = *(uint64_u *)v995;
                                        v1002 = v1000 == v1001;
                                        *(uint64_u *)v995 = v1002 ? v1000 + 4294967296 : v1001;
                                        v1000 = v1002 ? v1000 : v1001;
                                        if (*(uint64_u *)local_a8 == (uint64_t)v1000) goto break_b711;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v995, 1, local_a8) != 0) goto break_b711;
                                    v1000 = *(uint64_u *)local_a8;
                                }
                            }
                        }
                    break_b711:
                        if (!v999) {
                            v891 = 0x100000000;
                            break;
                        }
                    }
                }
            }
            v1003 = v892->f0x1c9_8;
            v1004 = v892->f0x1c8_8;
            v1005 = (uint64_t)v1003 - 1;
            v1006 = ((uint32_t)v1003 << 8) | v1004;
            v1007 = v892->f0x1c8_16;
            v1008 = (uint16_t)v1006 == v1007;
            v892->f0x1c8_16 = v1008 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v1005 == 0) | v1004) | ((uint32_t)(uint8_t)v1005 << 8)) : v1007;
            if (v1008) {
                v1009 = v1005;
            } else {
                v1010 = v1008 ? (uint64_t)v1006 : ((uint64_t)v1006 & 0xffffffffffff0000) | v1007;
                for (;;) {
                    v1011 = (uint8_t)(v1010 >> 8) - 1;
                    v1012 = v892->f0x1c8_16;
                    v1013 = (uint16_t)v1010 == v1012;
                    v892->f0x1c8_16 = v1013 ? (uint16_t)(((uint8_t)(v1010 >> 8) == 1 ? 255 : (uint32_t)v1010 & 0xff) | ((uint32_t)v1011 << 8)) : v1012;
                    if ((uint16_t)v1010 != v1012) {
                        v1010 = v1013 ? v1010 : (v1010 & 0xffffffffffff0000) | v1012;
                    } else {
                        v1009 = ((uint64_t)((uint32_t)v1010 >> 8) & 0xffffffffffffff00) | v1011;
                        break;
                    }
                }
            }
            self = ((struct class_1461f7650 *)(*(ptr_u *)&local_a8[24]));
            if ((uint8_t)v1009 == 0) {
                v1014 = *(uint16_u *)&g_14a9b3dac;
                v1015 = *(uint16_u *)&g_14a9b3dae;
                v1016 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v1017 = (uint16_t)v1014;
                    *(uint16_u *)(g_14a9b3d20 + (v982 << 1)) = v1014;
                    v1018 = (uint32_t)v1016;
                    v1019 = (v1017 << 32) | ((uint64_t)(uint16_t)v1015 << 48) | v1018;
                    v1020 = *(uint64_u *)&g_14a9b3da8;
                    v1021 = v1019 == v1020;
                    *(uint64_u *)&g_14a9b3da8 = v1021 ? (v1017 << 48) | (v982 << 32) | v1018 : v1020;
                    v1016 = v1021 ? v1019 : v1020;
                    v1014 = v1016 >> 32;
                    v1015 = v1016 >> 48;
                } while (v1019 != v1020);
            }
        }
    }
    v1022 = (struct s_1424de8b0_54 *)self->f0x28_64;
    v1023 = (v891 & 0xffffffffffffff00) | 1;
    if (v1022 == NULL || (v1022->f0x126_8 & 4) == 0) {
        return v1023;
    }
    v1024 = (struct s_1424de8b0_55 *)sub_144f56f90(v1022);
    if (v1024 == NULL) {
        return v1023;
    }
    v1025 = v1024->f0x8b0_8;
    if ((v1025 & 0x20) == 0) {
        if (*(uint32_u *)&local_a8[60] > 1) {
            return v1023;
        }
        if ((uint8_t)sub_14522e030((__clobbered_rcx & 0xffffffffffffff00) | v1025) == 0) {
            return v1023;
        }
    }
    return 0;
}
