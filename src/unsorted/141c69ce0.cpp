#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c69ce0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140219020.h"
#include "unsorted/1402d5460.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140494860.h"
#include "unsorted/1405426d0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140f698a0.h"
#include "unsorted/1410f3750.h"
#include "unsorted/1414c04e0.h"
#include "unsorted/141747600.h"
#include "unsorted/141805410.h"
#include "unsorted/1418056d0.h"
#include "unsorted/141805f60.h"
#include "unsorted/14185fc50.h"
#include "unsorted/141884ed0.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/141abbfd0.h"
#include "unsorted/141b2bcc0.h"
#include "unsorted/1420966e0.h"
#include "unsorted/14388da90.h"
#include "unsorted/143d63d70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"

uint64_t sub_141c69ce0(struct s_141c69ce0_0 *a1, struct s_141c69ce0_1 *a2)
{
    uint128_t xmm6;
    struct s_141c69ce0_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v25, v27, v28, v29, v30, v33,
        v34, v37, v38, v39, v40, v114, v116, v126, v129, v140, v146, v149, v150, v152, v153, v154, v155,
        v156, v157, v158, v161, v162, v165, v166, v167, v168, v169, v249, v263, v269, v270, v273, v274,
        v287, v288, v289, v290, v291, v294, v295, v298, v299, v300, v301, v381, v395, v401, v402, v405,
        v406, v416, v418, v419, v420, v421, v422, v425, v426, v429, v430, v431, v432, v512, v526, v532,
        v534, v537, v538, v548, v550, v551, v552, v553, v554, v557, v558, v561, v562, v563, v564, v645,
        v659, v665, v666, v669, v670, v680, v682, v686, v688, v689, v692, v694, v695, v698, v700, v701,
        v704, v706, v707, v710, v712, v713, v716, v718, v719, v722, v724, v725, v728, v730, v731;
    struct s_141c69ce0_33 *v3;
    void *v9, *v13, *v20, *v21, *v23, *v31, *v35, *v50, *v57, *v65, *v73, *v83, *v84, *v94, *v95, *v105,
        *v106, *v118, *v119, *v127, *v128, *v131, *v133, *v135, *v141, *v144, *v148, *v159, *v163, *v180,
        *v187, *v195, *v203, *v213, *v214, *v224, *v225, *v232, *v243, *v244, *v245, *v248, *v262, *v272,
        *v292, *v296, *v312, *v319, *v327, *v335, *v345, *v346, *v356, *v357, *v364, *v375, *v376, *v377,
        *v380, *v394, *v404, *v423, *v427, *v443, *v450, *v458, *v466, *v476, *v477, *v487, *v488, *v495,
        *v506, *v507, *v508, *v511, *v525, *v533, *v536, *v555, *v559, *v575, *v582, *v590, *v598, *v608,
        *v609, *v619, *v620, *v627, *v639, *v640, *v641, *v644, *v658, *v668, *v690, *v691, *v696, *v697,
        *v702, *v703, *v708, *v709, *v714, *v715, *v720, *v721, *v726, *v727, *v732, *v733;
    uint128_t v10, v14, v32, v36, v71, v160, v164, v201, v237, v238, v239, v240, v241, v260, v293, v297,
        v333, v369, v370, v371, v372, v373, v392, v424, v428, v464, v500, v501, v502, v503, v504, v523,
        v556, v560, v596, v632, v633, v634, v635, v636, v637, v656;
    struct s_141c69ce0_34 *v22;
    struct s_140047dc0_0 *v24;
    struct s_141c69ce0_35 *v26;
    struct s_141c69ce0_36 *v41;
    struct class_146545c08 *v42, *v43, *v115, *v122, *v139;
    uint16_t v44, v45, v46, v47, v52, v53, v54, v55, v75, v76, v77, v78, v86, v87, v88, v89, v97, v98,
        v99, v100, v174, v175, v176, v177, v182, v183, v184, v185, v205, v206, v207, v208, v216, v217,
        v218, v219, v230, v231, v247, v306, v307, v308, v309, v314, v315, v316, v317, v337, v338, v339,
        v340, v348, v349, v350, v351, v362, v363, v379, v437, v438, v439, v440, v445, v446, v447, v448,
        v468, v469, v470, v471, v479, v480, v481, v482, v493, v494, v510, v569, v570, v571, v572, v577,
        v578, v579, v580, v600, v601, v602, v603, v611, v612, v613, v614, v625, v626, v643;
    uint64_t v48, v49, v51, v56, v60, v61, v63, v64, v74, v79, v80, v81, v82, v85, v90, v91, v92, v93,
        v96, v101, v102, v103, v104, v107, v109, v110, v113, v117, v120, v121, v123, v124, v125, v145,
        v147, v151, v178, v179, v181, v186, v190, v191, v193, v194, v204, v209, v210, v211, v212, v215,
        v220, v221, v222, v223, v226, v235, v236, v246, v250, v251, v252, v253, v256, v264, v271, v277,
        v310, v311, v313, v318, v322, v323, v325, v326, v336, v341, v342, v343, v344, v347, v352, v353,
        v354, v355, v358, v367, v368, v378, v382, v383, v384, v385, v388, v396, v403, v409, v441, v442,
        v444, v449, v453, v454, v456, v457, v467, v472, v473, v474, v475, v478, v483, v484, v485, v486,
        v489, v498, v499, v509, v513, v514, v515, v516, v519, v527, v535, v541, v573, v574, v576, v581,
        v585, v586, v588, v589, v599, v604, v605, v606, v607, v610, v615, v616, v617, v618, v621, v630,
        v631, v642, v646, v647, v648, v649, v652, v660, v667, v673, v685;
    v256_t v58, v59, v62, v66, v67, v68, v69, v70, v72, v111, v112, v142, v143, v173, v188, v189, v192,
        v196, v197, v198, v199, v200, v202, v227, v228, v233, v234, v254, v255, v257, v258, v259, v261,
        v265, v266, v267, v268, v275, v276, v278, v279, v280, v281, v282, v283, v305, v320, v321, v324,
        v328, v329, v330, v331, v332, v334, v359, v360, v365, v366, v386, v387, v389, v390, v391, v393,
        v397, v398, v399, v400, v407, v408, v410, v411, v412, v413, v414, v415, v436, v451, v452, v455,
        v459, v460, v461, v462, v463, v465, v490, v491, v496, v497, v517, v518, v520, v521, v522, v524,
        v528, v529, v530, v531, v539, v540, v542, v543, v544, v545, v546, v547, v568, v583, v584, v587,
        v591, v592, v593, v594, v595, v597, v622, v623, v628, v629, v650, v651, v653, v654, v655, v657,
        v661, v662, v663, v664, v671, v672, v674, v675, v676, v677, v678, v679;
    int32_t v108;
    struct s_1450caf90_0 *v130;
    struct s_1450caf90_0 *v132;
    struct s_1450caf90_0 *v134;
    struct s_1450cb0e0_0 *v136;
    struct s_1450cb0e0_0 *v137;
    struct s_1450cb0e0_0 *v138;
    struct s_141c69ce0_38 *v170;
    struct class_146546448 *v171, *v172, *v229, *v242, *v303, *v304, *v361, *v374, *v434, *v435, *v492,
        *v505, *v566, *v567, *v624, *v638;
    struct class_146546488 *v284;
    struct s_141c69ce0_39 *v285;
    struct s_141c69ce0_40 *v286;
    struct s_141c69ce0_43 *v302;
    struct s_141c69ce0_44 *v417;
    struct s_141c69ce0_47 *v433;
    struct s_141c69ce0_48 *v549;
    struct s_141c69ce0_50 *v565;
    struct s_141c69ce0_51 *v681;
    struct s_141c69ce0_52 *v683;
    struct s_141c69ce0_53 *v684;
    struct s_141c69ce0_54 *v687;
    struct s_141c69ce0_55 *v693;
    struct s_141c69ce0_56 *v699;
    struct s_141c69ce0_57 *v705;
    struct s_141c69ce0_58 *v711;
    struct s_141c69ce0_59 *v717;
    struct s_141c69ce0_60 *v723;
    struct s_141c69ce0_61 *v729;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint64_t local_130;
    uint8_t local_128[68];
    uint8_t local_e0[20];
    uint8_t local_c8[48];

    a1->f0x121_8 = a1->f0x121_8 & 0xe8;
    local_130 = (uint64_t)a2;
    v1 = (struct s_141c69ce0_32 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 != 0) {
        v3 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c42960));
        v4 = v2 - 1;
        local_188 = (uint64_t)a1;
        v5 = v3->f0x68_32;
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_141c69dce;
                    a1 = (struct s_141c69ce0_0 *)local_188;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v19 = v2;
                        goto break_b14;
                    }
                    v20 = (void *)v1->f0x28_64;
                    v21 = ((char *)(v9)) + (uint64_t)(v18 >> 4) * 144;
                    v22 = ((struct s_140082520_32 *)(*(ptr_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)(((char *)(v21)) + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    if (v22 == NULL) {
                        v19 = v2;
                        goto break_b14;
                    }
                    if (v22->f0x50_32 != 0) {
                        v23 = (void *)local_130;
                        v24 = (struct s_140047dc0_0 *)VCALL(v23, 22)(v23, v20, v21, v4);
                        if ((uint8_t)sub_140047dc0(v24, v22->f0x50_32, local_128) != 0) {
                            sub_143d63d70(a1, ((struct s_143d63d70_1 *)(v22)));
                        }
                    }
                    v19 = v1->f0x30_32;
                    goto break_b14;
                continue_141c69dce:
                    v25 = (v16 - 1) & v16;
                    v16 = v25;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v19 = v2;
                a1 = (struct s_141c69ce0_0 *)local_188;
                break;
            }
            v11 = v12 + 1;
        }
    break_b14:
        if (v19 != 0) {
            v26 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c41b30));
            local_180 = (uint64_t)v1;
            v27 = v26->f0x68_32;
            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (void *)v1->f0x38_64;
            v32 = (uint8_t)v30 & 0x7f;
            v33 = v30 >> 7;
            for (;;) {
                v34 = v33 & (v19 - 1);
                v35 = ((char *)(v31)) + (uint64_t)v34 * 144;
                v36 = *(uint128_t *)v35;
                v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v37 != 0) {
                    v38 = (uint16_t)v37;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(((char *)(v35)) + ((uint64_t)v39 << 3) + 16) != v27) goto continue_141c69ee5;
                        v40 = (v34 << 4) | v39;
                        if (v40 == -1) goto break_b145;
                        v41 = ((struct s_141c69ce0_36 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v31)) + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3) + 20) << 3))));
                        if (v41 == NULL) goto break_b145;
                        a1->f0x121_8 = a1->f0x121_8 | 0x10;
                        v42 = (struct class_146545c08 *)a1->f0xb0_64;
                        if (v42 == NULL) {
                            v43 = (struct class_146545c08 *)sub_144f97130(3504);
                            if (v43 == NULL) {
                                v42 = NULL;
                            } else {
                                ((struct class_146545c08 *)(v43))->ctor();
                                v42 = (struct class_146545c08 *)a1->f0xb0_64;
                            }
                            if (v42 != v43) {
                                a1->f0xb0_64 = (uint64_t)v43;
                                a1->f0xb8_8 = 0;
                                v42 = v43;
                            }
                        }
                        v42->f0xa38_32 = v41->f0x8_32;
                        if ((void *)&v42->f0xa40_64 != &v41->f0x10_64) {
                            v44 = v42->f0xa48_16;
                            v45 = v41->f0x18_16;
                            if (v44 == v45 || v42->f0xa4a_16 == 0) {
                                v46 = v44;
                                v47 = v45;
                            } else {
                                v48 = v42->f0xa40_64;
                                if (v48 == 0) {
                                    v46 = v44;
                                    v47 = v45;
                                } else {
                                    sub_144d9c130(v48);
                                    v46 = v42->f0xa48_16;
                                    v47 = v41->f0x18_16;
                                }
                            }
                            if (v46 == v47) {
                                v49 = v42->f0xa40_64;
                            } else {
                                v42->f0xa48_16 = v47;
                                v42->f0xa4a_16 = v47;
                                if (v47 == 0) {
                                    v42->f0xa40_64 = 0;
                                    goto L_b40;
                                }
                                v49 = sub_144d9c140(4, (uint32_t)v47 << 2);
                                v42->f0xa40_64 = v49;
                                v47 = v42->f0xa48_16;
                            }
                            if (v47 != 0) {
                                v50 = (void *)v41->f0x10_64;
                                v51 = 0;
                                do {
                                    *(uint32_u *)(v49 + v51) = *(uint32_u *)(((char *)(v50)) + v51);
                                    v51 = v51 + 4;
                                } while ((uint32_t)v47 << 2 != v51);
                            }
                        }
                    L_b40:
                        if ((void *)&v42->f0xa50_64 != &v41->f0x20_64) {
                            v52 = v42->f0xa58_16;
                            v53 = v41->f0x28_16;
                            if (v52 == v53 || v42->f0xa5a_16 == 0) {
                                v54 = v52;
                                v55 = v53;
                            } else {
                                v56 = v42->f0xa50_64;
                                if (v56 == 0) {
                                    v54 = v52;
                                    v55 = v53;
                                } else {
                                    sub_144d9c130(v56);
                                    v54 = v42->f0xa58_16;
                                    v55 = v41->f0x28_16;
                                }
                            }
                            if (v54 != v55) {
                                v42->f0xa58_16 = v55;
                                v42->f0xa5a_16 = v55;
                                if (v55 == 0) {
                                    v42->f0xa50_64 = 0;
                                    goto L_b56;
                                }
                                v57 = (void *)sub_144d9c140(4, (uint32_t)v55 << 2);
                                v58 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v59 = v_eq32x8(v58, v58);
                                v60 = (uint64_t)v55 + 0x3fffffffffffffff;
                                v61 = v60 & 0x3fffffffffffffff;
                                v62 = or256(v_shuffle64x4(zext256_64(v61), zext256_64(v61), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v63 = 0;
                                v64 = 0;
                                do {
                                    v65 = ((char *)(v57)) + v63;
                                    v66 = v_shuffle64x4(zext256_64(v64), zext256_64(v64), 0, 0, 0, 0);
                                    v67 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 24), (uint128_t)((uint64_t)v65 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v65 + 16), (uint128_t)((uint64_t)v65 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v65 + 8), (uint128_t)((uint64_t)v65 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v65, (uint128_t)((uint64_t)v65 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v68 = xor256(v_shuffle64x4(v67, v67, 0, 2, 1, 3), v59);
                                    v69 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v62)));
                                    v70 = xor256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), v59);
                                    v71 = (((uint128_t)v_truncsats32to16x4(extract128_256(v70, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v70))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68)));
                                    v72 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v71, v71, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v57,   v64,   0,   trunc128_256(v72),   0,   extract128_256(v72, 128));
                                    v64 = v64 + 8;
                                    v63 = v63 + 32;
                                } while (v61 - ((uint32_t)v60 & 7) + 8 != v64);
                                v42->f0xa50_64 = (uint64_t)v57;
                                v55 = v42->f0xa58_16;
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                xmm6 = trunc128_256(v72);
                            } else {
                                v57 = (void *)v42->f0xa50_64;
                            }
                            if (v55 != 0) {
                                v73 = (void *)v41->f0x20_64;
                                v74 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v57)) + v74) = *(uint32_u *)(((char *)(v73)) + v74);
                                    v74 = v74 + 4;
                                } while ((uint32_t)v55 << 2 != v74);
                            }
                        }
                    L_b56:
                        if ((void *)&v42->f0xa60_64 != &v41->f0x30_64) {
                            v75 = v42->f0xa68_16;
                            v76 = v41->f0x38_16;
                            if (v75 == v76 || v42->f0xa6a_16 == 0) {
                                v77 = v75;
                                v78 = v76;
                            } else {
                                v79 = v42->f0xa60_64;
                                if (v79 == 0) {
                                    v77 = v75;
                                    v78 = v76;
                                } else {
                                    sub_144d9c130(v79);
                                    v77 = v42->f0xa68_16;
                                    v78 = v41->f0x38_16;
                                }
                            }
                            if (v77 != v78) {
                                v42->f0xa68_16 = v78;
                                v42->f0xa6a_16 = v78;
                                if (v78 == 0) {
                                    v42->f0xa60_64 = 0;
                                    goto L_b74;
                                }
                                v80 = (uint32_t)v78 << 3;
                                v81 = sub_144d9c140(8, v80);
                                v82 = 0;
                                do {
                                    v83 = (void *)(v81 + v82);
                                    if (v83 != NULL) {
                                        *(uint64_u *)v83 = 0;
                                    }
                                    v82 = v82 + 8;
                                } while (v80 != v82);
                                v42->f0xa60_64 = v81;
                                v78 = v42->f0xa68_16;
                            } else {
                                v81 = v42->f0xa60_64;
                            }
                            if (v78 != 0) {
                                v84 = (void *)v41->f0x30_64;
                                v85 = 0;
                                do {
                                    *(uint64_u *)(v81 + v85) = *(uint64_u *)(((char *)(v84)) + v85);
                                    v85 = v85 + 8;
                                } while ((uint32_t)v78 << 3 != v85);
                            }
                        }
                    L_b74:
                        if ((void *)&v42->f0xa70_64 != &v41->f0x40_64) {
                            v86 = v42->f0xa78_16;
                            v87 = v41->f0x48_16;
                            if (v86 == v87 || v42->f0xa7a_16 == 0) {
                                v88 = v86;
                                v89 = v87;
                            } else {
                                v90 = v42->f0xa70_64;
                                if (v90 == 0) {
                                    v88 = v86;
                                    v89 = v87;
                                } else {
                                    sub_144d9c130(v90);
                                    v88 = v42->f0xa78_16;
                                    v89 = v41->f0x48_16;
                                }
                            }
                            if (v88 != v89) {
                                v42->f0xa78_16 = v89;
                                v42->f0xa7a_16 = v89;
                                if (v89 == 0) {
                                    v42->f0xa70_64 = 0;
                                    goto L_b92;
                                }
                                v91 = (uint32_t)v89 << 3;
                                v92 = sub_144d9c140(8, v91);
                                v93 = 0;
                                do {
                                    v94 = (void *)(v92 + v93);
                                    if (v94 != NULL) {
                                        *(uint64_u *)v94 = 0;
                                    }
                                    v93 = v93 + 8;
                                } while (v91 != v93);
                                v42->f0xa70_64 = v92;
                                v89 = v42->f0xa78_16;
                            } else {
                                v92 = v42->f0xa70_64;
                            }
                            if (v89 != 0) {
                                v95 = (void *)v41->f0x40_64;
                                v96 = 0;
                                do {
                                    *(uint64_u *)(v92 + v96) = *(uint64_u *)(((char *)(v95)) + v96);
                                    v96 = v96 + 8;
                                } while ((uint32_t)v89 << 3 != v96);
                            }
                        }
                    L_b92:
                        if ((void *)&v42->f0xa80_64 != &v41->f0x50_64) {
                            v97 = v42->f0xa88_16;
                            v98 = v41->f0x58_16;
                            if (v97 == v98 || v42->f0xa8a_16 == 0) {
                                v99 = v97;
                                v100 = v98;
                            } else {
                                v101 = v42->f0xa80_64;
                                if (v101 == 0) {
                                    v99 = v97;
                                    v100 = v98;
                                } else {
                                    sub_144d9c130(v101);
                                    v99 = v42->f0xa88_16;
                                    v100 = v41->f0x58_16;
                                }
                            }
                            if (v99 != v100) {
                                v42->f0xa88_16 = v100;
                                v42->f0xa8a_16 = v100;
                                if (v100 == 0) {
                                    v42->f0xa80_64 = 0;
                                    goto L_b110;
                                }
                                v102 = (uint32_t)v100 << 3;
                                v103 = sub_144d9c140(8, v102);
                                v104 = 0;
                                do {
                                    v105 = (void *)(v103 + v104);
                                    if (v105 != NULL) {
                                        *(uint64_u *)v105 = 0;
                                    }
                                    v104 = v104 + 8;
                                } while (v102 != v104);
                                v42->f0xa80_64 = v103;
                                v100 = v42->f0xa88_16;
                            } else {
                                v103 = v42->f0xa80_64;
                            }
                            if (v100 != 0) {
                                v106 = (void *)v41->f0x50_64;
                                v107 = 0;
                                do {
                                    *(uint64_u *)(v103 + v107) = *(uint64_u *)(((char *)(v106)) + v107);
                                    v107 = v107 + 8;
                                } while ((uint32_t)v100 << 3 != v107);
                            }
                        }
                    L_b110:
                        v42->f0xaa0_32 = v41->f0x70_32;
                        *(uint128_t *)(((char *)((void *)v42)) + 2704) = *(uint128_t *)(((char *)((void *)v41)) + 96);
                        if ((uint64_t)v42 + 2608 != (uint64_t)v41) {
                            v108 = v41->f0x2c0_32;
                            v42->f0xcf0_32 = v108;
                            if (v108 != 0) {
                                v109 = 0;
                                do {
                                    v110 = (uint64_t)v41 + 128 + v109;
                                    v111 = *(v256_u *)v110;
                                    v112 = *(v256_u *)(v110 + 32);
                                    v113 = (uint64_t)v42 + 2736 + v109;
                                    *(v256_u *)(v113 + 64) = *(v256_u *)(v110 + 64);
                                    *(v256_u *)(v113 + 32) = v112;
                                    *(v256_u *)v113 = v111;
                                    v109 = v109 + 96;
                                } while ((uint64_t)(((int64_t)v108 << 5) + ((int64_t)v108 << 6)) != v109);
                            }
                        }
                        v114 = v41->f0x2c0_32;
                        v115 = (struct class_146545c08 *)a1->f0xb0_64;
                        v115->f0xd00_32 = v114;
                        v116 = v115->f0x664_32;
                        if (v116 >= v114) {
                            if (v116 > v114) {
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                v117 = ((uint64_t)v114 << 4) + ((uint64_t)v114 << 5);
                                do {
                                    v118 = ((char *)((void *)v115)) + v117;
                                    *(uint32_u *)(((char *)(v118)) + 1676) = 0;
                                    v119 = ((char *)(v118)) + 1680;
                                    v120 = *(uint64_u *)v119;
                                    if (v120 != 0) {
                                        sub_144d9c130(v120);
                                    }
                                    *(uint32_u *)(((char *)(v118)) + 1672) = 0;
                                    *(uint64_u *)v119 = 0;
                                    v117 = v117 + 48;
                                } while (((uint64_t)v116 << 4) + ((uint64_t)v116 << 5) != v117);
                            }
                        } else {
                            v121 = ((uint64_t)v116 << 4) + ((uint64_t)v116 << 5);
                            for (;;) {
                                *(uint128_u *)(((char *)((void *)v115)) + 1672 + v121) = 0;
                                v121 = v121 + 48;
                                if (((uint64_t)v114 << 4) + ((uint64_t)v114 << 5) == v121) break;
                            }
                        }
                        v115->f0x664_32 = v114;
                        v122 = (struct class_146545c08 *)a1->f0xb0_64;
                        if (v122->f0xd00_32 != 0) {
                            v123 = 2736;
                            v124 = 180;
                            v125 = 0;
                            do {
                                *(uint32_u *)&local_128[40] = 0;
                                *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
                                *(ptr_u *)local_128 = (void *)&g_1465c10d8;
                                *(uint32_u *)&local_e0[16] = 0;
                                *(uint32_u *)&local_128[64] = 0;
                                *(uint128_t *)&local_128[48] = 0;
                                *(uint64_u *)&local_e0[5] = 0;
                                *(uint64_u *)local_e0 = 0;
                                *(uint128_t *)local_c8 = 0;
                                *(uint32_u *)&local_c8[16] = 2;
                                *(uint128_u *)&local_c8[32] = 0;
                                *(uint128_u *)&local_c8[20] = 0;
                                v126 = v122->f0x34_32;
                                v122->f0x34_32 = v126 + 1;
                                v127 = ((char *)((void *)v122)) + (uint64_t)v126 * 144;
                                v128 = ((char *)(v127)) + 64;
                                ((struct class_1465c1168 *)((struct class_1465c1168 *)v128))->ctor();
                                *(ptr_u *)v128 = (void *)&g_1465c10d8;
                                v129 = *(uint32_u *)&local_128[64];
                                *(uint128_t *)(((char *)(v127)) + 112) = 0;
                                *(uint32_u *)(((char *)(v127)) + 128) = v129;
                                v130 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
                                v131 = ((char *)(v127)) + 136;
                                *(ptr_u *)v131 = v130;
                                if (v130 != NULL) {
                                    sub_1450caf90(v130, v131);
                                }
                                *(uint32_u *)(((char *)(v127)) + 152) = *(uint32_u *)&local_e0[16];
                                *(uint64_u *)(((char *)(v127)) + 144) = *(uint64_u *)&local_e0[8];
                                v132 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
                                v133 = ((char *)(v127)) + 160;
                                *(ptr_u *)v133 = v132;
                                if (v132 != NULL) {
                                    sub_1450caf90(v132, v133);
                                }
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                *(uint128_u *)(((char *)(v127)) + 168) = *(uint128_u *)&local_c8[8];
                                v134 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[24]));
                                v135 = ((char *)(v127)) + 184;
                                *(ptr_u *)v135 = v134;
                                if (v134 != NULL) {
                                    sub_1450caf90(v134, v135);
                                }
                                *(uint128_t *)(((char *)(v127)) + 192) = *(uint128_t *)&local_c8[32];
                                *(ptr_u *)local_128 = (void *)&g_1465c10d8;
                                v136 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_c8[24]));
                                if (v136 != NULL) {
                                    sub_1450cb0e0(v136, &local_c8[24]);
                                }
                                *(uint64_u *)&local_c8[24] = 0;
                                v137 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c8));
                                if (v137 != NULL) {
                                    sub_1450cb0e0(v137, local_c8);
                                }
                                *(uint64_u *)local_c8 = 0;
                                v138 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e0));
                                if (v138 != NULL) {
                                    sub_1450cb0e0(v138, local_e0);
                                }
                                v139 = (struct class_146545c08 *)a1->f0xb0_64;
                                v140 = v139->f0x3a4_32;
                                v139->f0x3a4_32 = v140 + 1;
                                v141 = ((char *)((void *)v139)) + v123;
                                v142 = *(v256_u *)v141;
                                v143 = *(v256_u *)(((char *)(v141)) + 32);
                                v144 = ((char *)((void *)v139)) + (uint64_t)v140 * 96;
                                *(v256_u *)(((char *)(v144)) + 1008) = *(v256_u *)(((char *)(v141)) + 64);
                                *(v256_u *)(((char *)(v144)) + 976) = v143;
                                *(v256_u *)(((char *)(v144)) + 944) = v142;
                                v145 = a1->f0xb0_64 + v124;
                                *(uint8_t *)(v145 - 33) = 1;
                                *(uint32_u *)v145 = v125;
                                v146 = a1->f0x114_32;
                                if (v146 != a1->f0x110_32) {
                                    v147 = v146;
                                    v148 = (void *)a1->f0x118_64;
                                } else {
                                    v149 = (v146 < 2 ? 1 : v146 >> 1) + v146;
                                    v148 = (void *)sub_144d9c140(8, (uint64_t)v149 << 3);
                                    v150 = a1->f0x114_32;
                                    if (v150 != 0) {
                                        memcpy(v148, ((void *)(a1->f0x118_64)), (uint64_t)v150 << 3);
                                        a1 = (struct s_141c69ce0_0 *)local_188;
                                    }
                                    v151 = a1->f0x118_64;
                                    if (v151 != 0) {
                                        sub_144d9c130(v151);
                                        a1 = (struct s_141c69ce0_0 *)local_188;
                                    }
                                    a1->f0x118_64 = (uint64_t)v148;
                                    a1->f0x110_32 = v149;
                                    v147 = a1->f0x114_32;
                                }
                                v125 = v125 + 1;
                                a1->f0x114_32 = v147 + 1;
                                *(uint64_u *)(((char *)(v148)) + ((uint64_t)(uint32_t)v147 << 3)) = v145 - 116;
                                v122 = (struct class_146545c08 *)a1->f0xb0_64;
                                v123 = v123 + 96;
                                v124 = v124 + 144;
                            } while (v125 < v122->f0xd00_32);
                            xmm6 = 0;
                        }
                        v152 = a1->f0x10_32;
                        v1 = (struct s_141c69ce0_32 *)local_180;
                        if (((uint8_t)v152 & 2) != 0) goto break_b145;
                        a1->f0x10_32 = v152 | 2;
                        if ((a1->f0x28_64 | a1->f0x18_64) == 0) goto break_b145;
                        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 1);
                        goto break_b145;
                    continue_141c69ee5:
                        v153 = (v38 - 1) & v38;
                        v38 = v153;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) break;
                v33 = v34 + 1;
            }
        break_b145:
            v154 = v1->f0x30_32;
            if (v154 != 0) {
                v155 = *(uint32_u *)(*(uint64_u *)&g_146c425d8 + 104);
                v156 = ((v155 >> 16) ^ v155) * 0x85ebca6b;
                v157 = ((v156 >> 13) ^ v156) * 0xc2b2ae35;
                v158 = (v157 >> 16) ^ v157;
                v159 = (void *)v1->f0x38_64;
                v160 = (uint8_t)v158 & 0x7f;
                v161 = v158 >> 7;
                for (;;) {
                    v162 = v161 & (v154 - 1);
                    v163 = ((char *)(v159)) + (uint64_t)v162 * 144;
                    v164 = *(uint128_t *)v163;
                    v165 = movemask8x16(v_eq8x16(v164, v_shuffle8x16(v160, v160, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v165 != 0) {
                        v166 = (uint16_t)v165;
                        do {
                            v167 = ctz32(v166);
                            if (*(uint32_u *)(((char *)(v163)) + ((uint64_t)v167 << 3) + 16) != v155) goto continue_141c6a989;
                            v168 = (v162 << 4) | v167;
                            if (v168 == -1) {
                                v169 = v154;
                                a1 = (struct s_141c69ce0_0 *)local_188;
                                goto break_b249;
                            }
                            a1 = (struct s_141c69ce0_0 *)local_188;
                            v170 = ((struct s_141c69ce0_38 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v159)) + (uint64_t)(v168 >> 4) * 144 + ((uint64_t)(v167 & 0xf) << 3) + 20) << 3))));
                            if (v170 == NULL) {
                                v169 = v154;
                                goto break_b249;
                            }
                            a1->f0x121_8 = a1->f0x121_8 | 4;
                            v171 = (struct class_146546448 *)a1->f0xd8_64;
                            if (v171 == NULL) {
                                v172 = (struct class_146546448 *)sub_144f97130(688);
                                if (v172 == NULL) {
                                    v171 = NULL;
                                } else {
                                    v172->f0x28_32 = 0;
                                    *(v256_u *)(((char *)((void *)v172)) + 8) = v256(0, 0, 0, 0);
                                    v172->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                    sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v172)) + 48)));
                                    *(uint128_u *)(((char *)((void *)v172)) + 264) = 0;
                                    v172->f0x120_32 = 0x10101;
                                    v172->f0x124_16 = 1;
                                    v172->f0x128_64 = 0x3f8000003f800000;
                                    v172->f0x130_32 = 0xbf800000;
                                    *(uint128_u *)(((char *)((void *)v172)) + 312) = 0;
                                    v172->f0x148_64 = 0;
                                    v172->f0x150_32 = 0x1ffff;
                                    *(uint128_u *)(((char *)((void *)v172)) + 340) = 0;
                                    v172->f0x164_64 = 0;
                                    v172->f0x16c_64 = 0x3f800000;
                                    v172->f0x174_8 = 0;
                                    *(uint128_u *)(((char *)((void *)v172)) + 376) = 0;
                                    v172->f0x188_8 = 0;
                                    *(v256_u *)(((char *)((void *)v172)) + 440) = v256(0, 0, 0, 0);
                                    *(v256_u *)(((char *)((void *)v172)) + 408) = v256(0, 0, 0, 0);
                                    *(v256_u *)&v172->f0x1c8_64 = v256(0, 0, 0, 0);
                                    v172->f0x190_64 = (uint64_t)&g_146546450;
                                    v172->f0x1e8_64 = 0;
                                    v172->f0x1f0_64 = 0x3f800000;
                                    v172->f0x1f8_64 = 0;
                                    v172->f0x200_8 = 0;
                                    *(uint64_u *)(((char *)((void *)v172)) + 528) = 0x3f800000;
                                    *(uint64_u *)(((char *)((void *)v172)) + 536) = 0;
                                    *(uint64_u *)(((char *)((void *)v172)) + 544) = 0x3f80000000000000;
                                    *(uint64_u *)(((char *)((void *)v172)) + 552) = 0;
                                    v173 = *(v256_t *)&g_1461742a0;
                                    *(uint64_u *)(((char *)((void *)v172)) + 560) = 0;
                                    *(uint64_u *)(((char *)((void *)v172)) + 568) = 0x3f800000;
                                    *(uint128_t *)(((char *)((void *)v172)) + 576) = 0;
                                    v172->f0x250_8 = 0;
                                    *(v256_u *)(((char *)((void *)v172)) + 596) = v173;
                                    v172->f0x274_32 = 0x41a00000;
                                    v172->f0x278_64 = 0;
                                    v172->f0x27f_64 = 0;
                                    *(uint128_u *)(((char *)((void *)v172)) + 648) = 0;
                                    *(uint128_u *)(((char *)((void *)v172)) + 657) = 0;
                                    v171 = (struct class_146546448 *)a1->f0xd8_64;
                                }
                                if (v171 != v172) {
                                    a1->f0xd8_64 = (uint64_t)v172;
                                    a1->f0xe0_8 = 0;
                                    v171 = v172;
                                }
                            }
                            v171->f0x30_32 = v170->f0x8_32;
                            if ((void *)&v171->f0x38_64 != &v170->f0x10_64) {
                                v174 = v171->f0x40_16;
                                v175 = v170->f0x18_16;
                                if (v174 == v175 || v171->f0x42_16 == 0) {
                                    v176 = v174;
                                    v177 = v175;
                                } else {
                                    v178 = v171->f0x38_64;
                                    if (v178 == 0) {
                                        v176 = v174;
                                        v177 = v175;
                                    } else {
                                        sub_144d9c130(v178);
                                        v176 = v171->f0x40_16;
                                        v177 = v170->f0x18_16;
                                    }
                                }
                                if (v176 == v177) {
                                    v179 = v171->f0x38_64;
                                } else {
                                    v171->f0x40_16 = v177;
                                    v171->f0x42_16 = v177;
                                    if (v177 == 0) {
                                        v171->f0x38_64 = 0;
                                        goto L_b171;
                                    }
                                    v179 = sub_144d9c140(4, (uint32_t)v177 << 2);
                                    v171->f0x38_64 = v179;
                                    v177 = v171->f0x40_16;
                                }
                                if (v177 != 0) {
                                    v180 = (void *)v170->f0x10_64;
                                    v181 = 0;
                                    do {
                                        *(uint32_u *)(v179 + v181) = *(uint32_u *)(((char *)(v180)) + v181);
                                        v181 = v181 + 4;
                                    } while ((uint32_t)v177 << 2 != v181);
                                }
                            }
                        L_b171:
                            if ((void *)&v171->f0x48_64 != &v170->f0x20_64) {
                                v182 = v171->f0x50_16;
                                v183 = v170->f0x28_16;
                                if (v182 == v183 || v171->f0x52_16 == 0) {
                                    v184 = v182;
                                    v185 = v183;
                                } else {
                                    v186 = v171->f0x48_64;
                                    if (v186 == 0) {
                                        v184 = v182;
                                        v185 = v183;
                                    } else {
                                        sub_144d9c130(v186);
                                        v184 = v171->f0x50_16;
                                        v185 = v170->f0x28_16;
                                    }
                                }
                                if (v184 != v185) {
                                    v171->f0x50_16 = v185;
                                    v171->f0x52_16 = v185;
                                    if (v185 == 0) {
                                        v171->f0x48_64 = 0;
                                        goto L_b187;
                                    }
                                    v187 = (void *)sub_144d9c140(4, (uint32_t)v185 << 2);
                                    v188 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                    v189 = v_eq32x8(v188, v188);
                                    v190 = (uint64_t)v185 + 0x3fffffffffffffff;
                                    v191 = v190 & 0x3fffffffffffffff;
                                    v192 = or256(v_shuffle64x4(zext256_64(v191), zext256_64(v191), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                    v193 = 0;
                                    v194 = 0;
                                    do {
                                        v195 = ((char *)(v187)) + v193;
                                        v196 = v_shuffle64x4(zext256_64(v194), zext256_64(v194), 0, 0, 0, 0);
                                        v197 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v195 + 24), (uint128_t)((uint64_t)v195 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v195 + 16), (uint128_t)((uint64_t)v195 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v195 + 8), (uint128_t)((uint64_t)v195 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v195, (uint128_t)((uint64_t)v195 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                        v198 = xor256(v_shuffle64x4(v197, v197, 0, 2, 1, 3), v189);
                                        v199 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v192)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v196, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v192)));
                                        v200 = xor256(v_shuffle64x4(v199, v199, 0, 2, 1, 3), v189);
                                        v201 = (((uint128_t)v_truncsats32to16x4(extract128_256(v200, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v200))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v198, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v198)));
                                        v202 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v201, v201, 0, 2, 1, 3)), 31);
                                        __unknown("unlifted vpmaskmovd mem=rw",   v187,   v194,   0,   trunc128_256(v202),   0,   extract128_256(v202, 128));
                                        v194 = v194 + 8;
                                        v193 = v193 + 32;
                                    } while (v191 - ((uint32_t)v190 & 7) + 8 != v194);
                                    v171->f0x48_64 = (uint64_t)v187;
                                    v185 = v171->f0x50_16;
                                    a1 = (struct s_141c69ce0_0 *)local_188;
                                    xmm6 = trunc128_256(v202);
                                } else {
                                    v187 = (void *)v171->f0x48_64;
                                }
                                if (v185 != 0) {
                                    v203 = (void *)v170->f0x20_64;
                                    v204 = 0;
                                    do {
                                        *(uint32_u *)(((char *)(v187)) + v204) = *(uint32_u *)(((char *)(v203)) + v204);
                                        v204 = v204 + 4;
                                    } while ((uint32_t)v185 << 2 != v204);
                                }
                            }
                        L_b187:
                            if ((void *)&v171->f0x58_64 != &v170->f0x30_64) {
                                v205 = v171->f0x60_16;
                                v206 = v170->f0x38_16;
                                if (v205 == v206 || v171->f0x62_16 == 0) {
                                    v207 = v205;
                                    v208 = v206;
                                } else {
                                    v209 = v171->f0x58_64;
                                    if (v209 == 0) {
                                        v207 = v205;
                                        v208 = v206;
                                    } else {
                                        sub_144d9c130(v209);
                                        v207 = v171->f0x60_16;
                                        v208 = v170->f0x38_16;
                                    }
                                }
                                if (v207 != v208) {
                                    v171->f0x60_16 = v208;
                                    v171->f0x62_16 = v208;
                                    if (v208 == 0) {
                                        v171->f0x58_64 = 0;
                                        goto L_b205;
                                    }
                                    v210 = (uint32_t)v208 << 3;
                                    v211 = sub_144d9c140(8, v210);
                                    v212 = 0;
                                    do {
                                        v213 = (void *)(v211 + v212);
                                        if (v213 != NULL) {
                                            *(uint64_u *)v213 = 0;
                                        }
                                        v212 = v212 + 8;
                                    } while (v210 != v212);
                                    v171->f0x58_64 = v211;
                                    v208 = v171->f0x60_16;
                                } else {
                                    v211 = v171->f0x58_64;
                                }
                                if (v208 != 0) {
                                    v214 = (void *)v170->f0x30_64;
                                    v215 = 0;
                                    do {
                                        *(uint64_u *)(v211 + v215) = *(uint64_u *)(((char *)(v214)) + v215);
                                        v215 = v215 + 8;
                                    } while ((uint32_t)v208 << 3 != v215);
                                }
                            }
                        L_b205:
                            if ((void *)&v171->f0x68_64 != &v170->f0x40_64) {
                                v216 = v171->f0x70_16;
                                v217 = v170->f0x48_16;
                                if (v216 == v217 || v171->f0x72_16 == 0) {
                                    v218 = v216;
                                    v219 = v217;
                                } else {
                                    v220 = v171->f0x68_64;
                                    if (v220 == 0) {
                                        v218 = v216;
                                        v219 = v217;
                                    } else {
                                        sub_144d9c130(v220);
                                        v218 = v171->f0x70_16;
                                        v219 = v170->f0x48_16;
                                    }
                                }
                                if (v218 != v219) {
                                    v171->f0x70_16 = v219;
                                    v171->f0x72_16 = v219;
                                    if (v219 == 0) {
                                        v171->f0x68_64 = 0;
                                        goto L_b223;
                                    }
                                    v221 = (uint32_t)v219 << 3;
                                    v222 = sub_144d9c140(8, v221);
                                    v223 = 0;
                                    do {
                                        v224 = (void *)(v222 + v223);
                                        if (v224 != NULL) {
                                            *(uint64_u *)v224 = 0;
                                        }
                                        v223 = v223 + 8;
                                    } while (v221 != v223);
                                    v171->f0x68_64 = v222;
                                    v219 = v171->f0x70_16;
                                } else {
                                    v222 = v171->f0x68_64;
                                }
                                if (v219 != 0) {
                                    v225 = (void *)v170->f0x40_64;
                                    v226 = 0;
                                    do {
                                        *(uint64_u *)(v222 + v226) = *(uint64_u *)(((char *)(v225)) + v226);
                                        v226 = v226 + 8;
                                    } while ((uint32_t)v219 << 3 != v226);
                                }
                            }
                        L_b223:
                            sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v171)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v170)) + 80)));
                            v227 = *(v256_u *)(((char *)((void *)v170)) + 96);
                            v228 = *(v256_u *)(((char *)((void *)v170)) + 144);
                            *(v256_u *)(((char *)((void *)v171)) + 168) = *(v256_u *)&v170->f0x80_32;
                            *(v256_u *)(((char *)((void *)v171)) + 136) = v227;
                            *(v256_u *)(((char *)((void *)v171)) + 184) = v228;
                            sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v171)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v170)) + 176)));
                            v171->f0xe8_32 = v170->f0xc0_32;
                            v229 = (struct class_146546448 *)a1->f0xd8_64;
                            v229->f0x122_8 = v170->f0x89_8;
                            v229->f0x120_8 = v170->f0x8a_8;
                            v229->f0x121_8 = v170->f0x8b_8;
                            v229->f0x1e8_16 = 257;
                            v229->f0x1eb_8 = 0;
                            v230 = v170->f0x58_16;
                            if (v229->f0x1c4_32 == v230) {
                                v231 = v230;
                            } else {
                                v232 = (void *)v229->f0x190_64;
                                if (v230 == 0) {
                                    VTCALL(v232, 2)(((char *)((void *)v229)) + 400, v230);
                                } else {
                                    VTCALL(v232, 1)(((char *)((void *)v229)) + 400, v230);
                                }
                                v231 = v170->f0x58_16;
                            }
                            if (v231 != 0) {
                                v233 = concat256_128(__clobbered_ymm6h, xmm6);
                                v234 = v_eq32x8(v233, v233);
                                *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                v235 = 0;
                                v236 = 72;
                                v237 = u128(0x8000000000000000, 0x8000000000000000);
                                v238 = u128(0x8000000000000000, 0x8000000000000000);
                                xmm6 = trunc128_256(v234);
                                v239 = extract128_256(v234, 128);
                                v240 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                v241 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                do {
                                    v242 = (struct class_146546448 *)a1->f0xd8_64;
                                    v243 = (void *)v170->f0x50_64;
                                    v244 = (void *)v242->f0x1c8_64;
                                    v245 = ((char *)(v244)) + v235 * 656;
                                    *(ptr_u *)(((char *)(v245)) + 56) = v242;
                                    v246 = (uint64_t)v243 + (v235 << 5) + 8;
                                    v247 = *(uint16_u *)v246;
                                    v248 = ((char *)(v245)) + 68;
                                    v249 = *(uint32_u *)v248;
                                    if (v249 >= v247) {
                                        v250 = v247;
                                        v251 = v247;
                                    } else {
                                        v252 = (uint64_t)v249 << 2;
                                        v253 = ((uint64_t)v247 << 2) - v252 - 4;
                                        v254 = concat256_128(v238, v237);
                                        v255 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v253), zext256_64(v253), 0, 0, 0, 0), 2), v254);
                                        v256 = 0;
                                        do {
                                            v257 = v_shuffle64x4(zext256_64(v256), zext256_64(v256), 0, 0, 0, 0);
                                            v258 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v257, v256(0x7, 0x6, 0x5, 0x4)), v254), v255)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v257, v256(0x3, 0x2, 0x1, 0x0)), v254), v255)));
                                            v259 = xor256(v_shuffle64x4(v258, v258, 0, 2, 1, 3), concat256_128(v239, xmm6));
                                            v260 = ((uint128_t)v_truncsats32to16x4(extract128_256(v259, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v259));
                                            v261 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v260, v260, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(v244)) + (v236 + v252),   v256,   trunc128_256(v261),   v240,   extract128_256(v261, 128),   v241);
                                            v256 = v256 + 8;
                                        } while ((((v253 >> 2) + 8) & 0x7ffffffffffffff8) != v256);
                                        v250 = *(uint16_u *)v246;
                                        v251 = v250;
                                    }
                                    *(uint32_u *)v248 = v247;
                                    v262 = ((char *)(v245)) + 92;
                                    v263 = *(uint32_u *)v262;
                                    if (v263 < (uint32_t)v250) {
                                        if (v263 != (uint16_t)v251) {
                                            v264 = (uint64_t)v263 << 1;
                                            memset(((char *)(v245)) + v264 + 96, (v251 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v251 << 1) - v264);
                                            v265 = *(v256_u *)local_178;
                                            v266 = *(v256_u *)local_158;
                                            v267 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v268 = v_eq32x8(v267, v267);
                                            xmm6 = trunc128_256(v268);
                                            v237 = trunc128_256(v266);
                                            v238 = extract128_256(v266, 128);
                                            v239 = extract128_256(v268, 128);
                                            v240 = trunc128_256(v265);
                                            v241 = extract128_256(v265, 128);
                                        }
                                    }
                                    *(uint32_u *)v262 = v250;
                                    v269 = v170->f0x80_32;
                                    *(uint32_u *)(((char *)(v245)) + 336) = v269;
                                    *(uint32_u *)(((char *)(v245)) + 332) = v269;
                                    *(uint32_u *)(((char *)(v245)) + 308) = v269;
                                    *(uint32_u *)(((char *)(v245)) + 312) = v269;
                                    *(uint32_u *)(((char *)(v245)) + 48) = v235;
                                    v270 = a1->f0x114_32;
                                    if (v270 != a1->f0x110_32) {
                                        v271 = v270;
                                        v272 = (void *)a1->f0x118_64;
                                    } else {
                                        v273 = (v270 < 2 ? 1 : v270 >> 1) + v270;
                                        v272 = (void *)sub_144d9c140(8, (uint64_t)v273 << 3);
                                        v274 = a1->f0x114_32;
                                        if (v274 != 0) {
                                            memcpy(v272, ((void *)(a1->f0x118_64)), (uint64_t)v274 << 3);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                        }
                                        v275 = *(v256_u *)local_158;
                                        v276 = *(v256_u *)local_178;
                                        v277 = a1->f0x118_64;
                                        v278 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v279 = v_eq32x8(v278, v278);
                                        if (v277 != 0) {
                                            sub_144d9c130(v277);
                                            v280 = *(v256_u *)local_178;
                                            v281 = *(v256_u *)local_158;
                                            v282 = concat256_128(__clobbered_ymm6h, trunc128_256(v279));
                                            v283 = v_eq32x8(v282, v282);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                            v237 = trunc128_256(v281);
                                            v238 = extract128_256(v281, 128);
                                            xmm6 = trunc128_256(v283);
                                            v239 = extract128_256(v283, 128);
                                            v240 = trunc128_256(v280);
                                            v241 = extract128_256(v280, 128);
                                        } else {
                                            v237 = trunc128_256(v275);
                                            v238 = extract128_256(v275, 128);
                                            xmm6 = trunc128_256(v279);
                                            v239 = extract128_256(v279, 128);
                                            v240 = trunc128_256(v276);
                                            v241 = extract128_256(v276, 128);
                                        }
                                        a1->f0x118_64 = (uint64_t)v272;
                                        a1->f0x110_32 = v273;
                                        v271 = a1->f0x114_32;
                                    }
                                    v235 = v235 + 1;
                                    a1->f0x114_32 = v271 + 1;
                                    *(ptr_u *)(((char *)(v272)) + ((uint64_t)(uint32_t)v271 << 3)) = ((char *)(v245)) + 160;
                                    *(uint8_t *)(((char *)(v245)) + 243) = v170->f0x88_8;
                                    *(uint8_t *)(((char *)(v245)) + 348) = 0;
                                    v236 = v236 + 656;
                                } while (v235 < v170->f0x58_16);
                            }
                            a1->f0x121_8 = a1->f0x121_8 | 2;
                            v284 = (struct class_146546488 *)a1->f0x100_64;
                            if (v284 == NULL) {
                                v284 = (struct class_146546488 *)sub_144f97130(144);
                                *(v256_u *)(((char *)((void *)v284)) + 8) = v256(0, 0, 0, 0);
                                v284->f0x28_32 = 0;
                                v284->vt = ((struct class_146546488_vtbl *)((void *)&g_146546488));
                                ((struct class_1461f8110 *)((struct class_1461f8110 *)((uint64_t)v284 + 48)))->ctor_2();
                                v285 = (struct s_141c69ce0_39 *)local_188;
                                v286 = (struct s_141c69ce0_40 *)local_188;
                                v284->f0x60_32 = 0;
                                v284->f0x88_8 = 0;
                                *(uint128_u *)(((char *)((void *)v284)) + 104) = 0;
                                *(uint128_u *)(((char *)((void *)v284)) + 117) = 0;
                                v285->f0x100_64 = (uint64_t)v284;
                                v286->f0x108_8 = 0;
                                a1 = (struct s_141c69ce0_0 *)local_188;
                            }
                            v1 = (struct s_141c69ce0_32 *)local_180;
                            v284->f0x40_64 = local_130;
                            v169 = v1->f0x30_32;
                            goto break_b249;
                        continue_141c6a989:
                            v287 = (v166 - 1) & v166;
                            v166 = v287;
                        } while (v166 != 0);
                    }
                    if (movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0)) != 0) {
                        v169 = v154;
                        a1 = (struct s_141c69ce0_0 *)local_188;
                        break;
                    }
                    v161 = v162 + 1;
                }
            break_b249:
                if (v169 != 0) {
                    v288 = *(uint32_u *)(*(uint64_u *)&g_146c42658 + 104);
                    v289 = ((v288 >> 16) ^ v288) * 0x85ebca6b;
                    v290 = ((v289 >> 13) ^ v289) * 0xc2b2ae35;
                    v291 = (v290 >> 16) ^ v290;
                    v292 = (void *)v1->f0x38_64;
                    v293 = (uint8_t)v291 & 0x7f;
                    v294 = v291 >> 7;
                    for (;;) {
                        v295 = v294 & (v169 - 1);
                        v296 = ((char *)(v292)) + (uint64_t)v295 * 144;
                        v297 = *(uint128_t *)v296;
                        v298 = movemask8x16(v_eq8x16(v297, v_shuffle8x16(v293, v293, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v298 != 0) {
                            v299 = (uint16_t)v298;
                            do {
                                v300 = ctz32(v299);
                                if (*(uint32_u *)(((char *)(v296)) + ((uint64_t)v300 << 3) + 16) != v288) goto continue_141c6b4b5;
                                v301 = (v295 << 4) | v300;
                                if (v301 == -1) goto break_b349;
                                v302 = ((struct s_141c69ce0_38 *)(*(ptr_u *)(*(uint64_u *)(local_180 + 40) + ((uint64_t)*(uint32_u *)(((char *)(v292)) + (uint64_t)(v301 >> 4) * 144 + ((uint64_t)(v300 & 0xf) << 3) + 20) << 3))));
                                if (v302 == NULL) goto break_b349;
                                a1->f0x121_8 = a1->f0x121_8 | 4;
                                v303 = (struct class_146546448 *)a1->f0xd8_64;
                                if (v303 == NULL) {
                                    v304 = (struct class_146546448 *)sub_144f97130(688);
                                    if (v304 == NULL) {
                                        v303 = NULL;
                                    } else {
                                        v304->f0x28_32 = 0;
                                        *(v256_u *)(((char *)((void *)v304)) + 8) = v256(0, 0, 0, 0);
                                        v304->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                        sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v304)) + 48)));
                                        *(uint128_u *)(((char *)((void *)v304)) + 264) = 0;
                                        v304->f0x120_32 = 0x10101;
                                        v304->f0x124_16 = 1;
                                        v304->f0x128_64 = 0x3f8000003f800000;
                                        v304->f0x130_32 = 0xbf800000;
                                        *(uint128_u *)(((char *)((void *)v304)) + 312) = 0;
                                        v304->f0x148_64 = 0;
                                        v304->f0x150_32 = 0x1ffff;
                                        *(uint128_u *)(((char *)((void *)v304)) + 340) = 0;
                                        v304->f0x164_64 = 0;
                                        v304->f0x16c_64 = 0x3f800000;
                                        v304->f0x174_8 = 0;
                                        *(uint128_u *)(((char *)((void *)v304)) + 376) = 0;
                                        v304->f0x188_8 = 0;
                                        *(v256_u *)(((char *)((void *)v304)) + 440) = v256(0, 0, 0, 0);
                                        *(v256_u *)(((char *)((void *)v304)) + 408) = v256(0, 0, 0, 0);
                                        *(v256_u *)&v304->f0x1c8_64 = v256(0, 0, 0, 0);
                                        v304->f0x190_64 = (uint64_t)&g_146546450;
                                        v304->f0x1e8_64 = 0;
                                        v304->f0x1f0_64 = 0x3f800000;
                                        v304->f0x1f8_64 = 0;
                                        v304->f0x200_8 = 0;
                                        *(uint64_u *)(((char *)((void *)v304)) + 528) = 0x3f800000;
                                        *(uint64_u *)(((char *)((void *)v304)) + 536) = 0;
                                        *(uint64_u *)(((char *)((void *)v304)) + 544) = 0x3f80000000000000;
                                        *(uint64_u *)(((char *)((void *)v304)) + 552) = 0;
                                        v305 = *(v256_t *)&g_1461742a0;
                                        *(uint64_u *)(((char *)((void *)v304)) + 560) = 0;
                                        *(uint64_u *)(((char *)((void *)v304)) + 568) = 0x3f800000;
                                        *(uint128_t *)(((char *)((void *)v304)) + 576) = 0;
                                        v304->f0x250_8 = 0;
                                        *(v256_u *)(((char *)((void *)v304)) + 596) = v305;
                                        v304->f0x274_32 = 0x41a00000;
                                        v304->f0x278_64 = 0;
                                        v304->f0x27f_64 = 0;
                                        *(uint128_u *)(((char *)((void *)v304)) + 648) = 0;
                                        *(uint128_u *)(((char *)((void *)v304)) + 657) = 0;
                                        v303 = (struct class_146546448 *)a1->f0xd8_64;
                                    }
                                    if (v303 != v304) {
                                        a1->f0xd8_64 = (uint64_t)v304;
                                        a1->f0xe0_8 = 0;
                                        v303 = v304;
                                    }
                                }
                                v303->f0x30_32 = v302->f0x8_32;
                                if ((void *)&v303->f0x38_64 != &v302->f0x10_64) {
                                    v306 = v303->f0x40_16;
                                    v307 = v302->f0x18_16;
                                    if (v306 == v307 || v303->f0x42_16 == 0) {
                                        v308 = v306;
                                        v309 = v307;
                                    } else {
                                        v310 = v303->f0x38_64;
                                        if (v310 == 0) {
                                            v308 = v306;
                                            v309 = v307;
                                        } else {
                                            sub_144d9c130(v310);
                                            v308 = v303->f0x40_16;
                                            v309 = v302->f0x18_16;
                                        }
                                    }
                                    if (v308 == v309) {
                                        v311 = v303->f0x38_64;
                                    } else {
                                        v303->f0x40_16 = v309;
                                        v303->f0x42_16 = v309;
                                        if (v309 == 0) {
                                            v303->f0x38_64 = 0;
                                            goto L_b274;
                                        }
                                        v311 = sub_144d9c140(4, (uint32_t)v309 << 2);
                                        v303->f0x38_64 = v311;
                                        v309 = v303->f0x40_16;
                                    }
                                    if (v309 != 0) {
                                        v312 = (void *)v302->f0x10_64;
                                        v313 = 0;
                                        do {
                                            *(uint32_u *)(v311 + v313) = *(uint32_u *)(((char *)(v312)) + v313);
                                            v313 = v313 + 4;
                                        } while ((uint32_t)v309 << 2 != v313);
                                    }
                                }
                            L_b274:
                                if ((void *)&v303->f0x48_64 != &v302->f0x20_64) {
                                    v314 = v303->f0x50_16;
                                    v315 = v302->f0x28_16;
                                    if (v314 == v315 || v303->f0x52_16 == 0) {
                                        v316 = v314;
                                        v317 = v315;
                                    } else {
                                        v318 = v303->f0x48_64;
                                        if (v318 == 0) {
                                            v316 = v314;
                                            v317 = v315;
                                        } else {
                                            sub_144d9c130(v318);
                                            v316 = v303->f0x50_16;
                                            v317 = v302->f0x28_16;
                                        }
                                    }
                                    if (v316 != v317) {
                                        v303->f0x50_16 = v317;
                                        v303->f0x52_16 = v317;
                                        if (v317 == 0) {
                                            v303->f0x48_64 = 0;
                                            goto L_b290;
                                        }
                                        v319 = (void *)sub_144d9c140(4, (uint32_t)v317 << 2);
                                        v320 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                        v321 = v_eq32x8(v320, v320);
                                        v322 = (uint64_t)v317 + 0x3fffffffffffffff;
                                        v323 = v322 & 0x3fffffffffffffff;
                                        v324 = or256(v_shuffle64x4(zext256_64(v323), zext256_64(v323), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                        v325 = 0;
                                        v326 = 0;
                                        do {
                                            v327 = ((char *)(v319)) + v325;
                                            v328 = v_shuffle64x4(zext256_64(v326), zext256_64(v326), 0, 0, 0, 0);
                                            v329 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v327 + 24), (uint128_t)((uint64_t)v327 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v327 + 16), (uint128_t)((uint64_t)v327 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v327 + 8), (uint128_t)((uint64_t)v327 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v327, (uint128_t)((uint64_t)v327 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                            v330 = xor256(v_shuffle64x4(v329, v329, 0, 2, 1, 3), v321);
                                            v331 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v328, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v324)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v328, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v324)));
                                            v332 = xor256(v_shuffle64x4(v331, v331, 0, 2, 1, 3), v321);
                                            v333 = (((uint128_t)v_truncsats32to16x4(extract128_256(v332, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v332))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v330, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v330)));
                                            v334 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v333, v333, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   v319,   v326,   0,   trunc128_256(v334),   0,   extract128_256(v334, 128));
                                            v326 = v326 + 8;
                                            v325 = v325 + 32;
                                        } while (v323 - ((uint32_t)v322 & 7) + 8 != v326);
                                        v303->f0x48_64 = (uint64_t)v319;
                                        v317 = v303->f0x50_16;
                                        a1 = (struct s_141c69ce0_0 *)local_188;
                                        xmm6 = trunc128_256(v334);
                                    } else {
                                        v319 = (void *)v303->f0x48_64;
                                    }
                                    if (v317 != 0) {
                                        v335 = (void *)v302->f0x20_64;
                                        v336 = 0;
                                        do {
                                            *(uint32_u *)(((char *)(v319)) + v336) = *(uint32_u *)(((char *)(v335)) + v336);
                                            v336 = v336 + 4;
                                        } while ((uint32_t)v317 << 2 != v336);
                                    }
                                }
                            L_b290:
                                if ((void *)&v303->f0x58_64 != &v302->f0x30_64) {
                                    v337 = v303->f0x60_16;
                                    v338 = v302->f0x38_16;
                                    if (v337 == v338 || v303->f0x62_16 == 0) {
                                        v339 = v337;
                                        v340 = v338;
                                    } else {
                                        v341 = v303->f0x58_64;
                                        if (v341 == 0) {
                                            v339 = v337;
                                            v340 = v338;
                                        } else {
                                            sub_144d9c130(v341);
                                            v339 = v303->f0x60_16;
                                            v340 = v302->f0x38_16;
                                        }
                                    }
                                    if (v339 != v340) {
                                        v303->f0x60_16 = v340;
                                        v303->f0x62_16 = v340;
                                        if (v340 == 0) {
                                            v303->f0x58_64 = 0;
                                            goto L_b308;
                                        }
                                        v342 = (uint32_t)v340 << 3;
                                        v343 = sub_144d9c140(8, v342);
                                        v344 = 0;
                                        do {
                                            v345 = (void *)(v343 + v344);
                                            if (v345 != NULL) {
                                                *(uint64_u *)v345 = 0;
                                            }
                                            v344 = v344 + 8;
                                        } while (v342 != v344);
                                        v303->f0x58_64 = v343;
                                        v340 = v303->f0x60_16;
                                    } else {
                                        v343 = v303->f0x58_64;
                                    }
                                    if (v340 != 0) {
                                        v346 = (void *)v302->f0x30_64;
                                        v347 = 0;
                                        do {
                                            *(uint64_u *)(v343 + v347) = *(uint64_u *)(((char *)(v346)) + v347);
                                            v347 = v347 + 8;
                                        } while ((uint32_t)v340 << 3 != v347);
                                    }
                                }
                            L_b308:
                                if ((void *)&v303->f0x68_64 != &v302->f0x40_64) {
                                    v348 = v303->f0x70_16;
                                    v349 = v302->f0x48_16;
                                    if (v348 == v349 || v303->f0x72_16 == 0) {
                                        v350 = v348;
                                        v351 = v349;
                                    } else {
                                        v352 = v303->f0x68_64;
                                        if (v352 == 0) {
                                            v350 = v348;
                                            v351 = v349;
                                        } else {
                                            sub_144d9c130(v352);
                                            v350 = v303->f0x70_16;
                                            v351 = v302->f0x48_16;
                                        }
                                    }
                                    if (v350 != v351) {
                                        v303->f0x70_16 = v351;
                                        v303->f0x72_16 = v351;
                                        if (v351 == 0) {
                                            v303->f0x68_64 = 0;
                                            goto L_b326;
                                        }
                                        v353 = (uint32_t)v351 << 3;
                                        v354 = sub_144d9c140(8, v353);
                                        v355 = 0;
                                        do {
                                            v356 = (void *)(v354 + v355);
                                            if (v356 != NULL) {
                                                *(uint64_u *)v356 = 0;
                                            }
                                            v355 = v355 + 8;
                                        } while (v353 != v355);
                                        v303->f0x68_64 = v354;
                                        v351 = v303->f0x70_16;
                                    } else {
                                        v354 = v303->f0x68_64;
                                    }
                                    if (v351 != 0) {
                                        v357 = (void *)v302->f0x40_64;
                                        v358 = 0;
                                        do {
                                            *(uint64_u *)(v354 + v358) = *(uint64_u *)(((char *)(v357)) + v358);
                                            v358 = v358 + 8;
                                        } while ((uint32_t)v351 << 3 != v358);
                                    }
                                }
                            L_b326:
                                sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v303)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v302)) + 80)));
                                v359 = *(v256_u *)(((char *)((void *)v302)) + 96);
                                v360 = *(v256_u *)(((char *)((void *)v302)) + 144);
                                *(v256_u *)(((char *)((void *)v303)) + 168) = *(v256_u *)&v302->f0x80_32;
                                *(v256_u *)(((char *)((void *)v303)) + 136) = v359;
                                *(v256_u *)(((char *)((void *)v303)) + 184) = v360;
                                sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v303)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v302)) + 176)));
                                v303->f0xe8_32 = v302->f0xc0_32;
                                v361 = (struct class_146546448 *)a1->f0xd8_64;
                                v361->f0x122_8 = v302->f0x89_8;
                                v361->f0x120_8 = v302->f0x8a_8;
                                v361->f0x121_8 = v302->f0x8b_8;
                                v361->f0x1e8_8 = 1;
                                v362 = v302->f0x58_16;
                                if (v361->f0x1c4_32 == v362) {
                                    v363 = v362;
                                } else {
                                    v364 = (void *)v361->f0x190_64;
                                    if (v362 == 0) {
                                        VTCALL(v364, 2)(((char *)((void *)v361)) + 400, v362);
                                    } else {
                                        VTCALL(v364, 1)(((char *)((void *)v361)) + 400, v362);
                                    }
                                    v363 = v302->f0x58_16;
                                }
                                if (v363 == 0) goto break_b349;
                                v365 = concat256_128(__clobbered_ymm6h, xmm6);
                                v366 = v_eq32x8(v365, v365);
                                *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                v367 = 0;
                                v368 = 72;
                                v369 = u128(0x8000000000000000, 0x8000000000000000);
                                v370 = u128(0x8000000000000000, 0x8000000000000000);
                                xmm6 = trunc128_256(v366);
                                v371 = extract128_256(v366, 128);
                                v372 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                v373 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                do {
                                    v374 = (struct class_146546448 *)a1->f0xd8_64;
                                    v375 = (void *)v302->f0x50_64;
                                    v376 = (void *)v374->f0x1c8_64;
                                    v377 = ((char *)(v376)) + v367 * 656;
                                    *(ptr_u *)(((char *)(v377)) + 56) = v374;
                                    v378 = (uint64_t)v375 + (v367 << 5) + 8;
                                    v379 = *(uint16_u *)v378;
                                    v380 = ((char *)(v377)) + 68;
                                    v381 = *(uint32_u *)v380;
                                    if (v381 >= v379) {
                                        v382 = v379;
                                        v383 = v379;
                                    } else {
                                        v384 = (uint64_t)v381 << 2;
                                        v385 = ((uint64_t)v379 << 2) - v384 - 4;
                                        v386 = concat256_128(v370, v369);
                                        v387 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v385), zext256_64(v385), 0, 0, 0, 0), 2), v386);
                                        v388 = 0;
                                        do {
                                            v389 = v_shuffle64x4(zext256_64(v388), zext256_64(v388), 0, 0, 0, 0);
                                            v390 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v389, v256(0x7, 0x6, 0x5, 0x4)), v386), v387)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v389, v256(0x3, 0x2, 0x1, 0x0)), v386), v387)));
                                            v391 = xor256(v_shuffle64x4(v390, v390, 0, 2, 1, 3), concat256_128(v371, xmm6));
                                            v392 = ((uint128_t)v_truncsats32to16x4(extract128_256(v391, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v391));
                                            v393 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v392, v392, 0, 2, 1, 3)), 31);
                                            __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(v376)) + (v368 + v384),   v388,   trunc128_256(v393),   v372,   extract128_256(v393, 128),   v373);
                                            v388 = v388 + 8;
                                        } while ((((v385 >> 2) + 8) & 0x7ffffffffffffff8) != v388);
                                        v382 = *(uint16_u *)v378;
                                        v383 = v382;
                                    }
                                    *(uint32_u *)v380 = v379;
                                    v394 = ((char *)(v377)) + 92;
                                    v395 = *(uint32_u *)v394;
                                    if (v395 < (uint32_t)v382) {
                                        if (v395 != (uint16_t)v383) {
                                            v396 = (uint64_t)v395 << 1;
                                            memset(((char *)(v377)) + v396 + 96, (v383 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v383 << 1) - v396);
                                            v397 = *(v256_u *)local_178;
                                            v398 = *(v256_u *)local_158;
                                            v399 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v400 = v_eq32x8(v399, v399);
                                            xmm6 = trunc128_256(v400);
                                            v369 = trunc128_256(v398);
                                            v370 = extract128_256(v398, 128);
                                            v371 = extract128_256(v400, 128);
                                            v372 = trunc128_256(v397);
                                            v373 = extract128_256(v397, 128);
                                        }
                                    }
                                    *(uint32_u *)v394 = v382;
                                    v401 = v302->f0x80_32;
                                    *(uint32_u *)(((char *)(v377)) + 336) = v401;
                                    *(uint32_u *)(((char *)(v377)) + 332) = v401;
                                    *(uint32_u *)(((char *)(v377)) + 308) = v401;
                                    *(uint32_u *)(((char *)(v377)) + 312) = v401;
                                    *(uint32_u *)(((char *)(v377)) + 48) = v367;
                                    v402 = a1->f0x114_32;
                                    if (v402 != a1->f0x110_32) {
                                        v403 = v402;
                                        v404 = (void *)a1->f0x118_64;
                                    } else {
                                        v405 = (v402 < 2 ? 1 : v402 >> 1) + v402;
                                        v404 = (void *)sub_144d9c140(8, (uint64_t)v405 << 3);
                                        v406 = a1->f0x114_32;
                                        if (v406 != 0) {
                                            memcpy(v404, ((void *)(a1->f0x118_64)), (uint64_t)v406 << 3);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                        }
                                        v407 = *(v256_u *)local_158;
                                        v408 = *(v256_u *)local_178;
                                        v409 = a1->f0x118_64;
                                        v410 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v411 = v_eq32x8(v410, v410);
                                        if (v409 != 0) {
                                            sub_144d9c130(v409);
                                            v412 = *(v256_u *)local_178;
                                            v413 = *(v256_u *)local_158;
                                            v414 = concat256_128(__clobbered_ymm6h, trunc128_256(v411));
                                            v415 = v_eq32x8(v414, v414);
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                            v369 = trunc128_256(v413);
                                            v370 = extract128_256(v413, 128);
                                            xmm6 = trunc128_256(v415);
                                            v371 = extract128_256(v415, 128);
                                            v372 = trunc128_256(v412);
                                            v373 = extract128_256(v412, 128);
                                        } else {
                                            v369 = trunc128_256(v407);
                                            v370 = extract128_256(v407, 128);
                                            xmm6 = trunc128_256(v411);
                                            v371 = extract128_256(v411, 128);
                                            v372 = trunc128_256(v408);
                                            v373 = extract128_256(v408, 128);
                                        }
                                        a1->f0x118_64 = (uint64_t)v404;
                                        a1->f0x110_32 = v405;
                                        v403 = a1->f0x114_32;
                                    }
                                    v367 = v367 + 1;
                                    a1->f0x114_32 = v403 + 1;
                                    *(ptr_u *)(((char *)(v404)) + ((uint64_t)(uint32_t)v403 << 3)) = ((char *)(v377)) + 160;
                                    *(uint8_t *)(((char *)(v377)) + 243) = v302->f0x88_8;
                                    *(uint8_t *)(((char *)(v377)) + 348) = 0;
                                    v368 = v368 + 656;
                                } while (v367 < v302->f0x58_16);
                                goto break_b349;
                            continue_141c6b4b5:
                                v416 = (v299 - 1) & v299;
                                v299 = v416;
                            } while (v299 != 0);
                        }
                        if (movemask8x16(v_select8x16(v297, v_neg8x16(v297), v297) & v_ne8x16(v297, 0)) != 0) break;
                        v294 = v295 + 1;
                    }
                break_b349:
                    v417 = (struct s_141c69ce0_44 *)local_180;
                    v418 = v417->f0x30_32;
                    if (v418 != 0) {
                        v419 = *(uint32_u *)(*(uint64_u *)&g_146c426d8 + 104);
                        v420 = ((v419 >> 16) ^ v419) * 0x85ebca6b;
                        v421 = ((v420 >> 13) ^ v420) * 0xc2b2ae35;
                        v422 = (v421 >> 16) ^ v421;
                        v423 = (void *)v417->f0x38_64;
                        v424 = (uint8_t)v422 & 0x7f;
                        v425 = v422 >> 7;
                        for (;;) {
                            v426 = v425 & (v418 - 1);
                            v427 = ((char *)(v423)) + (uint64_t)v426 * 144;
                            v428 = *(uint128_t *)v427;
                            v429 = movemask8x16(v_eq8x16(v428, v_shuffle8x16(v424, v424, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v429 != 0) {
                                v430 = (uint16_t)v429;
                                do {
                                    v431 = ctz32(v430);
                                    if (*(uint32_u *)(((char *)(v427)) + ((uint64_t)v431 << 3) + 16) != v419) goto continue_141c6bf44;
                                    v432 = (v426 << 4) | v431;
                                    if (v432 == -1) goto break_b449;
                                    v433 = ((struct s_141c69ce0_47 *)(*(ptr_u *)(*(uint64_u *)(local_180 + 40) + ((uint64_t)*(uint32_u *)(((char *)(v423)) + (uint64_t)(v432 >> 4) * 144 + ((uint64_t)(v431 & 0xf) << 3) + 20) << 3))));
                                    if (v433 == NULL) goto break_b449;
                                    a1->f0x121_8 = a1->f0x121_8 | 4;
                                    v434 = (struct class_146546448 *)a1->f0xd8_64;
                                    if (v434 == NULL) {
                                        v435 = (struct class_146546448 *)sub_144f97130(688);
                                        if (v435 == NULL) {
                                            v434 = NULL;
                                        } else {
                                            v435->f0x28_32 = 0;
                                            *(v256_u *)(((char *)((void *)v435)) + 8) = v256(0, 0, 0, 0);
                                            v435->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                            sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v435)) + 48)));
                                            *(uint128_u *)(((char *)((void *)v435)) + 264) = 0;
                                            v435->f0x120_32 = 0x10101;
                                            v435->f0x124_16 = 1;
                                            v435->f0x128_64 = 0x3f8000003f800000;
                                            v435->f0x130_32 = 0xbf800000;
                                            *(uint128_u *)(((char *)((void *)v435)) + 312) = 0;
                                            v435->f0x148_64 = 0;
                                            v435->f0x150_32 = 0x1ffff;
                                            *(uint128_u *)(((char *)((void *)v435)) + 340) = 0;
                                            v435->f0x164_64 = 0;
                                            v435->f0x16c_64 = 0x3f800000;
                                            v435->f0x174_8 = 0;
                                            *(uint128_u *)(((char *)((void *)v435)) + 376) = 0;
                                            v435->f0x188_8 = 0;
                                            *(v256_u *)(((char *)((void *)v435)) + 440) = v256(0, 0, 0, 0);
                                            *(v256_u *)(((char *)((void *)v435)) + 408) = v256(0, 0, 0, 0);
                                            *(v256_u *)&v435->f0x1c8_64 = v256(0, 0, 0, 0);
                                            v435->f0x190_64 = (uint64_t)&g_146546450;
                                            v435->f0x1e8_64 = 0;
                                            v435->f0x1f0_64 = 0x3f800000;
                                            v435->f0x1f8_64 = 0;
                                            v435->f0x200_8 = 0;
                                            *(uint64_u *)(((char *)((void *)v435)) + 528) = 0x3f800000;
                                            *(uint64_u *)(((char *)((void *)v435)) + 536) = 0;
                                            *(uint64_u *)(((char *)((void *)v435)) + 544) = 0x3f80000000000000;
                                            *(uint64_u *)(((char *)((void *)v435)) + 552) = 0;
                                            v436 = *(v256_t *)&g_1461742a0;
                                            *(uint64_u *)(((char *)((void *)v435)) + 560) = 0;
                                            *(uint64_u *)(((char *)((void *)v435)) + 568) = 0x3f800000;
                                            *(uint128_t *)(((char *)((void *)v435)) + 576) = 0;
                                            v435->f0x250_8 = 0;
                                            *(v256_u *)(((char *)((void *)v435)) + 596) = v436;
                                            v435->f0x274_32 = 0x41a00000;
                                            v435->f0x278_64 = 0;
                                            v435->f0x27f_64 = 0;
                                            *(uint128_u *)(((char *)((void *)v435)) + 648) = 0;
                                            *(uint128_u *)(((char *)((void *)v435)) + 657) = 0;
                                            v434 = (struct class_146546448 *)a1->f0xd8_64;
                                        }
                                        if (v434 != v435) {
                                            a1->f0xd8_64 = (uint64_t)v435;
                                            a1->f0xe0_8 = 0;
                                            v434 = v435;
                                        }
                                    }
                                    v434->f0x30_32 = v433->f0x8_32;
                                    if ((void *)&v434->f0x38_64 != &v433->f0x10_64) {
                                        v437 = v434->f0x40_16;
                                        v438 = v433->f0x18_16;
                                        if (v437 == v438 || v434->f0x42_16 == 0) {
                                            v439 = v437;
                                            v440 = v438;
                                        } else {
                                            v441 = v434->f0x38_64;
                                            if (v441 == 0) {
                                                v439 = v437;
                                                v440 = v438;
                                            } else {
                                                sub_144d9c130(v441);
                                                v439 = v434->f0x40_16;
                                                v440 = v433->f0x18_16;
                                            }
                                        }
                                        if (v439 == v440) {
                                            v442 = v434->f0x38_64;
                                        } else {
                                            v434->f0x40_16 = v440;
                                            v434->f0x42_16 = v440;
                                            if (v440 == 0) {
                                                v434->f0x38_64 = 0;
                                                goto L_b374;
                                            }
                                            v442 = sub_144d9c140(4, (uint32_t)v440 << 2);
                                            v434->f0x38_64 = v442;
                                            v440 = v434->f0x40_16;
                                        }
                                        if (v440 != 0) {
                                            v443 = (void *)v433->f0x10_64;
                                            v444 = 0;
                                            do {
                                                *(uint32_u *)(v442 + v444) = *(uint32_u *)(((char *)(v443)) + v444);
                                                v444 = v444 + 4;
                                            } while ((uint32_t)v440 << 2 != v444);
                                        }
                                    }
                                L_b374:
                                    if ((void *)&v434->f0x48_64 != &v433->f0x20_64) {
                                        v445 = v434->f0x50_16;
                                        v446 = v433->f0x28_16;
                                        if (v445 == v446 || v434->f0x52_16 == 0) {
                                            v447 = v445;
                                            v448 = v446;
                                        } else {
                                            v449 = v434->f0x48_64;
                                            if (v449 == 0) {
                                                v447 = v445;
                                                v448 = v446;
                                            } else {
                                                sub_144d9c130(v449);
                                                v447 = v434->f0x50_16;
                                                v448 = v433->f0x28_16;
                                            }
                                        }
                                        if (v447 != v448) {
                                            v434->f0x50_16 = v448;
                                            v434->f0x52_16 = v448;
                                            if (v448 == 0) {
                                                v434->f0x48_64 = 0;
                                                goto L_b390;
                                            }
                                            v450 = (void *)sub_144d9c140(4, (uint32_t)v448 << 2);
                                            v451 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                            v452 = v_eq32x8(v451, v451);
                                            v453 = (uint64_t)v448 + 0x3fffffffffffffff;
                                            v454 = v453 & 0x3fffffffffffffff;
                                            v455 = or256(v_shuffle64x4(zext256_64(v454), zext256_64(v454), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                            v456 = 0;
                                            v457 = 0;
                                            do {
                                                v458 = ((char *)(v450)) + v456;
                                                v459 = v_shuffle64x4(zext256_64(v457), zext256_64(v457), 0, 0, 0, 0);
                                                v460 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v458 + 24), (uint128_t)((uint64_t)v458 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v458 + 16), (uint128_t)((uint64_t)v458 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v458 + 8), (uint128_t)((uint64_t)v458 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v458, (uint128_t)((uint64_t)v458 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                v461 = xor256(v_shuffle64x4(v460, v460, 0, 2, 1, 3), v452);
                                                v462 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v459, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v455)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v459, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v455)));
                                                v463 = xor256(v_shuffle64x4(v462, v462, 0, 2, 1, 3), v452);
                                                v464 = (((uint128_t)v_truncsats32to16x4(extract128_256(v463, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v463))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v461, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v461)));
                                                v465 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v464, v464, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   v450,   v457,   0,   trunc128_256(v465),   0,   extract128_256(v465, 128));
                                                v457 = v457 + 8;
                                                v456 = v456 + 32;
                                            } while (v454 - ((uint32_t)v453 & 7) + 8 != v457);
                                            v434->f0x48_64 = (uint64_t)v450;
                                            v448 = v434->f0x50_16;
                                            a1 = (struct s_141c69ce0_0 *)local_188;
                                            xmm6 = trunc128_256(v465);
                                        } else {
                                            v450 = (void *)v434->f0x48_64;
                                        }
                                        if (v448 != 0) {
                                            v466 = (void *)v433->f0x20_64;
                                            v467 = 0;
                                            do {
                                                *(uint32_u *)(((char *)(v450)) + v467) = *(uint32_u *)(((char *)(v466)) + v467);
                                                v467 = v467 + 4;
                                            } while ((uint32_t)v448 << 2 != v467);
                                        }
                                    }
                                L_b390:
                                    if ((void *)&v434->f0x58_64 != &v433->f0x30_64) {
                                        v468 = v434->f0x60_16;
                                        v469 = v433->f0x38_16;
                                        if (v468 == v469 || v434->f0x62_16 == 0) {
                                            v470 = v468;
                                            v471 = v469;
                                        } else {
                                            v472 = v434->f0x58_64;
                                            if (v472 == 0) {
                                                v470 = v468;
                                                v471 = v469;
                                            } else {
                                                sub_144d9c130(v472);
                                                v470 = v434->f0x60_16;
                                                v471 = v433->f0x38_16;
                                            }
                                        }
                                        if (v470 != v471) {
                                            v434->f0x60_16 = v471;
                                            v434->f0x62_16 = v471;
                                            if (v471 == 0) {
                                                v434->f0x58_64 = 0;
                                                goto L_b408;
                                            }
                                            v473 = (uint32_t)v471 << 3;
                                            v474 = sub_144d9c140(8, v473);
                                            v475 = 0;
                                            do {
                                                v476 = (void *)(v474 + v475);
                                                if (v476 != NULL) {
                                                    *(uint64_u *)v476 = 0;
                                                }
                                                v475 = v475 + 8;
                                            } while (v473 != v475);
                                            v434->f0x58_64 = v474;
                                            v471 = v434->f0x60_16;
                                        } else {
                                            v474 = v434->f0x58_64;
                                        }
                                        if (v471 != 0) {
                                            v477 = (void *)v433->f0x30_64;
                                            v478 = 0;
                                            do {
                                                *(uint64_u *)(v474 + v478) = *(uint64_u *)(((char *)(v477)) + v478);
                                                v478 = v478 + 8;
                                            } while ((uint32_t)v471 << 3 != v478);
                                        }
                                    }
                                L_b408:
                                    if ((void *)&v434->f0x68_64 != &v433->f0x40_64) {
                                        v479 = v434->f0x70_16;
                                        v480 = v433->f0x48_16;
                                        if (v479 == v480 || v434->f0x72_16 == 0) {
                                            v481 = v479;
                                            v482 = v480;
                                        } else {
                                            v483 = v434->f0x68_64;
                                            if (v483 == 0) {
                                                v481 = v479;
                                                v482 = v480;
                                            } else {
                                                sub_144d9c130(v483);
                                                v481 = v434->f0x70_16;
                                                v482 = v433->f0x48_16;
                                            }
                                        }
                                        if (v481 != v482) {
                                            v434->f0x70_16 = v482;
                                            v434->f0x72_16 = v482;
                                            if (v482 == 0) {
                                                v434->f0x68_64 = 0;
                                                goto L_b426;
                                            }
                                            v484 = (uint32_t)v482 << 3;
                                            v485 = sub_144d9c140(8, v484);
                                            v486 = 0;
                                            do {
                                                v487 = (void *)(v485 + v486);
                                                if (v487 != NULL) {
                                                    *(uint64_u *)v487 = 0;
                                                }
                                                v486 = v486 + 8;
                                            } while (v484 != v486);
                                            v434->f0x68_64 = v485;
                                            v482 = v434->f0x70_16;
                                        } else {
                                            v485 = v434->f0x68_64;
                                        }
                                        if (v482 != 0) {
                                            v488 = (void *)v433->f0x40_64;
                                            v489 = 0;
                                            do {
                                                *(uint64_u *)(v485 + v489) = *(uint64_u *)(((char *)(v488)) + v489);
                                                v489 = v489 + 8;
                                            } while ((uint32_t)v482 << 3 != v489);
                                        }
                                    }
                                L_b426:
                                    sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v434)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v433)) + 80)));
                                    v490 = *(v256_u *)(((char *)((void *)v433)) + 96);
                                    v491 = *(v256_u *)(((char *)((void *)v433)) + 144);
                                    *(v256_u *)(((char *)((void *)v434)) + 168) = *(v256_u *)&v433->f0x80_32;
                                    *(v256_u *)(((char *)((void *)v434)) + 136) = v490;
                                    *(v256_u *)(((char *)((void *)v434)) + 184) = v491;
                                    sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v434)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v433)) + 176)));
                                    v434->f0xe8_32 = v433->f0xc0_32;
                                    v492 = (struct class_146546448 *)a1->f0xd8_64;
                                    v492->f0x122_8 = v433->f0x89_8;
                                    v492->f0x120_8 = v433->f0x8a_8;
                                    v492->f0x121_8 = v433->f0x8b_8;
                                    v493 = v433->f0x58_16;
                                    if (v492->f0x1c4_32 == v493) {
                                        v494 = v493;
                                    } else {
                                        v495 = (void *)v492->f0x190_64;
                                        if (v493 == 0) {
                                            VTCALL(v495, 2)(((char *)((void *)v492)) + 400, v493);
                                        } else {
                                            VTCALL(v495, 1)(((char *)((void *)v492)) + 400, v493);
                                        }
                                        v494 = v433->f0x58_16;
                                    }
                                    if (v494 == 0) goto break_b449;
                                    v496 = concat256_128(__clobbered_ymm6h, xmm6);
                                    v497 = v_eq32x8(v496, v496);
                                    *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                    *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                    v498 = 0;
                                    v499 = 72;
                                    v500 = u128(0x8000000000000000, 0x8000000000000000);
                                    v501 = u128(0x8000000000000000, 0x8000000000000000);
                                    xmm6 = trunc128_256(v497);
                                    v502 = extract128_256(v497, 128);
                                    v503 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                    v504 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                    do {
                                        v505 = (struct class_146546448 *)a1->f0xd8_64;
                                        v506 = (void *)v433->f0x50_64;
                                        v507 = (void *)v505->f0x1c8_64;
                                        v508 = ((char *)(v507)) + v498 * 656;
                                        *(ptr_u *)(((char *)(v508)) + 56) = v505;
                                        v509 = (uint64_t)v506 + (v498 << 5) + 8;
                                        v510 = *(uint16_u *)v509;
                                        v511 = ((char *)(v508)) + 68;
                                        v512 = *(uint32_u *)v511;
                                        if (v512 >= v510) {
                                            v513 = v510;
                                            v514 = v510;
                                        } else {
                                            v515 = (uint64_t)v512 << 2;
                                            v516 = ((uint64_t)v510 << 2) - v515 - 4;
                                            v517 = concat256_128(v501, v500);
                                            v518 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v516), zext256_64(v516), 0, 0, 0, 0), 2), v517);
                                            v519 = 0;
                                            do {
                                                v520 = v_shuffle64x4(zext256_64(v519), zext256_64(v519), 0, 0, 0, 0);
                                                v521 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v520, v256(0x7, 0x6, 0x5, 0x4)), v517), v518)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v520, v256(0x3, 0x2, 0x1, 0x0)), v517), v518)));
                                                v522 = xor256(v_shuffle64x4(v521, v521, 0, 2, 1, 3), concat256_128(v502, xmm6));
                                                v523 = ((uint128_t)v_truncsats32to16x4(extract128_256(v522, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v522));
                                                v524 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v523, v523, 0, 2, 1, 3)), 31);
                                                __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(v507)) + (v499 + v515),   v519,   trunc128_256(v524),   v503,   extract128_256(v524, 128),   v504);
                                                v519 = v519 + 8;
                                            } while ((((v516 >> 2) + 8) & 0x7ffffffffffffff8) != v519);
                                            v513 = *(uint16_u *)v509;
                                            v514 = v513;
                                        }
                                        *(uint32_u *)v511 = v510;
                                        v525 = ((char *)(v508)) + 92;
                                        v526 = *(uint32_u *)v525;
                                        if (v526 < (uint32_t)v513) {
                                            if (v526 != (uint16_t)v514) {
                                                v527 = (uint64_t)v526 << 1;
                                                memset(((char *)(v508)) + v527 + 96, (v514 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v514 << 1) - v527);
                                                v528 = *(v256_u *)local_178;
                                                v529 = *(v256_u *)local_158;
                                                v530 = concat256_128(__clobbered_ymm6h, xmm6);
                                                v531 = v_eq32x8(v530, v530);
                                                xmm6 = trunc128_256(v531);
                                                v500 = trunc128_256(v529);
                                                v501 = extract128_256(v529, 128);
                                                v502 = extract128_256(v531, 128);
                                                v503 = trunc128_256(v528);
                                                v504 = extract128_256(v528, 128);
                                            }
                                        }
                                        *(uint32_u *)v525 = v513;
                                        v532 = v433->f0x80_32;
                                        *(uint32_u *)(((char *)(v508)) + 336) = v532;
                                        *(uint32_u *)(((char *)(v508)) + 332) = v532;
                                        *(uint32_u *)(((char *)(v508)) + 308) = v532;
                                        *(uint32_u *)(((char *)(v508)) + 312) = v532;
                                        v533 = ((char *)(v508)) + 304;
                                        *(uint8_t *)v533 = (*(uint8_t *)v533 & 0x7f) | (v433->f0x8c_8 << 7);
                                        *(uint32_u *)(((char *)(v508)) + 48) = v498;
                                        v534 = a1->f0x114_32;
                                        if (v534 != a1->f0x110_32) {
                                            v535 = v534;
                                            v536 = (void *)a1->f0x118_64;
                                        } else {
                                            v537 = (v534 < 2 ? 1 : v534 >> 1) + v534;
                                            v536 = (void *)sub_144d9c140(8, (uint64_t)v537 << 3);
                                            v538 = a1->f0x114_32;
                                            if (v538 != 0) {
                                                memcpy(v536, ((void *)(a1->f0x118_64)), (uint64_t)v538 << 3);
                                                a1 = (struct s_141c69ce0_0 *)local_188;
                                            }
                                            v539 = *(v256_u *)local_158;
                                            v540 = *(v256_u *)local_178;
                                            v541 = a1->f0x118_64;
                                            v542 = concat256_128(__clobbered_ymm6h, xmm6);
                                            v543 = v_eq32x8(v542, v542);
                                            if (v541 != 0) {
                                                sub_144d9c130(v541);
                                                v544 = *(v256_u *)local_178;
                                                v545 = *(v256_u *)local_158;
                                                v546 = concat256_128(__clobbered_ymm6h, trunc128_256(v543));
                                                v547 = v_eq32x8(v546, v546);
                                                a1 = (struct s_141c69ce0_0 *)local_188;
                                                v500 = trunc128_256(v545);
                                                v501 = extract128_256(v545, 128);
                                                xmm6 = trunc128_256(v547);
                                                v502 = extract128_256(v547, 128);
                                                v503 = trunc128_256(v544);
                                                v504 = extract128_256(v544, 128);
                                            } else {
                                                v500 = trunc128_256(v539);
                                                v501 = extract128_256(v539, 128);
                                                xmm6 = trunc128_256(v543);
                                                v502 = extract128_256(v543, 128);
                                                v503 = trunc128_256(v540);
                                                v504 = extract128_256(v540, 128);
                                            }
                                            a1->f0x118_64 = (uint64_t)v536;
                                            a1->f0x110_32 = v537;
                                            v535 = a1->f0x114_32;
                                        }
                                        v498 = v498 + 1;
                                        a1->f0x114_32 = v535 + 1;
                                        *(ptr_u *)(((char *)(v536)) + ((uint64_t)(uint32_t)v535 << 3)) = ((char *)(v508)) + 160;
                                        *(uint8_t *)(((char *)(v508)) + 243) = v433->f0x88_8;
                                        *(uint8_t *)(((char *)(v508)) + 348) = 0;
                                        v499 = v499 + 656;
                                    } while (v498 < v433->f0x58_16);
                                    goto break_b449;
                                continue_141c6bf44:
                                    v548 = (v430 - 1) & v430;
                                    v430 = v548;
                                } while (v430 != 0);
                            }
                            if (movemask8x16(v_select8x16(v428, v_neg8x16(v428), v428) & v_ne8x16(v428, 0)) != 0) break;
                            v425 = v426 + 1;
                        }
                    break_b449:
                        v549 = (struct s_141c69ce0_48 *)local_180;
                        v550 = v549->f0x30_32;
                        if (v550 != 0) {
                            v551 = *(uint32_u *)(*(uint64_u *)&g_146c42758 + 104);
                            v552 = ((v551 >> 16) ^ v551) * 0x85ebca6b;
                            v553 = ((v552 >> 13) ^ v552) * 0xc2b2ae35;
                            v554 = (v553 >> 16) ^ v553;
                            v555 = (void *)v549->f0x38_64;
                            v556 = (uint8_t)v554 & 0x7f;
                            v557 = v554 >> 7;
                            for (;;) {
                                v558 = v557 & (v550 - 1);
                                v559 = ((char *)(v555)) + (uint64_t)v558 * 144;
                                v560 = *(uint128_t *)v559;
                                v561 = movemask8x16(v_eq8x16(v560, v_shuffle8x16(v556, v556, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v561 != 0) {
                                    v562 = (uint16_t)v561;
                                    do {
                                        v563 = ctz32(v562);
                                        if (*(uint32_u *)(((char *)(v559)) + ((uint64_t)v563 << 3) + 16) != v551) goto continue_141c6c9e8;
                                        v564 = (v558 << 4) | v563;
                                        if (v564 == -1) goto break_b549;
                                        v565 = ((struct s_141c69ce0_38 *)(*(ptr_u *)(v549->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v555)) + (uint64_t)(v564 >> 4) * 144 + ((uint64_t)(v563 & 0xf) << 3) + 20) << 3))));
                                        if (v565 == NULL) goto break_b549;
                                        a1->f0x121_8 = a1->f0x121_8 | 4;
                                        v566 = (struct class_146546448 *)a1->f0xd8_64;
                                        if (v566 == NULL) {
                                            v567 = (struct class_146546448 *)sub_144f97130(688);
                                            if (v567 == NULL) {
                                                v566 = NULL;
                                            } else {
                                                v567->f0x28_32 = 0;
                                                *(v256_u *)(((char *)((void *)v567)) + 8) = v256(0, 0, 0, 0);
                                                v567->vt = ((struct class_146546448_vtbl *)((void *)&g_146546448));
                                                sub_1419c5ba0(((struct s_1416a8800_0 *)(((char *)((void *)v567)) + 48)));
                                                *(uint128_u *)(((char *)((void *)v567)) + 264) = 0;
                                                v567->f0x120_32 = 0x10101;
                                                v567->f0x124_16 = 1;
                                                v567->f0x128_64 = 0x3f8000003f800000;
                                                v567->f0x130_32 = 0xbf800000;
                                                *(uint128_u *)(((char *)((void *)v567)) + 312) = 0;
                                                v567->f0x148_64 = 0;
                                                v567->f0x150_32 = 0x1ffff;
                                                *(uint128_u *)(((char *)((void *)v567)) + 340) = 0;
                                                v567->f0x164_64 = 0;
                                                v567->f0x16c_64 = 0x3f800000;
                                                v567->f0x174_8 = 0;
                                                *(uint128_u *)(((char *)((void *)v567)) + 376) = 0;
                                                v567->f0x188_8 = 0;
                                                *(v256_u *)(((char *)((void *)v567)) + 440) = v256(0, 0, 0, 0);
                                                *(v256_u *)(((char *)((void *)v567)) + 408) = v256(0, 0, 0, 0);
                                                *(v256_u *)&v567->f0x1c8_64 = v256(0, 0, 0, 0);
                                                v567->f0x190_64 = (uint64_t)&g_146546450;
                                                v567->f0x1e8_64 = 0;
                                                v567->f0x1f0_64 = 0x3f800000;
                                                v567->f0x1f8_64 = 0;
                                                v567->f0x200_8 = 0;
                                                *(uint64_u *)(((char *)((void *)v567)) + 528) = 0x3f800000;
                                                *(uint64_u *)(((char *)((void *)v567)) + 536) = 0;
                                                *(uint64_u *)(((char *)((void *)v567)) + 544) = 0x3f80000000000000;
                                                *(uint64_u *)(((char *)((void *)v567)) + 552) = 0;
                                                v568 = *(v256_t *)&g_1461742a0;
                                                *(uint64_u *)(((char *)((void *)v567)) + 560) = 0;
                                                *(uint64_u *)(((char *)((void *)v567)) + 568) = 0x3f800000;
                                                *(uint128_t *)(((char *)((void *)v567)) + 576) = 0;
                                                v567->f0x250_8 = 0;
                                                *(v256_u *)(((char *)((void *)v567)) + 596) = v568;
                                                v567->f0x274_32 = 0x41a00000;
                                                v567->f0x278_64 = 0;
                                                v567->f0x27f_64 = 0;
                                                *(uint128_u *)(((char *)((void *)v567)) + 648) = 0;
                                                *(uint128_u *)(((char *)((void *)v567)) + 657) = 0;
                                                v566 = (struct class_146546448 *)a1->f0xd8_64;
                                            }
                                            if (v566 != v567) {
                                                a1->f0xd8_64 = (uint64_t)v567;
                                                a1->f0xe0_8 = 0;
                                                v566 = v567;
                                            }
                                        }
                                        v566->f0x30_32 = v565->f0x8_32;
                                        if ((void *)&v566->f0x38_64 != &v565->f0x10_64) {
                                            v569 = v566->f0x40_16;
                                            v570 = v565->f0x18_16;
                                            if (v569 == v570 || v566->f0x42_16 == 0) {
                                                v571 = v569;
                                                v572 = v570;
                                            } else {
                                                v573 = v566->f0x38_64;
                                                if (v573 == 0) {
                                                    v571 = v569;
                                                    v572 = v570;
                                                } else {
                                                    sub_144d9c130(v573);
                                                    v571 = v566->f0x40_16;
                                                    v572 = v565->f0x18_16;
                                                }
                                            }
                                            if (v571 == v572) {
                                                v574 = v566->f0x38_64;
                                            } else {
                                                v566->f0x40_16 = v572;
                                                v566->f0x42_16 = v572;
                                                if (v572 == 0) {
                                                    v566->f0x38_64 = 0;
                                                    goto L_b474;
                                                }
                                                v574 = sub_144d9c140(4, (uint32_t)v572 << 2);
                                                v566->f0x38_64 = v574;
                                                v572 = v566->f0x40_16;
                                            }
                                            if (v572 != 0) {
                                                v575 = (void *)v565->f0x10_64;
                                                v576 = 0;
                                                do {
                                                    *(uint32_u *)(v574 + v576) = *(uint32_u *)(((char *)(v575)) + v576);
                                                    v576 = v576 + 4;
                                                } while ((uint32_t)v572 << 2 != v576);
                                            }
                                        }
                                    L_b474:
                                        if ((void *)&v566->f0x48_64 != &v565->f0x20_64) {
                                            v577 = v566->f0x50_16;
                                            v578 = v565->f0x28_16;
                                            if (v577 == v578 || v566->f0x52_16 == 0) {
                                                v579 = v577;
                                                v580 = v578;
                                            } else {
                                                v581 = v566->f0x48_64;
                                                if (v581 == 0) {
                                                    v579 = v577;
                                                    v580 = v578;
                                                } else {
                                                    sub_144d9c130(v581);
                                                    v579 = v566->f0x50_16;
                                                    v580 = v565->f0x28_16;
                                                }
                                            }
                                            if (v579 != v580) {
                                                v566->f0x50_16 = v580;
                                                v566->f0x52_16 = v580;
                                                if (v580 == 0) {
                                                    v566->f0x48_64 = 0;
                                                    goto L_b490;
                                                }
                                                v582 = (void *)sub_144d9c140(4, (uint32_t)v580 << 2);
                                                v583 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                                v584 = v_eq32x8(v583, v583);
                                                v585 = (uint64_t)v580 + 0x3fffffffffffffff;
                                                v586 = v585 & 0x3fffffffffffffff;
                                                v587 = or256(v_shuffle64x4(zext256_64(v586), zext256_64(v586), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                                v588 = 0;
                                                v589 = 0;
                                                do {
                                                    v590 = ((char *)(v582)) + v588;
                                                    v591 = v_shuffle64x4(zext256_64(v589), zext256_64(v589), 0, 0, 0, 0);
                                                    v592 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v590 + 24), (uint128_t)((uint64_t)v590 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v590 + 16), (uint128_t)((uint64_t)v590 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v590 + 8), (uint128_t)((uint64_t)v590 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v590, (uint128_t)((uint64_t)v590 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                                    v593 = xor256(v_shuffle64x4(v592, v592, 0, 2, 1, 3), v584);
                                                    v594 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v591, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v587)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v591, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v587)));
                                                    v595 = xor256(v_shuffle64x4(v594, v594, 0, 2, 1, 3), v584);
                                                    v596 = (((uint128_t)v_truncsats32to16x4(extract128_256(v595, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v595))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v593, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v593)));
                                                    v597 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v596, v596, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   v582,   v589,   0,   trunc128_256(v597),   0,   extract128_256(v597, 128));
                                                    v589 = v589 + 8;
                                                    v588 = v588 + 32;
                                                } while (v586 - ((uint32_t)v585 & 7) + 8 != v589);
                                                v566->f0x48_64 = (uint64_t)v582;
                                                v580 = v566->f0x50_16;
                                                a1 = (struct s_141c69ce0_0 *)local_188;
                                                xmm6 = trunc128_256(v597);
                                            } else {
                                                v582 = (void *)v566->f0x48_64;
                                            }
                                            if (v580 != 0) {
                                                v598 = (void *)v565->f0x20_64;
                                                v599 = 0;
                                                do {
                                                    *(uint32_u *)(((char *)(v582)) + v599) = *(uint32_u *)(((char *)(v598)) + v599);
                                                    v599 = v599 + 4;
                                                } while ((uint32_t)v580 << 2 != v599);
                                            }
                                        }
                                    L_b490:
                                        if ((void *)&v566->f0x58_64 != &v565->f0x30_64) {
                                            v600 = v566->f0x60_16;
                                            v601 = v565->f0x38_16;
                                            if (v600 == v601 || v566->f0x62_16 == 0) {
                                                v602 = v600;
                                                v603 = v601;
                                            } else {
                                                v604 = v566->f0x58_64;
                                                if (v604 == 0) {
                                                    v602 = v600;
                                                    v603 = v601;
                                                } else {
                                                    sub_144d9c130(v604);
                                                    v602 = v566->f0x60_16;
                                                    v603 = v565->f0x38_16;
                                                }
                                            }
                                            if (v602 != v603) {
                                                v566->f0x60_16 = v603;
                                                v566->f0x62_16 = v603;
                                                if (v603 == 0) {
                                                    v566->f0x58_64 = 0;
                                                    goto L_b508;
                                                }
                                                v605 = (uint32_t)v603 << 3;
                                                v606 = sub_144d9c140(8, v605);
                                                v607 = 0;
                                                do {
                                                    v608 = (void *)(v606 + v607);
                                                    if (v608 != NULL) {
                                                        *(uint64_u *)v608 = 0;
                                                    }
                                                    v607 = v607 + 8;
                                                } while (v605 != v607);
                                                v566->f0x58_64 = v606;
                                                v603 = v566->f0x60_16;
                                            } else {
                                                v606 = v566->f0x58_64;
                                            }
                                            if (v603 != 0) {
                                                v609 = (void *)v565->f0x30_64;
                                                v610 = 0;
                                                do {
                                                    *(uint64_u *)(v606 + v610) = *(uint64_u *)(((char *)(v609)) + v610);
                                                    v610 = v610 + 8;
                                                } while ((uint32_t)v603 << 3 != v610);
                                            }
                                        }
                                    L_b508:
                                        if ((void *)&v566->f0x68_64 != &v565->f0x40_64) {
                                            v611 = v566->f0x70_16;
                                            v612 = v565->f0x48_16;
                                            if (v611 == v612 || v566->f0x72_16 == 0) {
                                                v613 = v611;
                                                v614 = v612;
                                            } else {
                                                v615 = v566->f0x68_64;
                                                if (v615 == 0) {
                                                    v613 = v611;
                                                    v614 = v612;
                                                } else {
                                                    sub_144d9c130(v615);
                                                    v613 = v566->f0x70_16;
                                                    v614 = v565->f0x48_16;
                                                }
                                            }
                                            if (v613 != v614) {
                                                v566->f0x70_16 = v614;
                                                v566->f0x72_16 = v614;
                                                if (v614 == 0) {
                                                    v566->f0x68_64 = 0;
                                                    goto L_b526;
                                                }
                                                v616 = (uint32_t)v614 << 3;
                                                v617 = sub_144d9c140(8, v616);
                                                v618 = 0;
                                                do {
                                                    v619 = (void *)(v617 + v618);
                                                    if (v619 != NULL) {
                                                        *(uint64_u *)v619 = 0;
                                                    }
                                                    v618 = v618 + 8;
                                                } while (v616 != v618);
                                                v566->f0x68_64 = v617;
                                                v614 = v566->f0x70_16;
                                            } else {
                                                v617 = v566->f0x68_64;
                                            }
                                            if (v614 != 0) {
                                                v620 = (void *)v565->f0x40_64;
                                                v621 = 0;
                                                do {
                                                    *(uint64_u *)(v617 + v621) = *(uint64_u *)(((char *)(v620)) + v621);
                                                    v621 = v621 + 8;
                                                } while ((uint32_t)v614 << 3 != v621);
                                            }
                                        }
                                    L_b526:
                                        sub_1420966e0(((struct s_1420966e0_0 *)(((char *)((void *)v566)) + 120)), ((struct s_1420966e0_1 *)(((char *)((void *)v565)) + 80)));
                                        v622 = *(v256_u *)(((char *)((void *)v565)) + 96);
                                        v623 = *(v256_u *)(((char *)((void *)v565)) + 144);
                                        *(v256_u *)(((char *)((void *)v566)) + 168) = *(v256_u *)&v565->f0x80_32;
                                        *(v256_u *)(((char *)((void *)v566)) + 136) = v622;
                                        *(v256_u *)(((char *)((void *)v566)) + 184) = v623;
                                        sub_141abbfd0(((struct s_140123730_33 *)(((char *)((void *)v566)) + 216)), ((struct s_140040120_33 *)(((char *)((void *)v565)) + 176)));
                                        v566->f0xe8_32 = v565->f0xc0_32;
                                        v624 = (struct class_146546448 *)a1->f0xd8_64;
                                        v624->f0x122_8 = v565->f0x89_8;
                                        v624->f0x120_8 = v565->f0x8a_8;
                                        v624->f0x121_8 = v565->f0x8b_8;
                                        v624->f0x1e8_8 = 1;
                                        v624->f0x1ea_16 = 257;
                                        v625 = v565->f0x58_16;
                                        if (v624->f0x1c4_32 == v625) {
                                            v626 = v625;
                                        } else {
                                            v627 = (void *)v624->f0x190_64;
                                            if (v625 == 0) {
                                                VTCALL(v627, 2)(((char *)((void *)v624)) + 400, v625);
                                            } else {
                                                VTCALL(v627, 1)(((char *)((void *)v624)) + 400, v625);
                                            }
                                            v626 = v565->f0x58_16;
                                        }
                                        if (v626 == 0) goto break_b549;
                                        v628 = concat256_128(__clobbered_ymm6h, xmm6);
                                        v629 = v_eq32x8(v628, v628);
                                        *(v256_u *)local_158 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
                                        *(v256_u *)local_178 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
                                        v630 = 0;
                                        v631 = 72;
                                        v632 = u128(0x8000000000000000, 0x8000000000000000);
                                        v633 = u128(0x8000000000000000, 0x8000000000000000);
                                        v634 = trunc128_256(v629);
                                        v635 = extract128_256(v629, 128);
                                        v636 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                        v637 = u128(0x1ffff0001ffff, 0x1ffff0001ffff);
                                        do {
                                            v638 = (struct class_146546448 *)a1->f0xd8_64;
                                            v639 = (void *)v565->f0x50_64;
                                            v640 = (void *)v638->f0x1c8_64;
                                            v641 = ((char *)(v640)) + v630 * 656;
                                            *(ptr_u *)(((char *)(v641)) + 56) = v638;
                                            v642 = (uint64_t)v639 + (v630 << 5) + 8;
                                            v643 = *(uint16_u *)v642;
                                            v644 = ((char *)(v641)) + 68;
                                            v645 = *(uint32_u *)v644;
                                            if (v645 >= v643) {
                                                v646 = v643;
                                                v647 = v643;
                                            } else {
                                                v648 = (uint64_t)v645 << 2;
                                                v649 = ((uint64_t)v643 << 2) - v648 - 4;
                                                v650 = concat256_128(v633, v632);
                                                v651 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v649), zext256_64(v649), 0, 0, 0, 0), 2), v650);
                                                v652 = 0;
                                                do {
                                                    v653 = v_shuffle64x4(zext256_64(v652), zext256_64(v652), 0, 0, 0, 0);
                                                    v654 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v653, v256(0x7, 0x6, 0x5, 0x4)), v650), v651)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v653, v256(0x3, 0x2, 0x1, 0x0)), v650), v651)));
                                                    v655 = xor256(v_shuffle64x4(v654, v654, 0, 2, 1, 3), concat256_128(v635, v634));
                                                    v656 = ((uint128_t)v_truncsats32to16x4(extract128_256(v655, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v655));
                                                    v657 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v656, v656, 0, 2, 1, 3)), 31);
                                                    __unknown("unlifted vpmaskmovd mem=rw",   ((char *)(v640)) + (v631 + v648),   v652,   trunc128_256(v657),   v636,   extract128_256(v657, 128),   v637);
                                                    v652 = v652 + 8;
                                                } while ((((v649 >> 2) + 8) & 0x7ffffffffffffff8) != v652);
                                                v646 = *(uint16_u *)v642;
                                                v647 = v646;
                                            }
                                            *(uint32_u *)v644 = v643;
                                            v658 = ((char *)(v641)) + 92;
                                            v659 = *(uint32_u *)v658;
                                            if (v659 < (uint32_t)v646) {
                                                if (v659 != (uint16_t)v647) {
                                                    v660 = (uint64_t)v659 << 1;
                                                    memset(((char *)(v641)) + v660 + 96, (v647 & 0xffffffffffffff00) | 255, ((uint64_t)(uint16_t)v647 << 1) - v660);
                                                    v661 = *(v256_u *)local_178;
                                                    v662 = *(v256_u *)local_158;
                                                    v663 = concat256_128(__clobbered_ymm6h, v634);
                                                    v664 = v_eq32x8(v663, v663);
                                                    v634 = trunc128_256(v664);
                                                    v632 = trunc128_256(v662);
                                                    v633 = extract128_256(v662, 128);
                                                    v635 = extract128_256(v664, 128);
                                                    v636 = trunc128_256(v661);
                                                    v637 = extract128_256(v661, 128);
                                                }
                                            }
                                            *(uint32_u *)v658 = v646;
                                            v665 = v565->f0x80_32;
                                            *(uint32_u *)(((char *)(v641)) + 336) = v665;
                                            *(uint32_u *)(((char *)(v641)) + 332) = v665;
                                            *(uint32_u *)(((char *)(v641)) + 308) = v665;
                                            *(uint32_u *)(((char *)(v641)) + 312) = v665;
                                            *(uint32_u *)(((char *)(v641)) + 48) = v630;
                                            v666 = a1->f0x114_32;
                                            if (v666 != a1->f0x110_32) {
                                                v667 = v666;
                                                v668 = (void *)a1->f0x118_64;
                                            } else {
                                                v669 = (v666 < 2 ? 1 : v666 >> 1) + v666;
                                                v668 = (void *)sub_144d9c140(8, (uint64_t)v669 << 3);
                                                v670 = a1->f0x114_32;
                                                if (v670 != 0) {
                                                    memcpy(v668, ((void *)(a1->f0x118_64)), (uint64_t)v670 << 3);
                                                    a1 = (struct s_141c69ce0_0 *)local_188;
                                                }
                                                v671 = *(v256_u *)local_158;
                                                v672 = *(v256_u *)local_178;
                                                v673 = a1->f0x118_64;
                                                v674 = concat256_128(__clobbered_ymm6h, v634);
                                                v675 = v_eq32x8(v674, v674);
                                                if (v673 != 0) {
                                                    sub_144d9c130(v673);
                                                    v676 = *(v256_u *)local_178;
                                                    v677 = *(v256_u *)local_158;
                                                    v678 = concat256_128(__clobbered_ymm6h, trunc128_256(v675));
                                                    v679 = v_eq32x8(v678, v678);
                                                    a1 = (struct s_141c69ce0_0 *)local_188;
                                                    v632 = trunc128_256(v677);
                                                    v633 = extract128_256(v677, 128);
                                                    v634 = trunc128_256(v679);
                                                    v635 = extract128_256(v679, 128);
                                                    v636 = trunc128_256(v676);
                                                    v637 = extract128_256(v676, 128);
                                                } else {
                                                    v632 = trunc128_256(v671);
                                                    v633 = extract128_256(v671, 128);
                                                    v634 = trunc128_256(v675);
                                                    v635 = extract128_256(v675, 128);
                                                    v636 = trunc128_256(v672);
                                                    v637 = extract128_256(v672, 128);
                                                }
                                                a1->f0x118_64 = (uint64_t)v668;
                                                a1->f0x110_32 = v669;
                                                v667 = a1->f0x114_32;
                                            }
                                            v630 = v630 + 1;
                                            a1->f0x114_32 = v667 + 1;
                                            *(ptr_u *)(((char *)(v668)) + ((uint64_t)(uint32_t)v667 << 3)) = ((char *)(v641)) + 160;
                                            *(uint8_t *)(((char *)(v641)) + 243) = v565->f0x88_8;
                                            *(uint8_t *)(((char *)(v641)) + 348) = 0;
                                            v631 = v631 + 656;
                                        } while (v630 < v565->f0x58_16);
                                        goto break_b549;
                                    continue_141c6c9e8:
                                        v680 = (v562 - 1) & v562;
                                        v562 = v680;
                                    } while (v562 != 0);
                                }
                                if (movemask8x16(v_select8x16(v560, v_neg8x16(v560), v560) & v_ne8x16(v560, 0)) != 0) break;
                                v557 = v558 + 1;
                            }
                        }
                    }
                }
            }
        }
    }
