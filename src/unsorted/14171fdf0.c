#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14171fdf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000a6e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140039400.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/14013b010.h"
#include "unsorted/14018aa50.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401ce460.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140321750.h"
#include "unsorted/14037f1d0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/14059f4a0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/140643a20.h"
#include "unsorted/140a42a50.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140aabe60.h"
#include "unsorted/140abb0b0.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/1410d4ba0.h"
#include "unsorted/14185d250.h"
#include "unsorted/1439885e0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eaf250.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f474e0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145047db0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145478b60.h"
#include "unsorted/1454c5750.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14171fdf0(struct s_14171fe20_0 *a1, struct s_14171fe20_1 *a2, struct s_14171fe20_2 *a3, uint64_t a4, uint64_t a5)
{
    uint8_t local_1[1];

    return sub_14171fe20(a1, a2, a3, a4, a5, local_1);
}

int32_t sub_14171fe20(struct s_14171fe20_0 *a1, struct s_14171fe20_1 *a2, struct s_14171fe20_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r11;
    void *v1, *v2, *v52, *v72, *v98, *v301, *v324, *v344, *v385, *v426, *v457, *v487, *v505, *v521, *v525,
        *v585, *v608, *v609, *v621, *v626, *v671;
    struct s_14171fe20_33 *v3;
    uint8_t v4, v5, v7, v23, v34, v69, v80, v115, v127, v191, v192, v201, v238, v243, v250, v254, v257,
        v287, v290, v312, v314, v320, v321, v333, v355, v356, v361, v363, v374, v395, v397, v402, v404,
        v415, v436, v438, v443, v445, v460, v461, v469, v510, v533, v534, v539, v541, v555, v557, v566,
        v610, v635, v636, v641, v643, v663;
    struct s_14171fe20_34 *v6;
    uint32_t v8, v26, v31, v44, v45, v53, v54, v57, v59, v61, v71, v77, v90, v91, v99, v100, v103, v105,
        v107, v119, v124, v137, v138, v146, v147, v149, v151, v153, v164, v167, v172, v179, v183, v185,
        v190, v198, v211, v212, v220, v221, v224, v226, v228, v245, v246, v248, v249, v253, v295, v296,
        v297, v299, v300, v306, v315, v316, v332, v338, v339, v340, v342, v343, v349, v357, v358, v379,
        v380, v381, v383, v384, v389, v398, v399, v420, v421, v422, v424, v425, v430, v439, v440, v466,
        v479, v480, v488, v489, v492, v494, v496, v515, v516, v517, v519, v520, v527, v535, v536, v552,
        v554, v558, v563, v576, v577, v586, v587, v590, v592, v594, v602, v603, v606, v607, v615, v616,
        v617, v619, v620, v628, v637, v638;
    struct s_14171fe20_35 *v9;
    struct s_14171fe20_36 *v10;
    uint64_t v11, v12, v13, v14, v17, v18, v19, v24, v28, v30, v36, v37, v38, v40, v41, v42, v48, v51,
        v56, v68, v70, v74, v76, v82, v83, v84, v86, v87, v88, v94, v97, v102, v114, v116, v121, v123,
        v129, v130, v131, v133, v134, v135, v141, v144, v145, v160, v161, v162, v165, v170, v171, v173,
        v174, v184, v186, v189, v193, v195, v197, v203, v204, v205, v207, v208, v209, v215, v218, v219,
        v223, v235, v236, v240, v244, v247, v252, v256, v258, v259, v260, v271, v286, v288, v289, v291,
        v292, v293, v294, v305, v313, v319, v327, v328, v329, v330, v334, v335, v336, v337, v348, v362,
        v368, v369, v370, v371, v372, v375, v376, v377, v378, v396, v403, v409, v410, v411, v412, v413,
        v416, v417, v418, v419, v437, v444, v450, v451, v452, v453, v454, v463, v465, v471, v472, v473,
        v475, v476, v477, v483, v486, v491, v503, v504, v506, v511, v512, v513, v514, v526, v540, v546,
        v547, v548, v549, v550, v560, v562, v568, v569, v570, v572, v573, v574, v580, v583, v584, v589,
        v601, v604, v611, v612, v613, v614, v623, v627, v634, v642, v648, v649, v650, v651, v652, v654,
        v655;
    struct s_140abb0b0_1 *v15;
    struct s_14171fe20_38 *v16;
    struct s_14171fe20_40 *v20;
    struct s_14171fe20_42 *v21;
    struct s_14171fe20_43 *v22;
    struct s_14171fe20_44 *v25;
    uint16_t v27, v29, v32, v35, v46, v49, v73, v75, v78, v81, v92, v95, v120, v122, v125, v128, v139,
        v142, v194, v196, v199, v202, v213, v216, v317, v322, v325, v326, v359, v364, v366, v367, v400,
        v405, v407, v408, v441, v446, v448, v449, v462, v464, v467, v470, v481, v484, v537, v542, v544,
        v545, v559, v561, v564, v567, v578, v581, v639, v644, v646, v647, v659, v664, v665;
    bool v33, v39, v43, v47, v50, v55, v58, v63, v67, v79, v85, v89, v93, v96, v101, v104, v109, v113,
        v118, v126, v132, v136, v140, v143, v148, v150, v155, v159, v200, v206, v210, v214, v217, v222,
        v225, v230, v234, v298, v304, v307, v308, v311, v318, v323, v331, v341, v347, v350, v351, v354,
        v360, v365, v373, v382, v388, v390, v391, v394, v401, v406, v414, v423, v429, v431, v432, v435,
        v442, v447, v455, v468, v474, v478, v482, v485, v490, v493, v498, v502, v518, v524, v528, v529,
        v532, v538, v543, v551, v565, v571, v575, v579, v582, v588, v591, v596, v600, v618, v625, v629,
        v630, v633, v640, v645, v653;
    int64_t v60, v62, v64, v65, v66, v106, v108, v110, v111, v112, v152, v154, v156, v157, v158, v227,
        v229, v231, v232, v233, v302, v303, v309, v310, v345, v346, v352, v353, v386, v387, v392, v393,
        v427, v428, v433, v434, v495, v497, v499, v500, v501, v522, v523, v530, v531, v593, v595, v597,
        v598, v599, v622, v624, v631, v632;
    struct s_14171fe20_48 *v117;
    struct s_14171fe20_50 *v163;
    struct s_14171fe20_51 *v166;
    struct s_14171fe20_52 *v168;
    struct s_14171fe20_53 *v169;
    uint128_t v175, v176, v177, v180, v181, v182, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v507, v508,
        v509, v660, v668, v672;
    float v178, v661, v670;
    struct s_14171fe20_54 *v187;
    struct s_14171fe20_55 *v188;
    struct s_14171fe20_58 *v237;
    int32_t v239;
    struct s_1454c5750_0 *v241;
    struct s_14171fe20_59 *v242;
    struct s_14171fe20_64 *v251;
    struct s_14171fe20_66 *v255;
    struct s_14171fe20_67 *v261;
    struct s_14171fe20_69 *v456;
    struct s_14171fe20_73 *v458;
    struct s_14171fe20_74 *v459;
    struct s_14171fe20_70 *v553;
    struct s_14171fe20_77 *v556;
    struct s_14171fe20_92 *v605;
    struct s_14171fe20_82 *v656;
    struct s_14171fe20_84 *v657;
    struct s_14171fe20_85 *v658;
    struct s_14171fe20_86 *v662;
    struct s_14171fe20_87 *v666;
    int16_t v667;
    struct s_14171fe20_88 *v669;
    uint8_t local_100[120];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)v2 = 0;
    *(uint8_t *)v1 = 0;
    v3 = (struct s_14171fe20_33 *)sub_144f515e0(a2);
    v4 = v3->f0x30_8;
    v5 = v4;
    if (v4 != 3 && (((uint32_t)1 << (v4 & 0x1f)) & 0x1c) != 0 && (v3->f0xee_8 & 8) != 0) {
        *(uint8_t *)v2 = 1;
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    *(ptr_u *)&local_100[16] = v3;
    *(uint64_u *)&local_100[112] = a4;
    *(ptr_u *)&local_100[72] = a1;
    if (v4 == 2) {
        v6 = *(ptr_u *)&local_100[16];
        v7 = v6->f0xfa_8;
        v8 = v6->f0x9c_32;
        if ((uint8_t)(((a4 & 0xffffffffffffff00) | v7) - 7) <= 1) {
            v9 = (struct s_14171fe20_35 *)sub_145048680(v8);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((v9->f0x10_8 & 2) != 0) {
                return rbp;
            }
        }
        if ((uint8_t)sub_14037f1d0(v8) != 0) {
            v10 = (struct s_14171fe20_36 *)sub_144e25990(v8);
            v11 = *(uint64_u *)&local_100[112];
            v12 = v10->f0x18_64;
            v13 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v13 + 8) != (uint16_t)(v11 >> 16)) {
                v14 = 0;
            } else {
                v14 = *(uint64_u *)v13;
            }
            v15 = *(ptr_u *)&local_100[16];
            if (v14 == v12) {
                v16 = *(ptr_u *)&local_100[72];
                *(uint8_t *)local_100 = 0;
                v17 = sub_140abb0b0(v16->f0x8_64 & 0xfffffffffffffff0, v15, v11, local_100);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                if ((uint8_t)v17 == 0) {
                    return rbp;
                }
                if (*(uint8_t *)local_100 != 1) {
                    *(uint8_t *)v1 = 1;
                    rbp = 0;
                    return rbp;
                }
                *(uint8_t *)v2 = 0;
                return rbp;
            }
            v18 = sub_144dd11b0(a2->f0x9c_32);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v18 != 0) {
                return rbp;
            }
        }
        v19 = sub_144eb3750(v8);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (v19 != 0) {
            return rbp;
        }
        if (v7 == 4) {
            *(uint8_t *)v2 = 1;
            return rbp;
        }
        if ((v7 & 0xfe) == 10) {
            return rbp;
        }
        a1 = (struct s_14171fe20_0 *)(uint64_t)v8;
    }
    v20 = (struct s_14171fe20_40 *)sub_144f515e0(*(uint64_u *)(*(uint64_u *)&local_100[72] + 8) & 0xfffffffffffffff0);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (v4 == 3 && v20->f0x30_8 == 3) {
        *(ptr_u *)&local_100[80] = v20;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v21 = *(ptr_u *)&local_100[16];
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v23 = v22->f0x138b_8;
        v24 = (rbx & 0xffffffffffffff00) | v23;
        v25 = (struct s_14171fe20_44 *)sub_144e63d10(v21->f0x9c_32);
        v26 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_100[64] = v25;
        *(ptr_u *)&local_100[88] = a3;
        if (v25 != NULL && v23 != 0) {
            v27 = v25->f0x214_16;
            v28 = (uint64_t)v27 & 0xff;
            if (v28 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v28 >> 6) << 3) + 5016) >> ((uint64_t)v27 & 0x3f)) & 1) goto L_b60;
            }
            v29 = ((uint32_t)v27 & 0xffffff00) + v28 + 256;
            v30 = v27;
            v31 = v27;
            for (;;) {
                v32 = v25->f0x214_16;
                v33 = (uint16_t)v30 == v32;
                v25->f0x214_16 = v33 ? v29 : v32;
                v30 = v33 ? v30 : (v30 & 0xffffffffffff0000) | v32;
                if (v33) break;
                v29 = (uint32_t)v30 + 256;
                v31 = v30;
            }
            if ((uint16_t)v31 > 255) {
                if ((uint8_t)v31 != 255) {
                    v34 = v31;
                } else {
                    do {
                        v35 = v25->f0x214_16;
                    } while ((uint8_t)v35 == 255);
                    v34 = v35;
                }
            } else {
                for (;;) {
                continue_1417200cc:
                    v36 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v36 >> 32) == 64) continue;
                    v37 = v36 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v37 << 1)) << 48;
                    v38 = *(uint64_u *)&g_14a9b3da8;
                    v39 = v36 == v38;
                    *(uint64_u *)&g_14a9b3da8 = v39 ? (uint32_t)(v36 + 1) | ((v37 << 32) | r11) : v38;
                    if (v39) {
                        v34 = v36 >> 32;
                    } else {
                        v40 = v39 ? v36 : v38;
                        for (;;) {
                            if ((uint16_t)(v40 >> 32) == 64) goto continue_1417200cc;
                            v41 = v40 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v41 << 1)) << 48;
                            v42 = *(uint64_u *)&g_14a9b3da8;
                            v43 = v40 == v42;
                            *(uint64_u *)&g_14a9b3da8 = v43 ? (uint32_t)(v40 + 1) | ((v41 << 32) | r11) : v42;
                            if (v40 != v42) {
                                v40 = v43 ? v40 : v42;
                            } else {
                                v34 = v40 >> 32;
                                break;
                            }
                        }
                    }
                    if (v34 <= 63) break;
                }
                v44 = v34;
                v45 = v31 | 0x100;
                v46 = v25->f0x214_16;
                v47 = (uint16_t)v45 == v46;
                v25->f0x214_16 = v47 ? (uint16_t)(v44 | 0x100) : v46;
                if (!v47) {
                    v48 = v47 ? (uint64_t)v45 : ((uint64_t)v45 & 0xffffffffffff0000) | v46;
                    for (;;) {
                        v49 = v25->f0x214_16;
                        v50 = (uint16_t)v48 == v49;
                        v25->f0x214_16 = v50 ? (uint16_t)(((uint32_t)v48 & 0xffffff00) | v44) : v49;
                        if ((uint16_t)v48 != v49) {
                            v48 = v50 ? v48 : (v48 & 0xffffffffffff0000) | v49;
                        } else {
                            break;
                        }
                    }
                }
            }
            v51 = (uint64_t)v34 * 24;
            rbp = v51 + (uint64_t)g_14a9b3708;
            v52 = (void *)g_14a9b3710 + v51;
            v53 = *(uint32_u *)rbp;
            for (;;) {
            continue_b43:
                if ((v53 & 0x1ff0000) == 0) {
                    v54 = *(uint32_u *)rbp;
                    v55 = v53 == v54;
                    *(uint32_u *)rbp = v55 ? v53 + 1 : v54;
                    if (v53 == v54) break;
                    v53 = v55 ? (uint64_t)v53 : (uint64_t)v54;
                } else {
                    v56 = v53;
                    v57 = *(uint32_u *)rbp;
                    v58 = v53 == v57;
                    *(uint32_u *)rbp = v58 ? v53 + 256 : v57;
                    if (v53 != v57) {
                        v53 = v58 ? v56 : (uint64_t)v57;
                        continue;
                    }
                    v59 = ((uint32_t)*(uint64_u *)v52 >> 7) & 0xffffff;
                    v60 = *(uint64_u *)v52;
                    v61 = v59;
                    while (v61 != 0) {
                        if (v60 < 4294967296) {
                            pause();
                            v60 = *(uint64_u *)v52;
                        } else {
                            v62 = *(uint64_u *)v52;
                            v63 = v60 == v62;
                            *(uint64_u *)v52 = v63 ? v60 + -4294967296 : v62;
                            v64 = v63 ? v60 : v62;
                            if (v60 == v64) {
                                v53 = v56;
                                goto continue_b43;
                            }
                            v60 = v64;
                        }
                        v61 = v61 - 1;
                    }
                    v65 = *(uint64_u *)v52;
                    do {
                        *(uint64_u *)local_100 = v65;
                        for (; v65 <= 4294967295; v65 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v52, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v53 = v56;
                                goto continue_b43;
                            }
                        }
                        v66 = *(uint64_u *)v52;
                        v67 = v65 == v66;
                        *(uint64_u *)v52 = v67 ? v65 + -4294967296 : v66;
                        v65 = v67 ? v65 : v66;
                    } while (*(uint64_u *)local_100 != (uint64_t)v65);
                    v53 = v56;
                }
            }
            v21 = *(ptr_u *)&local_100[16];
            v25 = *(ptr_u *)&local_100[64];
            v24 = (uint32_t)v34 >> 6;
            v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v24 << 3) + 5016;
            *(uint64_u *)v68 = *(uint64_u *)v68 | ((uint64_t)1 << (v34 & 0x3f));
            v26 = 0;
        }
    L_b60:
        *(uint32_u *)&local_100[108] = v26;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v69 = v22->f0x138b_8;
        v70 = (v24 & 0xffffffffffffff00) | v69;
        a1 = (struct s_14171fe20_0 *)sub_1450f21c0(v21->f0x9c_32);
        v71 = ((uint64_t)v22 & 0xffffffffffffff00) | 1;
        *(ptr_u *)&local_100[24] = a1;
        *(ptr_u *)&local_100[56] = (void *)v22 + 5003;
        if (a1 == NULL || v69 == 0) {
            v72 = (void *)v22 + 5003;
        } else {
            v73 = a1->f0x58e_16;
            v74 = (uint64_t)v73 & 0xff;
            if (v74 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v74 >> 6) << 3) + 5016) >> ((uint64_t)v73 & 0x3f)) & 1) {
                    v72 = (void *)v22 + 5003;
                    goto L_b99;
                }
            }
            v75 = ((uint32_t)v73 & 0xffffff00) + v74 + 256;
            v76 = v73;
            v77 = v73;
            for (;;) {
                v78 = a1->f0x58e_16;
                v79 = (uint16_t)v76 == v78;
                a1->f0x58e_16 = v79 ? v75 : v78;
                v76 = v79 ? v76 : (v76 & 0xffffffffffff0000) | v78;
                if (v79) break;
                v75 = (uint32_t)v76 + 256;
                v77 = v76;
            }
            if ((uint16_t)v77 > 255) {
                if ((uint8_t)v77 != 255) {
                    v80 = v77;
                } else {
                    do {
                        v81 = a1->f0x58e_16;
                    } while ((uint8_t)v81 == 255);
                    v80 = v81;
                }
            } else {
                for (;;) {
                continue_141720368:
                    v82 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v82 >> 32) == 64) continue;
                    v83 = v82 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48;
                    v84 = *(uint64_u *)&g_14a9b3da8;
                    v85 = v82 == v84;
                    *(uint64_u *)&g_14a9b3da8 = v85 ? (uint32_t)(v82 + 1) | ((v83 << 32) | r11) : v84;
                    if (v85) {
                        v80 = v82 >> 32;
                    } else {
                        v86 = v85 ? v82 : v84;
                        for (;;) {
                            if ((uint16_t)(v86 >> 32) == 64) goto continue_141720368;
                            v87 = v86 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v87 << 1)) << 48;
                            v88 = *(uint64_u *)&g_14a9b3da8;
                            v89 = v86 == v88;
                            *(uint64_u *)&g_14a9b3da8 = v89 ? (uint32_t)(v86 + 1) | ((v87 << 32) | r11) : v88;
                            if (v86 != v88) {
                                v86 = v89 ? v86 : v88;
                            } else {
                                v80 = v86 >> 32;
                                break;
                            }
                        }
                    }
                    if (v80 <= 63) break;
                }
                v90 = v80;
                v91 = v77 | 0x100;
                v92 = a1->f0x58e_16;
                v93 = (uint16_t)v91 == v92;
                a1->f0x58e_16 = v93 ? (uint16_t)(v90 | 0x100) : v92;
                if (!v93) {
                    v94 = v93 ? (uint64_t)v91 : ((uint64_t)v91 & 0xffffffffffff0000) | v92;
                    for (;;) {
                        v95 = a1->f0x58e_16;
                        v96 = (uint16_t)v94 == v95;
                        a1->f0x58e_16 = v96 ? (uint16_t)(((uint32_t)v94 & 0xffffff00) | v90) : v95;
                        if ((uint16_t)v94 != v95) {
                            v94 = v96 ? v94 : (v94 & 0xffffffffffff0000) | v95;
                        } else {
                            break;
                        }
                    }
                }
            }
            v97 = (uint64_t)v80 * 24;
            v70 = v97 + (uint64_t)g_14a9b3708;
            v98 = (void *)g_14a9b3710 + v97;
            v99 = *(uint32_u *)v70;
            for (;;) {
            continue_b82:
                if ((v99 & 0x1ff0000) == 0) {
                    v100 = *(uint32_u *)v70;
                    v101 = v99 == v100;
                    *(uint32_u *)v70 = v101 ? v99 + 1 : v100;
                    if (v99 == v100) break;
                    v99 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                } else {
                    v102 = v99;
                    v103 = *(uint32_u *)v70;
                    v104 = v99 == v103;
                    *(uint32_u *)v70 = v104 ? v99 + 256 : v103;
                    if (v99 != v103) {
                        v99 = v104 ? v102 : (uint64_t)v103;
                        continue;
                    }
                    v105 = ((uint32_t)*(uint64_u *)v98 >> 7) & 0xffffff;
                    v106 = *(uint64_u *)v98;
                    v107 = v105;
                    while (v107 != 0) {
                        if (v106 < 4294967296) {
                            pause();
                            v106 = *(uint64_u *)v98;
                        } else {
                            v108 = *(uint64_u *)v98;
                            v109 = v106 == v108;
                            *(uint64_u *)v98 = v109 ? v106 + -4294967296 : v108;
                            v110 = v109 ? v106 : v108;
                            if (v106 == v110) {
                                v99 = v102;
                                goto continue_b82;
                            }
                            v106 = v110;
                        }
                        v107 = v107 - 1;
                    }
                    v111 = *(uint64_u *)v98;
                    do {
                        *(uint64_u *)local_100 = v111;
                        for (; v111 <= 4294967295; v111 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v98, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v99 = v102;
                                goto continue_b82;
                            }
                        }
                        v112 = *(uint64_u *)v98;
                        v113 = v111 == v112;
                        *(uint64_u *)v98 = v113 ? v111 + -4294967296 : v112;
                        v111 = v113 ? v111 : v112;
                    } while (*(uint64_u *)local_100 != (uint64_t)v111);
                    v99 = v102;
                }
            }
            v25 = *(ptr_u *)&local_100[64];
            a1 = *(ptr_u *)&local_100[24];
            v72 = *(ptr_u *)&local_100[56];
            v114 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v80 >> 6) << 3) + 5016;
            *(uint64_u *)v114 = *(uint64_u *)v114 | ((uint64_t)1 << (v80 & 0x3f));
            v71 = 0;
            rbp = (uint64_t)local_100;
        }
    L_b99:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            r11 = __clobbered_r11;
        }
        v115 = *(uint8_t *)v72;
        v116 = (v70 & 0xffffffffffffff00) | v115;
        v117 = (struct s_14171fe20_48 *)sub_1450f21c0(*(uint32_u *)(*(uint64_u *)&local_100[80] + 156));
        v118 = v117 == NULL;
        if (v118 || v115 == 0) {
            v119 = 0;
        } else {
            v120 = v117->f0x58e_16;
            v121 = (uint64_t)v120 & 0xff;
            if (v121 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v121 >> 6) << 3) + 5016) >> ((uint64_t)v120 & 0x3f)) & 1) {
                    v119 = 0;
                    goto L_b139;
                }
            }
            v122 = ((uint32_t)v120 & 0xffffff00) + v121 + 256;
            v123 = v120;
            v124 = v120;
            for (;;) {
                v125 = v117->f0x58e_16;
                v126 = (uint16_t)v123 == v125;
                v117->f0x58e_16 = v126 ? v122 : v125;
                v123 = v126 ? v123 : (v123 & 0xffffffffffff0000) | v125;
                if (v126) break;
                v122 = (uint32_t)v123 + 256;
                v124 = v123;
            }
            *(uint32_u *)&local_100[12] = v71;
            if ((uint16_t)v124 > 255) {
                if ((uint8_t)v124 != 255) {
                    v127 = v124;
                } else {
                    do {
                        v128 = v117->f0x58e_16;
                    } while ((uint8_t)v128 == 255);
                    v127 = v128;
                }
            } else {
                for (;;) {
                continue_1417205f9:
                    v129 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v129 >> 32) == 64) continue;
                    v130 = v129 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v130 << 1)) << 48;
                    v131 = *(uint64_u *)&g_14a9b3da8;
                    v132 = v129 == v131;
                    *(uint64_u *)&g_14a9b3da8 = v132 ? (uint32_t)(v129 + 1) | ((v130 << 32) | r11) : v131;
                    if (v132) {
                        v127 = v129 >> 32;
                    } else {
                        v133 = v132 ? v129 : v131;
                        for (;;) {
                            if ((uint16_t)(v133 >> 32) == 64) goto continue_1417205f9;
                            v134 = v133 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v134 << 1)) << 48;
                            v135 = *(uint64_u *)&g_14a9b3da8;
                            v136 = v133 == v135;
                            *(uint64_u *)&g_14a9b3da8 = v136 ? (uint32_t)(v133 + 1) | ((v134 << 32) | r11) : v135;
                            if (v133 != v135) {
                                v133 = v136 ? v133 : v135;
                            } else {
                                v127 = v133 >> 32;
                                break;
                            }
                        }
                    }
                    if (v127 <= 63) break;
                }
                v137 = v127;
                v138 = v124 | 0x100;
                v139 = v117->f0x58e_16;
                v140 = (uint16_t)v138 == v139;
                v117->f0x58e_16 = v140 ? (uint16_t)(v137 | 0x100) : v139;
                if (!v140) {
                    v141 = v140 ? (uint64_t)v138 : ((uint64_t)v138 & 0xffffffffffff0000) | v139;
                    for (;;) {
                        v142 = v117->f0x58e_16;
                        v143 = (uint16_t)v141 == v142;
                        v117->f0x58e_16 = v143 ? (uint16_t)(((uint32_t)v141 & 0xffffff00) | v137) : v142;
                        if ((uint16_t)v141 != v142) {
                            v141 = v143 ? v141 : (v141 & 0xffffffffffff0000) | v142;
                        } else {
                            break;
                        }
                    }
                }
            }
            v144 = (uint64_t)v127 * 24;
            v145 = v144 + (uint64_t)g_14a9b3708;
            rbp = v144 + (uint64_t)g_14a9b3710;
            v146 = *(uint32_u *)v145;
            for (;;) {
            continue_b122:
                v116 = v146;
                if ((v146 & 0x1ff0000) == 0) {
                    v147 = *(uint32_u *)v145;
                    v148 = v146 == v147;
                    *(uint32_u *)v145 = v148 ? v146 + 1 : v147;
                    if (v146 == v147) break;
                    v146 = v148 ? v116 : (uint64_t)v147;
                } else {
                    v149 = *(uint32_u *)v145;
                    v150 = v146 == v149;
                    *(uint32_u *)v145 = v150 ? v146 + 256 : v149;
                    if (v146 != v149) {
                        v146 = v150 ? v116 : (uint64_t)v149;
                        continue;
                    }
                    v151 = ((uint32_t)*(uint64_u *)rbp >> 7) & 0xffffff;
                    v152 = *(uint64_u *)rbp;
                    v153 = v151;
                    while (v153 != 0) {
                        if (v152 < 4294967296) {
                            pause();
                            v152 = *(uint64_u *)rbp;
                        } else {
                            v154 = *(uint64_u *)rbp;
                            v155 = v152 == v154;
                            *(uint64_u *)rbp = v155 ? v152 + -4294967296 : v154;
                            v156 = v155 ? v152 : v154;
                            if (v152 == v156) {
                                v146 = v116;
                                goto continue_b122;
                            }
                            v152 = v156;
                        }
                        v153 = v153 - 1;
                    }
                    v157 = *(uint64_u *)rbp;
                    do {
                        *(uint64_u *)local_100 = v157;
                        for (; v157 <= 4294967295; v157 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(rbp, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v146 = v116;
                                goto continue_b122;
                            }
                        }
                        v158 = *(uint64_u *)rbp;
                        v159 = v157 == v158;
                        *(uint64_u *)rbp = v159 ? v157 + -4294967296 : v158;
                        v157 = v159 ? v157 : v158;
                    } while (*(uint64_u *)local_100 != (uint64_t)v157);
                    v146 = v116;
                }
            }
            v25 = *(ptr_u *)&local_100[64];
            a1 = *(ptr_u *)&local_100[24];
            v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v127 >> 6) << 3) + 5016;
            *(uint64_u *)v160 = *(uint64_u *)v160 | ((uint64_t)1 << (v127 & 0x3f));
            v119 = 1;
            v71 = *(uint32_u *)&local_100[12];
        }
    L_b139:
        if (v25 == NULL) {
            *(uint32_u *)&local_100[40] = 0;
            rbp = 0;
        } else {
            if (a1 != NULL) {
                v161 = sub_144ead4e0(a1->f0x8_64, a1->f0x28_64);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                *(uint32_u *)&local_100[40] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v161 != 0) goto L_b267;
            }
            if (!v118) {
                v162 = sub_144ead4e0(v117->f0x8_64, v117->f0x28_64);
                *(uint32_u *)&local_100[40] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v162 != 0) {
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    goto L_b267;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)&local_100[88] + 341) != 13) {
                v163 = *(ptr_u *)&local_100[80];
                *(uint32_u *)&local_100[36] = v119;
                *(uint32_u *)&local_100[12] = v71;
                v164 = v163->f0x9c_32;
                v165 = sub_144f03110(v164);
                v166 = *(ptr_u *)&local_100[16];
                *(uint64_u *)&local_100[40] = v165;
                v167 = v166->f0x9c_32;
                *(uint64_u *)&local_100[96] = sub_144f03110(v167);
                v168 = (struct s_14171fe20_52 *)sub_144fab120(v167);
                v169 = (struct s_14171fe20_53 *)sub_144fa1860(v167);
                v170 = sub_144ef6280(v167);
                if (v168 != NULL) {
                    if ((uint8_t)sub_1439885e0(v168->f0x8_64) != 0) {
                        v171 = a5;
                        a1 = *(ptr_u *)&local_100[24];
                        v71 = *(uint32_u *)&local_100[12];
                        *(uint8_t *)v171 = 1;
                        v172 = 1;
                        rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                        goto L_b186;
                    }
                }
                v173 = sub_144e238f0(v164);
                v71 = *(uint32_u *)&local_100[12];
                if ((uint8_t)v173 != 0) {
                    v171 = sub_144e238f0(v167);
                    if ((uint8_t)v171 != 0) {
                        v174 = *(uint64_u *)&local_100[72];
                        a1 = *(ptr_u *)&local_100[24];
                        v119 = *(uint32_u *)&local_100[36];
                        v175 = *(uint128_t *)(v174 + 1568);
                        v176 = v_shuffle32x4(v_fmul32x4(v175, v175), 0, 0, 1, 2, 7);
                        v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
                        v178 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7)));
                        if (!(4.0f > v178)) {
                            v179 = 1;
                            v116 = v164;
                            rbp = 0;
                            *(uint32_u *)&local_100[40] = (v174 & 0xffffffffffffff00) | (uint8_t)(v179 == 0);
                            goto L_b267;
                        }
                        v180 = *(uint128_t *)((void *)v25 + 1568);
                        v181 = v_shuffle32x4(v_fmul32x4(v180, v180), 0, 0, 1, 2, 7);
                        v182 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                        v183 = 1;
                        v116 = v164;
                        rbp = ((uint64_t)v169 & 0xffffffffffffff00) | (uint8_t)(v178 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7))));
                        *(uint32_u *)&local_100[40] = (v174 & 0xffffffffffffff00) | (uint8_t)(v183 == 0);
                        goto L_b267;
                    }
                    if (v170 != 0) {
                        if ((*(uint8_t *)(v170 + 102) & 0x20) != 0 || (*(uint8_t *)(v170 + 242) & 0x20) != 0) {
                            v172 = 1;
                            rbp = 0;
                            a1 = *(ptr_u *)&local_100[24];
                            goto L_b186;
                        }
                    }
                }
                if (v169 != NULL && (v169->f0xe58_64 & 0x400000000000) != 0) {
                    v184 = a5;
                    *(uint8_t *)v184 = 1;
                    v185 = 1;
                    rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                    a1 = *(ptr_u *)&local_100[24];
                    v119 = *(uint32_u *)&local_100[36];
                    v116 = v164;
                    *(uint32_u *)&local_100[40] = (v184 & 0xffffffffffffff00) | (uint8_t)(v185 == 0);
                    goto L_b267;
                }
                v186 = sub_144dd11b0(v164);
                v187 = *(ptr_u *)&local_100[72];
                v119 = *(uint32_u *)&local_100[36];
                if ((uint8_t)v186 == 0) {
                    if ((uint8_t)sub_144dd11b0(v167) == 0) {
                        v188 = (struct s_14171fe20_55 *)sub_1450bd950(v167);
                        if (v188 != NULL && (v188->f0x2154_8 & 8) != 0) {
                            if ((v187->f0x235_8 & 0x20) != 0) {
                                if ((uint8_t)sub_143c9dce0(v25) == 0) {
                                    r11 = __clobbered_r11;
                                    goto L_b163;
                                }
                                r11 = __clobbered_r11;
                            }
                            v189 = a5;
                            a1 = *(ptr_u *)&local_100[24];
                            v71 = *(uint32_u *)&local_100[12];
                            *(uint8_t *)v189 = 1;
                            v190 = 1;
                            v116 = v164;
                            rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                            *(uint32_u *)&local_100[40] = (v189 & 0xffffffffffffff00) | (uint8_t)(v190 == 0);
                            goto L_b267;
                        }
                    }
                }
            L_b163:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    r11 = __clobbered_r11;
                }
                v191 = *(uint8_t *)*(uint64_u *)&local_100[56];
                v116 = sub_144da10f0(*(uint32_u *)(*(uint64_u *)&local_100[16] + 156));
                *(uint64_u *)&local_100[56] = v116;
                v192 = (v116 != 0) & v191;
                *(uint32_u *)&local_100[52] = (__clobbered_rcx & 0xffffffffffffff00) | v192;
                if (v192 == 1) {
                    v193 = v116 + 3508;
                    v194 = *(uint16_u *)v193;
                    v195 = (uint64_t)v194 & 0xff;
                    if (v195 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v195 >> 6) << 3) + 5016) >> ((uint64_t)v194 & 0x3f)) & 1) {
                            a1 = *(ptr_u *)&local_100[24];
                            *(uint32_u *)&local_100[52] = 0;
                            goto L_b208;
                        }
                    }
                    v196 = ((uint32_t)v194 & 0xffffff00) + v195 + 256;
                    v197 = v194;
                    v198 = v194;
                    for (;;) {
                        v199 = *(uint16_u *)v193;
                        v200 = (uint16_t)v197 == v199;
                        *(uint16_u *)v193 = v200 ? v196 : v199;
                        v197 = v200 ? v197 : (v197 & 0xffffffffffff0000) | v199;
                        if (v200) break;
                        v196 = (uint32_t)v197 + 256;
                        v198 = v197;
                    }
                    if ((uint16_t)v198 > 255) {
                        if ((uint8_t)v198 != 255) {
                            v201 = v198;
                        } else {
                            do {
                                v202 = *(uint16_u *)v193;
                            } while ((uint8_t)v202 == 255);
                            v201 = v202;
                        }
                    } else {
                        for (;;) {
                        continue_141720abb:
                            v203 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v203 >> 32) == 64) continue;
                            v204 = v203 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v204 << 1)) << 48;
                            v205 = *(uint64_u *)&g_14a9b3da8;
                            v206 = v203 == v205;
                            *(uint64_u *)&g_14a9b3da8 = v206 ? (uint32_t)(v203 + 1) | ((v204 << 32) | r11) : v205;
                            if (v206) {
                                v201 = v203 >> 32;
                            } else {
                                v207 = v206 ? v203 : v205;
                                for (;;) {
                                    if ((uint16_t)(v207 >> 32) == 64) goto continue_141720abb;
                                    v208 = v207 >> 48;
                                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v208 << 1)) << 48;
                                    v209 = *(uint64_u *)&g_14a9b3da8;
                                    v210 = v207 == v209;
                                    *(uint64_u *)&g_14a9b3da8 = v210 ? (uint32_t)(v207 + 1) | ((v208 << 32) | r11) : v209;
                                    if (v207 != v209) {
                                        v207 = v210 ? v207 : v209;
                                    } else {
                                        v201 = v207 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v201 <= 63) break;
                        }
                        v211 = v201;
                        v212 = v198 | 0x100;
                        v213 = *(uint16_u *)v193;
                        v214 = (uint16_t)v212 == v213;
                        *(uint16_u *)v193 = v214 ? (uint16_t)(v211 | 0x100) : v213;
                        if (!v214) {
                            v215 = v214 ? (uint64_t)v212 : ((uint64_t)v212 & 0xffffffffffff0000) | v213;
                            for (;;) {
                                v216 = *(uint16_u *)v193;
                                v217 = (uint16_t)v215 == v216;
                                *(uint16_u *)v193 = v217 ? (uint16_t)(((uint32_t)v215 & 0xffffff00) | v211) : v216;
                                if ((uint16_t)v215 != v216) {
                                    v215 = v217 ? v215 : (v215 & 0xffffffffffff0000) | v216;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v218 = (uint64_t)v201 * 24;
                    v219 = v218 + (uint64_t)g_14a9b3708;
                    v169 = (void *)g_14a9b3710 + v218;
                    v220 = *(uint32_u *)v219;
                    for (;;) {
                    continue_b190:
                        if ((v220 & 0x1ff0000) == 0) {
                            v221 = *(uint32_u *)v219;
                            v222 = v220 == v221;
                            *(uint32_u *)v219 = v222 ? v220 + 1 : v221;
                            if (v220 == v221) break;
                            v220 = v222 ? (uint64_t)v220 : (uint64_t)v221;
                        } else {
                            v223 = v220;
                            v224 = *(uint32_u *)v219;
                            v225 = v220 == v224;
                            *(uint32_u *)v219 = v225 ? v220 + 256 : v224;
                            if (v220 != v224) {
                                v220 = v225 ? v223 : (uint64_t)v224;
                                continue;
                            }
                            v226 = ((uint32_t)*(uint64_u *)v169 >> 7) & 0xffffff;
                            v227 = *(uint64_u *)v169;
                            v228 = v226;
                            while (v228 != 0) {
                                if (v227 < 4294967296) {
                                    pause();
                                    v227 = *(uint64_u *)v169;
                                } else {
                                    v229 = *(uint64_u *)v169;
                                    v230 = v227 == v229;
                                    *(uint64_u *)v169 = v230 ? v227 + -4294967296 : v229;
                                    v231 = v230 ? v227 : v229;
                                    if (v227 == v231) {
                                        v220 = v223;
                                        goto continue_b190;
                                    }
                                    v227 = v231;
                                }
                                v228 = v228 - 1;
                            }
                            v232 = *(uint64_u *)v169;
                            do {
                                *(uint64_u *)local_100 = v232;
                                for (; v232 <= 4294967295; v232 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                                    if ((uint8_t)sub_140006180(v169, 1, local_100) != 0) {
                                        r11 = __clobbered_r11;
                                        v220 = v223;
                                        goto continue_b190;
                                    }
                                }
                                v233 = *(uint64_u *)v169;
                                v234 = v232 == v233;
                                *(uint64_u *)v169 = v234 ? v232 + -4294967296 : v233;
                                v232 = v234 ? v232 : v233;
                            } while (*(uint64_u *)local_100 != (uint64_t)v232);
                            v220 = v223;
                        }
                    }
                    v25 = *(ptr_u *)&local_100[64];
                    v119 = *(uint32_u *)&local_100[36];
                    v187 = (struct s_14171fe20_54 *)(uint64_t)((uint32_t)v201 >> 6);
                    v235 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v187 << 3) + 5016;
                    *(uint64_u *)v235 = *(uint64_u *)v235 | ((uint64_t)1 << (v201 & 0x3f));
                    v116 = *(uint64_u *)&local_100[56];
                }
                a1 = *(ptr_u *)&local_100[24];
                if (v116 == 0) {
                    v236 = *(uint64_u *)&local_100[40];
                    v237 = *(ptr_u *)&local_100[80];
                    *(uint32_u *)&local_100[52] = 0;
                    v238 = v236 != 0;
                    goto L_b219;
                }
            L_b208:
                v237 = *(ptr_u *)&local_100[80];
                if ((*(uint64_u *)(v116 + 400) & 0x400000000000) == 0) {
                    v238 = *(uint64_u *)&local_100[40] != 0;
                } else {
                    v239 = *(uint32_u *)(v116 + 392);
                    if (v239 < 1) {
                        v238 = *(uint64_u *)&local_100[40] != 0;
                    } else {
                        v240 = 0;
                        while ((uint32_t)*(uint16_u *)(v116 + (v240 << 2) + 290) << 16 != 0x16e0000) {
                            v240 = v240 + 1;
                            if ((uint64_t)v239 == v240) {
                                v238 = *(uint64_u *)&local_100[40] != 0;
                                goto L_b214;
                            }
                        }
                        if (*(uint64_u *)&local_100[40] != 0) goto L_b257;
                        v238 = 0;
                    }
                }
            L_b214:
                v241 = (struct s_1454c5750_0 *)sub_144f3ea40(*(uint64_u *)(v116 + 1616), 114);
                if (v241 != NULL) {
                    v242 = (struct s_14171fe20_59 *)sub_1454c5750(v241);
                    if (v242 == NULL) goto L_b219;
                    if (((uint32_t)v242->f0x38_16 & 0x139c) == 0) goto L_b219;
                    r11 = __clobbered_r11;
                L_b257:
                    v243 = *(uint8_t *)&local_100[52];
                    v244 = a5;
                    v71 = *(uint32_u *)&local_100[12];
                    rbp = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                    *(uint8_t *)v244 = 1;
                    if (v243 != 0) {
                        v245 = 1;
                        goto L_b258;
                    }
                    v246 = 1;
                    *(uint32_u *)&local_100[40] = (v244 & 0xffffffffffffff00) | (uint8_t)(v246 == 0);
                    goto L_b267;
                }
            L_b219:
                if (*(uint64_u *)&local_100[96] != 0) {
                    if (v238 != 0) {
                        v247 = ((uint64_t)v169 & 0xffffffffffffff00) | 1;
                        goto L_b224;
                    }
                }
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v237->f0x20_64 + 612)) == 0) {
                    v247 = 0;
                } else {
                    v247 = (uint32_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_100[16] + 32) + 612));
                }
            L_b224:
                v248 = v25->f0x22c_32;
                v249 = *(uint32_u *)(*(uint64_u *)&local_100[16] + 156);
                if (((uint8_t)v248 & 0x20) != 0) {
                    if ((uint8_t)sub_144e725b0(v249) == 0) {
                        v250 = 1;
                    } else {
                        v250 = (uint8_t)sub_144e238f0(v237->f0x9c_32);
                    }
                } else {
                    v250 = 0;
                }
                v251 = (struct s_14171fe20_64 *)sub_144eda820(v249);
                if (v251 == NULL) {
                    v252 = 0;
                } else {
                    v252 = sub_145478b60(v251->f0x10_32, v251->f0x14_32, 0, 0, 0);
                }
                v253 = v237->f0x9c_32;
                v254 = (uint8_t)v247 & ~(v250 | (uint8_t)v252) & !((*(uint32_u *)(*(uint64_u *)&local_100[72] + 564) >> 13) & 1);
                v255 = (struct s_14171fe20_66 *)sub_144da6540(v253);
                if (v255 == NULL) {
                    v256 = (v247 & 0xffffffffffffff00) | v254;
                } else {
                    v256 = (v247 & 0xffffffffffffff00) | (v254 & (v255->f0x1290_8 < 2));
                }
                if ((uint8_t)sub_140ea2410(v253) != 0) {
                    v257 = 0;
                } else if ((uint8_t)sub_140643a20(*(uint64_u *)&local_100[80], 0) != 0) {
                    v257 = 0;
                } else {
                    v258 = sub_140aa9ea0(v253, 100);
                    v257 = (uint8_t)v258 ^ 1;
                }
                v259 = sub_144f474e0(v253, 0);
                if ((uint8_t)v259 != 0) {
                    v260 = (v259 & 0xffffffffffffff00) | 1;
                } else {
                    v260 = sub_144f474e0(v249, 0);
                }
                v261 = *(ptr_u *)&local_100[72];
                v71 = *(uint32_u *)&local_100[12];
                if (((uint8_t)v256 & v257 & ((uint8_t)v260 ^ 1)) == 1) {
                    if ((v248 & 0x10) == 0 && (v261->f0x22c_32 & 0x10) == 0) {
                        v116 = *(uint64_u *)&local_100[56];
                        if (((v25->f0x238_32 | v261->f0x238_32) >> 27) & 1) {
                            v262 = *(uint128_t *)((void *)v25 + 1568);
                            v263 = v_shuffle32x4(v_fmul32x4(v262, v262), 0, 0, 1, 2, 7);
                            v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
                            sub_144e40a00(v25, &local_78);
                            v265 = local_78;
                            v266 = *(uint128_t *)&v261->f0x620_64;
                            v267 = v_shuffle32x4(v_fmul32x4(v265, v265), 0, 0, 1, 2, 7);
                            v268 = v_shuffle32x4(v_fmul32x4(v266, v266), 0, 0, 1, 2, 7);
                            v269 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
                            v270 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
                            ((void (*)(FD_ANYARGS))sub_144e40a00)(v261, &local_88,   &v271);
                            v272 = local_88;
                            v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
                            v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
                            v275 = v_fadd32x4(v_fsub32x4(v_fadd32x4(v_shuffle32x4(v270, v270, 0, 2, 4, 6), v_shuffle32x4(v270, v270, 1, 3, 5, 7)), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v269, v269, 0, 2, 4, 6), v_shuffle32x4(v269, v269, 1, 3, 5, 7)))), v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7)));
                            v71 = *(uint32_u *)&local_100[12];
                        } else {
                            v276 = *(uint128_t *)(*(uint64_u *)&local_100[88] + 128);
                            v271 = v261->f0x860_64;
                            v277 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v276, v276, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v278 = *(uint128_t *)(v271 + 128);
                            v279 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v278, v278, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v280 = v261->f0x620_64;
                            v281 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v277, v277, 1, 3), v276), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v279, v279, 1, 3), v_fneg32x4(v278)));
                            v282 = v_fmul32x4(v281, *(uint128_u *)((void *)v25 + 1568) ^ u128(0x8000000080000000, 0x8000000080000000));
                            v283 = (uint64_t)v281;
                            v284 = v_fmul32x4(v_shuffle64x2(v283, v283, 0, 0), v_shuffle64x2(v280, v280, 0, 0));
                            v285 = (uint32_t)v_fadd32x4(v_shuffle32x4(v282, v282, 0, 2, 4, 6), v_shuffle32x4(v282, v282, 1, 3, 5, 7));
                            v275 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7)), v_shuffle32x4(v285, v285, 0, 0, 0, 0));
                        }
                        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v275) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v271 = a5;
                            a1 = *(ptr_u *)&local_100[24];
                            *(uint8_t *)v271 = 1;
                            v245 = 1;
                            rbp = (v256 & 0xffffffffffffff00) | 1;
                            goto L_b254;
                        }
                        a1 = *(ptr_u *)&local_100[24];
                        v245 = 1;
                        rbp = 0;
                        goto L_b254;
                    }
                }
                v286 = sub_14185d250(*(uint64_u *)&local_100[80]);
                v271 = sub_14185d250(*(uint64_u *)&local_100[16]);
                if ((uint8_t)v286 == 0) {
                    a1 = *(ptr_u *)&local_100[24];
                    v116 = *(uint64_u *)&local_100[56];
                    if ((uint8_t)v271 == 0) {
                        v245 = 0;
                        rbp = (v256 & 0xffffffffffffff00) | 1;
                    } else {
                        v245 = 1;
                        rbp = (v256 & 0xffffffffffffff00) | 1;
                    }
                } else {
                    a1 = *(ptr_u *)&local_100[24];
                    v116 = *(uint64_u *)&local_100[56];
                    if ((uint8_t)v271 != 0) {
                        v245 = 0;
                        rbp = (v256 & 0xffffffffffffff00) | 1;
                    } else {
                        v245 = 1;
                        rbp = 0;
                    }
                }
            L_b254:
                v287 = v116 == 0;
                if ((((uint8_t)*(uint32_u *)&local_100[52] ^ 1) | v287) != 0) {
                    v288 = (v271 & 0xffffffffffffff00) | v287;
                    r11 = __clobbered_r11;
                    *(uint32_u *)&local_100[40] = (v288 & 0xffffffffffffff00) | (uint8_t)(v245 == 0);
                    goto L_b267;
                }
            L_b258:
                *(uint32_u *)&local_100[40] = v245;
                v289 = v116 + 3508;
                v290 = *(uint16_u *)v289;
                v291 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v290 >> 6) << 3) + 5016;
                *(uint64_u *)v291 = *(uint64_u *)v291 & rol64(0xfffffffffffffffe, v290 & 0x3f);
                v292 = (uint8_t)*(uint16_u *)v289;
                v293 = v292 * 24;
                v294 = v293 + (uint64_t)g_14a9b3708;
                v295 = *(uint32_u *)v294 - 1;
                *(uint32_u *)v294 = v295;
                if ((uint8_t)v295 == 0) {
                    if ((v295 & 0xff0000) == 0) {
                        if ((v295 & 0xff00) != 0) {
                            v296 = *(uint32_u *)v294;
                            for (;;) {
                                v297 = *(uint32_u *)v294;
                                v298 = v296 == v297;
                                *(uint32_u *)v294 = v298 ? v296 & 0xffff00ff : v297;
                                v299 = v298 ? (uint64_t)v296 : (uint64_t)v297;
                                if (v296 != v297) {
                                    v296 = v299;
                                } else {
                                    break;
                                }
                            }
                            v300 = (v299 >> 8) & 0xff;
                            if (v300 != 0) {
                                v301 = (void *)g_14a9b3710 + v293;
                                v302 = *(uint64_u *)v301;
                                *(uint64_u *)local_100 = v302;
                                for (;;) {
                                    if (v302 < 0) {
                                        if ((uint8_t)sub_1400062d0(v301, v300, local_100) != 0) {
                                            v116 = (uint64_t)local_100;
                                            break;
                                        }
                                        v302 = *(uint64_u *)local_100;
                                    } else {
                                        v303 = *(uint64_u *)v301;
                                        v304 = v302 == v303;
                                        *(uint64_u *)v301 = v304 ? v302 + ((uint64_t)v300 << 32) : (uint64_t)v303;
                                        v302 = v304 ? v302 : v303;
                                        if (*(uint64_u *)local_100 == (uint64_t)v302) {
                                            v116 = (uint64_t)local_100;
                                            break;
                                        }
                                        *(uint64_u *)local_100 = v302;
                                    }
                                }
                            }
                        }
                    } else {
                        v116 = v293 + (uint64_t)g_14a9b3718;
                        v305 = v295;
                        for (;;) {
                            if (((uint32_t)v305 & 0xff0000) == 0) break;
                            v306 = *(uint32_u *)v294;
                            v307 = (uint32_t)v305 == v306;
                            *(uint32_u *)v294 = v307 ? (uint32_t)(v305 - 0x10000) : v306;
                            v308 = (uint32_t)v305 != v306;
                            if (v308) {
                                v305 = v307 ? (uint64_t)(uint32_t)v305 : (uint64_t)v306;
                            } else {
                                v309 = *(uint64_u *)v116;
                                for (;;) {
                                    *(uint64_u *)local_100 = v309;
                                    for (;;) {
                                        if (v309 > -1) {
                                            v310 = *(uint64_u *)v116;
                                            v311 = v309 == v310;
                                            *(uint64_u *)v116 = v311 ? v309 + 4294967296 : v310;
                                            v309 = v311 ? v309 : v310;
                                            if (*(uint64_u *)local_100 == (uint64_t)v309) goto break_b574;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) goto break_b574;
                                        v309 = *(uint64_u *)local_100;
                                    }
                                }
                            }
                        break_b574:
                            if (!v308) break;
                        }
                    }
                }
                r11 = *(uint64_u *)&local_100[56];
                v312 = *(uint8_t *)(r11 + 3509);
                v313 = r11 + 3508;
                v314 = *(uint8_t *)v313;
                v315 = (uint64_t)v312 - 1;
                v316 = ((uint32_t)v312 << 8) | v314;
                v317 = *(uint16_u *)v313;
                v318 = (uint16_t)v316 == v317;
                *(uint16_u *)v313 = v318 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v315 == 0) | v314) | ((uint32_t)(uint8_t)v315 << 8)) : v317;
                v319 = v318 ? (uint64_t)v316 : ((uint64_t)v316 & 0xffffffffffff0000) | v317;
                if (v318) {
                    v320 = v315;
                } else {
                    for (;;) {
                        v321 = (uint8_t)(v319 >> 8) - 1;
                        v322 = *(uint16_u *)v313;
                        v323 = (uint16_t)v319 == v322;
                        *(uint16_u *)v313 = v323 ? (uint16_t)(((uint8_t)(v319 >> 8) == 1 ? 255 : (uint32_t)v319 & 0xff) | ((uint32_t)v321 << 8)) : v322;
                        v324 = (void *)(v323 ? v319 : (v319 & 0xffffffffffff0000) | v322);
                        if ((uint16_t)v319 != v322) {
                            v319 = (uint64_t)v324;
                        } else {
                            v320 = v321;
                            v319 = (uint64_t)v324;
                            break;
                        }
                    }
                }
                v25 = *(ptr_u *)&local_100[64];
                a1 = *(ptr_u *)&local_100[24];
                v71 = *(uint32_u *)&local_100[12];
                v119 = *(uint32_u *)&local_100[36];
                if (v320 == 0) {
                    v325 = *(uint16_u *)&g_14a9b3dac;
                    v326 = *(uint16_u *)&g_14a9b3dae;
                    v319 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v327 = v325;
                        *(uint16_u *)(g_14a9b3d20 + (v292 << 1)) = v325;
                        v328 = (uint32_t)v319;
                        v329 = (v327 << 32) | ((uint64_t)v326 << 48) | v328;
                        v330 = *(uint64_u *)&g_14a9b3da8;
                        v331 = v329 == v330;
                        *(uint64_u *)&g_14a9b3da8 = v331 ? (v327 << 48) | (v292 << 32) | v328 : v330;
                        v319 = v331 ? v329 : v330;
                        v325 = v319 >> 32;
                        v326 = v319 >> 48;
                    } while (v329 != v330);
                }
                v332 = *(uint32_u *)&local_100[40];
                *(uint32_u *)&local_100[40] = (v319 & 0xffffffffffffff00) | (uint8_t)(v332 == 0);
                goto L_b267;
            L_b186:
                v119 = *(uint32_u *)&local_100[36];
                v116 = v164;
                *(uint32_u *)&local_100[40] = (v171 & 0xffffffffffffff00) | (uint8_t)(v172 == 0);
            } else {
                *(uint32_u *)&local_100[40] = 0;
                rbp = 0;
            }
        }
    L_b267:
        if (!v118) {
            if ((uint8_t)v119 != 0) {
                *(uint32_u *)&local_100[12] = v71;
                v333 = v117->f0x58e_16;
                v334 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v333 >> 6) << 3) + 5016;
                *(uint64_u *)v334 = *(uint64_u *)v334 & rol64(0xfffffffffffffffe, v333 & 0x3f);
                v335 = (uint8_t)v117->f0x58e_16;
                v336 = v335 * 24;
                v337 = v336 + (uint64_t)g_14a9b3708;
                v338 = *(uint32_u *)v337 - 1;
                *(uint32_u *)v337 = v338;
                if ((uint8_t)v338 == 0) {
                    if ((v338 & 0xff0000) == 0) {
                        if ((v338 & 0xff00) != 0) {
                            v339 = *(uint32_u *)v337;
                            for (;;) {
                                v340 = *(uint32_u *)v337;
                                v341 = v339 == v340;
                                *(uint32_u *)v337 = v341 ? v339 & 0xffff00ff : v340;
                                v342 = v341 ? (uint64_t)v339 : (uint64_t)v340;
                                if (v339 != v340) {
                                    v339 = v342;
                                } else {
                                    break;
                                }
                            }
                            v343 = (v342 >> 8) & 0xff;
                            if (v343 != 0) {
                                v344 = (void *)g_14a9b3710 + v336;
                                v345 = *(uint64_u *)v344;
                                *(uint64_u *)local_100 = v345;
                                for (;;) {
                                    if (v345 < 0) {
                                        if ((uint8_t)sub_1400062d0(v344, v343, local_100) != 0) {
                                            v116 = (uint64_t)local_100;
                                            r11 = __clobbered_r11;
                                            break;
                                        }
                                        v345 = *(uint64_u *)local_100;
                                        r11 = __clobbered_r11;
                                    } else {
                                        v346 = *(uint64_u *)v344;
                                        v347 = v345 == v346;
                                        *(uint64_u *)v344 = v347 ? v345 + ((uint64_t)v343 << 32) : (uint64_t)v346;
                                        v345 = v347 ? v345 : v346;
                                        if (*(uint64_u *)local_100 == (uint64_t)v345) {
                                            v116 = (uint64_t)local_100;
                                            break;
                                        }
                                        *(uint64_u *)local_100 = v345;
                                    }
                                }
                            }
                        }
                    } else {
                        v116 = v336 + (uint64_t)g_14a9b3718;
                        v348 = v338;
                        for (;;) {
                            if (((uint32_t)v348 & 0xff0000) == 0) break;
                            v349 = *(uint32_u *)v337;
                            v350 = (uint32_t)v348 == v349;
                            *(uint32_u *)v337 = v350 ? (uint32_t)(v348 - 0x10000) : v349;
                            v351 = (uint32_t)v348 != v349;
                            if (v351) {
                                v348 = v350 ? (uint64_t)(uint32_t)v348 : (uint64_t)v349;
                            } else {
                                v352 = *(uint64_u *)v116;
                                for (;;) {
                                    *(uint64_u *)local_100 = v352;
                                    for (;;) {
                                        if (v352 > -1) {
                                            v353 = *(uint64_u *)v116;
                                            v354 = v352 == v353;
                                            *(uint64_u *)v116 = v354 ? v352 + 4294967296 : v353;
                                            v352 = v354 ? v352 : v353;
                                            if (*(uint64_u *)local_100 == (uint64_t)v352) goto break_b358;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) {
                                            r11 = __clobbered_r11;
                                            goto break_b358;
                                        }
                                        v352 = *(uint64_u *)local_100;
                                        r11 = __clobbered_r11;
                                    }
                                }
                            }
                        break_b358:
                            if (!v351) break;
                        }
                    }
                }
                v355 = v117->f0x58f_8;
                v356 = v117->f0x58e_8;
                v357 = (uint64_t)v355 - 1;
                v358 = ((uint32_t)v355 << 8) | v356;
                v359 = v117->f0x58e_16;
                v360 = (uint16_t)v358 == v359;
                v117->f0x58e_16 = v360 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v357 == 0) | v356) | ((uint32_t)(uint8_t)v357 << 8)) : v359;
                if (v360) {
                    v361 = v357;
                } else {
                    v362 = v360 ? (uint64_t)v358 : ((uint64_t)v358 & 0xffffffffffff0000) | v359;
                    for (;;) {
                        v363 = (uint8_t)(v362 >> 8) - 1;
                        v364 = v117->f0x58e_16;
                        v365 = (uint16_t)v362 == v364;
                        v117->f0x58e_16 = v365 ? (uint16_t)(((uint8_t)(v362 >> 8) == 1 ? 255 : (uint32_t)v362 & 0xff) | ((uint32_t)v363 << 8)) : v364;
                        if ((uint16_t)v362 != v364) {
                            v362 = v365 ? v362 : (v362 & 0xffffffffffff0000) | v364;
                        } else {
                            v361 = v363;
                            break;
                        }
                    }
                }
                v25 = *(ptr_u *)&local_100[64];
                a1 = *(ptr_u *)&local_100[24];
                v71 = *(uint32_u *)&local_100[12];
                if (v361 == 0) {
                    v366 = *(uint16_u *)&g_14a9b3dac;
                    v367 = *(uint16_u *)&g_14a9b3dae;
                    v368 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v369 = v366;
                        *(uint16_u *)(g_14a9b3d20 + (v335 << 1)) = v366;
                        v370 = (uint32_t)v368;
                        v371 = (v369 << 32) | ((uint64_t)v367 << 48) | v370;
                        v372 = *(uint64_u *)&g_14a9b3da8;
                        v373 = v371 == v372;
                        *(uint64_u *)&g_14a9b3da8 = v373 ? (v369 << 48) | (v335 << 32) | v370 : v372;
                        v368 = v373 ? v371 : v372;
                        v366 = v368 >> 32;
                        v367 = v368 >> 48;
                    } while (v371 != v372);
                }
            }
        }
        if (((a1 == NULL) | (uint8_t)v71) == 0) {
            v374 = a1->f0x58e_16;
            v375 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v374 >> 6) << 3) + 5016;
            *(uint64_u *)v375 = *(uint64_u *)v375 & rol64(0xfffffffffffffffe, v374 & 0x3f);
            v376 = (uint8_t)a1->f0x58e_16;
            v377 = v376 * 24;
            v378 = v377 + (uint64_t)g_14a9b3708;
            v379 = *(uint32_u *)v378 - 1;
            *(uint32_u *)v378 = v379;
            if ((uint8_t)v379 == 0) {
                if ((v379 & 0xff0000) == 0) {
                    if ((v379 & 0xff00) == 0) {
                        a1 = (struct s_14171fe20_0 *)(uint64_t)v379;
                    } else {
                        v380 = *(uint32_u *)v378;
                        for (;;) {
                            v381 = *(uint32_u *)v378;
                            v382 = v380 == v381;
                            *(uint32_u *)v378 = v382 ? v380 & 0xffff00ff : v381;
                            v383 = v382 ? (uint64_t)v380 : (uint64_t)v381;
                            if (v380 != v381) {
                                v380 = v383;
                            } else {
                                break;
                            }
                        }
                        v384 = (v383 >> 8) & 0xff;
                        if (v384 == 0) {
                            a1 = (struct s_14171fe20_0 *)(uint64_t)v384;
                        } else {
                            v385 = (void *)g_14a9b3710 + v377;
                            v386 = *(uint64_u *)v385;
                            *(uint64_u *)local_100 = v386;
                            for (;;) {
                                if (v386 < 0) {
                                    if ((uint8_t)sub_1400062d0(v385, v384, local_100) != 0) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v384;
                                        break;
                                    }
                                    v386 = *(uint64_u *)local_100;
                                } else {
                                    v387 = *(uint64_u *)v385;
                                    v388 = v386 == v387;
                                    *(uint64_u *)v385 = v388 ? v386 + ((uint64_t)v384 << 32) : (uint64_t)v387;
                                    v386 = v388 ? v386 : v387;
                                    if (*(uint64_u *)local_100 == (uint64_t)v386) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v384;
                                        break;
                                    }
                                    *(uint64_u *)local_100 = v386;
                                }
                            }
                        }
                    }
                } else {
                    v116 = v377 + (uint64_t)g_14a9b3718;
                    a1 = (struct s_14171fe20_0 *)(uint64_t)v379;
                    for (;;) {
                        if (((uint32_t)(uint64_t)a1 & 0xff0000) == 0) break;
                        v389 = *(uint32_u *)v378;
                        v390 = (uint32_t)(uint64_t)a1 == v389;
                        *(uint32_u *)v378 = v390 ? (uint32_t)((uint64_t)a1 - 0x10000) : v389;
                        v391 = (uint32_t)(uint64_t)a1 != v389;
                        if (v391) {
                            a1 = (struct s_14171fe20_0 *)(v390 ? (uint64_t)(uint32_t)(uint64_t)a1 : (uint64_t)v389);
                        } else {
                            v392 = *(uint64_u *)v116;
                            for (;;) {
                                *(uint64_u *)local_100 = v392;
                                for (;;) {
                                    if (v392 > -1) {
                                        v393 = *(uint64_u *)v116;
                                        v394 = v392 == v393;
                                        *(uint64_u *)v116 = v394 ? v392 + 4294967296 : v393;
                                        v392 = v394 ? v392 : v393;
                                        if (*(uint64_u *)local_100 == (uint64_t)v392) goto break_b328;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) goto break_b328;
                                    v392 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b328:
                        if (!v391) break;
                    }
                }
            } else {
                a1 = (struct s_14171fe20_0 *)(uint64_t)v379;
            }
            r11 = *(uint64_u *)&local_100[24];
            v395 = *(uint8_t *)(r11 + 1423);
            v396 = r11 + 1422;
            v397 = *(uint8_t *)v396;
            v398 = (uint64_t)v395 - 1;
            v399 = ((uint32_t)v395 << 8) | v397;
            v400 = *(uint16_u *)v396;
            v401 = (uint16_t)v399 == v400;
            *(uint16_u *)v396 = v401 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v398 == 0) | v397) | ((uint32_t)(uint8_t)v398 << 8)) : v400;
            if (v401) {
                v402 = v398;
            } else {
                v403 = v401 ? (uint64_t)v399 : ((uint64_t)v399 & 0xffffffffffff0000) | v400;
                for (;;) {
                    v404 = (uint8_t)(v403 >> 8) - 1;
                    v405 = *(uint16_u *)v396;
                    v406 = (uint16_t)v403 == v405;
                    *(uint16_u *)v396 = v406 ? (uint16_t)(((uint8_t)(v403 >> 8) == 1 ? 255 : (uint32_t)v403 & 0xff) | ((uint32_t)v404 << 8)) : v405;
                    if ((uint16_t)v403 != v405) {
                        v403 = v406 ? v403 : (v403 & 0xffffffffffff0000) | v405;
                    } else {
                        v402 = v404;
                        break;
                    }
                }
            }
            v25 = *(ptr_u *)&local_100[64];
            if (v402 == 0) {
                v407 = *(uint16_u *)&g_14a9b3dac;
                v408 = *(uint16_u *)&g_14a9b3dae;
                v409 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v410 = v407;
                    *(uint16_u *)(g_14a9b3d20 + (v376 << 1)) = v407;
                    v411 = (uint32_t)v409;
                    v412 = (v410 << 32) | ((uint64_t)v408 << 48) | v411;
                    v413 = *(uint64_u *)&g_14a9b3da8;
                    v414 = v412 == v413;
                    *(uint64_u *)&g_14a9b3da8 = v414 ? (v410 << 48) | (v376 << 32) | v411 : v413;
                    v409 = v414 ? v412 : v413;
                    v407 = v409 >> 32;
                    v408 = v409 >> 48;
                } while (v412 != v413);
            }
        }
        if (((v25 == NULL) | *(uint8_t *)&local_100[108]) == 0) {
            v415 = v25->f0x214_16;
            v416 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v415 >> 6) << 3) + 5016;
            *(uint64_u *)v416 = *(uint64_u *)v416 & rol64(0xfffffffffffffffe, v415 & 0x3f);
            v417 = (uint8_t)v25->f0x214_16;
            v418 = v417 * 24;
            v419 = v418 + (uint64_t)g_14a9b3708;
            v420 = *(uint32_u *)v419 - 1;
            *(uint32_u *)v419 = v420;
            if ((uint8_t)v420 == 0) {
                if ((v420 & 0xff0000) == 0) {
                    if ((v420 & 0xff00) == 0) {
                        a1 = (struct s_14171fe20_0 *)(uint64_t)v420;
                    } else {
                        v421 = *(uint32_u *)v419;
                        for (;;) {
                            v422 = *(uint32_u *)v419;
                            v423 = v421 == v422;
                            *(uint32_u *)v419 = v423 ? v421 & 0xffff00ff : v422;
                            v424 = v423 ? (uint64_t)v421 : (uint64_t)v422;
                            if (v421 != v422) {
                                v421 = v424;
                            } else {
                                break;
                            }
                        }
                        v425 = (v424 >> 8) & 0xff;
                        if (v425 == 0) {
                            a1 = (struct s_14171fe20_0 *)(uint64_t)v425;
                        } else {
                            v426 = (void *)g_14a9b3710 + v418;
                            v427 = *(uint64_u *)v426;
                            *(uint64_u *)local_100 = v427;
                            for (;;) {
                                if (v427 < 0) {
                                    if ((uint8_t)sub_1400062d0(v426, v425, local_100) != 0) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v425;
                                        break;
                                    }
                                    v427 = *(uint64_u *)local_100;
                                } else {
                                    v428 = *(uint64_u *)v426;
                                    v429 = v427 == v428;
                                    *(uint64_u *)v426 = v429 ? v427 + ((uint64_t)v425 << 32) : (uint64_t)v428;
                                    v427 = v429 ? v427 : v428;
                                    if (*(uint64_u *)local_100 == (uint64_t)v427) {
                                        v116 = (uint64_t)local_100;
                                        a1 = (struct s_14171fe20_0 *)(uint64_t)v425;
                                        break;
                                    }
                                    *(uint64_u *)local_100 = v427;
                                }
                            }
                        }
                    }
                } else {
                    v116 = v418 + (uint64_t)g_14a9b3718;
                    a1 = (struct s_14171fe20_0 *)(uint64_t)v420;
                    for (;;) {
                        if (((uint32_t)(uint64_t)a1 & 0xff0000) == 0) break;
                        v430 = *(uint32_u *)v419;
                        v431 = (uint32_t)(uint64_t)a1 == v430;
                        *(uint32_u *)v419 = v431 ? (uint32_t)((uint64_t)a1 - 0x10000) : v430;
                        v432 = (uint32_t)(uint64_t)a1 != v430;
                        if (v432) {
                            a1 = (struct s_14171fe20_0 *)(v431 ? (uint64_t)(uint32_t)(uint64_t)a1 : (uint64_t)v430);
                        } else {
                            v433 = *(uint64_u *)v116;
                            for (;;) {
                                *(uint64_u *)local_100 = v433;
                                for (;;) {
                                    if (v433 > -1) {
                                        v434 = *(uint64_u *)v116;
                                        v435 = v433 == v434;
                                        *(uint64_u *)v116 = v435 ? v433 + 4294967296 : v434;
                                        v433 = v435 ? v433 : v434;
                                        if (*(uint64_u *)local_100 == (uint64_t)v433) goto break_b342;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v116, 1, local_100) != 0) goto break_b342;
                                    v433 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b342:
                        if (!v432) break;
                    }
                }
            } else {
                a1 = (struct s_14171fe20_0 *)(uint64_t)v420;
            }
            r11 = *(uint64_u *)&local_100[64];
            v436 = *(uint8_t *)(r11 + 533);
            v437 = r11 + 532;
            v438 = *(uint8_t *)v437;
            v439 = (uint64_t)v436 - 1;
            v440 = ((uint32_t)v436 << 8) | v438;
            v441 = *(uint16_u *)v437;
            v442 = (uint16_t)v440 == v441;
            *(uint16_u *)v437 = v442 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v439 == 0) | v438) | ((uint32_t)(uint8_t)v439 << 8)) : v441;
            if (v442) {
                v443 = v439;
            } else {
                v444 = v442 ? (uint64_t)v440 : ((uint64_t)v440 & 0xffffffffffff0000) | v441;
                for (;;) {
                    v445 = (uint8_t)(v444 >> 8) - 1;
                    v446 = *(uint16_u *)v437;
                    v447 = (uint16_t)v444 == v446;
                    *(uint16_u *)v437 = v447 ? (uint16_t)(((uint8_t)(v444 >> 8) == 1 ? 255 : (uint32_t)v444 & 0xff) | ((uint32_t)v445 << 8)) : v446;
                    if ((uint16_t)v444 != v446) {
                        v444 = v447 ? v444 : (v444 & 0xffffffffffff0000) | v446;
                    } else {
                        v443 = v445;
                        break;
                    }
                }
            }
            if (v443 == 0) {
                v448 = *(uint16_u *)&g_14a9b3dac;
                v449 = *(uint16_u *)&g_14a9b3dae;
                v450 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v451 = v448;
                    *(uint16_u *)(g_14a9b3d20 + (v417 << 1)) = v448;
                    v452 = (uint32_t)v450;
                    v453 = (v451 << 32) | ((uint64_t)v449 << 48) | v452;
                    v454 = *(uint64_u *)&g_14a9b3da8;
                    v455 = v453 == v454;
                    *(uint64_u *)&g_14a9b3da8 = v455 ? (v451 << 48) | (v417 << 32) | v452 : v454;
                    v450 = v455 ? v453 : v454;
                    v448 = v450 >> 32;
                    v449 = v450 >> 48;
                } while (v453 != v454);
            }
        }
        if (*(uint8_t *)&local_100[40] == 0) {
            return rbp;
        }
        v5 = *(uint8_t *)(*(uint64_u *)&local_100[16] + 48);
        a3 = *(ptr_u *)&local_100[88];
        v2 = (void *)a5;
    }
    if (v5 == 4) {
        v456 = *(ptr_u *)&local_100[16];
        if (v456->f0xc0_16 == 12 || v456->f0xc2_16 == 12) {
            v457 = (void *)(*(uint64_u *)(*(uint64_u *)&local_100[72] + 8) & 0xfffffffffffffff0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v458 = *(ptr_u *)&local_100[16];
            if (v457 == NULL) {
                v459 = NULL;
                v460 = 0;
            } else {
                v461 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v459 = (struct s_14171fe20_74 *)sub_144da10f0(*(uint32_u *)(v457 + 156));
                if (v459 == NULL || v461 == 0) {
                    v460 = 0;
                } else {
                    v462 = v459->f0xdb4_16;
                    v463 = (uint64_t)v462 & 0xff;
                    if (v463 != 255) {
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v463 >> 6) << 3) + 5016) >> ((uint64_t)v462 & 0x3f)) & 1) {
                            v460 = 0;
                            goto L_b433;
                        }
                    }
                    v464 = ((uint32_t)v462 & 0xffffff00) + v463 + 256;
                    v465 = v462;
                    v466 = v462;
                    for (;;) {
                        v467 = v459->f0xdb4_16;
                        v468 = (uint16_t)v465 == v467;
                        v459->f0xdb4_16 = v468 ? v464 : v467;
                        v465 = v468 ? v465 : (v465 & 0xffffffffffff0000) | v467;
                        if (v468) break;
                        v464 = (uint32_t)v465 + 256;
                        v466 = v465;
                    }
                    if ((uint16_t)v466 > 255) {
                        if ((uint8_t)v466 != 255) {
                            v469 = v466;
                        } else {
                            do {
                                v470 = v459->f0xdb4_16;
                            } while ((uint8_t)v470 == 255);
                            v469 = v470;
                        }
                    } else {
                        for (;;) {
                        continue_1417219cc:
                            v471 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v471 >> 32) == 64) continue;
                            v472 = v471 >> 48;
                            v473 = *(uint64_u *)&g_14a9b3da8;
                            v474 = v471 == v473;
                            *(uint64_u *)&g_14a9b3da8 = v474 ? (uint32_t)(v471 + 1) | ((v472 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v472 << 1)) << 48)) : v473;
                            if (v474) {
                                v469 = v471 >> 32;
                            } else {
                                v475 = v474 ? v471 : v473;
                                for (;;) {
                                    if ((uint16_t)(v475 >> 32) == 64) goto continue_1417219cc;
                                    v476 = v475 >> 48;
                                    v477 = *(uint64_u *)&g_14a9b3da8;
                                    v478 = v475 == v477;
                                    *(uint64_u *)&g_14a9b3da8 = v478 ? (uint32_t)(v475 + 1) | ((v476 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v476 << 1)) << 48)) : v477;
                                    if (v475 != v477) {
                                        v475 = v478 ? v475 : v477;
                                    } else {
                                        v469 = v475 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v469 <= 63) break;
                        }
                        v479 = v469;
                        v480 = v466 | 0x100;
                        v481 = v459->f0xdb4_16;
                        v482 = (uint16_t)v480 == v481;
                        v459->f0xdb4_16 = v482 ? (uint16_t)(v479 | 0x100) : v481;
                        if (!v482) {
                            v483 = v482 ? (uint64_t)v480 : ((uint64_t)v480 & 0xffffffffffff0000) | v481;
                            for (;;) {
                                v484 = v459->f0xdb4_16;
                                v485 = (uint16_t)v483 == v484;
                                v459->f0xdb4_16 = v485 ? (uint16_t)(((uint32_t)v483 & 0xffffff00) | v479) : v484;
                                if ((uint16_t)v483 != v484) {
                                    v483 = v485 ? v483 : (v483 & 0xffffffffffff0000) | v484;
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    v486 = (uint64_t)v469 * 24;
                    rbp = v486 + (uint64_t)g_14a9b3708;
                    v487 = (void *)g_14a9b3710 + v486;
                    v488 = *(uint32_u *)rbp;
                    for (;;) {
                    continue_b416:
                        if ((v488 & 0x1ff0000) == 0) {
                            v489 = *(uint32_u *)rbp;
                            v490 = v488 == v489;
                            *(uint32_u *)rbp = v490 ? v488 + 1 : v489;
                            if (v488 == v489) break;
                            v488 = v490 ? (uint64_t)v488 : (uint64_t)v489;
                        } else {
                            v491 = v488;
                            v492 = *(uint32_u *)rbp;
                            v493 = v488 == v492;
                            *(uint32_u *)rbp = v493 ? v488 + 256 : v492;
                            if (v488 != v492) {
                                v488 = v493 ? v491 : (uint64_t)v492;
                                continue;
                            }
                            v494 = ((uint32_t)*(uint64_u *)v487 >> 7) & 0xffffff;
                            v495 = *(uint64_u *)v487;
                            v496 = v494;
                            while (v496 != 0) {
                                if (v495 < 4294967296) {
                                    pause();
                                    v495 = *(uint64_u *)v487;
                                } else {
                                    v497 = *(uint64_u *)v487;
                                    v498 = v495 == v497;
                                    *(uint64_u *)v487 = v498 ? v495 + -4294967296 : v497;
                                    v499 = v498 ? v495 : v497;
                                    if (v495 == v499) {
                                        v488 = v491;
                                        goto continue_b416;
                                    }
                                    v495 = v499;
                                }
                                v496 = v496 - 1;
                            }
                            v500 = *(uint64_u *)v487;
                            do {
                                *(uint64_u *)local_100 = v500;
                                for (; v500 <= 4294967295; v500 = *(uint64_u *)local_100) {
                                    if ((uint8_t)sub_140006180(v487, 1, local_100) != 0) {
                                        v488 = v491;
                                        goto continue_b416;
                                    }
                                }
                                v501 = *(uint64_u *)v487;
                                v502 = v500 == v501;
                                *(uint64_u *)v487 = v502 ? v500 + -4294967296 : v501;
                                v500 = v502 ? v500 : v501;
                            } while (*(uint64_u *)local_100 != (uint64_t)v500);
                            v488 = v491;
                        }
                    }
                    v2 = (void *)a5;
                    v458 = *(ptr_u *)&local_100[16];
                    v503 = (uint32_t)v469 >> 6;
                    v504 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v503 << 3) + 5016;
                    *(uint64_u *)v504 = *(uint64_u *)v504 | ((uint64_t)1 << (v469 & 0x3f));
                    v460 = 1;
                }
            }
        L_b433:
            v505 = *(ptr_u *)(v459->f0x660_64 + 32);
            if (v505 == NULL) {
                v506 = sub_140edba10(v457);
            } else if ((uint8_t)VCALL(v505, 47)(v505)   == 0) {
                v506 = sub_140edba10(v457);
            } else {
                v506 = VCALL(v505, 145)(v505, v457);
            }
            if ((uint8_t)v506 != 0) {
                rbp = 0;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(sub_144fbbe70(v458->f0x9c_32) + 64) + 228),   &v507);
                __unknown("unlifted vcvtps2ph",   v507 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v508);
                __unknown("unlifted vcvtph2ps",   v508,   &v509);
                if (0.1f > as_f32((uint32_t)v509)) {
                    *(uint8_t *)v2 = 1;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                } else {
                    rbp = 0;
                }
            }
            if (v460 == 0) {
                return rbp;
            }
            v510 = v459->f0xdb4_16;
            v511 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v510 >> 6) << 3) + 5016;
            *(uint64_u *)v511 = *(uint64_u *)v511 & rol64(0xfffffffffffffffe, v510 & 0x3f);
            v512 = (uint8_t)v459->f0xdb4_16;
            v513 = v512 * 24;
            v514 = v513 + (uint64_t)g_14a9b3708;
            v515 = *(uint32_u *)v514 - 1;
            *(uint32_u *)v514 = v515;
            if ((uint8_t)v515 == 0) {
                if ((v515 & 0xff0000) == 0) {
                    if ((v515 & 0xff00) != 0) {
                        v516 = *(uint32_u *)v514;
                        for (;;) {
                            v517 = *(uint32_u *)v514;
                            v518 = v516 == v517;
                            *(uint32_u *)v514 = v518 ? v516 & 0xffff00ff : v517;
                            v519 = v518 ? (uint64_t)v516 : (uint64_t)v517;
                            if (v516 != v517) {
                                v516 = v519;
                            } else {
                                break;
                            }
                        }
                        v520 = (v519 >> 8) & 0xff;
                        if (v520 != 0) {
                            v521 = (void *)g_14a9b3710 + v513;
                            v522 = *(uint64_u *)v521;
                            *(uint64_u *)local_100 = v522;
                            for (;;) {
                                if (v522 < 0) {
                                    if ((uint8_t)sub_1400062d0(v521, v520, local_100) != 0) break;
                                    v522 = *(uint64_u *)local_100;
                                } else {
                                    v523 = *(uint64_u *)v521;
                                    v524 = v522 == v523;
                                    *(uint64_u *)v521 = v524 ? v522 + ((uint64_t)v520 << 32) : (uint64_t)v523;
                                    v522 = v524 ? v522 : v523;
                                    if (*(uint64_u *)local_100 == (uint64_t)v522) break;
                                    *(uint64_u *)local_100 = v522;
                                }
                            }
                        }
                    }
                } else {
                    v525 = (void *)g_14a9b3718 + v513;
                    v526 = v515;
                    for (;;) {
                        if (((uint32_t)v526 & 0xff0000) == 0) break;
                        v527 = *(uint32_u *)v514;
                        v528 = (uint32_t)v526 == v527;
                        *(uint32_u *)v514 = v528 ? (uint32_t)(v526 - 0x10000) : v527;
                        v529 = (uint32_t)v526 != v527;
                        if (v529) {
                            v526 = v528 ? (uint64_t)(uint32_t)v526 : (uint64_t)v527;
                        } else {
                            v530 = *(uint64_u *)v525;
                            for (;;) {
                                *(uint64_u *)local_100 = v530;
                                for (;;) {
                                    if (v530 > -1) {
                                        v531 = *(uint64_u *)v525;
                                        v532 = v530 == v531;
                                        *(uint64_u *)v525 = v532 ? v530 + 4294967296 : v531;
                                        v530 = v532 ? v530 : v531;
                                        if (*(uint64_u *)local_100 == (uint64_t)v530) goto break_b462;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v525, 1, local_100) != 0) goto break_b462;
                                    v530 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b462:
                        if (!v529) break;
                    }
                }
            }
            v533 = v459->f0xdb5_8;
            v534 = v459->f0xdb4_8;
            v535 = (uint64_t)v533 - 1;
            v536 = ((uint32_t)v533 << 8) | v534;
            v537 = v459->f0xdb4_16;
            v538 = (uint16_t)v536 == v537;
            v459->f0xdb4_16 = v538 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v535 == 0) | v534) | ((uint32_t)(uint8_t)v535 << 8)) : v537;
            if (v538) {
                v539 = v535;
            } else {
                v540 = v538 ? (uint64_t)v536 : ((uint64_t)v536 & 0xffffffffffff0000) | v537;
                for (;;) {
                    v541 = (uint8_t)(v540 >> 8) - 1;
                    v542 = v459->f0xdb4_16;
                    v543 = (uint16_t)v540 == v542;
                    v459->f0xdb4_16 = v543 ? (uint16_t)(((uint8_t)(v540 >> 8) == 1 ? 255 : (uint32_t)v540 & 0xff) | ((uint32_t)v541 << 8)) : v542;
                    if ((uint16_t)v540 != v542) {
                        v540 = v543 ? v540 : (v540 & 0xffffffffffff0000) | v542;
                    } else {
                        v539 = v541;
                        break;
                    }
                }
            }
            if (v539 != 0) {
                return rbp;
            }
            v544 = *(uint16_u *)&g_14a9b3dac;
            v545 = *(uint16_u *)&g_14a9b3dae;
            v546 = *(uint32_u *)&g_14a9b3da8;
            do {
                v547 = v544;
                *(uint16_u *)(g_14a9b3d20 + (v512 << 1)) = v544;
                v548 = (uint32_t)v546;
                v549 = (v547 << 32) | ((uint64_t)v545 << 48) | v548;
                v550 = *(uint64_u *)&g_14a9b3da8;
                v551 = v549 == v550;
                *(uint64_u *)&g_14a9b3da8 = v551 ? (v547 << 48) | (v512 << 32) | v548 : v550;
                v546 = v551 ? v549 : v550;
                v544 = v546 >> 32;
                v545 = v546 >> 48;
            } while (v549 != v550);
            return rbp;
        }
        v552 = v456->f0x9c_32;
        v553 = (struct s_14171fe20_70 *)sub_144eb0080(v552);
        if (v553 != NULL && v553->f0x63_8 != 0) {
            *(uint8_t *)v2 = 1;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v554 = v552;
        } else {
            sub_1455db994();
            v554 = *(uint32_u *)(*(uint64_u *)&local_100[16] + 156);
            r11 = __clobbered_r11;
        }
        v555 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v556 = (struct s_14171fe20_77 *)sub_144dd11e0(v554);
        *(ptr_u *)&local_100[88] = a3;
        v557 = (v556 != NULL) & v555;
        v558 = ((uint64_t)a1 & 0xffffffffffffff00) | v557;
        if (v557 == 1) {
            v559 = v556->f0x214_16;
            v560 = (uint64_t)v559 & 0xff;
            if (v560 != 255) {
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v560 >> 6) << 3) + 5016) >> ((uint64_t)v559 & 0x3f)) & 1) {
                    v558 = 0;
                    goto L_b485;
                }
            }
            v561 = ((uint32_t)v559 & 0xffffff00) + v560 + 256;
            v562 = v559;
            v563 = v559;
            for (;;) {
                v564 = v556->f0x214_16;
                v565 = (uint16_t)v562 == v564;
                v556->f0x214_16 = v565 ? v561 : v564;
                v562 = v565 ? v562 : (v562 & 0xffffffffffff0000) | v564;
                if (v565) break;
                v561 = (uint32_t)v562 + 256;
                v563 = v562;
            }
            *(uint32_u *)&local_100[16] = v558;
            if ((uint16_t)v563 > 255) {
                if ((uint8_t)v563 != 255) {
                    v566 = v563;
                } else {
                    do {
                        v567 = v556->f0x214_16;
                    } while ((uint8_t)v567 == 255);
                    v566 = v567;
                }
            } else {
                for (;;) {
                continue_141721ac8:
                    v568 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v568 >> 32) == 64) continue;
                    v569 = v568 >> 48;
                    r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v569 << 1)) << 48;
                    v570 = *(uint64_u *)&g_14a9b3da8;
                    v571 = v568 == v570;
                    *(uint64_u *)&g_14a9b3da8 = v571 ? (uint32_t)(v568 + 1) | ((v569 << 32) | r11) : v570;
                    if (v571) {
                        v566 = v568 >> 32;
                    } else {
                        v572 = v571 ? v568 : v570;
                        for (;;) {
                            if ((uint16_t)(v572 >> 32) == 64) goto continue_141721ac8;
                            v573 = v572 >> 48;
                            r11 = (uint64_t)*(uint16_u *)(g_14a9b3d20 + (v573 << 1)) << 48;
                            v574 = *(uint64_u *)&g_14a9b3da8;
                            v575 = v572 == v574;
                            *(uint64_u *)&g_14a9b3da8 = v575 ? (uint32_t)(v572 + 1) | ((v573 << 32) | r11) : v574;
                            if (v572 != v574) {
                                v572 = v575 ? v572 : v574;
                            } else {
                                v566 = v572 >> 32;
                                break;
                            }
                        }
                    }
                    if (v566 <= 63) break;
                }
                v576 = v566;
                v577 = v563 | 0x100;
                v578 = v556->f0x214_16;
                v579 = (uint16_t)v577 == v578;
                v556->f0x214_16 = v579 ? (uint16_t)(v576 | 0x100) : v578;
                if (!v579) {
                    v580 = v579 ? (uint64_t)v577 : ((uint64_t)v577 & 0xffffffffffff0000) | v578;
                    for (;;) {
                        v581 = v556->f0x214_16;
                        v582 = (uint16_t)v580 == v581;
                        v556->f0x214_16 = v582 ? (uint16_t)(((uint32_t)v580 & 0xffffff00) | v576) : v581;
                        if ((uint16_t)v580 != v581) {
                            v580 = v582 ? v580 : (v580 & 0xffffffffffff0000) | v581;
                        } else {
                            break;
                        }
                    }
                }
            }
            v583 = (uint64_t)v566 * 24;
            v584 = v583 + (uint64_t)g_14a9b3708;
            v585 = (void *)g_14a9b3710 + v583;
            v586 = *(uint32_u *)v584;
            for (;;) {
            continue_b467:
                if ((v586 & 0x1ff0000) == 0) {
                    v587 = *(uint32_u *)v584;
                    v588 = v586 == v587;
                    *(uint32_u *)v584 = v588 ? v586 + 1 : v587;
                    if (v586 == v587) break;
                    v586 = v588 ? (uint64_t)v586 : (uint64_t)v587;
                } else {
                    v589 = v586;
                    v590 = *(uint32_u *)v584;
                    v591 = v586 == v590;
                    *(uint32_u *)v584 = v591 ? v586 + 256 : v590;
                    if (v586 != v590) {
                        v586 = v591 ? v589 : (uint64_t)v590;
                        continue;
                    }
                    v592 = ((uint32_t)*(uint64_u *)v585 >> 7) & 0xffffff;
                    v593 = *(uint64_u *)v585;
                    v594 = v592;
                    while (v594 != 0) {
                        if (v593 < 4294967296) {
                            pause();
                            v593 = *(uint64_u *)v585;
                        } else {
                            v595 = *(uint64_u *)v585;
                            v596 = v593 == v595;
                            *(uint64_u *)v585 = v596 ? v593 + -4294967296 : v595;
                            v597 = v596 ? v593 : v595;
                            if (v593 == v597) {
                                v586 = v589;
                                goto continue_b467;
                            }
                            v593 = v597;
                        }
                        v594 = v594 - 1;
                    }
                    v598 = *(uint64_u *)v585;
                    do {
                        *(uint64_u *)local_100 = v598;
                        for (; v598 <= 4294967295; v598 = *(uint64_u *)local_100, r11 = __clobbered_r11) {
                            if ((uint8_t)sub_140006180(v585, 1, local_100) != 0) {
                                r11 = __clobbered_r11;
                                v586 = v589;
                                goto continue_b467;
                            }
                        }
                        v599 = *(uint64_u *)v585;
                        v600 = v598 == v599;
                        *(uint64_u *)v585 = v600 ? v598 + -4294967296 : v599;
                        v598 = v600 ? v598 : v599;
                    } while (*(uint64_u *)local_100 != (uint64_t)v598);
                    v586 = v589;
                }
            }
            a3 = *(ptr_u *)&local_100[88];
            v558 = *(uint32_u *)&local_100[16];
            v601 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v566 >> 6) << 3) + 5016;
            *(uint64_u *)v601 = *(uint64_u *)v601 | ((uint64_t)1 << (v566 & 0x3f));
            v2 = (void *)a5;
        }
        if (v556 == NULL) goto L_b496;
    L_b485:
        v602 = (r11 & 0xffffffffffffff00) | 1;
        if ((v556->f0x306_8 & 0x10) != 0) {
            v603 = v556->f0x27c_32;
            v604 = (uint64_t)v603 & 0x1ffff;
            if (v604 != 0x1ffff) {
                v605 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v603 >> 17) & 0x1f) << 3));
                if (v605 != NULL) {
                    v606 = *(uint32_u *)(v605->f0x28_64 + (v604 << 2));
                    if (((v606 >> 17) & 0x3ff) == v603 >> 22) {
                        v607 = v605->f0x30_32;
                        if ((v606 & v607) == v607) {
                            v608 = (void *)v605->f0x0_64;
                            if (v608 != NULL) {
                                v609 = v608 + (uint32_t)v604 * v605->f0x8_32;
                                if (*(uint8_t *)(v609 + 48) == 2 && *(uint8_t *)(v609 + 250) == 4) {
                                    *(uint8_t *)v2 = 1;
                                    v602 = 0;
                                    rbp = (rbp & 0xffffffffffffff00) | 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((uint8_t)v558 != 0) {
            v610 = v556->f0x214_16;
            v611 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v610 >> 6) << 3) + 5016;
            *(uint64_u *)v611 = *(uint64_u *)v611 & rol64(0xfffffffffffffffe, v610 & 0x3f);
            v612 = (uint8_t)v556->f0x214_16;
            v613 = v612 * 24;
            v614 = v613 + (uint64_t)g_14a9b3708;
            v615 = *(uint32_u *)v614 - 1;
            *(uint32_u *)v614 = v615;
            if ((uint8_t)v615 == 0) {
                *(uint32_u *)&local_100[16] = v602;
                if ((v615 & 0xff0000) == 0) {
                    if ((v615 & 0xff00) != 0) {
                        v616 = *(uint32_u *)v614;
                        for (;;) {
                            v617 = *(uint32_u *)v614;
                            v618 = v616 == v617;
                            *(uint32_u *)v614 = v618 ? v616 & 0xffff00ff : v617;
                            v619 = v618 ? (uint64_t)v616 : (uint64_t)v617;
                            if (v616 != v617) {
                                v616 = v619;
                            } else {
                                break;
                            }
                        }
                        v620 = (v619 >> 8) & 0xff;
                        if (v620 != 0) {
                            v621 = (void *)g_14a9b3710 + v613;
                            v622 = *(uint64_u *)v621;
                            *(uint64_u *)local_100 = v622;
                            for (;;) {
                                if (v622 < 0) {
                                    v623 = sub_1400062d0(v621, v620, local_100);
                                    v602 = *(uint32_u *)&local_100[16];
                                    if ((uint8_t)v623 != 0) break;
                                    v622 = *(uint64_u *)local_100;
                                } else {
                                    v624 = *(uint64_u *)v621;
                                    v625 = v622 == v624;
                                    *(uint64_u *)v621 = v625 ? v622 + ((uint64_t)v620 << 32) : (uint64_t)v624;
                                    v622 = v625 ? v622 : v624;
                                    if (*(uint64_u *)local_100 == (uint64_t)v622) break;
                                    *(uint64_u *)local_100 = v622;
                                }
                            }
                        }
                    }
                } else {
                    v626 = (void *)g_14a9b3718 + v613;
                    v627 = v615;
                    for (;;) {
                        if (((uint32_t)v627 & 0xff0000) == 0) break;
                        v628 = *(uint32_u *)v614;
                        v629 = (uint32_t)v627 == v628;
                        *(uint32_u *)v614 = v629 ? (uint32_t)(v627 - 0x10000) : v628;
                        v630 = (uint32_t)v627 != v628;
                        if (v630) {
                            v627 = v629 ? (uint64_t)(uint32_t)v627 : (uint64_t)v628;
                        } else {
                            v631 = *(uint64_u *)v626;
                            for (;;) {
                                *(uint64_u *)local_100 = v631;
                                for (;;) {
                                    if (v631 > -1) {
                                        v632 = *(uint64_u *)v626;
                                        v633 = v631 == v632;
                                        *(uint64_u *)v626 = v633 ? v631 + 4294967296 : v632;
                                        v631 = v633 ? v631 : v632;
                                        if (*(uint64_u *)local_100 == (uint64_t)v631) goto break_b520;
                                        break;
                                    }
                                    v634 = sub_1400062d0(v626, 1, local_100);
                                    v602 = *(uint32_u *)&local_100[16];
                                    if ((uint8_t)v634 != 0) goto break_b520;
                                    v631 = *(uint64_u *)local_100;
                                }
                            }
                        }
                    break_b520:
                        if (!v630) break;
                    }
                }
            }
            v635 = v556->f0x215_8;
            v636 = v556->f0x214_8;
            v637 = (uint64_t)v635 - 1;
            v638 = ((uint32_t)v635 << 8) | v636;
            v639 = v556->f0x214_16;
            v640 = (uint16_t)v638 == v639;
            v556->f0x214_16 = v640 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v637 == 0) | v636) | ((uint32_t)(uint8_t)v637 << 8)) : v639;
            if (v640) {
                v641 = v637;
            } else {
                v642 = v640 ? (uint64_t)v638 : ((uint64_t)v638 & 0xffffffffffff0000) | v639;
                for (;;) {
                    v643 = (uint8_t)(v642 >> 8) - 1;
                    v644 = v556->f0x214_16;
                    v645 = (uint16_t)v642 == v644;
                    v556->f0x214_16 = v645 ? (uint16_t)(((uint8_t)(v642 >> 8) == 1 ? 255 : (uint32_t)v642 & 0xff) | ((uint32_t)v643 << 8)) : v644;
                    if ((uint16_t)v642 != v644) {
                        v642 = v645 ? v642 : (v642 & 0xffffffffffff0000) | v644;
                    } else {
                        v641 = v643;
                        break;
                    }
                }
            }
            if (v641 == 0) {
                v646 = *(uint16_u *)&g_14a9b3dac;
                v647 = *(uint16_u *)&g_14a9b3dae;
                v648 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v649 = v646;
                    *(uint16_u *)(g_14a9b3d20 + (v612 << 1)) = v646;
                    v650 = (uint32_t)v648;
                    v651 = (v649 << 32) | ((uint64_t)v647 << 48) | v650;
                    v652 = *(uint64_u *)&g_14a9b3da8;
                    v653 = v651 == v652;
                    *(uint64_u *)&g_14a9b3da8 = v653 ? (v649 << 48) | (v612 << 32) | v650 : v652;
                    v648 = v653 ? v651 : v652;
                    v646 = v648 >> 32;
                    v647 = v648 >> 48;
                } while (v651 != v652);
            }
        }
        if ((uint8_t)v602 == 0) {
            return rbp;
        }
        a3 = *(ptr_u *)&local_100[88];
        v2 = (void *)a5;
    }
