#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c36490.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057970.h"
#include "unsorted/14017eb10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/140609a20.h"
#include "unsorted/140a29a30.h"
#include "unsorted/140b0b460.h"
#include "unsorted/140c89510.h"
#include "unsorted/141143180.h"
#include "unsorted/1413adb60.h"
#include "unsorted/141401460.h"
#include "unsorted/141985c90.h"
#include "unsorted/141ad8510.h"
#include "unsorted/141d4ee70.h"
#include "unsorted/141d4eed0.h"
#include "unsorted/141d4f830.h"
#include "unsorted/141e03c40.h"
#include "unsorted/141eb5d50.h"
#include "unsorted/141fa91b0.h"
#include "unsorted/141fab5a0.h"
#include "unsorted/1427717f0.h"
#include "unsorted/1427c23f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ab80.h"
#include "unsorted/145b16d10.h"
#include "unsorted/145c153c0.h"
#include "unsorted/145c46330.h"

void sub_141c36490(void)
{
    uint64_t r12;
    uint128_t xmm12;
    uint128_t xmm8;
    struct s_141c36490_32 *v1;
    uint32_t v2, v14, v21, v32, v33, v35, v82, v86, v87, v92, v95;
    void *v3, *v7, *v13, *v16, *v27, *v37, *v40, *v42, *v43, *v47, *v48, *v52, *v53, *v54, *v55, *v62,
        *v63, *v67, *v68, *v72, *v73, *v74, *v75, *v83, *v85, *v97, *v99, *v103, *v104, *v105, *v106,
        *v107, *v108, *v109, *v110, *v111, *v112, *v113, *v115, *v118, *v119, *v120, *v121, *v130, *v131,
        *v133, *v134, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v166, *v168, *v169, *v178, *v180,
        *v182, *v183, *v184, *v185, *v186, *v187, *v188, *v189, *v209, *v210, *v211, *v212, *v213, *v214,
        *v215, *v216, *v237, *v239, *v241, *v242, *v243, *v244, *v245, *v246, *v247, *v248, *v268, *v269,
        *v270, *v271, *v272, *v273, *v274, *v275, *v296, *v298, *v300, *v301, *v302, *v303, *v304, *v305,
        *v306, *v307, *v327, *v328, *v329, *v330, *v331, *v332, *v333, *v334, *v355, *v357, *v359, *v360,
        *v361, *v362, *v363, *v364, *v365, *v366, *v386, *v387, *v388, *v389, *v390, *v391, *v392, *v393,
        *v414, *v416, *v418, *v419, *v420, *v421, *v422, *v423, *v424, *v425, *v445, *v446, *v447, *v448,
        *v449, *v450, *v451, *v452;
    uint128_t v4, v44, v49, v56, v60, v64, v69, v76, v80, v89, v164, v165, v190, v191, v193, v195, v197,
        v201, v205, v208, v217, v218, v220, v222, v224, v228, v232, v235, v249, v250, v252, v254, v256,
        v260, v264, v267, v276, v277, v279, v281, v283, v287, v291, v294, v308, v309, v311, v313, v315,
        v319, v323, v326, v335, v336, v338, v340, v342, v346, v350, v353, v367, v368, v370, v372, v374,
        v378, v382, v385, v394, v395, v397, v399, v401, v405, v409, v412, v426, v427, v429, v431, v433,
        v437, v441, v444, v453, v454, v456, v458, v460, v464, v468, v471;
    struct s_141c36490_33 *v5, *v8, *v9;
    uint16_t v6, v17, v30, v36, v84, v96, v122, v123, v124, v125, v135, v136, v137, v138, v175, v177,
        v236, v295, v354, v413, v472;
    struct s_141c36490_34 *v10;
    uint64_t v11, v12, v15, v19, v24, v25, v34, v38, v39, v41, v45, v46, v51, v57, v58, v65, v66, v71,
        v77, v78, v88, v91, v94, v98, v100, v101, v102, v116, v117, v126, v127, v128, v129, v132, v139,
        v140, v141, v142, v146, v149, v150, v151, v167, v172, v173, v174, v179, v181, v192, v194, v202,
        v203, v219, v221, v229, v230, v238, v240, v251, v253, v261, v262, v278, v280, v288, v289, v297,
        v299, v310, v312, v320, v321, v337, v339, v347, v348, v356, v358, v369, v371, v379, v380, v396,
        v398, v406, v407, v415, v417, v428, v430, v438, v439, v455, v457, v465, v466;
    struct s_141c36490_35 *v18, *v20, *v22;
    struct s_141c36490_36 *v23;
    int32_t v26, v29;
    bool v28;
    struct s_1427c2860_0 *v31;
    v256_t v50, v59, v61, v70, v79, v81, v114, v143, v144, v145, v147, v148, v159, v160, v161, v162, v163,
        v170, v171, v196, v198, v199, v200, v204, v206, v207, v223, v225, v226, v227, v231, v233, v234,
        v255, v257, v258, v259, v263, v265, v266, v282, v284, v285, v286, v290, v292, v293, v314, v316,
        v317, v318, v322, v324, v325, v341, v343, v344, v345, v349, v351, v352, v373, v375, v376, v377,
        v381, v383, v384, v400, v402, v403, v404, v408, v410, v411, v432, v434, v435, v436, v440, v442,
        v443, v459, v461, v462, v463, v467, v469, v470;
    uint8_t v90, v93;
    struct s_1427c23f0_0 *v176;
    struct s_141d4f830_0 *v473;
    struct s_141985c90_0 *v474;
    uint8_t local_ac8[48];
    uint8_t local_a91[17];
    uint8_t local_a80[4];
    uint32_t local_a7c;
    uint8_t local_a78[129];
    uint8_t local_9f0[57];
    uint8_t local_9b0[12];
    uint8_t local_9a0[8];
    uint8_t local_1b0[24];
    uint8_t local_198[24];
    uint8_t local_180[24];
    uint8_t local_168[24];
    uint8_t local_150[24];
    uint8_t local_138[25];
    uint8_t local_118[92];

    v1 = (struct s_141c36490_32 *)sub_140c896e0(*(uint64_u *)&g_14aae3b70);
    if (v1 == NULL) {
        return;
    }
    sub_145c46330();
    sub_145c153c0();
    *(uint8_t *)&local_ac8[39] = (uint8_t)sub_142773ea0(__noarg, __noarg);
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = v_eq32x4(xmm8, xmm8);
        *(ptr_u *)&local_a78[88] = v3 + ((uint64_t)v2 << 2);
        *(v256_u *)&local_a78[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v5 = (struct s_141c36490_33 *)((r12 & 0xffffffffffffff00) | 1);
        do {
            if (*(uint8_t *)&local_ac8[39] != 0) {
                sub_142773ff0(*(uint32_u *)v3);
            }
            *(uint64_u *)local_9f0 = 0;
            *(uint32_u *)&local_9f0[8] = 0;
            *(uint8_t *)&local_a78[128] = (uint8_t)(uint64_t)v5;
            *(uint64_u *)&local_9f0[16] = 0;
            *(uint64_u *)&local_9f0[32] = 0;
            *(uint64_u *)local_9b0 = 0;
            *(uint32_u *)&local_9b0[8] = 0;
            *(uint8_t *)&local_9f0[56] = (uint8_t)(uint64_t)v5;
            *(uint64_u *)local_9a0 = 23;
            sub_1413adb60(local_1b0);
            sub_1413adb60(local_198);
            sub_1413adb60(local_180);
            sub_1413adb60(local_168);
            sub_1413adb60(local_150);
            sub_1413adb60(local_138);
            *(uint64_u *)local_118 = 0;
            *(uint32_u *)&local_118[8] = 0;
            *(uint64_u *)&local_118[16] = 0;
            *(uint64_u *)&local_118[68] = 0xffff0000ffff;
            *(uint64_u *)&local_118[76] = 0xffff;
            *(uint64_u *)&local_118[84] = 0;
            *(ptr_u *)&local_a91[9] = v3;
            if (*(uint16_u *)&local_9f0[10] <= 30) {
                v6 = *(uint16_u *)&local_9f0[8];
                v7 = *(ptr_u *)local_9f0;
                v8 = (struct s_141c36490_33 *)sub_144d9c140(4, 496);
                if (v6 != 0) {
                    v9 = v8;
                    v10 = v7 + 4;
                    v11 = (uint32_t)v6 << 4;
                    for (;;) {
                        if (v9 != NULL) {
                            v9->f0x0_32 = *(uint32_u *)((void *)v10 - 4);
                            sub_141d4ee70((void *)v9 + 4, v10);
                            v9->f0x8_64 = v10->f0x4_64;
                        }
                        if (v11 != 16) {
                            v9 = (void *)v9 + 16;
                            v10 = (void *)v10 + 16;
                            v11 = v11 - 16;
                        } else {
                            break;
                        }
                    }
                    v3 = *(ptr_u *)&local_a91[9];
                    if (((v8 == NULL) | (v6 == 31)) != 0) {
                        v5 = (void *)v9 + 16;
                        goto L_b17;
                    }
                    v5 = (void *)v9 + 16;
                } else if (v8 == NULL) goto L_b17;
                v12 = (uint32_t)v6 << 4;
                do {
                    v13 = (void *)v8 + v12;
                    *(uint64_u *)v13 = 0xffff00000000;
                    *(uint32_u *)(v13 + 8) = 0;
                    v12 = v12 + 16;
                } while (v12 != 496);
            L_b17:
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                *(uint16_u *)&local_9f0[10] = 31;
                *(ptr_u *)local_9f0 = v8;
            }
            if (*(uint16_u *)&g_1478aba68 != 0) {
                v5 = (struct s_141c36490_33 *)&g_1478aba58;
                v14 = 0;
                do {
                    *(uint64_u *)local_a78 = 0xffff;
                    sub_1427c3000(&local_a7c);
                    v15 = (uint64_t)v14 << 3;
                    sub_1427c30e0(local_a80, *(uint32_u *)v3, *(uint32_u *)(v5->f0x8_64 + v15), local_a7c);
                    sub_141d4ee70(local_a78, local_a80);
                    if (*(uint16_u *)local_a78 == 0xffff) {
                        sub_141ad8d40(local_a80, local_a91, 1);
                        sub_141d4ee70(local_a78, local_a80);
                    }
                    *(uint64_u *)&local_a78[4] = 0;
                    v16 = (void *)v5->f0x8_64;
                    *(uint8_t *)&local_a78[128] = 0;
                    v17 = *(uint16_u *)&local_9f0[8];
                    v18 = *(ptr_u *)local_9f0;
                    if (v17 != *(uint16_u *)&local_9f0[10]) {
                        v19 = v17;
                        v20 = v18;
                    } else {
                        *(ptr_u *)&local_ac8[40] = v16;
                        v21 = (uint32_t)v17 + 16;
                        *(uint32_u *)&local_a91[1] = v21;
                        v20 = (struct s_141c36490_35 *)sub_144d9c140(4, v21 << 4);
                        if (v17 != 0) {
                            v22 = v20;
                            v23 = (void *)v18 + 4;
                            v24 = (uint32_t)v17 << 4;
                            do {
                                if (v22 != NULL) {
                                    v22->f0x0_32 = *(uint32_u *)((void *)v23 - 4);
                                    sub_141d4ee70((void *)v22 + 4, v23);
                                    v22->f0x8_64 = v23->f0x4_64;
                                }
                                v22 = (void *)v22 + 16;
                                v23 = (void *)v23 + 16;
                                v24 = v24 - 16;
                            } while (v24 != 0);
                        }
                        v25 = ((uint32_t)v17 << 4) + (uint64_t)v20;
                        if (v20 != NULL) {
                            *(uint64_u *)v25 = 0xffff00000000;
                            *(uint32_u *)(v25 + 8) = 0;
                        }
                        v3 = *(ptr_u *)&local_a91[9];
                        *(uint64_u *)(v25 + 16) = 0xffff00000000;
                        *(uint32_u *)(v25 + 24) = 0;
                        *(uint64_u *)(v25 + 32) = 0xffff00000000;
                        *(uint32_u *)(v25 + 40) = 0;
                        *(uint64_u *)(v25 + 48) = 0xffff00000000;
                        *(uint32_u *)(v25 + 56) = 0;
                        *(uint64_u *)(v25 + 64) = 0xffff00000000;
                        *(uint32_u *)(v25 + 72) = 0;
                        *(uint64_u *)(v25 + 80) = 0xffff00000000;
                        *(uint32_u *)(v25 + 88) = 0;
                        *(uint64_u *)(v25 + 96) = 0xffff00000000;
                        *(uint32_u *)(v25 + 104) = 0;
                        *(uint64_u *)(v25 + 112) = 0xffff00000000;
                        *(uint32_u *)(v25 + 120) = 0;
                        *(uint64_u *)(v25 + 128) = 0xffff00000000;
                        *(uint32_u *)(v25 + 136) = 0;
                        *(uint64_u *)(v25 + 144) = 0xffff00000000;
                        *(uint32_u *)(v25 + 152) = 0;
                        *(uint64_u *)(v25 + 160) = 0xffff00000000;
                        *(uint32_u *)(v25 + 168) = 0;
                        *(uint64_u *)(v25 + 176) = 0xffff00000000;
                        *(uint32_u *)(v25 + 184) = 0;
                        *(uint64_u *)(v25 + 192) = 0xffff00000000;
                        *(uint32_u *)(v25 + 200) = 0;
                        *(uint64_u *)(v25 + 208) = 0xffff00000000;
                        *(uint32_u *)(v25 + 216) = 0;
                        *(uint64_u *)(v25 + 224) = 0xffff00000000;
                        *(uint32_u *)(v25 + 232) = 0;
                        *(uint64_u *)(v25 + 240) = 0xffff00000000;
                        *(uint32_u *)(v25 + 248) = 0;
                        if (v18 != NULL) {
                            sub_144d9c130(v18);
                        }
                        v16 = *(ptr_u *)&local_ac8[40];
                        *(uint16_u *)&local_9f0[10] = *(uint32_u *)&local_a91[1];
                        *(ptr_u *)local_9f0 = v20;
                        v19 = *(uint16_u *)&local_9f0[8];
                    }
                    v26 = v14 + 1;
                    *(uint16_u *)&local_9f0[8] = v19 + 1;
                    v27 = (void *)v20 + ((uint32_t)(uint16_t)v19 << 4);
                    *(uint32_u *)v27 = *(uint32_u *)(v16 + v15);
                    *(uint64_u *)(v27 + 4) = *(uint64_u *)local_a78;
                    *(uint32_u *)(v27 + 12) = *(uint32_u *)&local_a78[8];
                    v28 = v26 >= v5->f0x10_16;
                    v29 = v28 ? 0 : v26;
                    v5 = v28 ? NULL : v5;
                    v14 = v29;
                } while (((v5 != NULL) | (v14 != 0)) != 0);
            }
            if (*(uint8_t *)&local_a78[128] == 0) {
                v30 = *(uint16_u *)&local_9f0[8];
                if (v30 != 0) {
                    v31 = *(ptr_u *)local_9f0;
                    sub_1427c2860(v31, (void *)v31 + ((uint32_t)v30 << 4), v30);
                }
                *(uint8_t *)&local_a78[128] = 1;
            }
            *(uint64_u *)&local_9f0[16] = 0x9d26590d9d26590d;
            *(uint8_t *)&local_9f0[24] = 1;
            *(uint8_t *)&local_9f0[48] = 0;
            *(uint8_t *)&local_138[24] = 0;
            *(uint16_u *)&local_118[64] = 0;
            *(uint8_t *)&local_118[66] = 0;
            *(uint64_u *)&local_9f0[32] = 0;
            *(uint64_u *)&local_9f0[40] = (uint32_t)sub_1427c2f60(*(uint32_u *)v3);
            v32 = (uint32_t)sub_1427c2f60(*(uint32_u *)v3);
            *(uint32_u *)&local_a91[1] = (uint32_t)sub_1427c2f60(*(uint32_u *)v3);
            sub_1427c2fb0(local_a78);
            v33 = *(uint32_u *)&local_a78[4];
            v5 = (struct s_141c36490_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
            *(uint64_u *)&local_ac8[40] = v33;
            if (v33 != 0) {
                *(uint64_u *)&local_ac8[40] = *(uint64_u *)&local_ac8[40] << 2;
                v34 = 0;
                do {
                    *(uint8_t *)&local_9f0[56] = 0;
                    v35 = *(uint32_u *)(local_ac8 + v34 + 88);
                    v36 = *(uint16_u *)&local_9b0[8];
                    v37 = *(ptr_u *)local_9b0;
                    if (v36 != *(uint16_u *)&local_9b0[10]) {
                        v38 = v36;
                        goto continue_b79;
                    }
                    v39 = (uint64_t)v36 << 2;
                    v40 = (void *)sub_144d9c140(4, (v39 + 64) * 5);
                    v41 = v39 + ((uint64_t)v36 << 4);
                    memcpy(v40, v37, v41);
                    v42 = v40 + v41;
                    v43 = v42 + 20;
                    v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                    v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                    v46 = v_truncsats32to16x4(v4 ^ (((uint128_t)v45 << 64) | v45));
                    if (((uint8_t)v46 & 1) != 0) {
                        *(uint32_u *)v42 = 0;
                    }
                    v47 = v42 + 40;
                    v48 = v42 + 60;
                    if (((uint8_t)(v46 >> 16) & 1) != 0) {
                        *(uint32_u *)v43 = 0;
                    }
                    v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                    v50 = concat256_128(v49, v49);
                    v51 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128));
                    if (((uint8_t)v51 & 1) != 0) {
                        *(uint32_u *)v47 = 0;
                    }
                    if (((uint8_t)(v51 >> 16) & 1) != 0) {
                        *(uint32_u *)v48 = 0;
                    }
                    v52 = v42 + 120;
                    v53 = v42 + 140;
                    v54 = v42 + 80;
                    v55 = v42 + 100;
                    v56 = v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v55, 0, 2);
                    v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                    v58 = v_truncsats32to16x4(v4 ^ (((uint128_t)v57 << 64) | v57));
                    if (((uint8_t)(v58 >> 32) & 1) != 0) {
                        *(uint32_u *)v54 = 0;
                    }
                    if (((uint8_t)(v58 >> 48) & 1) != 0) {
                        *(uint32_u *)v55 = 0;
                    }
                    v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v53, 0, 2), v56), v256(0, 0, 0, 0));
                    v60 = v_truncsats32to16x8(v59);
                    v61 = concat256_128(v60, v60);
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v52 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v53 = 0;
                    }
                    v62 = v42 + 160;
                    v63 = v42 + 180;
                    v64 = v_shuffle64x2((uint128_t)(uint64_t)v62, (uint128_t)(uint64_t)v63, 0, 2);
                    v65 = v_truncsats32to16x4(v_eq64x2(v64, 0));
                    v66 = v_truncsats32to16x4(v4 ^ (((uint128_t)v65 << 64) | v65));
                    if (((uint8_t)v66 & 1) != 0) {
                        *(uint32_u *)v62 = 0;
                    }
                    v67 = v42 + 200;
                    v68 = v42 + 220;
                    if (((uint8_t)(v66 >> 16) & 1) != 0) {
                        *(uint32_u *)v63 = 0;
                    }
                    v69 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v67, (uint128_t)(uint64_t)v68, 0, 2), v64), v256(0, 0, 0, 0)));
                    v70 = concat256_128(v69, v69);
                    v71 = v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 128));
                    if (((uint8_t)v71 & 1) != 0) {
                        *(uint32_u *)v67 = 0;
                    }
                    if (((uint8_t)(v71 >> 16) & 1) != 0) {
                        *(uint32_u *)v68 = 0;
                    }
                    v72 = v42 + 240;
                    v73 = v42 + 280;
                    v74 = v42 + 260;
                    v75 = v42 + 300;
                    v76 = v_shuffle64x2((uint128_t)(uint64_t)v72, (uint128_t)(uint64_t)v74, 0, 2);
                    v77 = v_truncsats32to16x4(v_eq64x2(v76, 0));
                    v78 = v_truncsats32to16x4(v4 ^ (((uint128_t)v77 << 64) | v77));
                    if (((uint8_t)(v78 >> 32) & 1) != 0) {
                        *(uint32_u *)v72 = 0;
                    }
                    if (((uint8_t)(v78 >> 48) & 1) != 0) {
                        *(uint32_u *)v74 = 0;
                    }
                    v79 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v73, (uint128_t)(uint64_t)v75, 0, 2), v76), v256(0, 0, 0, 0));
                    v80 = v_truncsats32to16x8(v79);
                    v81 = concat256_128(v80, v80);
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                        *(uint32_u *)v73 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(v4 ^ extract128_256(v_shuffle16x16(v79, v79, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                        *(uint32_u *)v75 = 0;
                    }
                    if (v37 != NULL) {
                        sub_144d9c130(v37);
                    }
                    *(uint16_u *)&local_9b0[10] = v36 + 16;
                    *(ptr_u *)local_9b0 = v40;
                    v38 = *(uint16_u *)&local_9b0[8];
                    v37 = v40;
                    v32 = v32;
                    v5 = (struct s_141c36490_33 *)((v41 & 0xffffffffffffff00) | 1);
                    v3 = *(ptr_u *)&local_a91[9];
                continue_b79:
                    v82 = *(uint32_u *)&local_a91[1];
                    v34 = v34 + 4;
                    *(uint16_u *)&local_9b0[8] = v38 + 1;
                    v83 = v37 + (uint64_t)(uint16_t)v38 * 20;
                    *(uint32_u *)v83 = v35;
                    *(uint32_u *)(v83 + 4) = 0xffffffff;
                    *(uint32_u *)(v83 + 8) = v32;
                    *(uint32_u *)(v83 + 12) = 0;
                    *(uint32_u *)(v83 + 16) = v82;
                } while (*(uint64_u *)&local_ac8[40] != v34);
            }
            if (*(uint8_t *)&local_9f0[56] != 1) {
                v84 = *(uint16_u *)&local_9b0[8];
                if (v84 != 0) {
                    v85 = *(ptr_u *)local_9b0;
                    sub_141eb5d50(v85, v85 + (uint64_t)v84 * 20, v84);
                }
                *(uint8_t *)&local_9f0[56] = 1;
            }
            v86 = 23;
            do {
                v87 = *(uint32_u *)&local_9a0[4];
                *(v256_u *)local_a78 = v256(0, 0, 0, 0);
                *(uint64_u *)&local_a78[32] = 0xfffffff;
                *(uint64_u *)&local_a78[48] = 0;
                *(uint32_u *)&local_a78[56] = 0;
                *(uint8_t *)&local_a78[40] = (uint8_t)(uint64_t)v5;
                *(uint64_u *)&local_a78[72] = 0;
                *(uint32_u *)&local_a78[80] = 0;
                *(uint8_t *)&local_a78[64] = (uint8_t)(uint64_t)v5;
                *(uint32_u *)&local_9a0[4] = v87 + 1;
                v88 = (uint64_t)local_9f0 + (uint64_t)v87 * 88;
                *(uint64_u *)(v88 + 104) = 0;
                *(uint128_u *)(v88 + 88) = 0;
                sub_140a29a30(v88 + 96, &local_a78[8]);
                v89 = *(uint128_u *)&local_a78[24];
                v90 = *(uint8_t *)&local_a78[40];
                v91 = *(uint64_u *)&local_a78[48];
                v92 = *(uint32_u *)&local_a78[56];
                *(uint64_u *)&local_a78[48] = 0;
                *(uint32_u *)&local_a78[56] = 0;
                *(uint8_t *)&local_a78[40] = (uint8_t)(uint64_t)v5;
                v93 = *(uint8_t *)&local_a78[64];
                v94 = *(uint64_u *)&local_a78[72];
                v95 = *(uint32_u *)&local_a78[80];
                *(uint64_u *)&local_a78[72] = 0;
                *(uint32_u *)&local_a78[80] = 0;
                *(uint8_t *)&local_a78[64] = (uint8_t)(uint64_t)v5;
                *(uint128_u *)(v88 + 112) = v89;
                *(uint8_t *)(v88 + 128) = v90;
                *(uint64_u *)(v88 + 136) = v91;
                *(uint32_u *)(v88 + 144) = v92;
                *(uint8_t *)(v88 + 152) = v93;
                *(uint64_u *)(v88 + 160) = v94;
                *(uint32_u *)(v88 + 168) = v95;
                sub_14512ab80(&local_a78[8]);
                v86 = v86 - 1;
            } while (v86 != 0);
            sub_141ad8d40(local_a78, local_a80, 1);
            sub_141d4ee70(&local_118[68], local_a78);
            sub_141ad8d40(local_a78, local_a80, 1);
            sub_141d4ee70(&local_118[72], local_a78);
            *(uint8_t *)&g_1478aba08 = 0;
            v96 = *(uint16_u *)&g_1478aba18;
            v97 = *(ptr_u *)&g_1478aba10;
            *(uint32_u *)&local_118[76] = *(uint32_u *)&g_1498f7828;
            *(uint64_u *)&local_118[80] = 0;
            *(uint32_u *)&local_118[88] = 0;
            if (v96 != *(uint16_u *)&g_1478aba1a) {
                v98 = v96;
                v99 = v97;
            } else {
                v100 = (uint64_t)v96 + 16;
                *(uint64_u *)&local_ac8[40] = v96;
                *(uint64_u *)&local_a91[1] = v100;
                v99 = (void *)sub_144d9c140(8, v100 * 2376);
                if (v96 != 0) {
                    v101 = *(uint64_u *)&local_ac8[40] * 2376;
                    v102 = 0;
                    do {
                        v103 = v99 + v102;
                        if (v103 != NULL) {
                            v104 = v97 + v102;
                            *(uint32_u *)v103 = *(uint32_u *)v104;
                            v105 = v104 + 8;
                            *(uint8_t *)(v103 + 8) = *(uint8_t *)v105;
                            v106 = v104 + 16;
                            *(uint64_u *)(v103 + 16) = *(uint64_u *)v106;
                            v107 = v104 + 24;
                            *(uint32_u *)(v103 + 24) = *(uint32_u *)v107;
                            *(uint64_u *)v106 = 0;
                            *(uint32_u *)v107 = 0;
                            *(uint8_t *)v105 = 1;
                            *(uint8_t *)(v103 + 64) = *(uint8_t *)(v104 + 64);
                            *(v256_u *)(v103 + 32) = *(v256_u *)(v104 + 32);
                            v108 = v104 + 72;
                            *(uint8_t *)(v103 + 72) = *(uint8_t *)v108;
                            v109 = v104 + 80;
                            *(uint64_u *)(v103 + 80) = *(uint64_u *)v109;
                            v110 = v104 + 88;
                            *(uint32_u *)(v103 + 88) = *(uint32_u *)v110;
                            *(uint64_u *)v109 = 0;
                            *(uint32_u *)v110 = 0;
                            *(uint8_t *)v108 = 1;
                            v111 = v103 + 96;
                            *(uint64_u *)v111 = 23;
                            sub_141d4eed0(v111, v104 + 96);
                            memcpy(v103 + 2128, v104 + 2128, 145);
                            v112 = v104 + 2280;
                            *(uint64_u *)(v103 + 2280) = *(uint64_u *)v112;
                            v113 = v104 + 2288;
                            *(uint32_u *)(v103 + 2288) = *(uint32_u *)v113;
                            *(uint64_u *)v112 = 0;
                            *(uint32_u *)v113 = 0;
                            v114 = *(v256_u *)(v104 + 2296);
                            *(v256_u *)(v103 + 2315) = *(v256_u *)(v104 + 2315);
                            *(v256_u *)(v103 + 2296) = v114;
                            sub_141d4ee70(v103 + 2348, v104 + 2348);
                            sub_141d4ee70(v103 + 2352, v104 + 2352);
                            v115 = v104 + 2356;
                            sub_141d4ee70(v103 + 2356, v115);
                            *(uint64_u *)(v103 + 2360) = *(uint64_u *)(v104 + 2360);
                            *(uint32_u *)(v103 + 2368) = *(uint32_u *)(v104 + 2368);
                            v5 = (struct s_141c36490_33 *)(((uint64_t)v115 & 0xffffffffffffff00) | 1);
                        }
                        v102 = v102 + 2376;
                    } while (v101 != v102);
                }
                v3 = *(ptr_u *)&local_a91[9];
                v116 = *(uint64_u *)&local_ac8[40] * 2376;
                v117 = 0x9480;
                do {
                    v118 = v99 + v116;
                    if (v118 != NULL) {
                        *(uint32_u *)v118 = 0;
                        *(uint64_u *)(v118 + 16) = 0;
                        *(uint32_u *)(v118 + 24) = 0;
                        *(uint8_t *)(v118 + 8) = (uint8_t)(uint64_t)v5;
                        *(uint64_u *)(v118 + 32) = 0;
                        *(uint64_u *)(v118 + 48) = 0;
                        *(uint64_u *)(v118 + 80) = 0;
                        *(uint32_u *)(v118 + 88) = 0;
                        *(uint8_t *)(v118 + 72) = (uint8_t)(uint64_t)v5;
                        *(uint64_u *)(v118 + 96) = 23;
                        sub_1413adb60(v118 + 2128);
                        sub_1413adb60(v118 + 2152);
                        sub_1413adb60(v118 + 2176);
                        sub_1413adb60(v118 + 2200);
                        sub_1413adb60(v118 + 2224);
                        sub_1413adb60(v118 + 2248);
                        *(uint64_u *)(v118 + 2280) = 0;
                        *(uint32_u *)(v118 + 2288) = 0;
                        *(uint64_u *)(v118 + 2296) = 0;
                        *(uint64_u *)(v118 + 2348) = 0xffff0000ffff;
                        *(uint64_u *)(v118 + 2356) = 0xffff;
                        *(uint64_u *)(v118 + 2364) = 0;
                    }
                    v116 = v116 + 2376;
                    v117 = v117 - 2376;
                } while (v117 != 0);
                sub_141e03c40(v97, *(uint16_u *)&g_1478aba1a);
                *(uint16_u *)&g_1478aba1a = *(uint64_u *)&local_a91[1];
                *(ptr_u *)&g_1478aba10 = v99;
                v98 = *(uint16_u *)&g_1478aba18;
            }
            *(uint16_u *)&g_1478aba18 = v98 + 1;
            v119 = v99 + (uint64_t)(uint16_t)v98 * 2376;
            v120 = v119 + 16;
            *(uint32_u *)v119 = *(uint32_u *)v3;
            *(uint8_t *)(v119 + 8) = *(uint8_t *)&local_a78[128];
            if ((void *)v120 != local_9f0) {
                v121 = v119 + 24;
                v122 = *(uint16_u *)v121;
                v123 = *(uint16_u *)&local_9f0[8];
                if (v122 == v123 || *(uint16_u *)(v119 + 26) == 0) {
                    v124 = v122;
                    v125 = v123;
                } else {
                    v126 = *(uint64_u *)v120;
                    if (v126 == 0) {
                        v124 = v122;
                        v125 = v123;
                    } else {
                        sub_144d9c130(v126);
                        v124 = *(uint16_u *)v121;
                        v125 = *(uint16_u *)&local_9f0[8];
                    }
                }
                if (v124 != v125) {
                    *(uint16_u *)v121 = v125;
                    *(uint16_u *)(v119 + 26) = v125;
                    if (v125 == 0) {
                        *(uint64_u *)v120 = 0;
                        goto L_b115;
                    }
                    v127 = (uint32_t)v125 << 4;
                    v128 = sub_144d9c140(4, v127);
                    v129 = 0;
                    do {
                        v130 = (void *)(v128 + v129);
                        if (v130 != NULL) {
                            *(uint64_u *)v130 = 0xffff00000000;
                            *(uint32_u *)(v130 + 8) = 0;
                        }
                        v129 = v129 + 16;
                    } while (v127 != v129);
                    *(uint64_u *)v120 = v128;
                    v125 = *(uint16_u *)v121;
                } else {
                    v128 = *(uint64_u *)v120;
                }
                if (v125 != 0) {
                    v131 = *(ptr_u *)local_9f0;
                    v132 = 0;
                    do {
                        *(uint128_u *)(v128 + v132) = *(uint128_u *)(v131 + v132);
                        v132 = v132 + 16;
                    } while ((uint32_t)v125 << 4 != v132);
                }
            }
        L_b115:
            v133 = v119 + 80;
            *(uint8_t *)(v119 + 64) = *(uint8_t *)&local_9f0[48];
            *(v256_u *)(v119 + 32) = *(v256_u *)&local_9f0[16];
            *(uint8_t *)(v119 + 72) = *(uint8_t *)&local_9f0[56];
            if ((void *)v133 != local_9b0) {
                v134 = v119 + 88;
                v135 = *(uint16_u *)v134;
                v136 = *(uint16_u *)&local_9b0[8];
                if (v135 == v136 || *(uint16_u *)(v119 + 90) == 0) {
                    v137 = v135;
                    v138 = v136;
                } else {
                    v139 = *(uint64_u *)v133;
                    if (v139 == 0) {
                        v137 = v135;
                        v138 = v136;
                    } else {
                        sub_144d9c130(v139);
                        v137 = *(uint16_u *)v134;
                        v138 = *(uint16_u *)&local_9b0[8];
                    }
                }
                if (v137 != v138) {
                    *(uint16_u *)v134 = v138;
                    *(uint16_u *)(v119 + 90) = v138;
                    if (v138 == 0) {
                        *(uint64_u *)v133 = 0;
                        goto L_b146;
                    }
                    v140 = (uint64_t)((uint32_t)v138 << 2) * 5;
                    v141 = sub_144d9c140(4, v140);
                    v142 = v140 - 20;
                    v143 = concat256_128(__clobbered_ymm12h, xmm12);
                    v144 = v_eq32x8(v143, v143);
                    v145 = *(v256_u *)&local_a78[96];
                    v146 = (v142 / 20 + 8) & 0xfffffffffffffff8;
                    v147 = zext256_64(mulhi_u64(v142, 0xcccccccccccccccd));
                    v148 = or256(v145, v_lshr64x4(v_shuffle64x4(v147, v147, 0, 0, 0, 0), 4));
                    v149 = 0;
                    v150 = 0;
                    do {
                        v151 = v141 + v149;
                        v152 = (void *)(v151 + 40);
                        v153 = (void *)(v151 + 60);
                        v154 = (void *)(v151 + 20);
                        v155 = (void *)(v151 + 120);
                        v156 = (void *)(v151 + 140);
                        v157 = (void *)(v151 + 80);
                        v158 = (void *)(v151 + 100);
                        v159 = v_shuffle64x4(zext256_64(v150), zext256_64(v150), 0, 0, 0, 0);
                        v160 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v155, (uint128_t)(uint64_t)v156, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v157, (uint128_t)(uint64_t)v158, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v152, (uint128_t)(uint64_t)v153, 0, 2), v_shuffle64x2((uint128_t)v151, (uint128_t)(uint64_t)v154, 0, 2)), v256(0, 0, 0, 0))));
                        v161 = xor256(v144, v_shuffle64x4(v160, v160, 0, 2, 1, 3));
                        v162 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v145, or256(v159, v256(0x7, 0x6, 0x5, 0x4))), v148)), v_truncsats32to16x8(v_sgt64x4(xor256(v145, or256(v159, v256(0x3, 0x2, 0x1, 0x0))), v148)));
                        v163 = xor256(v144, v_shuffle64x4(v162, v162, 0, 2, 1, 3));
                        v164 = (((uint128_t)v_truncsats32to16x4(extract128_256(v163, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v163))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v161, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v161)));
                        if (((uint8_t)v164 & 1) != 0) {
                            *(uint32_u *)v151 = 0;
                        }
                        v165 = v_shuffle32x4(v164, v164, 0, 2, 1, 3);
                        if (((uint8_t)(v165 >> 16) & 1) != 0) {
                            *(uint32_u *)v154 = 0;
                        }
                        if (((uint8_t)(v165 >> 32) & 1) != 0) {
                            *(uint32_u *)v152 = 0;
                        }
                        if (((uint8_t)(v165 >> 48) & 1) != 0) {
                            *(uint32_u *)v153 = 0;
                        }
                        if (((uint8_t)(v165 >> 64) & 1) != 0) {
                            *(uint32_u *)v157 = 0;
                        }
                        if (((uint8_t)(v165 >> 80) & 1) != 0) {
                            *(uint32_u *)v158 = 0;
                        }
                        if (((uint8_t)(v165 >> 96) & 1) != 0) {
                            *(uint32_u *)v155 = 0;
                        }
                        if (((uint8_t)(v165 >> 112) & 1) != 0) {
                            *(uint32_u *)v156 = 0;
                        }
                        v150 = v150 + 8;
                        v149 = v149 + 160;
                    } while (v146 != v150);
                    *(uint64_u *)v133 = v141;
                    v138 = *(uint16_u *)v134;
                    v3 = *(ptr_u *)&local_a91[9];
                    v5 = (struct s_141c36490_33 *)((v151 & 0xffffffffffffff00) | 1);
                    xmm12 = trunc128_256(v144);
                } else {
                    v141 = *(uint64_u *)v133;
                }
                if (v138 != 0) {
                    v166 = *(ptr_u *)local_9b0;
                    v167 = 0;
                    do {
                        v168 = v166 + v167;
                        v169 = (void *)(v141 + v167);
                        *(uint32_u *)(v169 + 16) = *(uint32_u *)(v168 + 16);
                        *(uint128_u *)v169 = *(uint128_u *)v168;
                        v167 = v167 + 20;
                    } while ((uint64_t)((uint32_t)v138 << 2) * 5 != v167);
                }
            }
        L_b146:
            sub_141fab5a0(v119 + 96, local_9a0);
            memcpy(v119 + 2128, local_1b0, 145);
            sub_145b16d10(v119 + 2280, local_118);
            v170 = *(v256_u *)&local_118[16];
            v171 = *(v256_u *)&local_118[48];
            *(v256_u *)(v119 + 2340) = *(v256_u *)&local_118[60];
            *(v256_u *)(v119 + 2328) = v171;
            *(v256_u *)(v119 + 2296) = v170;
            if (*(uint16_u *)&local_118[10] != 0) {
                v172 = *(uint64_u *)local_118;
                if (v172 != 0) {
                    sub_144d9c130(v172);
                }
            }
            sub_141fa91b0(local_9a0);
            if (*(uint16_u *)&local_9b0[10] != 0) {
                v173 = *(uint64_u *)local_9b0;
                if (v173 != 0) {
                    sub_144d9c130(v173);
                }
            }
            if (*(uint16_u *)&local_9f0[10] == 0) goto continue_b155;
            v174 = *(uint64_u *)local_9f0;
            if (v174 != 0) {
                sub_144d9c130(v174);
            }
        continue_b155:
            v3 = v3 + 4;
        } while ((uint64_t)v3 != *(uint64_u *)&local_a78[88]);
    }
    if (*(uint8_t *)&g_1478aba08 == 0) {
        v175 = *(uint16_u *)&g_1478aba18;
        if (v175 != 0) {
            v176 = *(ptr_u *)&g_1478aba10;
            sub_1427c23f0(v176, (void *)v176 + (uint64_t)v175 * 2376, v175);
        }
        *(uint8_t *)&g_1478aba08 = 1;
    }
    *(uint8_t *)&g_1478aba40 = 0;
    v177 = *(uint16_u *)&g_1478aba50;
    v178 = *(ptr_u *)&g_1478aba48;
    if (v177 != *(uint16_u *)&g_1478aba52) {
        v179 = v177;
        v180 = v178;
    } else {
        v181 = (uint64_t)v177 << 3;
        v180 = (void *)sub_144d9c140(4, v181 + 128);
        memcpy(v180, v178, v181);
        v182 = v180 + v181;
        v183 = v182 + 16;
        v184 = v182 + 24;
        v185 = v182 + 8;
        v186 = v182 + 32;
        v187 = v182 + 40;
        v188 = v182 + 48;
        v189 = v182 + 56;
        v190 = v_shuffle64x2((uint128_t)(uint64_t)v182, (uint128_t)(uint64_t)v185, 0, 2);
        v191 = v_eq64x2(v190, 0);
        v192 = v_truncsats32to16x4(v191);
        v193 = v_eq32x4(v191, v191);
        v194 = v_truncsats32to16x4((((uint128_t)v192 << 64) | v192) ^ v193);
        if (((uint8_t)v194 & 1) != 0) {
            *(uint32_u *)v182 = 0;
        }
        v195 = v_shuffle64x2((uint128_t)(uint64_t)v186, (uint128_t)(uint64_t)v187, 0, 2);
        if (((uint8_t)(v194 >> 16) & 1) != 0) {
            *(uint32_u *)v185 = 0;
        }
        v196 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v183, (uint128_t)(uint64_t)v184, 0, 2), v190);
        v197 = v_truncsats32to16x8(v_eq64x4(v196, v256(0, 0, 0, 0)));
        v198 = concat256_128(v_truncsats32to16x8(v196), v197);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v198, v198, 0, 2, 1, 3), 128) ^ v193) & 1) != 0) {
            *(uint32_u *)v183 = 0;
        }
        v199 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v188, (uint128_t)(uint64_t)v189, 0, 2), v195);
        v200 = concat256_128(v_truncsats32to16x8(v199), v197);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v200, v200, 0, 2, 1, 3), 128) ^ v193) >> 16) & 1) != 0) {
            *(uint32_u *)v184 = 0;
        }
        v201 = v_eq64x2(v195, 0);
        v202 = v_truncsats32to16x4(v201);
        v203 = v_truncsats32to16x4((((uint128_t)v202 << 64) | v202) ^ v_eq32x4(v201, v201));
        if (((uint8_t)(v203 >> 32) & 1) != 0) {
            *(uint32_u *)v186 = 0;
        }
        if (((uint8_t)(v203 >> 48) & 1) != 0) {
            *(uint32_u *)v187 = 0;
        }
        v204 = v_eq64x4(v199, v256(0, 0, 0, 0));
        v205 = v_truncsats32to16x8(v204);
        v206 = concat256_128(v205, v205);
        v207 = v_shuffle64x4(v206, v206, 0, 2, 1, 3);
        v208 = v_eq32x4(trunc128_256(v207), trunc128_256(v207));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v207, 128) ^ v208) >> 32) & 1) != 0) {
            *(uint32_u *)v188 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v204, v204, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v208) >> 48) & 1) != 0) {
            *(uint32_u *)v189 = 0;
        }
        v209 = v182 + 80;
        v210 = v182 + 88;
        v211 = v182 + 64;
        v212 = v182 + 72;
        v213 = v182 + 96;
        v214 = v182 + 104;
        v215 = v182 + 112;
        v216 = v182 + 120;
        v217 = v_shuffle64x2((uint128_t)(uint64_t)v211, (uint128_t)(uint64_t)v212, 0, 2);
        v218 = v_eq64x2(v217, 0);
        v219 = v_truncsats32to16x4(v218);
        v220 = v_eq32x4(v218, v218);
        v221 = v_truncsats32to16x4((((uint128_t)v219 << 64) | v219) ^ v220);
        if (((uint8_t)v221 & 1) != 0) {
            *(uint32_u *)v211 = 0;
        }
        v222 = v_shuffle64x2((uint128_t)(uint64_t)v213, (uint128_t)(uint64_t)v214, 0, 2);
        if (((uint8_t)(v221 >> 16) & 1) != 0) {
            *(uint32_u *)v212 = 0;
        }
        v223 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v209, (uint128_t)(uint64_t)v210, 0, 2), v217);
        v224 = v_truncsats32to16x8(v_eq64x4(v223, v256(0, 0, 0, 0)));
        v225 = concat256_128(v_truncsats32to16x8(v223), v224);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v225, v225, 0, 2, 1, 3), 128) ^ v220) & 1) != 0) {
            *(uint32_u *)v209 = 0;
        }
        v226 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v215, (uint128_t)(uint64_t)v216, 0, 2), v222);
        v227 = concat256_128(v_truncsats32to16x8(v226), v224);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v227, v227, 0, 2, 1, 3), 128) ^ v220) >> 16) & 1) != 0) {
            *(uint32_u *)v210 = 0;
        }
        v228 = v_eq64x2(v222, 0);
        v229 = v_truncsats32to16x4(v228);
        v230 = v_truncsats32to16x4((((uint128_t)v229 << 64) | v229) ^ v_eq32x4(v228, v228));
        if (((uint8_t)(v230 >> 32) & 1) != 0) {
            *(uint32_u *)v213 = 0;
        }
        if (((uint8_t)(v230 >> 48) & 1) != 0) {
            *(uint32_u *)v214 = 0;
        }
        v231 = v_eq64x4(v226, v256(0, 0, 0, 0));
        v232 = v_truncsats32to16x8(v231);
        v233 = concat256_128(v232, v232);
        v234 = v_shuffle64x4(v233, v233, 0, 2, 1, 3);
        v235 = v_eq32x4(trunc128_256(v234), trunc128_256(v234));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v234, 128) ^ v235) >> 32) & 1) != 0) {
            *(uint32_u *)v215 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v231, v231, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v235) >> 48) & 1) != 0) {
            *(uint32_u *)v216 = 0;
        }
        if (v178 != NULL) {
            sub_144d9c130(v178);
        }
        *(uint16_u *)&g_1478aba52 = v177 + 16;
        *(ptr_u *)&g_1478aba48 = v180;
        v179 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v179 + 1;
    *(uint64_u *)(v180 + ((uint64_t)(uint16_t)v179 << 3)) = 0x3fc104078;
    *(uint8_t *)&g_1478aba40 = 0;
    v236 = *(uint16_u *)&g_1478aba50;
    v237 = *(ptr_u *)&g_1478aba48;
    if (v236 != *(uint16_u *)&g_1478aba52) {
        v238 = v236;
        v239 = v237;
    } else {
        v240 = (uint64_t)v236 << 3;
        v239 = (void *)sub_144d9c140(4, v240 + 128);
        memcpy(v239, v237, v240);
        v241 = v239 + v240;
        v242 = v241 + 16;
        v243 = v241 + 24;
        v244 = v241 + 8;
        v245 = v241 + 32;
        v246 = v241 + 40;
        v247 = v241 + 48;
        v248 = v241 + 56;
        v249 = v_shuffle64x2((uint128_t)(uint64_t)v241, (uint128_t)(uint64_t)v244, 0, 2);
        v250 = v_eq64x2(v249, 0);
        v251 = v_truncsats32to16x4(v250);
        v252 = v_eq32x4(v250, v250);
        v253 = v_truncsats32to16x4((((uint128_t)v251 << 64) | v251) ^ v252);
        if (((uint8_t)v253 & 1) != 0) {
            *(uint32_u *)v241 = 0;
        }
        v254 = v_shuffle64x2((uint128_t)(uint64_t)v245, (uint128_t)(uint64_t)v246, 0, 2);
        if (((uint8_t)(v253 >> 16) & 1) != 0) {
            *(uint32_u *)v244 = 0;
        }
        v255 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v242, (uint128_t)(uint64_t)v243, 0, 2), v249);
        v256 = v_truncsats32to16x8(v_eq64x4(v255, v256(0, 0, 0, 0)));
        v257 = concat256_128(v_truncsats32to16x8(v255), v256);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v257, v257, 0, 2, 1, 3), 128) ^ v252) & 1) != 0) {
            *(uint32_u *)v242 = 0;
        }
        v258 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v247, (uint128_t)(uint64_t)v248, 0, 2), v254);
        v259 = concat256_128(v_truncsats32to16x8(v258), v256);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v259, v259, 0, 2, 1, 3), 128) ^ v252) >> 16) & 1) != 0) {
            *(uint32_u *)v243 = 0;
        }
        v260 = v_eq64x2(v254, 0);
        v261 = v_truncsats32to16x4(v260);
        v262 = v_truncsats32to16x4((((uint128_t)v261 << 64) | v261) ^ v_eq32x4(v260, v260));
        if (((uint8_t)(v262 >> 32) & 1) != 0) {
            *(uint32_u *)v245 = 0;
        }
        if (((uint8_t)(v262 >> 48) & 1) != 0) {
            *(uint32_u *)v246 = 0;
        }
        v263 = v_eq64x4(v258, v256(0, 0, 0, 0));
        v264 = v_truncsats32to16x8(v263);
        v265 = concat256_128(v264, v264);
        v266 = v_shuffle64x4(v265, v265, 0, 2, 1, 3);
        v267 = v_eq32x4(trunc128_256(v266), trunc128_256(v266));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v266, 128) ^ v267) >> 32) & 1) != 0) {
            *(uint32_u *)v247 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v263, v263, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v267) >> 48) & 1) != 0) {
            *(uint32_u *)v248 = 0;
        }
        v268 = v241 + 80;
        v269 = v241 + 88;
        v270 = v241 + 64;
        v271 = v241 + 72;
        v272 = v241 + 96;
        v273 = v241 + 104;
        v274 = v241 + 112;
        v275 = v241 + 120;
        v276 = v_shuffle64x2((uint128_t)(uint64_t)v270, (uint128_t)(uint64_t)v271, 0, 2);
        v277 = v_eq64x2(v276, 0);
        v278 = v_truncsats32to16x4(v277);
        v279 = v_eq32x4(v277, v277);
        v280 = v_truncsats32to16x4((((uint128_t)v278 << 64) | v278) ^ v279);
        if (((uint8_t)v280 & 1) != 0) {
            *(uint32_u *)v270 = 0;
        }
        v281 = v_shuffle64x2((uint128_t)(uint64_t)v272, (uint128_t)(uint64_t)v273, 0, 2);
        if (((uint8_t)(v280 >> 16) & 1) != 0) {
            *(uint32_u *)v271 = 0;
        }
        v282 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v268, (uint128_t)(uint64_t)v269, 0, 2), v276);
        v283 = v_truncsats32to16x8(v_eq64x4(v282, v256(0, 0, 0, 0)));
        v284 = concat256_128(v_truncsats32to16x8(v282), v283);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v284, v284, 0, 2, 1, 3), 128) ^ v279) & 1) != 0) {
            *(uint32_u *)v268 = 0;
        }
        v285 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v274, (uint128_t)(uint64_t)v275, 0, 2), v281);
        v286 = concat256_128(v_truncsats32to16x8(v285), v283);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v286, v286, 0, 2, 1, 3), 128) ^ v279) >> 16) & 1) != 0) {
            *(uint32_u *)v269 = 0;
        }
        v287 = v_eq64x2(v281, 0);
        v288 = v_truncsats32to16x4(v287);
        v289 = v_truncsats32to16x4((((uint128_t)v288 << 64) | v288) ^ v_eq32x4(v287, v287));
        if (((uint8_t)(v289 >> 32) & 1) != 0) {
            *(uint32_u *)v272 = 0;
        }
        if (((uint8_t)(v289 >> 48) & 1) != 0) {
            *(uint32_u *)v273 = 0;
        }
        v290 = v_eq64x4(v285, v256(0, 0, 0, 0));
        v291 = v_truncsats32to16x8(v290);
        v292 = concat256_128(v291, v291);
        v293 = v_shuffle64x4(v292, v292, 0, 2, 1, 3);
        v294 = v_eq32x4(trunc128_256(v293), trunc128_256(v293));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v293, 128) ^ v294) >> 32) & 1) != 0) {
            *(uint32_u *)v274 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v290, v290, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v294) >> 48) & 1) != 0) {
            *(uint32_u *)v275 = 0;
        }
        if (v237 != NULL) {
            sub_144d9c130(v237);
        }
        *(uint16_u *)&g_1478aba52 = v236 + 16;
        *(ptr_u *)&g_1478aba48 = v239;
        v238 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v238 + 1;
    *(uint64_u *)(v239 + ((uint64_t)(uint16_t)v238 << 3)) = 0x2a84f7441;
    *(uint8_t *)&g_1478aba40 = 0;
    v295 = *(uint16_u *)&g_1478aba50;
    v296 = *(ptr_u *)&g_1478aba48;
    if (v295 != *(uint16_u *)&g_1478aba52) {
        v297 = v295;
        v298 = v296;
    } else {
        v299 = (uint64_t)v295 << 3;
        v298 = (void *)sub_144d9c140(4, v299 + 128);
        memcpy(v298, v296, v299);
        v300 = v298 + v299;
        v301 = v300 + 16;
        v302 = v300 + 24;
        v303 = v300 + 8;
        v304 = v300 + 32;
        v305 = v300 + 40;
        v306 = v300 + 48;
        v307 = v300 + 56;
        v308 = v_shuffle64x2((uint128_t)(uint64_t)v300, (uint128_t)(uint64_t)v303, 0, 2);
        v309 = v_eq64x2(v308, 0);
        v310 = v_truncsats32to16x4(v309);
        v311 = v_eq32x4(v309, v309);
        v312 = v_truncsats32to16x4((((uint128_t)v310 << 64) | v310) ^ v311);
        if (((uint8_t)v312 & 1) != 0) {
            *(uint32_u *)v300 = 0;
        }
        v313 = v_shuffle64x2((uint128_t)(uint64_t)v304, (uint128_t)(uint64_t)v305, 0, 2);
        if (((uint8_t)(v312 >> 16) & 1) != 0) {
            *(uint32_u *)v303 = 0;
        }
        v314 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v301, (uint128_t)(uint64_t)v302, 0, 2), v308);
        v315 = v_truncsats32to16x8(v_eq64x4(v314, v256(0, 0, 0, 0)));
        v316 = concat256_128(v_truncsats32to16x8(v314), v315);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v316, v316, 0, 2, 1, 3), 128) ^ v311) & 1) != 0) {
            *(uint32_u *)v301 = 0;
        }
        v317 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v306, (uint128_t)(uint64_t)v307, 0, 2), v313);
        v318 = concat256_128(v_truncsats32to16x8(v317), v315);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v318, v318, 0, 2, 1, 3), 128) ^ v311) >> 16) & 1) != 0) {
            *(uint32_u *)v302 = 0;
        }
        v319 = v_eq64x2(v313, 0);
        v320 = v_truncsats32to16x4(v319);
        v321 = v_truncsats32to16x4((((uint128_t)v320 << 64) | v320) ^ v_eq32x4(v319, v319));
        if (((uint8_t)(v321 >> 32) & 1) != 0) {
            *(uint32_u *)v304 = 0;
        }
        if (((uint8_t)(v321 >> 48) & 1) != 0) {
            *(uint32_u *)v305 = 0;
        }
        v322 = v_eq64x4(v317, v256(0, 0, 0, 0));
        v323 = v_truncsats32to16x8(v322);
        v324 = concat256_128(v323, v323);
        v325 = v_shuffle64x4(v324, v324, 0, 2, 1, 3);
        v326 = v_eq32x4(trunc128_256(v325), trunc128_256(v325));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v325, 128) ^ v326) >> 32) & 1) != 0) {
            *(uint32_u *)v306 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v322, v322, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v326) >> 48) & 1) != 0) {
            *(uint32_u *)v307 = 0;
        }
        v327 = v300 + 80;
        v328 = v300 + 88;
        v329 = v300 + 64;
        v330 = v300 + 72;
        v331 = v300 + 96;
        v332 = v300 + 104;
        v333 = v300 + 112;
        v334 = v300 + 120;
        v335 = v_shuffle64x2((uint128_t)(uint64_t)v329, (uint128_t)(uint64_t)v330, 0, 2);
        v336 = v_eq64x2(v335, 0);
        v337 = v_truncsats32to16x4(v336);
        v338 = v_eq32x4(v336, v336);
        v339 = v_truncsats32to16x4((((uint128_t)v337 << 64) | v337) ^ v338);
        if (((uint8_t)v339 & 1) != 0) {
            *(uint32_u *)v329 = 0;
        }
        v340 = v_shuffle64x2((uint128_t)(uint64_t)v331, (uint128_t)(uint64_t)v332, 0, 2);
        if (((uint8_t)(v339 >> 16) & 1) != 0) {
            *(uint32_u *)v330 = 0;
        }
        v341 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v327, (uint128_t)(uint64_t)v328, 0, 2), v335);
        v342 = v_truncsats32to16x8(v_eq64x4(v341, v256(0, 0, 0, 0)));
        v343 = concat256_128(v_truncsats32to16x8(v341), v342);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v343, v343, 0, 2, 1, 3), 128) ^ v338) & 1) != 0) {
            *(uint32_u *)v327 = 0;
        }
        v344 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v333, (uint128_t)(uint64_t)v334, 0, 2), v340);
        v345 = concat256_128(v_truncsats32to16x8(v344), v342);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v345, v345, 0, 2, 1, 3), 128) ^ v338) >> 16) & 1) != 0) {
            *(uint32_u *)v328 = 0;
        }
        v346 = v_eq64x2(v340, 0);
        v347 = v_truncsats32to16x4(v346);
        v348 = v_truncsats32to16x4((((uint128_t)v347 << 64) | v347) ^ v_eq32x4(v346, v346));
        if (((uint8_t)(v348 >> 32) & 1) != 0) {
            *(uint32_u *)v331 = 0;
        }
        if (((uint8_t)(v348 >> 48) & 1) != 0) {
            *(uint32_u *)v332 = 0;
        }
        v349 = v_eq64x4(v344, v256(0, 0, 0, 0));
        v350 = v_truncsats32to16x8(v349);
        v351 = concat256_128(v350, v350);
        v352 = v_shuffle64x4(v351, v351, 0, 2, 1, 3);
        v353 = v_eq32x4(trunc128_256(v352), trunc128_256(v352));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v352, 128) ^ v353) >> 32) & 1) != 0) {
            *(uint32_u *)v333 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v349, v349, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v353) >> 48) & 1) != 0) {
            *(uint32_u *)v334 = 0;
        }
        if (v296 != NULL) {
            sub_144d9c130(v296);
        }
        *(uint16_u *)&g_1478aba52 = v295 + 16;
        *(ptr_u *)&g_1478aba48 = v298;
        v297 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v297 + 1;
    *(uint64_u *)(v298 + ((uint64_t)(uint16_t)v297 << 3)) = 0x17af3da26;
    *(uint8_t *)&g_1478aba40 = 0;
    v354 = *(uint16_u *)&g_1478aba50;
    v355 = *(ptr_u *)&g_1478aba48;
    if (v354 != *(uint16_u *)&g_1478aba52) {
        v356 = v354;
        v357 = v355;
    } else {
        v358 = (uint64_t)v354 << 3;
        v357 = (void *)sub_144d9c140(4, v358 + 128);
        memcpy(v357, v355, v358);
        v359 = v357 + v358;
        v360 = v359 + 16;
        v361 = v359 + 24;
        v362 = v359 + 8;
        v363 = v359 + 32;
        v364 = v359 + 40;
        v365 = v359 + 48;
        v366 = v359 + 56;
        v367 = v_shuffle64x2((uint128_t)(uint64_t)v359, (uint128_t)(uint64_t)v362, 0, 2);
        v368 = v_eq64x2(v367, 0);
        v369 = v_truncsats32to16x4(v368);
        v370 = v_eq32x4(v368, v368);
        v371 = v_truncsats32to16x4((((uint128_t)v369 << 64) | v369) ^ v370);
        if (((uint8_t)v371 & 1) != 0) {
            *(uint32_u *)v359 = 0;
        }
        v372 = v_shuffle64x2((uint128_t)(uint64_t)v363, (uint128_t)(uint64_t)v364, 0, 2);
        if (((uint8_t)(v371 >> 16) & 1) != 0) {
            *(uint32_u *)v362 = 0;
        }
        v373 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v360, (uint128_t)(uint64_t)v361, 0, 2), v367);
        v374 = v_truncsats32to16x8(v_eq64x4(v373, v256(0, 0, 0, 0)));
        v375 = concat256_128(v_truncsats32to16x8(v373), v374);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v375, v375, 0, 2, 1, 3), 128) ^ v370) & 1) != 0) {
            *(uint32_u *)v360 = 0;
        }
        v376 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v365, (uint128_t)(uint64_t)v366, 0, 2), v372);
        v377 = concat256_128(v_truncsats32to16x8(v376), v374);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v377, v377, 0, 2, 1, 3), 128) ^ v370) >> 16) & 1) != 0) {
            *(uint32_u *)v361 = 0;
        }
        v378 = v_eq64x2(v372, 0);
        v379 = v_truncsats32to16x4(v378);
        v380 = v_truncsats32to16x4((((uint128_t)v379 << 64) | v379) ^ v_eq32x4(v378, v378));
        if (((uint8_t)(v380 >> 32) & 1) != 0) {
            *(uint32_u *)v363 = 0;
        }
        if (((uint8_t)(v380 >> 48) & 1) != 0) {
            *(uint32_u *)v364 = 0;
        }
        v381 = v_eq64x4(v376, v256(0, 0, 0, 0));
        v382 = v_truncsats32to16x8(v381);
        v383 = concat256_128(v382, v382);
        v384 = v_shuffle64x4(v383, v383, 0, 2, 1, 3);
        v385 = v_eq32x4(trunc128_256(v384), trunc128_256(v384));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v384, 128) ^ v385) >> 32) & 1) != 0) {
            *(uint32_u *)v365 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v381, v381, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v385) >> 48) & 1) != 0) {
            *(uint32_u *)v366 = 0;
        }
        v386 = v359 + 80;
        v387 = v359 + 88;
        v388 = v359 + 64;
        v389 = v359 + 72;
        v390 = v359 + 96;
        v391 = v359 + 104;
        v392 = v359 + 112;
        v393 = v359 + 120;
        v394 = v_shuffle64x2((uint128_t)(uint64_t)v388, (uint128_t)(uint64_t)v389, 0, 2);
        v395 = v_eq64x2(v394, 0);
        v396 = v_truncsats32to16x4(v395);
        v397 = v_eq32x4(v395, v395);
        v398 = v_truncsats32to16x4((((uint128_t)v396 << 64) | v396) ^ v397);
        if (((uint8_t)v398 & 1) != 0) {
            *(uint32_u *)v388 = 0;
        }
        v399 = v_shuffle64x2((uint128_t)(uint64_t)v390, (uint128_t)(uint64_t)v391, 0, 2);
        if (((uint8_t)(v398 >> 16) & 1) != 0) {
            *(uint32_u *)v389 = 0;
        }
        v400 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v386, (uint128_t)(uint64_t)v387, 0, 2), v394);
        v401 = v_truncsats32to16x8(v_eq64x4(v400, v256(0, 0, 0, 0)));
        v402 = concat256_128(v_truncsats32to16x8(v400), v401);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v402, v402, 0, 2, 1, 3), 128) ^ v397) & 1) != 0) {
            *(uint32_u *)v386 = 0;
        }
        v403 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v392, (uint128_t)(uint64_t)v393, 0, 2), v399);
        v404 = concat256_128(v_truncsats32to16x8(v403), v401);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v404, v404, 0, 2, 1, 3), 128) ^ v397) >> 16) & 1) != 0) {
            *(uint32_u *)v387 = 0;
        }
        v405 = v_eq64x2(v399, 0);
        v406 = v_truncsats32to16x4(v405);
        v407 = v_truncsats32to16x4((((uint128_t)v406 << 64) | v406) ^ v_eq32x4(v405, v405));
        if (((uint8_t)(v407 >> 32) & 1) != 0) {
            *(uint32_u *)v390 = 0;
        }
        if (((uint8_t)(v407 >> 48) & 1) != 0) {
            *(uint32_u *)v391 = 0;
        }
        v408 = v_eq64x4(v403, v256(0, 0, 0, 0));
        v409 = v_truncsats32to16x8(v408);
        v410 = concat256_128(v409, v409);
        v411 = v_shuffle64x4(v410, v410, 0, 2, 1, 3);
        v412 = v_eq32x4(trunc128_256(v411), trunc128_256(v411));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v411, 128) ^ v412) >> 32) & 1) != 0) {
            *(uint32_u *)v392 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v408, v408, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v412) >> 48) & 1) != 0) {
            *(uint32_u *)v393 = 0;
        }
        if (v355 != NULL) {
            sub_144d9c130(v355);
        }
        *(uint16_u *)&g_1478aba52 = v354 + 16;
        *(ptr_u *)&g_1478aba48 = v357;
        v356 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v356 + 1;
    *(uint64_u *)(v357 + ((uint64_t)(uint16_t)v356 << 3)) = 0x4509abb46;
    *(uint8_t *)&g_1478aba40 = 0;
    v413 = *(uint16_u *)&g_1478aba50;
    v414 = *(ptr_u *)&g_1478aba48;
    if (v413 != *(uint16_u *)&g_1478aba52) {
        v415 = v413;
        v416 = v414;
    } else {
        v417 = (uint64_t)v413 << 3;
        v416 = (void *)sub_144d9c140(4, v417 + 128);
        memcpy(v416, v414, v417);
        v418 = v416 + v417;
        v419 = v418 + 16;
        v420 = v418 + 24;
        v421 = v418 + 8;
        v422 = v418 + 32;
        v423 = v418 + 40;
        v424 = v418 + 48;
        v425 = v418 + 56;
        v426 = v_shuffle64x2((uint128_t)(uint64_t)v418, (uint128_t)(uint64_t)v421, 0, 2);
        v427 = v_eq64x2(v426, 0);
        v428 = v_truncsats32to16x4(v427);
        v429 = v_eq32x4(v427, v427);
        v430 = v_truncsats32to16x4((((uint128_t)v428 << 64) | v428) ^ v429);
        if (((uint8_t)v430 & 1) != 0) {
            *(uint32_u *)v418 = 0;
        }
        v431 = v_shuffle64x2((uint128_t)(uint64_t)v422, (uint128_t)(uint64_t)v423, 0, 2);
        if (((uint8_t)(v430 >> 16) & 1) != 0) {
            *(uint32_u *)v421 = 0;
        }
        v432 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v419, (uint128_t)(uint64_t)v420, 0, 2), v426);
        v433 = v_truncsats32to16x8(v_eq64x4(v432, v256(0, 0, 0, 0)));
        v434 = concat256_128(v_truncsats32to16x8(v432), v433);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v434, v434, 0, 2, 1, 3), 128) ^ v429) & 1) != 0) {
            *(uint32_u *)v419 = 0;
        }
        v435 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v424, (uint128_t)(uint64_t)v425, 0, 2), v431);
        v436 = concat256_128(v_truncsats32to16x8(v435), v433);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v436, v436, 0, 2, 1, 3), 128) ^ v429) >> 16) & 1) != 0) {
            *(uint32_u *)v420 = 0;
        }
        v437 = v_eq64x2(v431, 0);
        v438 = v_truncsats32to16x4(v437);
        v439 = v_truncsats32to16x4((((uint128_t)v438 << 64) | v438) ^ v_eq32x4(v437, v437));
        if (((uint8_t)(v439 >> 32) & 1) != 0) {
            *(uint32_u *)v422 = 0;
        }
        if (((uint8_t)(v439 >> 48) & 1) != 0) {
            *(uint32_u *)v423 = 0;
        }
        v440 = v_eq64x4(v435, v256(0, 0, 0, 0));
        v441 = v_truncsats32to16x8(v440);
        v442 = concat256_128(v441, v441);
        v443 = v_shuffle64x4(v442, v442, 0, 2, 1, 3);
        v444 = v_eq32x4(trunc128_256(v443), trunc128_256(v443));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v443, 128) ^ v444) >> 32) & 1) != 0) {
            *(uint32_u *)v424 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v440, v440, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v444) >> 48) & 1) != 0) {
            *(uint32_u *)v425 = 0;
        }
        v445 = v418 + 80;
        v446 = v418 + 88;
        v447 = v418 + 64;
        v448 = v418 + 72;
        v449 = v418 + 96;
        v450 = v418 + 104;
        v451 = v418 + 112;
        v452 = v418 + 120;
        v453 = v_shuffle64x2((uint128_t)(uint64_t)v447, (uint128_t)(uint64_t)v448, 0, 2);
        v454 = v_eq64x2(v453, 0);
        v455 = v_truncsats32to16x4(v454);
        v456 = v_eq32x4(v454, v454);
        v457 = v_truncsats32to16x4((((uint128_t)v455 << 64) | v455) ^ v456);
        if (((uint8_t)v457 & 1) != 0) {
            *(uint32_u *)v447 = 0;
        }
        v458 = v_shuffle64x2((uint128_t)(uint64_t)v449, (uint128_t)(uint64_t)v450, 0, 2);
        if (((uint8_t)(v457 >> 16) & 1) != 0) {
            *(uint32_u *)v448 = 0;
        }
        v459 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v445, (uint128_t)(uint64_t)v446, 0, 2), v453);
        v460 = v_truncsats32to16x8(v_eq64x4(v459, v256(0, 0, 0, 0)));
        v461 = concat256_128(v_truncsats32to16x8(v459), v460);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v461, v461, 0, 2, 1, 3), 128) ^ v456) & 1) != 0) {
            *(uint32_u *)v445 = 0;
        }
        v462 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v451, (uint128_t)(uint64_t)v452, 0, 2), v458);
        v463 = concat256_128(v_truncsats32to16x8(v462), v460);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v463, v463, 0, 2, 1, 3), 128) ^ v456) >> 16) & 1) != 0) {
            *(uint32_u *)v446 = 0;
        }
        v464 = v_eq64x2(v458, 0);
        v465 = v_truncsats32to16x4(v464);
        v466 = v_truncsats32to16x4((((uint128_t)v465 << 64) | v465) ^ v_eq32x4(v464, v464));
        if (((uint8_t)(v466 >> 32) & 1) != 0) {
            *(uint32_u *)v449 = 0;
        }
        if (((uint8_t)(v466 >> 48) & 1) != 0) {
            *(uint32_u *)v450 = 0;
        }
        v467 = v_eq64x4(v462, v256(0, 0, 0, 0));
        v468 = v_truncsats32to16x8(v467);
        v469 = concat256_128(v468, v468);
        v470 = v_shuffle64x4(v469, v469, 0, 2, 1, 3);
        v471 = v_eq32x4(trunc128_256(v470), trunc128_256(v470));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v470, 128) ^ v471) >> 32) & 1) != 0) {
            *(uint32_u *)v451 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v467, v467, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v471) >> 48) & 1) != 0) {
            *(uint32_u *)v452 = 0;
        }
        if (v414 != NULL) {
            sub_144d9c130(v414);
        }
        *(uint16_u *)&g_1478aba52 = v413 + 16;
        *(ptr_u *)&g_1478aba48 = v416;
        v415 = *(uint16_u *)&g_1478aba50;
    }
    *(uint16_u *)&g_1478aba50 = v415 + 1;
    *(uint64_u *)(v416 + ((uint64_t)(uint16_t)v415 << 3)) = 0x44e21c90;
    if (*(uint8_t *)&g_1478aba40 == 0) {
        v472 = *(uint16_u *)&g_1478aba50;
        if (v472 != 0) {
            v473 = *(ptr_u *)&g_1478aba48;
            sub_141d4f830(v473, (void *)v473 + ((uint64_t)v472 << 3), v472);
        }
        *(uint8_t *)&g_1478aba40 = 1;
    }
    v474 = *(ptr_u *)&g_14ab7f658;
    if (v474 != NULL) {
        sub_141985c90(v474, 89, &g_1478aba00);
        sub_141985c90(v474, 515, &g_1478aba00);
    }
    return;
}