break_b549:
    v681 = (struct s_141c69ce0_51 *)local_130;
    v682 = v681->f0x9c_32;
    v683 = (struct s_141c69ce0_52 *)sub_1414c06b0(v682);
    v684 = (struct s_141c69ce0_53 *)sub_144dc3fe0(v682);
    if (v684 != NULL && v684->f0x40_64 == 0) {
        v684->f0x1c4_32 = v683->f0x24_32;
    }
    v685 = sub_143d64560(a1, v681);
    v686 = v683->f0x0_32;
    if (v686 != 0x1ffff) {
        v687 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v688 = v686 & 0x1ffff;
        v689 = *(uint32_u *)(v687->f0x28_64 + ((uint64_t)v688 << 2));
        if ((~v689 & v687->f0x30_32) != 0 || (v689 & 0x7fe0000) != (v686 & 0xfffe0000)) {
            v685 = v688;
        } else {
            v690 = (void *)v687->f0x0_64;
            if (v690 == NULL) {
                v685 = v688;
            } else {
                v691 = ((char *)(v690)) + v688 * v687->f0x8_32;
                v685 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v691)), 1, 0, 0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v691)));
                }
                v683->f0x0_32 = 0x1ffff;
            }
        }
    }
    v692 = v683->f0x4_32;
    if (v692 != 0x1ffff) {
        v693 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v694 = v692 & 0x1ffff;
        v695 = *(uint32_u *)(v693->f0x28_64 + ((uint64_t)v694 << 2));
        if ((~v695 & v693->f0x30_32) != 0 || (v695 & 0x7fe0000) != (v692 & 0xfffe0000)) {
            v685 = v694;
        } else {
            v696 = (void *)v693->f0x0_64;
            if (v696 == NULL) {
                v685 = v694;
            } else {
                v697 = ((char *)(v696)) + v694 * v693->f0x8_32;
                v685 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v697)), 1, 1, 0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v697)));
                }
                v683->f0x4_32 = 0x1ffff;
            }
        }
    }
    v698 = v683->f0x8_32;
    if (v698 != 0x1ffff) {
        v699 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v700 = v698 & 0x1ffff;
        v701 = *(uint32_u *)(v699->f0x28_64 + ((uint64_t)v700 << 2));
        if ((~v701 & v699->f0x30_32) != 0 || (v701 & 0x7fe0000) != (v698 & 0xfffe0000)) {
            v685 = v700;
        } else {
            v702 = (void *)v699->f0x0_64;
            if (v702 == NULL) {
                v685 = v700;
            } else {
                v703 = ((char *)(v702)) + v700 * v699->f0x8_32;
                v685 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v703)), 1, 2, 0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v703)));
                }
                v683->f0x8_32 = 0x1ffff;
            }
        }
    }
    v704 = v683->f0xc_32;
    if (v704 != 0x1ffff) {
        v705 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v706 = v704 & 0x1ffff;
        v707 = *(uint32_u *)(v705->f0x28_64 + ((uint64_t)v706 << 2));
        if ((~v707 & v705->f0x30_32) != 0 || (v707 & 0x7fe0000) != (v704 & 0xfffe0000)) {
            v685 = v706;
        } else {
            v708 = (void *)v705->f0x0_64;
            if (v708 == NULL) {
                v685 = v706;
            } else {
                v709 = ((char *)(v708)) + v706 * v705->f0x8_32;
                v685 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v709)), 1, 3, 0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v709)));
                }
                v683->f0xc_32 = 0x1ffff;
            }
        }
    }
    v710 = v683->f0x10_32;
    if (v710 != 0x1ffff) {
        v711 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v712 = v710 & 0x1ffff;
        v713 = *(uint32_u *)(v711->f0x28_64 + ((uint64_t)v712 << 2));
        if ((~v713 & v711->f0x30_32) != 0 || (v713 & 0x7fe0000) != (v710 & 0xfffe0000)) {
            v685 = v712;
        } else {
            v714 = (void *)v711->f0x0_64;
            if (v714 == NULL) {
                v685 = v712;
            } else {
                v715 = ((char *)(v714)) + v712 * v711->f0x8_32;
                v685 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v715)), 1, 4, 0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v715)));
                }
                v683->f0x10_32 = 0x1ffff;
            }
        }
    }
    v716 = v683->f0x14_32;
    if (v716 != 0x1ffff) {
        v717 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v718 = v716 & 0x1ffff;
        v719 = *(uint32_u *)(v717->f0x28_64 + ((uint64_t)v718 << 2));
        if ((~v719 & v717->f0x30_32) != 0 || (v719 & 0x7fe0000) != (v716 & 0xfffe0000)) {
            v685 = v718;
        } else {
            v720 = (void *)v717->f0x0_64;
            if (v720 == NULL) {
                v685 = v718;
            } else {
                v721 = ((char *)(v720)) + v718 * v717->f0x8_32;
                v685 = sub_141b2bcc0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v721)), 1, 5, 0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v721)));
                }
                v683->f0x14_32 = 0x1ffff;
            }
        }
    }
    v722 = v683->f0x18_32;
    if (v722 != 0x1ffff) {
        v723 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v724 = v722 & 0x1ffff;
        v725 = *(uint32_u *)(v723->f0x28_64 + ((uint64_t)v724 << 2));
        if ((~v725 & v723->f0x30_32) != 0 || (v725 & 0x7fe0000) != (v722 & 0xfffe0000)) {
            v685 = v724;
        } else {
            v726 = (void *)v723->f0x0_64;
            if (v726 == NULL) {
                v685 = v724;
            } else {
                v727 = ((char *)(v726)) + v724 * v723->f0x8_32;
                v685 = sub_14185fc50(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v727)), 1, 0.0);
                if ((uint32_t)v685 != 0) {
                    v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v727)));
                }
                v683->f0x18_32 = 0x1ffff;
            }
        }
    }
    v728 = v683->f0x1c_32;
    if (v728 == 0x1ffff) {
        return v685;
    }
    v729 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v730 = v728 & 0x1ffff;
    v731 = *(uint32_u *)(v729->f0x28_64 + ((uint64_t)v730 << 2));
    if ((~v731 & v729->f0x30_32) != 0 || (v731 & 0x7fe0000) != (v728 & 0xfffe0000)) {
        return v730;
    }
    v732 = (void *)v729->f0x0_64;
    if (v732 == NULL) {
        v685 = v730;
    } else {
        v733 = ((char *)(v732)) + v730 * v729->f0x8_32;
        v685 = sub_14388da90(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_1400016d0_33 *)(v733)), 1, v683->f0x28_32);
        if ((uint32_t)v685 != 0) {
            v685 = sub_1409ea7e0(((struct s_1400016d0_33 *)(v733)));
        }
        v683->f0x1c_32 = 0x1ffff;
        v683->f0x28_32 = 0;
    }
    return v685;
}