L_b496:
    v654 = *(uint64_u *)&local_100[112];
    v655 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v654 << 4);
    if (*(uint16_u *)(v655 + 8) != (uint16_t)(v654 >> 16)) {
        rbp = 0;
        return rbp;
    }
    v656 = *(ptr_u *)v655;
    if (v656 == NULL) {
        rbp = 0;
        return rbp;
    }
    v657 = *(ptr_u *)(v656->f0x8_64 + 32);
    if (v657 == NULL) {
        rbp = 0;
        return rbp;
    }
    v658 = *(ptr_u *)&local_100[72];
    if ((((uint16_t)(v654 >> 32) == 0xfffe) | (v657->f0x10_8 != 6)) == 0) {
        v659 = (uint16_t)sub_1403dc2f0(v656, v654 >> 32);
        if (v659 == 0xffff || v659 >= v657->f0x9a_16 || *(uint64_u *)(v657->f0x70_64 + ((uint64_t)v659 << 3)) == 0) {
            rbp = 0;
            return rbp;
        }
    }
    v660 = VCALL(a3, 7)(a3, v654, 1, 0, 0);
    if ((uint8_t)VCALL(a3, 22)(a3)   == 0) {
        v661 = as_f32((uint32_t)v660);
    } else {
        v662 = (struct s_14171fe20_86 *)sub_144dd7540(*(uint32_u *)((v658->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v662 == NULL) {
            v663 = 1;
        } else {
            v664 = v662->f0x10_32;
            if (((uint8_t)v664 & 0x20) == 0 || v662->f0x898_64 == 0) {
                v663 = (v662->f0x8e8_64 == 0) | !((v664 >> 11) & 1);
            } else {
                v663 = 0;
            }
        }
        v665 = (uint16_t)sub_140193d70(a3, v654, 1);
        if (v665 == 0xffff) {
            v661 = as_f32((uint32_t)v660);
        } else {
            v666 = (struct s_14171fe20_87 *)a3->f0x1a8_64;
            v667 = *(uint16_u *)(v666->f0x28_64 + ((uint32_t)((uint64_t)v665 * 5) << 4) + 72);
            if (((v663 ^ 1) | (v667 == -1)) != 0) {
                v661 = as_f32((uint32_t)v660);
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v666->f0x20_64 + (int64_t)v667 * 112 + 90),   &v668);
                if (0.01f >= as_f32((uint32_t)v668)) {
                    *(uint8_t *)v2 = 1;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    return rbp;
                }
                v661 = as_f32((uint32_t)v660) / as_f32((uint32_t)v668);
            }
        }
    }
    v669 = (struct s_14171fe20_88 *)sub_144d9f7c0(*(uint32_u *)((v658->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v669 == NULL) {
        v670 = 400.0f;
    } else if ((uint8_t)sub_144f14c70(v669->f0x14_32, 1) != 0) {
        v670 = 150.0f;
    } else {
        v670 = 400.0f;
    }
    if (!(v661 > f32_min_x86(*(float_u *)(v658->f0x928_64 + 32) / *(float_u *)(*(uint64_u *)&g_14a9e88e8 + 32), 1.0f) * v670)) {
        rbp = 0;
        return rbp;
    }
    v671 = *(ptr_u *)(a3->f0x8_64 + 32);
    v672 = v_fsub32x4(*(uint128_t *)(v671 + 32), *(uint128_u *)(v671 + 48));
    if (as_f32((uint32_t)v_shuffle32x4(v672, v672, 1, 1, 3, 3)) * as_f32((uint32_t)v672) * as_f32((uint32_t)v_shuffle64x2(v672, v672, 1, 2)) > 1.3f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        return rbp;
    }
    rbp = 0;
    return rbp;
}
