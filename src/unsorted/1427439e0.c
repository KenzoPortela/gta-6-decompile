#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427439e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008d40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003c490.h"
#include "unsorted/140067900.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400f1680.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140196e10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14056e730.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/14079e350.h"
#include "unsorted/1409c5710.h"
#include "unsorted/1409df920.h"
#include "unsorted/140b98390.h"
#include "unsorted/140ba4f50.h"
#include "unsorted/140d347e0.h"
#include "unsorted/140e28840.h"
#include "unsorted/140fa8740.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1416aa870.h"
#include "unsorted/141712b70.h"
#include "unsorted/141795120.h"
#include "unsorted/1417fcb60.h"
#include "unsorted/141922710.h"
#include "unsorted/141973a80.h"
#include "unsorted/1419f2320.h"
#include "unsorted/141a24810.h"
#include "unsorted/141a24890.h"
#include "unsorted/141a30020.h"
#include "unsorted/141af33f0.h"
#include "unsorted/141b37510.h"
#include "unsorted/141bc5830.h"
#include "unsorted/141bef5e0.h"
#include "unsorted/141bef740.h"
#include "unsorted/141d49030.h"
#include "unsorted/141d49650.h"
#include "unsorted/141db7500.h"
#include "unsorted/141dbd480.h"
#include "unsorted/141ddd560.h"
#include "unsorted/141deddc0.h"
#include "unsorted/141fa4f70.h"
#include "unsorted/141fa5160.h"
#include "unsorted/141fa6a00.h"
#include "unsorted/141fa6be0.h"
#include "unsorted/141fa6eb0.h"
#include "unsorted/141fa7040.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/142240da0.h"
#include "unsorted/14258df30.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/1427202f0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/144077690.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ede0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144da8040.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1450e4e90.h"
#include "unsorted/145352350.h"
#include "unsorted/14540ea60.h"
#include "unsorted/1454524e0.h"
#include "unsorted/14550f720.h"
#include "unsorted/14555cb80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456d6ff0.h"
#include "unsorted/145836c50.h"
#include "unsorted/145984260.h"
#include "unsorted/145ccad30.h"

void sub_1427439e0(uint64_t a1, struct s_1427439e0_1 *a2, uint64_t a3)
{
    uint128_t xmm12;
    uint128_t xmm7;
    uint16_t v1, v32, v35, v45, v56, v57, v67, v69, v79, v80, v90, v92, v102, v103, v112, v114, v129,
        v130, v140, v142, v152, v153, v163, v165, v175, v176, v185, v187, v198, v204, v210, v214, v223,
        v232, v259, v268, v269, v361, v363, v365, v366, v367, v372, v375, v378, v379, v380, v388, v391,
        v394, v395, v396, v404, v405, v408, v411, v412, v419, v421, v422, v423, v432, v434, v435, v436,
        v445, v447, v448, v449, v471, v473, v474, v475, v496;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v22, v23, v26, v33, v34, v36, v37, v46, v47, v48, v50, v51,
        v52, v53, v54, v55, v58, v59, v60, v61, v62, v63, v64, v66, v68, v70, v71, v72, v74, v75, v76,
        v81, v82, v83, v84, v85, v86, v87, v89, v93, v94, v95, v97, v98, v99, v104, v105, v106, v107,
        v108, v109, v111, v115, v116, v117, v119, v120, v123, v125, v131, v132, v133, v134, v135, v136,
        v137, v139, v143, v144, v145, v147, v148, v149, v154, v155, v156, v157, v158, v159, v160, v162,
        v166, v167, v168, v170, v171, v172, v173, v177, v178, v179, v180, v181, v182, v184, v188, v189,
        v190, v191, v193, v194, v196, v197, v200, v201, v202, v203, v205, v206, v207, v208, v209, v211,
        v213, v217, v219, v221, v224, v225, v233, v235, v247, v248, v251, v252, v254, v255, v257, v260,
        v261, v270, v273, v278, v280, v286, v288, v289, v290, v291, v303, v308, v311, v316, v326, v328,
        v337, v340, v341, v344, v346, v347, v354, v370, v376, v377, v382, v383, v386, v392, v393, v398,
        v399, v402, v409, v410, v413, v414, v417, v424, v425, v426, v427, v430, v437, v438, v439, v440,
        v443, v450, v455, v456, v458, v459, v469, v476, v477, v478, v479, v481, v482, v494, v495, v497,
        v498, v499, v500;
    void *v5, *v12, *v16, *v30, *v38, *v49, *v73, *v77, *v78, *v91, *v96, *v100, *v101, *v113, *v118,
        *v121, *v122, *v124, *v126, *v127, *v128, *v141, *v146, *v150, *v151, *v164, *v169, *v174, *v186,
        *v192, *v195, *v199, *v212, *v218, *v220, *v237, *v241, *v256, *v272, *v274, *v275, *v276, *v281,
        *v283, *v285, *v287, *v295, *v317, *v327, *v356, *v357, *v358, *v359, *v360, *v362, *v364, *v371,
        *v373, *v374, *v384, *v387, *v389, *v390, *v400, *v403, *v407, *v415, *v418, *v420, *v428, *v429,
        *v431, *v433, *v441, *v442, *v444, *v446, *v451, *v460, *v468, *v470, *v472, *v483, *v493;
    struct s_1427439e0_32 *v7;
    uint32_t v11, v14, v15, v18, v19, v20, v21, v25, v215, v236, v239, v240, v243, v244, v245, v246, v250,
        v253, v277, v284, v293, v294, v297, v298, v299, v300, v301, v305, v306, v309, v312, v313, v315,
        v318, v319, v320, v321, v322, v323, v324, v325, v329, v330, v351, v353;
    uint128_t v13, v17, v24, v238, v242, v249, v279, v292, v296, v335, v342, v466, v491, v492;
    v256_t v27, v28, v29, v31, v41, v42, v43, v44, v226, v227, v228, v229, v262, v263, v264, v265, v332,
        v333, v334, v336, v338, v339, v343, v345, v348, v349, v452, v453, v454, v457, v461, v462, v463,
        v464, v465, v467, v480, v484, v485, v486, v487, v488, v489, v490;
    struct s_14047eb00_1 *v39;
    struct s_14047eb00_0 *v40;
    struct s_14047eb00_0 *v65;
    struct s_14047eb00_0 *v88;
    struct s_14047eb00_0 *v110;
    struct s_14047eb00_0 *v138;
    struct s_14047eb00_0 *v161;
    struct s_14047eb00_0 *v183;
    int32_t v216, v222, v230, v231, v258, v266, v267;
    struct s_1427439e0_33 *v234;
    struct s_1427439e0_34 *v271;
    struct s_14047eb00_1 *v282, *v302;
    struct s_1427439e0_35 *v304;
    struct s_1427439e0_36 *v307, *v314, *v331, *v350, *v352;
    uint8_t v310;
    struct s_1427439e0_37 *v355;
    struct s_145836c50_0 *v368;
    struct s_145836c50_1 *v369;
    struct s_14047eb00_0 *v381;
    struct s_14047eb00_1 *v385;
    struct s_14047eb00_0 *v397;
    struct s_14047eb00_1 *v401;
    struct s_14047eb00_0 *v406;
    struct s_14047eb00_1 *v416;
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint64_t local_270;
    uint8_t local_268[64];
    uint8_t local_228[16];
    uint8_t local_218[17];
    uint32_t local_200;
    uint128_t local_1f8;
    uint8_t local_1e8[32];
    uint8_t local_1c8[256];

    *(uint64_u *)local_268 = 0;
    *(uint32_u *)&local_268[8] = 0;
    local_270 = a3;
    *(uint64_u *)&local_268[56] = a1;
    *(uint128_t *)local_228 = 0;
    local_288 = (uint64_t)a2;
    v1 = a2->f0x38_16;
    if (v1 == 0) {
        v2 = 0;
        v3 = a2->f0x30_64;
    } else {
        sub_141fa6a00(local_268, v1, 0);
        v2 = *(uint16_u *)&local_268[8];
        if (a2->f0x38_16 == 0) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)local_268;
            v6 = 0;
            do {
                v7 = (struct s_1427439e0_32 *)local_270;
                v8 = v6 * 192 + a2->f0x30_64;
                v9 = v7->f0x8_64;
                if (v9 != 0) {
                    ((fn_t)v9)(v8, v7->f0x0_64);
                }
                if (*(uint8_t *)(v8 + 169) == 1) {
                    if ((uint8_t)sub_1427462b0(v8, local_1c8, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(v8 + 168)) != 0) {
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v8,   &v10);
                        v11 = *(uint32_u *)local_228;
                        if (v11 != 0) {
                            v12 = *(ptr_u *)&local_228[8];
                            v13 = (uint8_t)v10 & 0x7f;
                            v14 = (uint32_t)v10 >> 7;
                            for (;;) {
                                v15 = v14 & (v11 - 1);
                                v16 = v12 + (uint64_t)v15 * 400;
                                v17 = *(uint128_t *)v16;
                                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v18 != 0) {
                                    v19 = (uint16_t)v18;
                                    do {
                                        v20 = ctz32(v19);
                                        if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 24) != (uint32_t)v10) goto continue_142743b85;
                                        if ((v20 | (v15 << 4)) == -1) goto break_b16;
                                        sub_145352510(v8, local_1c8, 128);
                                        goto L_b20;
                                    continue_142743b85:
                                        v21 = (v19 - 1) & v19;
                                        v19 = v21;
                                    } while (v19 != 0);
                                }
                                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                                v14 = v15 + 1;
                            }
                        }
                    break_b16:
                        v22 = strlen(local_1c8);
                        sub_1401bd1f0(local_1e8, local_1c8, (uint32_t)v22);
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v8,   &v23);
                        v24 = *(uint128_t *)local_1e8;
                        local_200 = v23;
                        *(uint128_t *)local_1e8 = 0;
                        local_1f8 = v24;
                        sub_142746640(local_228, local_218, &local_200);
                        if (*(uint8_t *)&local_218[16] == 1) {
                            v25 = *(uint32_u *)&local_218[12];
                            v26 = (uint64_t)(v25 >> 4) * 400 + *(uint64_u *)local_218 + (uint64_t)(v25 & 0xf) * 24;
                            *(uint32_u *)(v26 + 16) = v23;
                            *(uint128_u *)(v26 + 24) = local_1f8;
                            local_1f8 = 0;
                        }
                        sub_1403c9020(&local_1f8);
                        sub_1403c9020(local_1e8);
                        a2 = (struct s_1427439e0_1 *)local_288;
                        sub_145352510(v8, local_1c8, 128);
                    }
                }
            L_b20:
                if ((uint8_t)sub_1453525c0(v8) == 0 || *(uint8_t *)(v8 + 166) != 0) goto continue_b25;
                if (*(int32_u *)(v8 + 152) <= 1 && *(uint32_u *)(v8 + 156) != 1) {
                    v27 = *(v256_u *)v8;
                    v28 = *(v256_u *)(v8 + 32);
                    v29 = *(v256_u *)(v8 + 64);
                    v30 = v5 + ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 6);
                    *(v256_u *)(v30 + 96) = *(v256_u *)(v8 + 96);
                    *(v256_u *)(v30 + 64) = v29;
                    *(v256_u *)(v30 + 32) = v28;
                    *(v256_u *)v30 = v27;
                    sub_14047eb00(v30 + 128, v8 + 128);
                    v31 = *(v256_u *)(v8 + 160);
                    *(v256_u *)(v30 + 144) = *(v256_u *)(v8 + 144);
                    *(v256_u *)(v30 + 160) = v31;
                    v2 = (uint32_t)(v2 + 1);
                }
            continue_b25:
                v4 = a2->f0x38_16;
                v6 = v6 + 1;
            } while (v6 < v4);
            *(uint16_u *)&local_268[8] = v2;
        }
        if ((uint16_t)v4 == (uint16_t)v2) {
            a3 = __clobbered_r8;
            v3 = a2->f0x30_64;
        } else {
            v32 = a2->f0x3a_16;
            if (v32 != 0) {
                v33 = a2->f0x30_64;
                v34 = 128;
                for (;;) {
                    sub_1403c9020(v33 + v34);
                    if ((uint64_t)((uint32_t)v32 << 6) * 0xfffffffffffffffd + v34 != -64) {
                        v34 = v34 + 192;
                    } else {
                        break;
                    }
                }
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
            v35 = *(uint16_u *)&local_268[8];
            if (a2->f0x38_16 == v35) {
                v2 = v35;
                a3 = __clobbered_r8;
                v3 = a2->f0x30_64;
            } else {
                a2->f0x38_16 = v35;
                a2->f0x3a_16 = v35;
                if (v35 == 0) {
                    a2 = (struct s_1427439e0_1 *)local_288;
                    a2->f0x30_64 = 0;
                    a3 = __clobbered_r8;
                    goto L_b45;
                }
                v36 = (uint64_t)((uint32_t)v35 << 6) * 3;
                v3 = sub_144d9c140(8, v36);
                v37 = v3 + 128;
                do {
                    if (v37 != 128) {
                        sub_1401bd1f0(v37, 0, 0);
                        *(uint64_u *)(v37 + 16) = 0xffffffff000002aa;
                        *(uint64_u *)(v37 + 24) = 0;
                        *(uint64_u *)(v37 + 29) = 0;
                        *(uint32_u *)(v37 + 37) = 1;
                        *(uint8_t *)(v37 + 41) = 1;
                        *(uint64_u *)(v37 + 44) = 0;
                        *(uint64_u *)(v37 + 56) = 0;
                        *(v256_u *)(v37 - 32) = v256(0, 0, 0, 0);
                        *(v256_u *)(v37 - 64) = v256(0, 0, 0, 0);
                        *(v256_u *)(v37 - 96) = v256(0, 0, 0, 0);
                        *(v256_u *)(v37 - 128) = v256(0, 0, 0, 0);
                    }
                    v37 = v37 + 192;
                    v36 = v36 - 192;
                } while (v36 != 0);
                a2 = (struct s_1427439e0_1 *)local_288;
                a2->f0x30_64 = v3;
                v2 = a2->f0x38_16;
                a3 = __clobbered_r8;
            }
        }
    }
    if ((uint16_t)v2 != 0) {
        v38 = *(ptr_u *)local_268;
        v39 = v38 + 128;
        v40 = (struct s_14047eb00_0 *)(v3 + 128);
        for (;;) {
            v41 = *(v256_u *)((void *)v39 - 128);
            v42 = *(v256_u *)((void *)v39 - 96);
            v43 = *(v256_u *)((void *)v39 - 64);
            *(v256_u *)((void *)v40 - 32) = *(v256_u *)((void *)v39 - 32);
            *(v256_u *)((void *)v40 - 64) = v43;
            *(v256_u *)((void *)v40 - 96) = v42;
            *(v256_u *)((void *)v40 - 128) = v41;
            sub_14047eb00(v40, v39);
            v44 = *(v256_u *)((void *)v39 + 32);
            *(v256_u *)((void *)v40 + 16) = *(v256_u *)((void *)v39 + 16);
            *(v256_u *)((void *)v40 + 32) = v44;
            if ((uint64_t)v39 + 64 != ((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 6) + (uint64_t)v38) {
                v39 = (void *)v39 + 192;
                v40 = (void *)v40 + 192;
            } else {
                a3 = __clobbered_r8;
                break;
            }
        }
    }
L_b45:
    v45 = *(uint16_u *)&local_268[10];
    if (v45 != 0) {
        v46 = *(uint64_u *)local_268;
        v47 = 128;
        for (;;) {
            sub_1403c9020(v46 + v47);
            if ((uint64_t)((uint32_t)v45 << 6) * 0xfffffffffffffffd + v47 != -64) {
                v47 = v47 + 192;
            } else {
                break;
            }
        }
        if (v46 == 0) {
            a3 = __clobbered_r8;
        } else {
            sub_144d9c130(v46);
            a3 = __clobbered_r8;
        }
    }
    if (a2->f0x48_16 != 0) {
        v48 = 0;
        v49 = (void *)a2->f0x40_64;
        v50 = 0;
        v51 = 0;
        do {
            v52 = v48 * 176;
            *(uint64_u *)&local_1e8[24] = v48;
            v53 = (uint64_t)v49 + v52;
            v54 = v53 + 64;
            v55 = v53 + 72;
            v56 = *(uint16_u *)v55;
            *(uint64_u *)&local_268[16] = v52;
            if ((uint16_t)v50 >= v56) {
                v57 = v56;
                v58 = v51;
            } else {
                v59 = (uint32_t)v56 << 4;
                v58 = sub_144d9c140(8, v59);
                v60 = 0;
                do {
                    v61 = v58 + v60;
                    if (v61 != 0) {
                        sub_1401bd1f0(v61, 0, 0);
                    }
                    v60 = v60 + 16;
                } while (v59 != v60);
                if ((uint16_t)v50 != 0) {
                    v62 = v51;
                    v63 = (uint32_t)(uint16_t)v50 << 4;
                    do {
                        sub_1403c9020(v62);
                        v62 = v62 + 16;
                        v63 = v63 - 16;
                    } while (v63 != 0);
                }
                if (v51 != 0) {
                    sub_144d9c130(v51);
                }
                v57 = *(uint16_u *)v55;
                v50 = v56;
                v52 = *(uint64_u *)&local_268[16];
                a3 = __clobbered_r8;
            }
            if (v57 == 0) {
                v64 = 0;
                v65 = *(ptr_u *)v54;
            } else {
                v66 = 0;
                v64 = 0;
                do {
                    v64 = v64 + 1;
                    sub_14047eb00(v66 + v58, *(uint64_u *)v54 + v66);
                    v67 = *(uint16_u *)v55;
                    v66 = v66 + 16;
                } while (v64 < v67);
                if (v67 == (uint16_t)v64) {
                    a3 = __clobbered_r8;
                    v65 = *(ptr_u *)v54;
                } else {
                    v68 = v53 + 74;
                    v69 = *(uint16_u *)v68;
                    if (v69 != 0) {
                        v70 = *(uint64_u *)v54;
                        v71 = 0;
                        do {
                            sub_1403c9020(v70 + v71);
                            v71 = v71 + 16;
                        } while ((uint32_t)v69 << 4 != v71);
                        v52 = *(uint64_u *)&local_268[16];
                        if (v70 != 0) {
                            sub_144d9c130(v70);
                        }
                    }
                    if (*(uint16_u *)v55 != (uint16_t)v64) {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        *(uint16_u *)v55 = v64;
                        *(uint16_u *)v68 = v64;
                        if ((uint16_t)v64 == 0) {
                            *(uint64_u *)v54 = 0;
                            a3 = __clobbered_r8;
                            goto L_b80;
                        }
                        v65 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v64 << 4);
                        v72 = 0;
                        do {
                            v73 = (void *)v65 + v72;
                            if (v73 != NULL) {
                                sub_1401bd1f0(v73, 0, 0);
                            }
                            v72 = v72 + 16;
                        } while (v66 != v72);
                        *(ptr_u *)v54 = v65;
                        v64 = *(uint16_u *)v55;
                        v52 = *(uint64_u *)&local_268[16];
                        a3 = __clobbered_r8;
                    } else {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        a3 = __clobbered_r8;
                        v65 = *(ptr_u *)v54;
                    }
                }
            }
            if ((uint16_t)v64 != 0) {
                v74 = v58;
                v75 = (uint32_t)(uint16_t)v64 << 4;
                do {
                    sub_14047eb00(v65, v74);
                    v65 = (void *)v65 + 16;
                    v74 = v74 + 16;
                    v75 = v75 - 16;
                } while (v75 != 0);
                a3 = __clobbered_r8;
            }
        L_b80:
            v76 = a2->f0x40_64 + v52;
            v77 = (void *)(v76 + 48);
            v78 = (void *)(v76 + 56);
            v79 = *(uint16_u *)v78;
            if ((uint16_t)v50 >= v79) {
                v80 = v79;
                v81 = v58;
            } else {
                v82 = (uint32_t)v79 << 4;
                v81 = sub_144d9c140(8, v82);
                v83 = 0;
                do {
                    v84 = v81 + v83;
                    if (v84 != 0) {
                        sub_1401bd1f0(v84, 0, 0);
                    }
                    v83 = v83 + 16;
                } while (v82 != v83);
                if ((uint16_t)v50 != 0) {
                    v85 = v58;
                    v86 = (uint32_t)(uint16_t)v50 << 4;
                    do {
                        sub_1403c9020(v85);
                        v85 = v85 + 16;
                        v86 = v86 - 16;
                    } while (v86 != 0);
                }
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                v80 = *(uint16_u *)v78;
                v50 = v79;
                v52 = *(uint64_u *)&local_268[16];
                a3 = __clobbered_r8;
            }
            if (v80 == 0) {
                v87 = 0;
                v88 = *(ptr_u *)v77;
            } else {
                v89 = 0;
                v87 = 0;
                do {
                    v87 = v87 + 1;
                    sub_14047eb00(v89 + v81, *(uint64_u *)v77 + v89);
                    v90 = *(uint16_u *)v78;
                    v89 = v89 + 16;
                } while (v87 < v90);
                if (v90 == (uint16_t)v87) {
                    a3 = __clobbered_r8;
                    v88 = *(ptr_u *)v77;
                } else {
                    v91 = (void *)(v76 + 58);
                    v92 = *(uint16_u *)v91;
                    if (v92 != 0) {
                        v93 = *(uint64_u *)v77;
                        v94 = 0;
                        do {
                            sub_1403c9020(v93 + v94);
                            v94 = v94 + 16;
                        } while ((uint32_t)v92 << 4 != v94);
                        v52 = *(uint64_u *)&local_268[16];
                        if (v93 != 0) {
                            sub_144d9c130(v93);
                        }
                    }
                    if (*(uint16_u *)v78 != (uint16_t)v87) {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        *(uint16_u *)v78 = v87;
                        *(uint16_u *)v91 = v87;
                        if ((uint16_t)v87 == 0) {
                            *(uint64_u *)v77 = 0;
                            a3 = __clobbered_r8;
                            goto L_b108;
                        }
                        v88 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v87 << 4);
                        v95 = 0;
                        do {
                            v96 = (void *)v88 + v95;
                            if (v96 != NULL) {
                                sub_1401bd1f0(v96, 0, 0);
                            }
                            v95 = v95 + 16;
                        } while (v89 != v95);
                        *(ptr_u *)v77 = v88;
                        v87 = *(uint16_u *)v78;
                        v52 = *(uint64_u *)&local_268[16];
                        a3 = __clobbered_r8;
                    } else {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        a3 = __clobbered_r8;
                        v88 = *(ptr_u *)v77;
                    }
                }
            }
            if ((uint16_t)v87 != 0) {
                v97 = v81;
                v98 = (uint32_t)(uint16_t)v87 << 4;
                do {
                    sub_14047eb00(v88, v97);
                    v88 = (void *)v88 + 16;
                    v97 = v97 + 16;
                    v98 = v98 - 16;
                } while (v98 != 0);
                a3 = __clobbered_r8;
            }
        L_b108:
            v99 = a2->f0x40_64 + v52;
            v100 = (void *)(v99 + 32);
            v101 = (void *)(v99 + 40);
            v102 = *(uint16_u *)v101;
            if ((uint16_t)v50 >= v102) {
                v103 = v102;
                v51 = v81;
            } else {
                v104 = (uint32_t)v102 << 4;
                v51 = sub_144d9c140(8, v104);
                v105 = 0;
                do {
                    v106 = v51 + v105;
                    if (v106 != 0) {
                        sub_1401bd1f0(v106, 0, 0);
                    }
                    v105 = v105 + 16;
                } while (v104 != v105);
                if ((uint16_t)v50 != 0) {
                    v107 = v81;
                    v108 = (uint32_t)(uint16_t)v50 << 4;
                    do {
                        sub_1403c9020(v107);
                        v107 = v107 + 16;
                        v108 = v108 - 16;
                    } while (v108 != 0);
                }
                if (v81 != 0) {
                    sub_144d9c130(v81);
                }
                v103 = *(uint16_u *)v101;
                v50 = v102;
                v52 = *(uint64_u *)&local_268[16];
                a3 = __clobbered_r8;
            }
            if (v103 == 0) {
                v109 = 0;
                v110 = *(ptr_u *)v100;
            } else {
                v111 = 0;
                v109 = 0;
                do {
                    v109 = v109 + 1;
                    sub_14047eb00(v111 + v51, *(uint64_u *)v100 + v111);
                    v112 = *(uint16_u *)v101;
                    v111 = v111 + 16;
                } while (v109 < v112);
                if (v112 == (uint16_t)v109) {
                    a3 = __clobbered_r8;
                    v110 = *(ptr_u *)v100;
                } else {
                    v113 = (void *)(v99 + 42);
                    v114 = *(uint16_u *)v113;
                    if (v114 != 0) {
                        v115 = *(uint64_u *)v100;
                        v116 = 0;
                        do {
                            sub_1403c9020(v115 + v116);
                            v116 = v116 + 16;
                        } while ((uint32_t)v114 << 4 != v116);
                        v52 = *(uint64_u *)&local_268[16];
                        if (v115 != 0) {
                            sub_144d9c130(v115);
                        }
                    }
                    if (*(uint16_u *)v101 != (uint16_t)v109) {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        *(uint16_u *)v101 = v109;
                        *(uint16_u *)v113 = v109;
                        if ((uint16_t)v109 == 0) {
                            *(uint64_u *)v100 = 0;
                            a3 = __clobbered_r8;
                            goto L_b136;
                        }
                        v110 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v109 << 4);
                        v117 = 0;
                        do {
                            v118 = (void *)v110 + v117;
                            if (v118 != NULL) {
                                sub_1401bd1f0(v118, 0, 0);
                            }
                            v117 = v117 + 16;
                        } while (v111 != v117);
                        *(ptr_u *)v100 = v110;
                        v109 = *(uint16_u *)v101;
                        v52 = *(uint64_u *)&local_268[16];
                        a3 = __clobbered_r8;
                    } else {
                        a2 = (struct s_1427439e0_1 *)local_288;
                        a3 = __clobbered_r8;
                        v110 = *(ptr_u *)v100;
                    }
                }
            }
            if ((uint16_t)v109 != 0) {
                v119 = v51;
                v120 = (uint32_t)(uint16_t)v109 << 4;
                do {
                    sub_14047eb00(v110, v119);
                    v110 = (void *)v110 + 16;
                    v119 = v119 + 16;
                    v120 = v120 - 16;
                } while (v120 != 0);
                a3 = __clobbered_r8;
            }
        L_b136:
            v49 = (void *)a2->f0x40_64;
            v121 = v49 + v52;
            if (*(uint16_u *)(v121 + 24) == 0) goto continue_b245;
            v122 = v121 + 16;
            v123 = 0;
            do {
                v124 = *(ptr_u *)v122;
                local_278 = v123;
                v125 = v123 * 96;
                v126 = v124 + v125;
                v127 = v126 + 16;
                v128 = v126 + 24;
                v129 = *(uint16_u *)v128;
                if ((uint16_t)v50 >= v129) {
                    v130 = v129;
                    v131 = v51;
                } else {
                    v132 = (uint32_t)v129 << 4;
                    v131 = sub_144d9c140(8, v132);
                    v133 = 0;
                    do {
                        v134 = v131 + v133;
                        if (v134 != 0) {
                            sub_1401bd1f0(v134, 0, 0);
                        }
                        v133 = v133 + 16;
                    } while (v132 != v133);
                    if ((uint16_t)v50 != 0) {
                        v135 = v51;
                        v136 = (uint32_t)(uint16_t)v50 << 4;
                        do {
                            sub_1403c9020(v135);
                            v135 = v135 + 16;
                            v136 = v136 - 16;
                        } while (v136 != 0);
                    }
                    if (v51 != 0) {
                        sub_144d9c130(v51);
                    }
                    v130 = *(uint16_u *)v128;
                    v50 = v129;
                    a2 = (struct s_1427439e0_1 *)local_288;
                    a3 = __clobbered_r8;
                }
                if (v130 == 0) {
                    v137 = 0;
                    v138 = *(ptr_u *)v127;
                } else {
                    v139 = 0;
                    v137 = 0;
                    do {
                        v137 = v137 + 1;
                        sub_14047eb00(v139 + v131, *(uint64_u *)v127 + v139);
                        v140 = *(uint16_u *)v128;
                        v139 = v139 + 16;
                    } while (v137 < v140);
                    if (v140 == (uint16_t)v137) {
                        a3 = __clobbered_r8;
                        v138 = *(ptr_u *)v127;
                    } else {
                        local_280 = v50;
                        v141 = v126 + 26;
                        v142 = *(uint16_u *)v141;
                        if (v142 != 0) {
                            v143 = *(uint64_u *)v127;
                            v144 = 0;
                            do {
                                sub_1403c9020(v143 + v144);
                                v144 = v144 + 16;
                            } while ((uint32_t)v142 << 4 != v144);
                            a2 = (struct s_1427439e0_1 *)local_288;
                            if (v143 != 0) {
                                sub_144d9c130(v143);
                            }
                        }
                        if (*(uint16_u *)v128 != (uint16_t)v137) {
                            *(uint16_u *)v128 = v137;
                            *(uint16_u *)v141 = v137;
                            if ((uint16_t)v137 == 0) {
                                v50 = local_280;
                                *(uint64_u *)v127 = 0;
                                a3 = __clobbered_r8;
                                goto L_b166;
                            }
                            v138 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v137 << 4);
                            v145 = 0;
                            do {
                                v146 = (void *)v138 + v145;
                                if (v146 != NULL) {
                                    sub_1401bd1f0(v146, 0, 0);
                                }
                                v145 = v145 + 16;
                            } while (v139 != v145);
                            *(ptr_u *)v127 = v138;
                            v137 = *(uint16_u *)v128;
                            v50 = local_280;
                            a3 = __clobbered_r8;
                        } else {
                            v50 = local_280;
                            a3 = __clobbered_r8;
                            v138 = *(ptr_u *)v127;
                        }
                    }
                }
                if ((uint16_t)v137 != 0) {
                    v147 = v131;
                    v148 = (uint32_t)(uint16_t)v137 << 4;
                    do {
                        sub_14047eb00(v138, v147);
                        v138 = (void *)v138 + 16;
                        v147 = v147 + 16;
                        v148 = v148 - 16;
                    } while (v148 != 0);
                    a3 = __clobbered_r8;
                }
            L_b166:
                v149 = *(uint64_u *)(a2->f0x40_64 + *(uint64_u *)&local_268[16] + 16) + v125;
                v150 = (void *)(v149 + 32);
                v151 = (void *)(v149 + 40);
                v152 = *(uint16_u *)v151;
                if ((uint16_t)v50 >= v152) {
                    v153 = v152;
                    v154 = v131;
                } else {
                    v155 = (uint32_t)v152 << 4;
                    v154 = sub_144d9c140(8, v155);
                    v156 = 0;
                    do {
                        v157 = v154 + v156;
                        if (v157 != 0) {
                            sub_1401bd1f0(v157, 0, 0);
                        }
                        v156 = v156 + 16;
                    } while (v155 != v156);
                    if ((uint16_t)v50 != 0) {
                        v158 = v131;
                        v159 = (uint32_t)(uint16_t)v50 << 4;
                        do {
                            sub_1403c9020(v158);
                            v158 = v158 + 16;
                            v159 = v159 - 16;
                        } while (v159 != 0);
                    }
                    if (v131 != 0) {
                        sub_144d9c130(v131);
                    }
                    v153 = *(uint16_u *)v151;
                    v50 = v152;
                    a2 = (struct s_1427439e0_1 *)local_288;
                    a3 = __clobbered_r8;
                }
                if (v153 == 0) {
                    v160 = 0;
                    v161 = *(ptr_u *)v150;
                } else {
                    v162 = 0;
                    v160 = 0;
                    do {
                        v160 = v160 + 1;
                        sub_14047eb00(v162 + v154, *(uint64_u *)v150 + v162);
                        v163 = *(uint16_u *)v151;
                        v162 = v162 + 16;
                    } while (v160 < v163);
                    if (v163 == (uint16_t)v160) {
                        a3 = __clobbered_r8;
                        v161 = *(ptr_u *)v150;
                    } else {
                        local_280 = v50;
                        v164 = (void *)(v149 + 42);
                        v165 = *(uint16_u *)v164;
                        if (v165 != 0) {
                            v166 = *(uint64_u *)v150;
                            v167 = 0;
                            do {
                                sub_1403c9020(v166 + v167);
                                v167 = v167 + 16;
                            } while ((uint32_t)v165 << 4 != v167);
                            a2 = (struct s_1427439e0_1 *)local_288;
                            if (v166 != 0) {
                                sub_144d9c130(v166);
                            }
                        }
                        if (*(uint16_u *)v151 != (uint16_t)v160) {
                            *(uint16_u *)v151 = v160;
                            *(uint16_u *)v164 = v160;
                            if ((uint16_t)v160 == 0) {
                                v50 = local_280;
                                *(uint64_u *)v150 = 0;
                                a3 = __clobbered_r8;
                                goto L_b194;
                            }
                            v161 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v160 << 4);
                            v168 = 0;
                            do {
                                v169 = (void *)v161 + v168;
                                if (v169 != NULL) {
                                    sub_1401bd1f0(v169, 0, 0);
                                }
                                v168 = v168 + 16;
                            } while (v162 != v168);
                            *(ptr_u *)v150 = v161;
                            v160 = *(uint16_u *)v151;
                            v50 = local_280;
                            a3 = __clobbered_r8;
                        } else {
                            v50 = local_280;
                            a3 = __clobbered_r8;
                            v161 = *(ptr_u *)v150;
                        }
                    }
                }
                if ((uint16_t)v160 != 0) {
                    v170 = v154;
                    v171 = (uint32_t)(uint16_t)v160 << 4;
                    do {
                        sub_14047eb00(v161, v170);
                        v161 = (void *)v161 + 16;
                        v170 = v170 + 16;
                        v171 = v171 - 16;
                    } while (v171 != 0);
                    a3 = __clobbered_r8;
                }
            L_b194:
                v172 = *(uint64_u *)&local_268[16];
                v173 = *(uint64_u *)(a2->f0x40_64 + v172 + 16) + v125;
                v174 = (void *)(v173 + 8);
                v175 = *(uint16_u *)v174;
                if ((uint16_t)v50 >= v175) {
                    v176 = v175;
                    v51 = v154;
                } else {
                    v177 = (uint32_t)v175 << 4;
                    v51 = sub_144d9c140(8, v177);
                    v178 = 0;
                    do {
                        v179 = v51 + v178;
                        if (v179 != 0) {
                            sub_1401bd1f0(v179, 0, 0);
                        }
                        v178 = v178 + 16;
                    } while (v177 != v178);
                    if ((uint16_t)v50 != 0) {
                        v180 = v154;
                        v181 = (uint32_t)(uint16_t)v50 << 4;
                        do {
                            sub_1403c9020(v180);
                            v180 = v180 + 16;
                            v181 = v181 - 16;
                        } while (v181 != 0);
                    }
                    if (v154 != 0) {
                        sub_144d9c130(v154);
                    }
                    v176 = *(uint16_u *)v174;
                    v50 = v175;
                    v172 = *(uint64_u *)&local_268[16];
                    a3 = __clobbered_r8;
                }
                if (v176 == 0) {
                    v182 = 0;
                    v183 = *(ptr_u *)v173;
                } else {
                    v184 = 0;
                    v182 = 0;
                    do {
                        v182 = v182 + 1;
                        sub_14047eb00(v184 + v51, *(uint64_u *)v173 + v184);
                        v185 = *(uint16_u *)v174;
                        v184 = v184 + 16;
                    } while (v182 < v185);
                    if (v185 == (uint16_t)v182) {
                        a3 = __clobbered_r8;
                        v183 = *(ptr_u *)v173;
                    } else {
                        v186 = (void *)(v173 + 10);
                        v187 = *(uint16_u *)v186;
                        if (v187 != 0) {
                            v188 = *(uint64_u *)v173;
                            v189 = 0;
                            do {
                                sub_1403c9020(v188 + v189);
                                v189 = v189 + 16;
                            } while ((uint32_t)v187 << 4 != v189);
                            a2 = (struct s_1427439e0_1 *)local_288;
                            if (v188 != 0) {
                                sub_144d9c130(v188);
                            }
                        }
                        if (*(uint16_u *)v174 != (uint16_t)v182) {
                            *(uint16_u *)v174 = v182;
                            *(uint16_u *)v186 = v182;
                            if ((uint16_t)v182 == 0) {
                                v172 = *(uint64_u *)&local_268[16];
                                v190 = local_278;
                                *(uint64_u *)v173 = 0;
                                a3 = __clobbered_r8;
                                goto continue_b222;
                            }
                            v183 = (struct s_14047eb00_0 *)sub_144d9c140(8, (uint32_t)(uint16_t)v182 << 4);
                            v191 = 0;
                            do {
                                v192 = (void *)v183 + v191;
                                if (v192 != NULL) {
                                    sub_1401bd1f0(v192, 0, 0);
                                }
                                v191 = v191 + 16;
                            } while (v184 != v191);
                            *(ptr_u *)v173 = v183;
                            v182 = *(uint16_u *)v174;
                            v172 = *(uint64_u *)&local_268[16];
                            a3 = __clobbered_r8;
                        } else {
                            v172 = *(uint64_u *)&local_268[16];
                            a3 = __clobbered_r8;
                            v183 = *(ptr_u *)v173;
                        }
                    }
                }
                v190 = local_278;
                if ((uint16_t)v182 == 0) goto continue_b222;
                v193 = v51;
                v194 = (uint32_t)(uint16_t)v182 << 4;
                do {
                    sub_14047eb00(v183, v193);
                    v183 = (void *)v183 + 16;
                    v193 = v193 + 16;
                    v194 = v194 - 16;
                } while (v194 != 0);
                a3 = __clobbered_r8;
            continue_b222:
                v49 = (void *)a2->f0x40_64;
                v123 = v190 + 1;
                v195 = v49 + v172;
                v122 = v195 + 16;
            } while (v123 < *(uint16_u *)(v195 + 24));
        continue_b245:
            v48 = *(uint64_u *)&local_1e8[24] + 1;
        } while (v48 < a2->f0x48_16);
        if ((uint16_t)v50 != 0) {
            v196 = v51;
            v197 = (uint32_t)(uint16_t)v50 << 4;
            do {
                sub_1403c9020(v196);
                v196 = v196 + 16;
                v197 = v197 - 16;
            } while (v197 != 0);
            if (v51 == 0) {
                a3 = __clobbered_r8;
            } else {
                sub_144d9c130(v51);
                a3 = __clobbered_r8;
            }
        }
    }
    v198 = a2->f0x8_16;
    if (v198 != 0) {
        v199 = (void *)(*(uint64_u *)&local_268[56] + 64);
        v200 = 0;
        do {
            v201 = a2->f0x0_64 + v200;
            v202 = *(uint64_u *)v201;
            sub_14555cb80(*(int8_t *)(v201 + 15) < 0 ? v201 : (v202 == 0 ? (uint64_t)&g_14678d1bb : v202), local_1c8);
            v203 = strlen(local_1c8);
            sub_1401bd1f0(&local_200, local_1c8, (uint32_t)v203);
            sub_141d49030(v199, &local_200);
            sub_1403c9020(&local_200);
            v200 = v200 + 16;
        } while ((uint32_t)v198 << 4 != v200);
        a3 = __clobbered_r8;
    }
    v204 = a2->f0x18_16;
    v205 = *(uint64_u *)&local_268[56];
    v206 = local_270;
    if (v204 != 0) {
        v207 = 0;
        do {
            v208 = a2->f0x10_64 + v207;
            v209 = *(uint64_u *)v208;
            sub_142746960(v205, *(int8_t *)(v208 + 15) < 0 ? v208 : (v209 == 0 ? (uint64_t)&g_14678d1bb : v209), v206);
            v207 = v207 + 16;
        } while ((uint32_t)v204 << 4 != v207);
        a3 = __clobbered_r8;
    }
    v210 = a2->f0x28_16;
    local_280 = v210;
    if (v210 != 0) {
        v211 = 0;
        do {
            v212 = (void *)a2->f0x20_64;
            v213 = v211 * 3;
            local_278 = v211;
            v214 = *(uint16_u *)(v212 + v211 * 24 + 16);
            if (v214 == 0) goto continue_b314;
            *(uint64_u *)&local_268[16] = v213;
            v215 = 0;
            v216 = v214;
            for (;;) {
                v217 = a2->f0x20_64 + (v213 << 3);
                v218 = (void *)(v217 + 8);
                v219 = *(uint64_u *)v218 + (uint64_t)v215 * 192;
                if (*(uint8_t *)(v219 + 166) != 1) {
                    if (*(int32_u *)(v219 + 152) > 1 || *(uint32_u *)(v219 + 156) == 1) {
                        v220 = (void *)(v217 + 16);
                        v221 = (uint16_t)v215;
                        v222 = (uint32_t)*(uint16_u *)v220 - 1;
                        if (v222 <= (uint16_t)v215) {
                            v223 = v222;
                            *(uint16_u *)(v217 + 16) = v223;
                            v216 = v216 - 1;
                        } else {
                            v224 = (uint64_t)((uint32_t)(v221 * 3) << 6) + 320;
                            do {
                                v225 = *(uint64_u *)v218 + v224;
                                v226 = *(v256_u *)(v225 - 128);
                                v227 = *(v256_u *)(v225 - 96);
                                v228 = *(v256_u *)(v225 - 64);
                                *(v256_u *)(v225 - 224) = *(v256_u *)(v225 - 32);
                                *(v256_u *)(v225 - 256) = v228;
                                *(v256_u *)(v225 - 288) = v227;
                                *(v256_u *)(v225 - 320) = v226;
                                sub_14047eb00(v225 - 192, v225);
                                v229 = *(v256_u *)(v225 + 16);
                                v230 = (uint32_t)v221 + 1;
                                *(v256_u *)(v225 - 160) = *(v256_u *)(v225 + 32);
                                *(v256_u *)(v225 - 176) = v229;
                                v231 = (uint32_t)*(uint16_u *)v220 - 1;
                                v224 = v224 + 192;
                                v221 = (uint32_t)v230;
                            } while (v231 > v230);
                            v232 = v231;
                            a3 = __clobbered_r8;
                            *(uint16_u *)(v217 + 16) = v232;
                            v216 = v216 - 1;
                        }
                    } else {
                        v233 = v219 + 169;
                        v234 = (struct s_1427439e0_33 *)local_270;
                        if (*(uint8_t *)v233 == 1) {
                            if ((uint8_t)sub_1427462b0(v219, local_1c8, (a3 & 0xffffffffffffff00) | *(uint8_t *)(v219 + 168)) != 0) {
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v219,   &v235);
                                v236 = *(uint32_u *)local_228;
                                if (v236 != 0) {
                                    v237 = *(ptr_u *)&local_228[8];
                                    v238 = (uint8_t)v235 & 0x7f;
                                    v239 = (uint32_t)v235 >> 7;
                                    for (;;) {
                                        v240 = v239 & (v236 - 1);
                                        v241 = v237 + (uint64_t)v240 * 400;
                                        v242 = *(uint128_t *)v241;
                                        v243 = movemask8x16(v_eq8x16(v242, v_shuffle8x16(v238, v238, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v243 != 0) {
                                            v244 = (uint16_t)v243;
                                            do {
                                                v245 = ctz32(v244);
                                                if (*(uint32_u *)(v241 + 16 + (uint64_t)v245 * 24) != (uint32_t)v235) goto continue_142744e02;
                                                v234 = (struct s_1427439e0_33 *)local_270;
                                                if ((v245 | (v240 << 4)) == -1) goto break_b307;
                                                sub_145352510(v219, local_1c8, 128);
                                                goto L_b311;
                                            continue_142744e02:
                                                v246 = (v244 - 1) & v244;
                                                v244 = v246;
                                            } while (v244 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v242, v_neg8x16(v242), v242) & v_ne8x16(v242, 0)) != 0) {
                                            v234 = (struct s_1427439e0_33 *)local_270;
                                            break;
                                        }
                                        v239 = v240 + 1;
                                    }
                                }
                            break_b307:
                                v247 = strlen(local_1c8);
                                sub_1401bd1f0(local_268, local_1c8, (uint32_t)v247);
                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v219,   &v248);
                                v249 = *(uint128_t *)local_268;
                                local_200 = v248;
                                *(uint128_t *)local_268 = 0;
                                local_1f8 = v249;
                                sub_142746640(local_228, local_218, &local_200);
                                if (*(uint8_t *)&local_218[16] == 1) {
                                    v250 = *(uint32_u *)&local_218[12];
                                    v251 = (uint64_t)(v250 >> 4) * 400 + *(uint64_u *)local_218 + (uint64_t)(v250 & 0xf) * 24;
                                    *(uint32_u *)(v251 + 16) = v248;
                                    *(uint128_u *)(v251 + 24) = local_1f8;
                                    local_1f8 = 0;
                                }
                                sub_1403c9020(&local_1f8);
                                sub_1403c9020(local_268);
                                sub_145352510(v219, local_1c8, 128);
                            }
                        }
                    L_b311:
                        v252 = v234->f0x8_64;
                        if (v252 != 0) {
                            ((fn_t)v252)(v219, v234->f0x0_64);
                        }
                        v253 = *(uint32_u *)(v219 + 144);
                        v254 = v219 + 128;
                        v255 = *(uint64_u *)v254;
                        sub_142746e20(*(uint64_u *)&local_268[56], v253 == -1 ? 0 : v253, v219, (v254 & 0xffffffffffffff00) | *(uint8_t *)(v219 + 160), *(uint32_u *)(v219 + 172), *(uint32_u *)(v219 + 176), *(int8_t *)(v219 + 143) < 0 ? v254 : (v255 == 0 ? (uint64_t)&g_14678d1bb : v255), *(uint8_t *)(v219 + 161), *(uint8_t *)(v219 + 162), *(uint8_t *)(v219 + 163), *(uint8_t *)(v219 + 165), *(uint8_t *)(v219 + 167), *(uint8_t *)(v219 + 168), *(uint8_t *)v233);
                        v215 = v215 + 1;
                        v213 = *(uint64_u *)&local_268[16];
                        a3 = __clobbered_r8;
                    }
                } else {
                    v256 = (void *)(v217 + 16);
                    v257 = (uint16_t)v215;
                    v258 = (uint32_t)*(uint16_u *)v256 - 1;
                    if (v258 <= (uint16_t)v215) {
                        v259 = v258;
                        *(uint16_u *)(v217 + 16) = v259;
                        v216 = v216 - 1;
                    } else {
                        v260 = (uint64_t)((uint32_t)(v257 * 3) << 6) + 320;
                        do {
                            v261 = *(uint64_u *)v218 + v260;
                            v262 = *(v256_u *)(v261 - 128);
                            v263 = *(v256_u *)(v261 - 96);
                            v264 = *(v256_u *)(v261 - 64);
                            *(v256_u *)(v261 - 224) = *(v256_u *)(v261 - 32);
                            *(v256_u *)(v261 - 256) = v264;
                            *(v256_u *)(v261 - 288) = v263;
                            *(v256_u *)(v261 - 320) = v262;
                            sub_14047eb00(v261 - 192, v261);
                            v265 = *(v256_u *)(v261 + 16);
                            v266 = (uint32_t)v257 + 1;
                            *(v256_u *)(v261 - 160) = *(v256_u *)(v261 + 32);
                            *(v256_u *)(v261 - 176) = v265;
                            v267 = (uint32_t)*(uint16_u *)v256 - 1;
                            v260 = v260 + 192;
                            v257 = (uint32_t)v266;
                        } while (v267 > v266);
                        v268 = v267;
                        a3 = __clobbered_r8;
                        *(uint16_u *)(v217 + 16) = v268;
                        v216 = v216 - 1;
                    }
                }
                a2 = (struct s_1427439e0_1 *)local_288;
                if (v216 == 0) break;
                if ((int32_t)v215 >= v216) break;
            }
        continue_b314:
            v211 = local_278 + 1;
        } while (v211 != local_280);
    }
    v269 = a2->f0x38_16;
    if (v269 != 0) {
        *(uint64_u *)&local_268[16] = (uint64_t)((uint32_t)v269 << 6) * 3;
        v270 = 0;
        do {
            v271 = (struct s_1427439e0_34 *)local_270;
            v272 = (void *)a2->f0x30_64;
            v273 = v271->f0x8_64;
            if (v273 != 0) {
                v274 = v272 + v270;
                ((fn_t)v273)(v274, v271->f0x0_64);
                v272 = (void *)a2->f0x30_64;
            }
            v275 = v272 + v270;
            v276 = v275 + 128;
            v277 = *(uint32_u *)(v275 + 144);
            v278 = *(uint64_u *)v276;
            sub_142746e20(*(uint64_u *)&local_268[56], v277 == -1 ? 0 : v277, v275, ((uint64_t)&g_14678d1bb & 0xffffffffffffff00) | *(uint8_t *)(v275 + 160), *(uint32_u *)(v275 + 172), *(uint32_u *)(v275 + 176), *(int8_t *)(v275 + 143) < 0 ? (uint64_t)v276 : (v278 == 0 ? (uint64_t)&g_14678d1bb : v278), *(uint8_t *)(v275 + 161), *(uint8_t *)(v275 + 162), *(uint8_t *)(v275 + 163), *(uint8_t *)(v275 + 165), *(uint8_t *)(v275 + 167), *(uint8_t *)(v275 + 168), *(uint8_t *)(v275 + 169));
            a2 = (struct s_1427439e0_1 *)local_288;
            v270 = v270 + 192;
        } while (*(uint64_u *)&local_268[16] != v270);
    }
    if (a2->f0x48_16 != 0) {
        v279 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)&local_268[16] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v280 = 0;
        do {
            v281 = (void *)a2->f0x40_64;
            local_278 = v280;
            v282 = v281 + v280 * 176;
            v283 = (void *)v282 + 72;
            if (*(uint16_u *)v283 != 0) {
                v284 = *(uint32_u *)local_228;
                v285 = *(ptr_u *)&local_228[8];
                v286 = 0;
                do {
                    v287 = (void *)v282 + 64;
                    v288 = v286 << 4;
                    v289 = *(uint64_u *)v287 + v288;
                    v290 = *(uint64_u *)v289;
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v289 + 15) < 0 ? v289 : (v290 == 0 ? (uint64_t)&g_14678d1bb : v290),   &v291);
                    if (v284 == 0) goto L_b334;
                    v292 = (uint8_t)v291 & 0x7f;
                    v293 = (uint32_t)v291 >> 7;
                    for (;;) {
                        v294 = v293 & (v284 - 1);
                        v295 = v285 + (uint64_t)v294 * 400;
                        v296 = *(uint128_t *)v295;
                        v297 = movemask8x16(v_eq8x16(v296, v_shuffle8x16(v292, v292, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v297 != 0) {
                            v298 = (uint16_t)v297;
                            do {
                                v299 = ctz32(v298);
                                if (*(uint32_u *)(v295 + 16 + (uint64_t)v299 * 24) != (uint32_t)v291) goto continue_1427451fb;
                                v300 = (v294 << 4) | v299;
                                if (v300 == -1) goto L_b334;
                                sub_14047eb00(v288 + *(uint64_u *)v287, v285 + (uint64_t)(v300 >> 4) * 400 + (uint64_t)(v299 & 0xf) * 24 + 24);
                                goto L_b334;
                            continue_1427451fb:
                                v301 = (v298 - 1) & v298;
                                v298 = v301;
                            } while (v298 != 0);
                        }
                        if (movemask8x16(v_select8x16(v296, v_neg8x16(v296), v296) & v_ne8x16(v296, 0)) != 0) break;
                        v293 = v294 + 1;
                    }
                L_b334:
                    v286 = v286 + 1;
                } while (v286 < *(uint16_u *)v283);
            }
            v302 = *(ptr_u *)v282;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)((void *)v282 + 15) < 0 ? (uint64_t)v282 : (v302 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v302),   &v303);
            v304 = *(ptr_u *)&local_268[56];
            v305 = v304->f0x50_32;
            if ((((uint32_t)v303 == 0) | (v305 == 0)) == 0) {
                v306 = v305 - 1;
                v307 = (struct s_1427439e0_36 *)v304->f0x58_64;
                v308 = v306 & (uint32_t)v303;
                v309 = *(uint32_u *)((void *)v307 + v308 * 184);
                v310 = v309 != 0;
                if (v309 != 0 && v309 != (uint32_t)v303) {
                    do {
                        v308 = ((uint32_t)((v308 * 184 + (uint64_t)&v307->f0xb8_32 - (uint64_t)v307) >> 3) * 0xe9bd37a7) & v306;
                        v311 = v308 * 184;
                        v312 = *(uint32_u *)((void *)v307 + v311);
                        v310 = v312 != 0;
                    } while (v312 != 0 && v312 != (uint32_t)v303);
                }
                if (v310 != 0) {
                    __trap("bp");
                }
            }
            for (;;) {
                v313 = v304->f0x50_32;
                v314 = (struct s_1427439e0_36 *)v304->f0x58_64;
                if (v313 != 0) {
                    v315 = v313 - 1;
                    v316 = (uint32_t)v303 & v315;
                    v317 = (void *)v314 + v316 * 184;
                    v318 = *(uint32_u *)v317;
                    if (v318 != (uint32_t)v303) {
                        v319 = v318;
                        while (v319 != 0) {
                            v316 = ((uint32_t)(((uint64_t)v317 - (uint64_t)v314 + 184) >> 3) * 0xe9bd37a7) & v315;
                            v317 = (void *)v314 + v316 * 184;
                            v320 = *(uint32_u *)v317;
                            if (v320 == (uint32_t)v303) goto L_b382;
                            v319 = v320;
                        }
                        if (v304->f0x54_32 == v313 * 75 / 100) {
                            v321 = v313;
                            goto L_b351;
                        }
                        *(uint32_u *)v317 = v303;
                        v304->f0x54_32 = v304->f0x54_32 + 1;
                        v314 = (struct s_1427439e0_36 *)v304->f0x58_64;
                        v322 = v304->f0x50_32;
                        v323 = (uint32_t)(((uint64_t)v317 - (uint64_t)v314) >> 3) * 0xe9bd37a7;
                        if (v322 == v323) {
                            v324 = v323;
                        } else {
                            v324 = v323;
                            for (;;) {
                                if (*(uint32_u *)((void *)v314 + (uint64_t)v324 * 184) != 0) break;
                                v325 = v324 + 1;
                                if (v322 == v325) {
                                    v324 = v322;
                                    break;
                                }
                                v324 = v325;
                            }
                        }
                        v326 = v324;
                        v327 = (void *)v314 + v326 * 184;
                        sub_1401bd1f0(v327 + 8, 0, 0);
                        *(uint64_u *)(v327 + 24) = 0;
                        *(uint32_u *)(v327 + 32) = 0;
                        *(uint64_u *)(v327 + 40) = 0;
                        *(uint32_u *)(v327 + 48) = 0;
                        *(uint64_u *)(v327 + 56) = 0;
                        *(uint32_u *)(v327 + 64) = 0;
                        *(uint64_u *)(v327 + 72) = 0;
                        *(uint32_u *)(v327 + 80) = 0;
                        *(uint64_u *)(v327 + 88) = 0;
                        *(uint32_u *)(v327 + 96) = 0;
                        *(uint64_u *)(v327 + 104) = 0;
                        *(uint32_u *)(v327 + 112) = 0;
                        *(uint64_u *)(v327 + 120) = 0;
                        *(uint32_u *)(v327 + 128) = 0;
                        *(uint64_u *)(v327 + 144) = 0;
                        *(uint32_u *)(v327 + 152) = 0;
                        sub_1401bd1f0(v327 + 160, 0, 0);
                        break;
                    }
                    for (;;) {
                    L_b382:
                        if (v313 == (uint32_t)v316) {
                            v328 = v313;
                            break;
                        }
                        v328 = (uint32_t)v316;
                        if (*(uint32_u *)((void *)v314 + v328 * 184) != 0) break;
                        v316 = (uint32_t)v316 + 1;
                    }
                    v326 = (uint32_t)v328;
                    break;
                }
                v321 = 0;
            L_b351:
                v329 = v313 << 1;
                v330 = v329 < 33 ? 32 : v329;
                v331 = (struct s_1427439e0_36 *)sub_144d9c140(8, (uint64_t)v330 * 184);
                v332 = *(v256_u *)&local_268[16];
                v304->f0x58_64 = (uint64_t)v331;
                v304->f0x50_32 = v330;
                v333 = zext256_64((uint64_t)v330 - 1);
                v334 = v_shuffle64x4(v333, v333, 0, 0, 0, 0);
                v335 = trunc128_256(v334) ^ u128(0x8000000000000000, 0x8000000000000000);
                v336 = xor256(v332, v334);
                v337 = 0;
                do {
                    v338 = v_shuffle64x4(zext256_64(v337), zext256_64(v337), 0, 0, 0, 0);
                    v339 = or256(v338, v256(0x3, 0x2, 0x1, 0x0));
                    v340 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v339) ^ u128(0x8000000000000000, 0x8000000000000000), v335));
                    v341 = v_truncsats32to16x4((((uint128_t)v340 << 64) | v340) ^ v279);
                    if (((uint8_t)v341 & 1) != 0) {
                        v331->f0x0_32 = 0;
                    }
                    if (((uint8_t)(v341 >> 16) & 1) != 0) {
                        v331->f0xb8_32 = 0;
                    }
                    v342 = v_truncsats32to16x8(zext256_128(v335));
                    v343 = concat256_128(v342, v_truncsats32to16x8(v_sgt64x4(xor256(v332, v339), v336)));
                    v344 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v343, v343, 0, 2, 1, 3), 128) ^ v279);
                    if (((uint8_t)v344 & 1) != 0) {
                        v331->f0x170_32 = 0;
                    }
                    if (((uint8_t)(v344 >> 16) & 1) != 0) {
                        v331->f0x228_32 = 0;
                    }
                    v345 = or256(v338, v256(0x7, 0x6, 0x5, 0x4));
                    v346 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v345) ^ u128(0x8000000000000000, 0x8000000000000000), v335));
                    v347 = v_truncsats32to16x4((((uint128_t)v346 << 64) | v346) ^ v279);
                    if (((uint8_t)(v347 >> 32) & 1) != 0) {
                        v331->f0x2e0_32 = 0;
                    }
                    if (((uint8_t)(v347 >> 48) & 1) != 0) {
                        v331->f0x398_32 = 0;
                    }
                    v348 = v_sgt64x4(xor256(v332, v345), v336);
                    v349 = concat256_128(v_truncsats32to16x8(v348), v342);
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v349, v349, 0, 2, 1, 3), 128) ^ v279) >> 32) & 1) != 0) {
                        v331->f0x450_32 = 0;
                    }
                    if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v348, v348, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v279) >> 48) & 1) != 0) {
                        v331->f0x508_32 = 0;
                    }
                    v337 = v337 + 8;
                    v331 = (void *)v331 + 1472;
                } while ((((uint64_t)v330 + 7) & 0xfffffffffffffff8) != v337);
                if (v321 != 0) {
                    v350 = v314;
                    for (;;) {
                        v351 = v350->f0x0_32;
                        if (v351 == 0) goto continue_b378;
                        v352 = (struct s_1427439e0_36 *)v304->f0x58_64;
                        v353 = v304->f0x50_32 - 1;
                        v354 = v353 & v351;
                        v355 = (void *)v352 + v354 * 184;
                        if (v355->f0x0_32 != 0) {
                            do {
                                v354 = ((uint32_t)((v354 * 184 + (uint64_t)&v352->f0xb8_32 - (uint64_t)v352) >> 3) * 0xe9bd37a7) & v353;
                                v355 = (void *)v352 + v354 * 184;
                            } while (v355->f0x0_32 != 0);
                        }
                        v355->f0x0_32 = v351;
                        v356 = (void *)v350 + 8;
                        *(uint128_u *)((void *)v355 + 8) = *(uint128_u *)v356;
                        *(uint128_u *)v356 = 0;
                        v355->f0x18_64 = v350->f0x18_64;
                        v355->f0x20_32 = v350->f0x20_32;
                        v350->f0x18_64 = 0;
                        v350->f0x20_32 = 0;
                        v355->f0x28_64 = v350->f0x28_64;
                        v355->f0x30_32 = v350->f0x30_32;
                        v350->f0x28_64 = 0;
                        v350->f0x30_32 = 0;
                        v355->f0x38_64 = v350->f0x38_64;
                        v355->f0x40_32 = v350->f0x40_32;
                        v350->f0x38_64 = 0;
                        v350->f0x40_32 = 0;
                        v355->f0x48_64 = v350->f0x48_64;
                        v355->f0x50_32 = v350->f0x50_32;
                        v350->f0x48_64 = 0;
                        v350->f0x50_32 = 0;
                        v355->f0x58_64 = v350->f0x58_64;
                        v355->f0x60_32 = v350->f0x60_32;
                        v350->f0x58_64 = 0;
                        v350->f0x60_32 = 0;
                        v355->f0x68_64 = v350->f0x68_64;
                        v355->f0x70_32 = v350->f0x70_32;
                        v350->f0x68_64 = 0;
                        v350->f0x70_32 = 0;
                        v355->f0x78_64 = v350->f0x78_64;
                        v355->f0x80_32 = v350->f0x80_32;
                        v350->f0x78_64 = 0;
                        v350->f0x80_32 = 0;
                        v355->f0x88_64 = v350->f0x88_64;
                        v355->f0x90_64 = v350->f0x90_64;
                        v355->f0x98_32 = v350->f0x98_32;
                        v350->f0x90_64 = 0;
                        v350->f0x98_32 = 0;
                        v357 = (void *)v350 + 160;
                        *(uint128_u *)((void *)v355 + 160) = *(uint128_u *)v357;
                        *(uint128_u *)v357 = 0;
                        v355->f0xb0_8 = v350->f0xb0_8;
                        sub_141bef5e0(v356);
                        v350->f0x0_32 = 0;
                    continue_b378:
                        if ((uint64_t)&v350->f0xb8_32 != (uint64_t)v321 * 184 + (uint64_t)v314) {
                            v350 = (void *)v350 + 184;
                        } else {
                            break;
                        }
                    }
                }
                if (v314 != NULL) {
                    sub_144d9c130(v314);
                }
            }
            v358 = (void *)v314 + v326 * 184;
            v359 = v358 + 8;
            sub_14047eb00(v359, v282);
            if (v359 == v282) {
                *(uint64_u *)(v358 + 136) = *(uint64_u *)((void *)v282 + 128);
            } else {
                v360 = v358 + 32;
                v361 = *(uint16_u *)v360;
                v362 = (void *)v282 + 24;
                v363 = *(uint16_u *)v362;
                if (v361 != v363) {
                    v364 = v358 + 34;
                    v365 = *(uint16_u *)v364;
                    if (v365 != 0) {
                        sub_141bef740(*(uint64_u *)(v358 + 24), v365);
                        v366 = *(uint16_u *)v360;
                        v367 = *(uint16_u *)v362;
                    } else {
                        v366 = v361;
                        v367 = v363;
                    }
                    if (v366 == v367) {
                        v368 = *(ptr_u *)(v358 + 24);
                    } else {
                        *(uint16_u *)v360 = v367;
                        *(uint16_u *)v364 = v367;
                        if (v367 == 0) {
                            *(uint64_u *)(v358 + 24) = 0;
                            goto L_b391;
                        }
                        v368 = (struct s_145836c50_0 *)sub_145ccad30(v367);
                        *(ptr_u *)(v358 + 24) = v368;
                        v366 = *(uint16_u *)v360;
                    }
                } else {
                    v366 = v361;
                    v368 = *(ptr_u *)(v358 + 24);
                }
                if (v366 != 0) {
                    v369 = *(ptr_u *)((void *)v282 + 16);
                    v370 = (uint64_t)((uint32_t)v366 << 5) * 3;
                    for (;;) {
                        sub_145836c50(v368, v369);
                        if (v370 == 96) break;
                        v368 = (void *)v368 + 96;
                        v369 = (void *)v369 + 96;
                        v370 = v370 - 96;
                    }
                }
            L_b391:
                v371 = v358 + 48;
                v372 = *(uint16_u *)v371;
                v373 = (void *)v282 + 40;
                if (v372 != *(uint16_u *)v373) {
                    v374 = v358 + 50;
                    v375 = *(uint16_u *)v374;
                    if (v375 != 0) {
                        v376 = *(uint64_u *)(v358 + 40);
                        v377 = 0;
                        do {
                            sub_1403c9020(v376 + v377);
                            v377 = v377 + 16;
                        } while ((uint32_t)v375 << 4 != v377);
                        if (v376 != 0) {
                            sub_144d9c130(v376);
                        }
                    }
                    v378 = *(uint16_u *)v371;
                    v379 = *(uint16_u *)v373;
                    if (v378 == v379) {
                        v380 = v378;
                        v381 = *(ptr_u *)(v358 + 40);
                    } else {
                        *(uint16_u *)v371 = v379;
                        *(uint16_u *)v374 = v379;
                        if (v379 == 0) {
                            *(uint64_u *)(v358 + 40) = 0;
                            goto L_b396;
                        }
                        v382 = (uint32_t)v379 << 4;
                        v381 = (struct s_14047eb00_0 *)sub_144d9c140(8, v382);
                        v383 = 0;
                        do {
                            v384 = (void *)v381 + v383;
                            if (v384 != NULL) {
                                sub_1401bd1f0(v384, 0, 0);
                            }
                            v383 = v383 + 16;
                        } while (v382 != v383);
                        *(ptr_u *)(v358 + 40) = v381;
                        v380 = *(uint16_u *)v371;
                    }
                } else {
                    v380 = v372;
                    v381 = *(ptr_u *)(v358 + 40);
                }
                if (v380 != 0) {
                    v385 = *(ptr_u *)((void *)v282 + 32);
                    v386 = (uint32_t)v380 << 4;
                    do {
                        sub_14047eb00(v381, v385);
                        v381 = (void *)v381 + 16;
                        v385 = (void *)v385 + 16;
                        v386 = v386 - 16;
                    } while (v386 != 0);
                }
            L_b396:
                v387 = v358 + 64;
                v388 = *(uint16_u *)v387;
                v389 = (void *)v282 + 56;
                if (v388 != *(uint16_u *)v389) {
                    v390 = v358 + 66;
                    v391 = *(uint16_u *)v390;
                    if (v391 != 0) {
                        v392 = *(uint64_u *)(v358 + 56);
                        v393 = 0;
                        do {
                            sub_1403c9020(v392 + v393);
                            v393 = v393 + 16;
                        } while ((uint32_t)v391 << 4 != v393);
                        if (v392 != 0) {
                            sub_144d9c130(v392);
                        }
                    }
                    v394 = *(uint16_u *)v387;
                    v395 = *(uint16_u *)v389;
                    if (v394 == v395) {
                        v396 = v394;
                        v397 = *(ptr_u *)(v358 + 56);
                    } else {
                        *(uint16_u *)v387 = v395;
                        *(uint16_u *)v390 = v395;
                        if (v395 == 0) {
                            *(uint64_u *)(v358 + 56) = 0;
                            goto L_b401;
                        }
                        v398 = (uint32_t)v395 << 4;
                        v397 = (struct s_14047eb00_0 *)sub_144d9c140(8, v398);
                        v399 = 0;
                        do {
                            v400 = (void *)v397 + v399;
                            if (v400 != NULL) {
                                sub_1401bd1f0(v400, 0, 0);
                            }
                            v399 = v399 + 16;
                        } while (v398 != v399);
                        *(ptr_u *)(v358 + 56) = v397;
                        v396 = *(uint16_u *)v387;
                    }
                } else {
                    v396 = v388;
                    v397 = *(ptr_u *)(v358 + 56);
                }
                if (v396 != 0) {
                    v401 = *(ptr_u *)((void *)v282 + 48);
                    v402 = (uint32_t)v396 << 4;
                    do {
                        sub_14047eb00(v397, v401);
                        v397 = (void *)v397 + 16;
                        v401 = (void *)v401 + 16;
                        v402 = v402 - 16;
                    } while (v402 != 0);
                }
            L_b401:
                v403 = v358 + 80;
                v404 = *(uint16_u *)v403;
                if (v404 == *(uint16_u *)v283) {
                    v405 = v404;
                    v406 = *(ptr_u *)(v358 + 72);
                } else {
                    v407 = v358 + 82;
                    v408 = *(uint16_u *)v407;
                    if (v408 != 0) {
                        v409 = *(uint64_u *)(v358 + 72);
                        v410 = 0;
                        do {
                            sub_1403c9020(v409 + v410);
                            v410 = v410 + 16;
                        } while ((uint32_t)v408 << 4 != v410);
                        if (v409 != 0) {
                            sub_144d9c130(v409);
                        }
                    }
                    v411 = *(uint16_u *)v283;
                    v412 = *(uint16_u *)v403;
                    if (v412 != v411) {
                        *(uint16_u *)v403 = v411;
                        *(uint16_u *)v407 = v411;
                        if (v411 == 0) {
                            *(uint64_u *)(v358 + 72) = 0;
                            goto L_b420;
                        }
                        v413 = (uint32_t)v411 << 4;
                        v406 = (struct s_14047eb00_0 *)sub_144d9c140(8, v413);
                        v414 = 0;
                        do {
                            v415 = (void *)v406 + v414;
                            if (v415 != NULL) {
                                sub_1401bd1f0(v415, 0, 0);
                            }
                            v414 = v414 + 16;
                        } while (v413 != v414);
                        *(ptr_u *)(v358 + 72) = v406;
                        v405 = *(uint16_u *)v403;
                    } else {
                        v405 = v412;
                        v406 = *(ptr_u *)(v358 + 72);
                    }
                }
                if (v405 != 0) {
                    v416 = *(ptr_u *)((void *)v282 + 64);
                    v417 = (uint32_t)v405 << 4;
                    do {
                        sub_14047eb00(v406, v416);
                        v406 = (void *)v406 + 16;
                        v416 = (void *)v416 + 16;
                        v417 = v417 - 16;
                    } while (v417 != 0);
                }
            L_b420:
                v418 = v358 + 96;
                v419 = *(uint16_u *)v418;
                v420 = (void *)v282 + 88;
                v421 = *(uint16_u *)v420;
                if (v419 == v421 || *(uint16_u *)(v358 + 98) == 0) {
                    v422 = v419;
                    v423 = v421;
                } else {
                    v424 = *(uint64_u *)(v358 + 88);
                    if (v424 == 0) {
                        v422 = v419;
                        v423 = v421;
                    } else {
                        sub_144d9c130(v424);
                        v422 = *(uint16_u *)v418;
                        v423 = *(uint16_u *)v420;
                    }
                }
                if (v422 != v423) {
                    *(uint16_u *)v418 = v423;
                    *(uint16_u *)(v358 + 98) = v423;
                    if (v423 == 0) {
                        *(uint64_u *)(v358 + 88) = 0;
                        goto L_b437;
                    }
                    v425 = (uint32_t)v423 << 3;
                    v426 = sub_144d9c140(8, v425);
                    v427 = 0;
                    do {
                        v428 = (void *)(v426 + v427);
                        if (v428 != NULL) {
                            *(uint64_u *)v428 = 0;
                        }
                        v427 = v427 + 8;
                    } while (v425 != v427);
                    *(uint64_u *)(v358 + 88) = v426;
                    v423 = *(uint16_u *)v418;
                } else {
                    v426 = *(uint64_u *)(v358 + 88);
                }
                if (v423 != 0) {
                    v429 = *(ptr_u *)((void *)v282 + 80);
                    v430 = 0;
                    do {
                        *(uint64_u *)(v426 + v430) = *(uint64_u *)(v429 + v430);
                        v430 = v430 + 8;
                    } while ((uint32_t)v423 << 3 != v430);
                }
            L_b437:
                v431 = v358 + 112;
                v432 = *(uint16_u *)v431;
                v433 = (void *)v282 + 104;
                v434 = *(uint16_u *)v433;
                if (v432 == v434 || *(uint16_u *)(v358 + 114) == 0) {
                    v435 = v432;
                    v436 = v434;
                } else {
                    v437 = *(uint64_u *)(v358 + 104);
                    if (v437 == 0) {
                        v435 = v432;
                        v436 = v434;
                    } else {
                        sub_144d9c130(v437);
                        v435 = *(uint16_u *)v431;
                        v436 = *(uint16_u *)v433;
                    }
                }
                if (v435 != v436) {
                    *(uint16_u *)v431 = v436;
                    *(uint16_u *)(v358 + 114) = v436;
                    if (v436 == 0) {
                        *(uint64_u *)(v358 + 104) = 0;
                        goto L_b454;
                    }
                    v438 = (uint32_t)v436 << 3;
                    v439 = sub_144d9c140(8, v438);
                    v440 = 0;
                    do {
                        v441 = (void *)(v439 + v440);
                        if (v441 != NULL) {
                            *(uint64_u *)v441 = 0;
                        }
                        v440 = v440 + 8;
                    } while (v438 != v440);
                    *(uint64_u *)(v358 + 104) = v439;
                    v436 = *(uint16_u *)v431;
                } else {
                    v439 = *(uint64_u *)(v358 + 104);
                }
                if (v436 != 0) {
                    v442 = *(ptr_u *)((void *)v282 + 96);
                    v443 = 0;
                    do {
                        *(uint64_u *)(v439 + v443) = *(uint64_u *)(v442 + v443);
                        v443 = v443 + 8;
                    } while ((uint32_t)v436 << 3 != v443);
                }
            L_b454:
                v444 = v358 + 128;
                v445 = *(uint16_u *)v444;
                v446 = (void *)v282 + 120;
                v447 = *(uint16_u *)v446;
                if (v445 == v447 || *(uint16_u *)(v358 + 130) == 0) {
                    v448 = v445;
                    v449 = v447;
                } else {
                    v450 = *(uint64_u *)(v358 + 120);
                    if (v450 == 0) {
                        v448 = v445;
                        v449 = v447;
                    } else {
                        sub_144d9c130(v450);
                        v448 = *(uint16_u *)v444;
                        v449 = *(uint16_u *)v446;
                    }
                }
                if (v448 != v449) {
                    *(uint16_u *)v444 = v449;
                    *(uint16_u *)(v358 + 130) = v449;
                    if (v449 == 0) {
                        *(uint64_u *)(v358 + 120) = 0;
                        goto L_b469;
                    }
                    v451 = (void *)sub_144d9c140(4, (uint32_t)v449 << 2);
                    v452 = *(v256_u *)&local_268[16];
                    v453 = concat256_128(__clobbered_ymm12h, xmm12);
                    v454 = v_eq32x8(v453, v453);
                    v455 = (uint64_t)v449 + 0x3fffffffffffffff;
                    v456 = v455 & 0x3fffffffffffffff;
                    v457 = or256(v452, v_shuffle64x4(zext256_64(v456), zext256_64(v456), 0, 0, 0, 0));
                    v458 = 0;
                    v459 = 0;
                    do {
                        v460 = v451 + v458;
                        v461 = v_shuffle64x4(zext256_64(v459), zext256_64(v459), 0, 0, 0, 0);
                        v462 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v460 + 24), (uint128_t)((uint64_t)v460 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v460 + 16), (uint128_t)((uint64_t)v460 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v460 + 8), (uint128_t)((uint64_t)v460 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v460, (uint128_t)((uint64_t)v460 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v463 = xor256(v454, v_shuffle64x4(v462, v462, 0, 2, 1, 3));
                        v464 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v452, or256(v461, v256(0x7, 0x6, 0x5, 0x4))), v457)), v_truncsats32to16x8(v_sgt64x4(xor256(v452, or256(v461, v256(0x3, 0x2, 0x1, 0x0))), v457)));
                        v465 = xor256(v454, v_shuffle64x4(v464, v464, 0, 2, 1, 3));
                        v466 = (((uint128_t)v_truncsats32to16x4(extract128_256(v465, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v465))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v463, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v463)));
                        v467 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v466, v466, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v451,   v459,   trunc128_256(v467),   0,   extract128_256(v467, 128),   0);
                        v459 = v459 + 8;
                        v458 = v458 + 32;
                    } while (v456 - ((uint32_t)v455 & 7) + 8 != v459);
                    *(ptr_u *)(v358 + 120) = v451;
                    v449 = *(uint16_u *)v444;
                    xmm12 = trunc128_256(v454);
                } else {
                    v451 = *(ptr_u *)(v358 + 120);
                }
                if (v449 != 0) {
                    v468 = *(ptr_u *)((void *)v282 + 112);
                    v469 = 0;
                    do {
                        *(uint32_u *)(v451 + v469) = *(uint32_u *)(v468 + v469);
                        v469 = v469 + 4;
                    } while ((uint32_t)v449 << 2 != v469);
                }
            L_b469:
                *(uint64_u *)(v358 + 136) = *(uint64_u *)((void *)v282 + 128);
                v470 = v358 + 152;
                v471 = *(uint16_u *)v470;
                v472 = (void *)v282 + 144;
                v473 = *(uint16_u *)v472;
                if (v471 == v473 || *(uint16_u *)(v358 + 154) == 0) {
                    v474 = v471;
                    v475 = v473;
                } else {
                    v476 = *(uint64_u *)(v358 + 144);
                    if (v476 == 0) {
                        v474 = v471;
                        v475 = v473;
                    } else {
                        sub_144d9c130(v476);
                        v474 = *(uint16_u *)v470;
                        v475 = *(uint16_u *)v472;
                    }
                }
                if (v474 != v475) {
                    *(uint16_u *)v470 = v475;
                    *(uint16_u *)(v358 + 154) = v475;
                    if (v475 == 0) {
                        *(uint64_u *)(v358 + 144) = 0;
                        goto continue_b474;
                    }
                    v477 = (uint64_t)v475 + 0x1fffffffffffffff;
                    v478 = sub_144d9c140(4, (uint32_t)v475 << 3);
                    v479 = v477 & 0x1fffffffffffffff;
                    v480 = or256(v_shuffle64x4(zext256_64(v479), zext256_64(v479), 0, 0, 0, 0), *(v256_u *)&local_268[16]);
                    v481 = 0;
                    v482 = 0;
                    do {
                        v483 = (void *)(v478 + v481);
                        v484 = *(v256_u *)&local_268[16];
                        v485 = v_shuffle64x4(zext256_64(v482), zext256_64(v482), 0, 0, 0, 0);
                        v486 = v_eq32x8(v484, v484);
                        v487 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v485, *(v256_u *)&g_145f437a0), v484), v480)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v485, *(v256_u *)&g_145f43780), v484), v480)));
                        v488 = xor256(v_shuffle64x4(v487, v487, 0, 2, 1, 3), v486);
                        v489 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v483 + 48), (uint128_t)((uint64_t)v483 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v483 + 32), (uint128_t)((uint64_t)v483 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v483 + 16), (uint128_t)((uint64_t)v483 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v483, (uint128_t)((uint64_t)v483 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v490 = xor256(v_shuffle64x4(v489, v489, 0, 2, 1, 3), v486);
                        v491 = (((uint128_t)v_truncsats32to16x4(extract128_256(v488, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v488))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v490, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v490)));
                        if (((uint8_t)v491 & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3)) = 0;
                        }
                        v492 = v_shuffle32x4(v491, v491, 0, 2, 1, 3);
                        if (((uint8_t)(v492 >> 16) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v492 >> 32) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v492 >> 48) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v492 >> 64) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v492 >> 80) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v492 >> 96) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v492 >> 112) & 1) != 0) {
                            *(uint32_u *)(v478 + (v482 << 3) + 56) = 0;
                        }
                        v482 = v482 + 8;
                        v481 = v481 + 64;
                    } while (v479 - ((uint32_t)v477 & 7) + 8 != v482);
                    *(uint64_u *)(v358 + 144) = v478;
                    v475 = *(uint16_u *)v470;
                } else {
                    v478 = *(uint64_u *)(v358 + 144);
                }
                if (v475 == 0) goto continue_b474;
                v493 = *(ptr_u *)((void *)v282 + 136);
                v494 = 0;
                for (;;) {
                    *(uint64_u *)(v478 + v494) = *(uint64_u *)(v493 + v494);
                    v494 = v494 + 8;
                    if ((uint32_t)v475 << 3 == v494) break;
                }
            }
        continue_b474:
            sub_14047eb00(v358 + 160, (void *)v282 + 152);
            a2 = (struct s_1427439e0_1 *)local_288;
            v495 = local_278;
            *(uint8_t *)(v358 + 176) = *(uint8_t *)((void *)v282 + 168);
            v280 = v495 + 1;
        } while (v280 < a2->f0x48_16);
    }
    v496 = a2->f0x58_16;
    if (v496 != 0) {
        v497 = 0;
        do {
            v498 = a2->f0x50_64 + v497;
            v499 = *(uint64_u *)v498;
            sub_144077690(*(uint64_u *)&g_14abcd240, *(int8_t *)(v498 + 15) < 0 ? v498 : (v499 == 0 ? (uint64_t)&g_14678d1bb : v499));
            v497 = v497 + 16;
        } while ((uint32_t)v496 << 4 != v497);
    }
    sub_141dbd480(local_228);
    v500 = *(uint64_u *)&local_228[8];
    if (v500 != 0) {
        sub_144d9c130(v500);
    }
    return;
}

int32_t sub_1427462b0(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v19, *v21, *v22;
    uint64_t v2, v4, v5, v6, v8, v10, v11, v13, v15, v17, v18;
    uint8_t v3, v7, v12, v14, v16;
    uint32_t v9, v20;
    struct s_14056eb30_0 *v23;
    uint8_t local_1a8[56];
    uint8_t local_162;
    uint8_t local_161[17];
    uint8_t local_150[16];
    uint64_t local_140;
    uint8_t local_138[256];

    local_140 = (uint64_t)a1;
    local_162 = 0;
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    sub_140643cd0();
    v1 = (void *)sub_1454524e0(a1);
    *(uint64_u *)&local_161[8] = 0xa4091213ce0012fe;
    *(uint8_t *)local_161 = 1;
    *(uint64_u *)&local_161[1] = 0xfe00ffff0c0af806;
    *(uint8_t *)&local_161[16] = 1;
    v2 = 0xfffffffffffffff1;
    v3 = 106;
    do {
        v4 = (uint64_t)local_1a8 + v2;
        *(uint8_t *)(v4 + 103) = *(uint8_t *)(v4 + 87) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 0);
    _stricmp(v1, local_150);
    if (*(uint8_t *)&local_161[16] == 1) {
        v5 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_1a8 + v5 + 103) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    sub_142749870();
    sub_1427498b0();
    sub_1427498f0();
    *(uint64_u *)&local_161[8] = 0x9c010a0bc6f90af6;
    *(uint64_u *)&local_161[1] = 0xf6f80702fa02f201;
    *(uint8_t *)&local_161[16] = 1;
    v6 = 0xfffffffffffffff1;
    v7 = 114;
    do {
        v8 = (uint64_t)local_1a8 + v6;
        *(uint8_t *)(v8 + 103) = *(uint8_t *)(v8 + 87) + v7;
        v6 = v6 + 1;
        v7 = v7 - 1;
    } while (v6 != 0);
    v9 = (uint32_t)_stricmp(v1, local_150);
    if (*(uint8_t *)&local_161[16] == 1) {
        v10 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_1a8 + v10 + 103) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    if ((uint8_t)a3 == 0) {
        if (*(uint8_t *)g_1477e6e36 == 0) {
            *(uint8_t *)g_1477e6e36 = 1;
            v11 = 0xffffffffffffffeb;
            v12 = 255;
            do {
                *(uint8_t *)(g_1477e6e4c + v11) = *(uint8_t *)(g_1477e6e36 + v11) + v12;
                v11 = v11 + 1;
                v12 = v12 - 1;
            } while (v11 != 0);
        }
        if ((uint8_t)sub_142749930(v1, a1, a2, &local_162, local_161, &g_1477e6e37, &g_1477e6eb1) == 0) {
            if (*(uint8_t *)g_1477e6e5d == 0) {
                *(uint8_t *)g_1477e6e5d = 1;
                v13 = 0xffffffffffffffef;
                v14 = 56;
                do {
                    *(uint8_t *)(g_1477e6e6f + v13) = *(uint8_t *)(g_1477e6e5d + v13) + v14;
                    v13 = v13 + 1;
                    v14 = v14 - 1;
                } while (v13 != 0);
            }
            if ((uint8_t)sub_142749930(v1, a1, a2, &local_162, local_161, &g_1477e6e5e, &g_1477e6ea2) == 0) {
                if (*(uint8_t *)g_1477e6e84 == 0) {
                    *(uint8_t *)g_1477e6e84 = 1;
                    v15 = 0xffffffffffffffeb;
                    v16 = 192;
                    do {
                        *(uint8_t *)(g_1477e6e9a + v15) = *(uint8_t *)(g_1477e6e84 + v15) + v16;
                        v15 = v15 + 1;
                        v16 = v16 - 1;
                    } while (v15 != 0);
                }
                *(ptr_u *)&local_1a8[32] = local_161;
                *(ptr_u *)&local_1a8[48] = (void *)&g_1477e6ebf;
                *(ptr_u *)&local_1a8[40] = (void *)&g_1477e6e85;
                sub_142749930(v1, a1, a2, &local_162, *(uint64_u *)&local_1a8[32], *(uint64_u *)&local_1a8[40], *(uint64_u *)&local_1a8[48]);
            }
        }
    } else {
        *(ptr_u *)&local_1a8[40] = v1;
        *(ptr_u *)&local_1a8[48] = (void *)&g_1477e6ea2;
        *(ptr_u *)&local_1a8[32] = local_161;
        sub_142749930(v1, a1, a2, &local_162, *(uint64_u *)&local_1a8[32], *(uint64_u *)&local_1a8[40], *(uint64_u *)&local_1a8[48]);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v17);
    if ((uint32_t)v17 != 0x92da3eb7) {
        v18 = ((uint64_t)a1 & 0xffffffffffffff00) | local_162;
    } else {
        sub_144dac8f0(a2, &local_140, v1 - (uint64_t)a1);
        v19 = a2 + strlen(a2);
        *(uint8_t *)(v19 + 8) = 0;
        *(uint64_u *)v19 = 0x737473696c78662f;
        v20 = *(uint32_u *)&g_14690bfc8;
        if (v20 > 5) {
            v21 = (void *)&g_14678d1bb;
        } else {
            v21 = *(ptr_u *)(g_1462e7c60 + ((uint64_t)v20 << 3));
        }
        strcat(a2, v21);
        v22 = a2 + strlen(a2);
        *(uint32_u *)v22 = 0x6670722e;
        *(uint8_t *)(v22 + 4) = 0;
        v18 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    sub_14555cb80(a2, local_138);
    if (((uint8_t)v18 & 1) != 0 && v9 != 0) {
        v23 = (struct s_14056eb30_0 *)sub_140643cd0();
        v18 = (uint32_t)sub_14056eb10(v23, local_138, &g_14678d1bb);
    }
    return (v18 & 0xffffffffffffff00) | ((uint8_t)v18 & 1);
}

void sub_142746640(struct s_142746640_0 *a1, struct s_142746640_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v51;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v5) goto continue_1427466ee;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1427466ee:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 400;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    v50 = v46 + v49 * 24;
                    *(uint32_u *)(v50 + 16) = *(uint32_u *)v42;
                    v51 = (void *)(v42 + 8);
                    *(uint128_u *)(v50 + 24) = *(uint128_u *)v51;
                    *(uint128_u *)v51 = 0;
                    *(uint8_t *)v40 = 128;
                    sub_1403c9020(v51);
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142746960(void *a1, void *a2, uint64_t a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v10, v14, v16, v17, v19, v20, v22, v23, v25, v26, v31, v32, v34, v35, v37, v38;
    uint8_t v5;
    struct s_1403c9020_0 *v7, *v9;
    uint32_t v8, v12;
    struct s_1403c9020_0 *v11, *v13;
    uint16_t v15, v18, v21, v24, v27, v30, v33, v36;
    struct s_142746960_38 *v28, *v29;
    uint8_t local_f0[108];
    uint8_t local_80[48];
    uint8_t local_50[32];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)local_f0 = 0;
    *(uint32_u *)&local_f0[8] = 0;
    *(uint64_u *)&local_f0[16] = 0;
    *(uint32_u *)&local_f0[24] = 0;
    *(uint64_u *)&local_f0[32] = 0;
    *(uint32_u *)&local_f0[40] = 0;
    *(uint64_u *)&local_f0[48] = 0;
    *(uint32_u *)&local_f0[56] = 0;
    *(uint64_u *)&local_f0[64] = 0;
    *(uint32_u *)&local_f0[72] = 0;
    *(uint64_u *)&local_f0[80] = 0;
    *(uint32_u *)&local_f0[88] = 0;
    *(uint64_u *)&local_f0[96] = 0;
    *(uint32_u *)&local_f0[104] = 0;
    *(v256_u *)local_80 = v256(0, 0, 0, 0);
    *(v256_u *)&local_80[16] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = v1 + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_50[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_50[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_50[24] = v4;
    }
    *(uint64_u *)&local_50[16] = *(uint64_u *)&local_50[16] | 0x804000000;
    *(ptr_u *)v2 = local_50;
    sub_1427475f0(a1, a2, local_f0);
    sub_1427439e0(a1, local_f0, a3);
    *(ptr_u *)local_50 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_50[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v6;
    v7 = *(ptr_u *)&local_80[40];
    v8 = *(uint32_u *)&local_80[36];
    if (v8 != 0) {
        v9 = v7;
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        do {
            sub_1403c9020(v9);
            v9 = (void *)v9 + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
    }
    *(uint32_u *)&local_80[36] = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_80[32] = 0;
    *(uint64_u *)&local_80[40] = 0;
    v11 = *(ptr_u *)&local_80[24];
    v12 = *(uint32_u *)&local_80[20];
    if (v12 != 0) {
        v13 = v11;
        v14 = (uint64_t)v12 << 4;
        do {
            sub_1403c9020(v13);
            v13 = (void *)v13 + 16;
            v14 = v14 - 16;
        } while (v14 != 0);
    }
    *(uint32_u *)&local_80[20] = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_80[16] = 0;
    *(uint64_u *)&local_80[24] = 0;
    sub_141fa5160(local_80);
    v15 = *(uint16_u *)&local_f0[106];
    if (v15 != 0) {
        v16 = *(uint64_u *)&local_f0[96];
        v17 = 0;
        do {
            sub_1403c9020(v16 + v17);
            v17 = v17 + 16;
        } while ((uint32_t)v15 << 4 != v17);
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
    }
    v18 = *(uint16_u *)&local_f0[90];
    if (v18 != 0) {
        v19 = *(uint64_u *)&local_f0[80];
        v20 = 0;
        do {
            sub_1403c9020(v19 + v20);
            v20 = v20 + 16;
        } while ((uint32_t)v18 << 4 != v20);
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
    }
    v21 = *(uint16_u *)&local_f0[74];
    if (v21 != 0) {
        v22 = *(uint64_u *)&local_f0[64];
        v23 = 0;
        do {
            sub_141bef5e0(v22 + v23);
            v23 = v23 + 176;
        } while ((uint64_t)v21 * 176 != v23);
        if (v22 != 0) {
            sub_144d9c130(v22);
        }
    }
    v24 = *(uint16_u *)&local_f0[58];
    if (v24 != 0) {
        v25 = *(uint64_u *)&local_f0[48];
        v26 = 128;
        for (;;) {
            sub_1403c9020(v25 + v26);
            if ((uint64_t)((uint32_t)v24 << 6) * 0xfffffffffffffffd + v26 != -64) {
                v26 = v26 + 192;
            } else {
                break;
            }
        }
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    }
    v27 = *(uint16_u *)&local_f0[42];
    if (v27 != 0) {
        v28 = *(ptr_u *)&local_f0[32];
        v29 = v28;
        do {
            v30 = v29->f0x12_16;
            if (v30 == 0) goto continue_b46;
            v31 = v29->f0x8_64;
            v32 = 128;
            for (;;) {
                sub_1403c9020(v31 + v32);
                if ((uint64_t)((uint32_t)v30 << 6) * 0xfffffffffffffffd + v32 != -64) {
                    v32 = v32 + 192;
                } else {
                    break;
                }
            }
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
        continue_b46:
            v29 = (void *)v29 + 24;
        } while ((uint64_t)v29 != (uint64_t)v28 + (uint64_t)v27 * 24);
        if (v28 != NULL) {
            sub_144d9c130(v28);
        }
    }
    v33 = *(uint16_u *)&local_f0[26];
    if (v33 != 0) {
        v34 = *(uint64_u *)&local_f0[16];
        v35 = 0;
        do {
            sub_1403c9020(v34 + v35);
            v35 = v35 + 16;
        } while ((uint32_t)v33 << 4 != v35);
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    v36 = *(uint16_u *)&local_f0[10];
    if (v36 == 0) {
        return;
    }
    v37 = *(uint64_u *)local_f0;
    v38 = 0;
    do {
        sub_1403c9020(v37 + v38);
        v38 = v38 + 16;
    } while ((uint32_t)v36 << 4 != v38);
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    return;
}

void sub_142746e20(struct s_142746e20_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint64_t v1, v2, v3, v4, v5, v7, v22, v25, v26, v28, v35, v36;
    struct s_14128ba10_0 *v6;
    uint8_t v8, v12, v13, v14, v15, v16, v17, v18;
    void *v9, *v24, *v27, *v32, *v40, *v41;
    uint32_t v10, v11, v19, v20, v21, v23;
    v256_t v29, v30, v31, v33, v37, v38, v39, v42;
    struct s_1403c9020_0 *v34;
    uint8_t local_228[128];
    uint8_t local_1a8[64];
    uint8_t local_160[16];
    uint8_t local_148[264];

    sub_14555cb80(a3, local_148);
    if (a1->f0x44_32 != 0) {
        v1 = *(uint64_u *)_stricmp;
        v2 = 0;
        v3 = 0;
        do {
            v4 = a1->f0x48_64 + v2;
            v5 = *(uint64_u *)v4;
            if ((uint32_t)((fn_t)v1)(*(int8_t *)(v4 + 15) < 0 ? v4 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5), local_148)   == 0) {
                return;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < a1->f0x44_32);
    }
    sub_1401bd1f0(local_1a8, 0, 0);
    *(uint64_u *)&local_1a8[16] = 0xffffffff000002aa;
    *(uint64_u *)&local_1a8[24] = 0;
    *(uint64_u *)&local_1a8[29] = 0;
    *(uint32_u *)&local_1a8[37] = 1;
    *(uint8_t *)&local_1a8[41] = 1;
    *(uint64_u *)&local_1a8[44] = 0;
    *(uint64_u *)&local_1a8[56] = 0;
    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[96] = v256(0, 0, 0, 0);
    v6 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v6, local_228, 128, local_148, &g_14678d1bb, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_228,   &v7);
    *(uint64_u *)&local_1a8[56] = v7;
    if (sub_142747240(a1, v7) != 0) {
        sub_1403c9020(local_1a8);
        return;
    }
    v8 = a10;
    v9 = (void *)a7;
    v10 = a6;
    v11 = a5;
    v12 = a11;
    v13 = a9;
    v14 = a8;
    *(uint32_u *)&local_1a8[20] = a1->f0x4_32;
    *(uint32_u *)&local_1a8[16] = a2;
    *(uint8_t *)&local_1a8[32] = a4;
    *(uint8_t *)&local_1a8[35] = v8;
    if (v8 == 0) {
        v15 = 0;
    } else {
        v15 = a1->f0x12c_32;
    }
    *(uint8_t *)&local_1a8[36] = v15;
    *(uint32_u *)&local_1a8[44] = v11;
    *(uint32_u *)&local_1a8[48] = v10;
    sub_14079e350(local_1a8, v9);
    v16 = a12;
    v17 = a13;
    v18 = a14;
    *(uint8_t *)&local_1a8[33] = v14;
    *(uint8_t *)&local_1a8[34] = v13;
    *(uint8_t *)&local_1a8[37] = v12;
    *(uint8_t *)&local_1a8[39] = v16;
    *(uint8_t *)&local_1a8[40] = v17;
    *(uint8_t *)&local_1a8[41] = v18;
    if (*(uint32_u *)&local_1a8[44] == 9) {
        sub_1403c9020(local_1a8);
        return;
    }
    v19 = a1->f0x4_32;
    sub_142747310((void *)a1 + 16, local_160, &local_1a8[56]);
    *(uint32_u *)(*(uint64_u *)local_160 + ((uint64_t)*(uint32_u *)&local_160[12] << 4) + 8) = v19;
    v20 = a1->f0x4_32;
    if (v20 == a1->f0x0_32) {
        v21 = (v20 > 1 ? v20 >> 1 : 1) + v20;
        v22 = sub_144d9c140(8, ((uint64_t)v21 << 6) + ((uint64_t)v21 << 7));
        v23 = a1->f0x4_32;
        if (v23 != 0) {
            v24 = (void *)a1->f0x8_64;
            v25 = ((uint64_t)v23 << 6) + ((uint64_t)v23 << 7);
            v26 = 0;
            do {
                v27 = (void *)(v22 + v26);
                if (v27 != NULL) {
                    v28 = (uint64_t)v24 + 144 + v26;
                    v29 = *(v256_u *)(v28 - 144);
                    v30 = *(v256_u *)(v28 - 112);
                    v31 = *(v256_u *)(v28 - 80);
                    *(v256_u *)(v27 + 96) = *(v256_u *)(v28 - 48);
                    *(v256_u *)(v27 + 64) = v31;
                    *(v256_u *)(v27 + 32) = v30;
                    *(v256_u *)v27 = v29;
                    v32 = (void *)(v28 - 16);
                    *(uint128_u *)(v27 + 128) = *(uint128_u *)v32;
                    *(uint128_u *)v32 = 0;
                    v33 = *(v256_u *)v28;
                    *(v256_u *)(v27 + 160) = *(v256_u *)(v28 + 16);
                    *(v256_u *)(v27 + 144) = v33;
                }
                v26 = v26 + 192;
            } while (v25 != v26);
            v34 = v24 + 128;
            do {
                sub_1403c9020(v34);
                v34 = (void *)v34 + 192;
                v25 = v25 - 192;
            } while (v25 != 0);
        }
        v35 = a1->f0x8_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        a1->f0x8_64 = v22;
        a1->f0x0_32 = v21;
        v36 = a1->f0x4_32;
    } else {
        v36 = v20;
        v22 = a1->f0x8_64;
    }
    a1->f0x4_32 = v36 + 1;
    if (v22 == 0) {
        sub_1403c9020(local_1a8);
        return;
    }
    v37 = *(v256_u *)local_228;
    v38 = *(v256_u *)&local_228[32];
    v39 = *(v256_u *)&local_228[64];
    v40 = (void *)(v22 + (uint64_t)(uint32_t)v36 * 192);
    v41 = v40 + 128;
    *(v256_u *)(v40 + 96) = *(v256_u *)&local_228[96];
    *(v256_u *)(v40 + 64) = v39;
    *(v256_u *)(v40 + 32) = v38;
    *(v256_u *)v40 = v37;
    if (*(int8_t *)&local_1a8[15] > -1) {
        sub_1401bd1f0(v41, *(uint64_u *)local_1a8, *(uint16_u *)&local_1a8[8]);
    } else {
        *(uint128_u *)v41 = *(uint128_u *)local_1a8;
    }
    v42 = *(v256_u *)&local_1a8[16];
    *(v256_u *)(v40 + 160) = *(v256_u *)&local_1a8[32];
    *(v256_u *)(v40 + 144) = v42;
    sub_1403c9020(local_1a8);
    return;
}

uint64_t sub_142747240(struct s_142747240_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v11, v13;
    uint64_t v3, v4, v6, v9, v10;
    void *v5, *v12;
    uint8_t v7, v8;

    v1 = a1->f0x10_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x18_64;
    v4 = v2 & (uint32_t)a2;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v9 = *(uint64_u *)v5;
            v8 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a2) break;
        }
    }
    if (v8 == 0) {
        return 0;
    }
    v10 = (uint64_t)v5 - v3;
    if (v1 == (uint32_t)(v10 >> 4)) {
        return 0;
    }
    v11 = v10 >> 4;
    for (;;) {
        v12 = (void *)(v3 + ((uint64_t)v11 << 4));
        if (*(uint64_u *)v12 != 0) break;
        v13 = v11 + 1;
        if (v1 == v13) {
            return 0;
        }
        v11 = v13;
    }
    if (v11 != v1) {
        return (uint64_t)*(uint32_u *)(v12 + 8) * 192 + a1->f0x8_64;
    }
    return 0;
}

void sub_142747310(struct s_142747310_0 *a1, struct s_142747310_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v20, v25, v27;
    uint32_t v2, v6, v11, v12, v13, v14, v15, v16, v31;
    struct s_142747310_32 *v3, *v17, *v28, *v30;
    bool v4;
    uint64_t v5, v7, v9, v21, v29, v32;
    void *v8, *v22;
    uint8_t v10;
    v256_t v18, v19, v23, v24, v26;
    struct s_142747310_33 *v33;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_142747310_32 *)a1->f0x8_64;
        v4 = v2 == 0;
        if (!v4) {
            v5 = *(uint64_u *)a3;
            v6 = v2 - 1;
            v7 = v6 & (uint32_t)v5;
            v8 = (void *)v3 + (v7 << 4);
            v9 = *(uint64_u *)v8;
            if (v9 != v5) {
                for (;;) {
                    if (v9 == 0) break;
                    v7 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3 + 16) >> 4) & v6;
                    v8 = (void *)v3 + (v7 << 4);
                    v9 = *(uint64_u *)v8;
                    if (v9 == v5) goto L_b32;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) goto L_b8;
                *(uint64_u *)v8 = v5;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v10 = 1;
                v3 = (struct s_142747310_32 *)a1->f0x8_64;
                v11 = a1->f0x0_32;
                v12 = (uint32_t)(((uint64_t)v8 - (uint64_t)v3) >> 4);
                if (v11 == v12) {
                    v13 = v12;
                    v7 = v12;
                    break;
                }
                v7 = v12;
                for (;;) {
                    if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                        v13 = v11;
                        goto break_b36;
                    }
                    v14 = (uint32_t)v7 + 1;
                    if (v11 == v14) {
                        v13 = v11;
                        v7 = v13;
                        goto break_b36;
                    }
                    v7 = v14;
                }
            }
            for (;;) {
            L_b32:
                if (v2 == (uint32_t)v7) break;
                if (*(uint64_u *)((void *)v3 + ((uint64_t)(uint32_t)v7 << 4)) != 0) {
                    v13 = v2;
                    v10 = 0;
                    goto break_b36;
                }
                v7 = (uint32_t)v7 + 1;
            }
            v13 = v2;
            v10 = 0;
            v7 = v13;
            break;
        }
    L_b8:
        v15 = v2 << 1;
        v16 = v15 < 33 ? 32 : v15;
        v17 = (struct s_142747310_32 *)sub_144d9c140(8, (uint64_t)v16 << 4);
        a1->f0x8_64 = (uint64_t)v17;
        a1->f0x0_32 = v16;
        v18 = zext256_64((uint64_t)v16 - 1);
        v19 = v_shuffle64x4(v18, v18, 0, 0, 0, 0);
        v20 = trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000);
        v21 = 0;
        v22 = (void *)v17 + 48;
        do {
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v20) & 1) != 0) {
                *(uint64_u *)(v22 - 48) = 0;
            }
            v24 = or256(v23, v256(0x3, 0x2, 0x1, 0x0));
            v25 = v_sgt64x2(trunc128_256(v24) ^ u128(0x8000000000000000, 0x8000000000000000), v20);
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v1) >> 32) & 1) != 0) {
                *(uint64_u *)(v22 - 32) = 0;
            }
            v26 = v_sgt64x4(xor256(v24, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v1) >> 64) & 1) != 0) {
                *(uint64_u *)(v22 - 16) = 0;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v1) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0;
            }
            v21 = v21 + 4;
            v22 = v22 + 64;
        } while ((((uint64_t)v16 + 3) & 0xfffffffffffffffc) != v21);
        if (!v4) {
            v28 = v3;
            do {
                v29 = v28->f0x0_64;
                if (v29 == 0) goto continue_b27;
                v30 = (struct s_142747310_32 *)a1->f0x8_64;
                v31 = a1->f0x0_32 - 1;
                v32 = (uint32_t)v29 & v31;
                v33 = (void *)v30 + (v32 << 4);
                if (v33->f0x0_64 != 0) {
                    do {
                        v32 = (uint32_t)(((v32 << 4) + ((uint64_t)v30 + 16) - (uint64_t)v30) >> 4) & v31;
                        v33 = (void *)v30 + (v32 << 4);
                    } while (v33->f0x0_64 != 0);
                }
                v33->f0x0_64 = v29;
                v33->f0x8_32 = v28->f0x8_32;
                v28->f0x0_64 = 0;
            continue_b27:
                v28 = (void *)v28 + 16;
            } while ((uint64_t)v28 != ((uint64_t)v2 << 4) + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b36:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v13;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v10;
    return;
}

void sub_1427475f0(uint64_t a1, void *a2, uint64_t a3)
{
    sub_142747600(a1, a2, a3); return;
}

void sub_142747600(void *a1, void *a2, uint64_t a3)
{
    void *rbx;
    struct s_14056eb30_0 *v1;
    uint64_t v2, v4, v6, v9, v13, v18, v20, v23, v31, v33, v37, v42, v44, v45, v46, v48, v49, v63, v65,
        v72, v75, v77, v78, v80, v87, v90, v95, v102, v103, v104, v107, v108, v115, v116, v117, v120,
        v121, v134, v137;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v7;
    void *v8, *v10, *v35, *v50, *v62, *v66, *v68, *v71, *v74, *v76, *v79, *v84, *v93, *v105, *v106, *v118,
        *v119, *v127, *v128, *v129, *v131;
    int64_t v11;
    struct s_142747600_32 *v12;
    uint32_t v14, v15, v16, v17, v21, v24, v25, v27, v34, v67, v69, v70, v91, v98, v99, v100, v101, v109,
        v111, v112, v113, v114, v122, v124, v133, v136;
    struct s_142748420_1 *v19;
    struct s_142747600_33 *v22;
    struct s_142747600_34 *v26, *v61;
    uint8_t v28, v29, v92, v125, v126;
    int8_t v30, v96;
    uint16_t v32, v38, v39, v40, v41, v64, v73, v88, v130;
    struct s_142747600_35 *v36;
    struct s_142747600_44 *v43;
    v256_t v47, v51, v52, v53, v54, v55, v56, v57, v81, v82, v83, v85;
    uint128_t v58, v59;
    struct s_142747600_45 *v60;
    struct s_142747600_36 *v86;
    struct s_1403c9020_0 *v89;
    struct s_142747600_39 *v94;
    struct s_142747600_40 *v97;
    struct s_142747600_41 *v110;
    struct s_142747600_42 *v123;
    struct s_1403c9020_0 *v132;
    struct s_1403c9020_0 *v135;
    uint8_t local_152;
    uint8_t local_151;
    uint64_t local_150;
    uint8_t local_148[48];
    uint8_t local_118[64];
    uint8_t local_d4[52];
    uint8_t local_a0[16];
    uint8_t local_90[56];

    *(uint64_u *)&local_148[24] = a3;
    *(ptr_u *)&local_118[56] = a1;
    *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    v2 = (uint8_t)sub_14056eb10(v1, a2, &g_14678d1bb) != 0 ? (uint64_t)&g_14678d1bb : 0;
    v3 = (struct s_14056eb30_0 *)sub_140643cd0();
    v4 = (uint8_t)sub_14056eb10(v3, a2, "meta") != 0 ? (uint64_t)"meta" : v2;
    v5 = (struct s_14056eb30_0 *)sub_140643cd0();
    v6 = (uint8_t)sub_14056eb10(v5, a2, "zmt") != 0 ? (uint64_t)"zmt" : v4;
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    v8 = (void *)((uint8_t)sub_14056eb10(v7, a2, "xml") != 0 ? (uint64_t)"xml" : v6);
    if (v8 == NULL) {
        __trap("bp");
    }
    if (a2 == NULL) {
        v9 = (uint64_t)local_a0;
        v10 = NULL;
        v11 = 0;
    } else {
        v11 = (uint32_t)strlen(a2);
        v9 = (uint64_t)local_a0;
        v10 = a2;
    }
    sub_1401bd1f0(v9, v10, v11);
    v12 = *(ptr_u *)&local_148[24];
    if ((uint8_t)sub_1428d7b70(local_a0, "zmt") != 0) {
        v13 = sub_145984260(a2, v8, local_118);
    } else if ((uint32_t)_stricmp(v8, "zmt") == 0) {
        v13 = sub_145984260(a2, v8, local_118);
    } else {
        v13 = sub_141973a80(*(uint64_u *)&g_14abcd240, a2, v8, local_118);
    }
    if ((uint8_t)v13 != 0) {
        v14 = *(uint32_u *)&local_118[20];
        v15 = *(uint32_u *)&local_118[4];
        *(ptr_u *)&local_d4[4] = (void *)v12 + 64;
        v16 = v15 + v14 + *(uint32_u *)&local_118[36];
        if (v16 <= v12->f0x4a_16) {
            v17 = v14;
        } else {
            sub_141fa6be0(*(uint64_u *)&local_d4[4], v16, v12->f0x48_16);
            v17 = *(uint32_u *)&local_118[20];
        }
        v18 = *(uint64_u *)&local_118[56];
        *(uint32_u *)local_d4 = 0;
        *(uint64_u *)local_90 = v18;
        *(ptr_u *)&local_90[8] = local_d4;
        *(ptr_u *)&local_90[16] = local_118;
        if (v17 != 0) {
            v19 = *(ptr_u *)&local_118[24];
            v20 = (uint64_t)v17 << 4;
            do {
                sub_142748420(local_90, v19);
                v19 = (void *)v19 + 16;
                v20 = v20 - 16;
            } while (v20 != 0);
        }
        v21 = *(uint32_u *)&local_118[36];
        if (v21 != 0) {
            v22 = *(ptr_u *)&local_118[40];
            v23 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
            do {
                if ((v22->f0x10_8 & 6) == 0) {
                    sub_142748420(local_90, v22);
                }
                v22 = (void *)v22 + 24;
                v23 = v23 - 24;
            } while (v23 != 0);
        }
        v24 = *(uint32_u *)local_d4;
        if (v24 > v12->f0x3a_16) {
            sub_141fa6a00((void *)v12 + 48, v24, v12->f0x38_16);
        }
        v25 = *(uint32_u *)&local_118[4];
        if (v25 != 0) {
            v26 = *(ptr_u *)&local_118[8];
            *(ptr_u *)&local_d4[20] = (void *)v26 + (uint64_t)v25 * 72;
            *(v256_u *)&local_90[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            do {
                v27 = v26->f0x0_32;
                v28 = v26->f0x18_8;
                local_151 = v28;
                v29 = ((v28 & 4) == 0) & (v27 != 0xe4df46d5);
                rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v29);
                if (v26->f0x30_16 != 0 || (v30 = v26->f0x47_8, (v30 < 0 ? (uint32_t)(uint8_t)v30 & 0x7f : (uint32_t)v26->f0x40_16) != 0)) {
                    v31 = sub_1417fcb60((void *)v26 + 40);
                    if (((uint8_t)v31 | v29) != 1) goto continue_b119;
                } else {
                    v31 = 1;
                }
                local_152 = v29;
                if (v29 == 0) {
                    local_150 = 0;
                } else {
                    v32 = v12->f0x48_16;
                    if (v32 != v12->f0x4a_16) {
                        v33 = v32;
                        v34 = v31;
                    } else {
                        sub_141fa6be0(*(uint64_u *)&local_d4[4], (uint64_t)v32 + 16, v32);
                        v33 = v12->f0x48_16;
                        v34 = v31;
                    }
                    v35 = (void *)v12->f0x40_64;
                    v12->f0x48_16 = v33 + 1;
                    v36 = v35 + (uint64_t)(uint16_t)v33 * 176;
                    v37 = (uint64_t)v36 + 136;
                    *(uint8_t *)((void *)v36 + 128) = 0;
                    *(uint8_t *)((void *)v36 + 168) = 0;
                    sub_14079e350(v36, sub_144da8040(1, v26->f0x0_32));
                    local_150 = (uint64_t)v36;
                    if (v37 != (uint64_t)&v26->f0x28_64) {
                        v38 = *(uint16_u *)((void *)v36 + 144);
                        v39 = v26->f0x30_16;
                        if (v38 == v39 || *(uint16_u *)((void *)v36 + 146) == 0) {
                            v40 = v38;
                            v41 = v39;
                        } else {
                            v42 = *(uint64_u *)v37;
                            if (v42 == 0) {
                                v40 = v38;
                                v41 = v39;
                            } else {
                                sub_144d9c130(v42);
                                v40 = *(uint16_u *)(local_150 + 144);
                                v41 = v26->f0x30_16;
                            }
                        }
                        if (v40 != v41) {
                            v43 = (struct s_142747600_44 *)local_150;
                            *(ptr_u *)&local_148[40] = v26;
                            v43->f0x90_16 = v41;
                            v43->f0x92_16 = v41;
                            if (v41 == 0) {
                                v12 = *(ptr_u *)&local_148[24];
                                v26 = *(ptr_u *)&local_148[40];
                                v36 = (struct s_142747600_35 *)local_150;
                                *(uint64_u *)v37 = 0;
                                goto L_b39;
                            }
                            v44 = (uint64_t)v41 + 0x1fffffffffffffff;
                            v45 = sub_144d9c140(4, (uint32_t)v41 << 3);
                            v46 = v44 & 0x1fffffffffffffff;
                            *(uint64_u *)&local_148[32] = v46 - ((uint32_t)v44 & 7) + 8;
                            v47 = or256(v_shuffle64x4(zext256_64(v46), zext256_64(v46), 0, 0, 0, 0), *(v256_u *)&local_90[24]);
                            v48 = 0;
                            v49 = 0;
                            do {
                                v50 = (void *)(v45 + v48);
                                v37 = (uint64_t)v50 + 24;
                                v51 = *(v256_u *)&local_90[24];
                                v52 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
                                v53 = v_eq32x8(v51, v51);
                                v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, *(v256_u *)&g_145f437a0), v51), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v52, *(v256_u *)&g_145f43780), v51), v47)));
                                v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v53);
                                v56 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 48), (uint128_t)((uint64_t)v50 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 32), (uint128_t)((uint64_t)v50 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)v37, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 8), 0, 2)), v256(0, 0, 0, 0))));
                                v57 = xor256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), v53);
                                v58 = (((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57)));
                                if (((uint8_t)v58 & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3)) = 0;
                                }
                                v59 = v_shuffle32x4(v58, v58, 0, 2, 1, 3);
                                if (((uint8_t)(v59 >> 16) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 8) = 0;
                                }
                                if (((uint8_t)(v59 >> 32) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 16) = 0;
                                }
                                if (((uint8_t)(v59 >> 48) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 24) = 0;
                                }
                                if (((uint8_t)(v59 >> 64) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 32) = 0;
                                }
                                if (((uint8_t)(v59 >> 80) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 40) = 0;
                                }
                                if (((uint8_t)(v59 >> 96) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 48) = 0;
                                }
                                if (((uint8_t)(v59 >> 112) & 1) != 0) {
                                    *(uint32_u *)(v45 + (v49 << 3) + 56) = 0;
                                }
                                v49 = v49 + 8;
                                v48 = v48 + 64;
                            } while (*(uint64_u *)&local_148[32] != v49);
                            v60 = (struct s_142747600_45 *)local_150;
                            v12 = *(ptr_u *)&local_148[24];
                            v61 = *(ptr_u *)&local_148[40];
                            v60->f0x88_64 = v45;
                            v41 = v60->f0x90_16;
                        } else {
                            v45 = *(uint64_u *)v37;
                            v61 = v26;
                        }
                        v36 = (struct s_142747600_35 *)local_150;
                        if (v41 != 0) {
                            v62 = (void *)v26->f0x28_64;
                            v63 = 0;
                            for (;;) {
                                *(uint64_u *)(v45 + v63) = *(uint64_u *)(v62 + v63);
                                v63 = v63 + 8;
                                if ((uint32_t)v41 << 3 == v63) {
                                    v26 = v61;
                                    break;
                                }
                            }
                        } else {
                            v26 = v61;
                        }
                    }
                L_b39:
                    sub_14047eb00((void *)v36 + 152, (void *)v26 + 56);
                    if ((local_151 & 2) != 0) {
                        v64 = v36->f0x18_16;
                        if (v64 != v36->f0x1a_16) {
                            v65 = v64;
                        } else {
                            sub_141fa6eb0((void *)v36 + 16, (uint64_t)v64 + 16, v64);
                            v65 = v36->f0x18_16;
                        }
                        v66 = (void *)v36->f0x10_64;
                        rbx = (void *)((v37 & 0xffffffffffffff00) | local_152);
                        v36->f0x18_16 = v65 + 1;
                        v67 = v26->f0xc_32;
                        v68 = v66 + ((uint32_t)((uint64_t)(uint16_t)v65 * 3) << 5);
                        if (v67 > *(uint16_u *)(v68 + 42)) {
                            sub_14221ec90(v68 + 32, v67, *(uint16_u *)(v68 + 40));
                        }
                    } else {
                        v69 = v26->f0xc_32;
                        if (v69 > v36->f0x4a_16) {
                            sub_14221ec90((void *)v36 + 64, v69, v36->f0x48_16);
                        }
                        rbx = (void *)((v37 & 0xffffffffffffff00) | local_152);
                    }
                    v31 = v34;
                }
                if ((uint8_t)v31 == 0) goto continue_b119;
                v70 = v26->f0xc_32;
                if (v70 == 0) goto continue_b119;
                v71 = (void *)v26->f0x10_64;
                v72 = local_150;
                *(ptr_u *)&local_148[40] = v26;
                *(ptr_u *)&local_d4[44] = v71 + ((uint64_t)v70 << 5);
                *(uint64_u *)&local_d4[36] = v72 + 64;
                *(uint64_u *)&local_d4[28] = v72 + 72;
                do {
                    *(ptr_u *)&local_d4[12] = v71;
                    v73 = v12->f0x38_16;
                    v74 = (void *)v12->f0x30_64;
                    if (v73 != v12->f0x3a_16) {
                        v75 = v73;
                        v76 = v74;
                    } else {
                        v77 = (uint64_t)v73 + 16;
                        v76 = (void *)sub_144d9c140(8, (uint64_t)((uint32_t)v77 << 6) * 3);
                        if (v73 != 0) {
                            v78 = 0;
                            do {
                                v79 = v76 + v78;
                                if (v79 != NULL) {
                                    v80 = (uint64_t)v74 + 144 + v78;
                                    v81 = *(v256_u *)(v80 - 144);
                                    v82 = *(v256_u *)(v80 - 112);
                                    v83 = *(v256_u *)(v80 - 80);
                                    *(v256_u *)(v79 + 96) = *(v256_u *)(v80 - 48);
                                    *(v256_u *)(v79 + 64) = v83;
                                    *(v256_u *)(v79 + 32) = v82;
                                    *(v256_u *)v79 = v81;
                                    v84 = (void *)(v80 - 16);
                                    *(uint128_u *)(v79 + 128) = *(uint128_u *)v84;
                                    *(uint128_u *)v84 = 0;
                                    v85 = *(v256_u *)v80;
                                    *(v256_u *)(v79 + 160) = *(v256_u *)(v80 + 16);
                                    *(v256_u *)(v79 + 144) = v85;
                                }
                                v78 = v78 + 192;
                            } while ((uint64_t)((uint32_t)v73 << 6) * 3 != v78);
                        }
                        v86 = v76 + ((uint32_t)((uint64_t)v73 * 3) << 6) + 128;
                        v87 = 3072;
                        do {
                            if ((uint64_t)v86 != 128) {
                                sub_1401bd1f0(v86, 0, 0);
                                v86->f0x10_64 = 0xffffffff000002aa;
                                v86->f0x18_64 = 0;
                                v86->f0x1d_64 = 0;
                                v86->f0x25_32 = 1;
                                v86->f0x29_8 = 1;
                                v86->f0x2c_64 = 0;
                                v86->f0x38_64 = 0;
                                *(v256_u *)((void *)v86 - 32) = v256(0, 0, 0, 0);
                                *(v256_u *)((void *)v86 - 64) = v256(0, 0, 0, 0);
                                *(v256_u *)((void *)v86 - 96) = v256(0, 0, 0, 0);
                                *(v256_u *)((void *)v86 - 128) = v256(0, 0, 0, 0);
                            }
                            v86 = (void *)v86 + 192;
                            v87 = v87 - 192;
                        } while (v87 != 0);
                        v88 = *(uint16_u *)(*(uint64_u *)&local_148[24] + 58);
                        if (v88 != 0) {
                            v89 = v74 + 128;
                            v90 = (uint64_t)((uint32_t)v88 << 6) * 3;
                            do {
                                sub_1403c9020(v89);
                                v89 = (void *)v89 + 192;
                                v90 = v90 - 192;
                            } while (v90 != 0);
                        }
                        if (v74 != NULL) {
                            sub_144d9c130(v74);
                        }
                        v12 = *(ptr_u *)&local_148[24];
                        v12->f0x3a_16 = v77;
                        v12->f0x30_64 = (uint64_t)v76;
                        v75 = v12->f0x38_16;
                        rbx = (void *)((v77 & 0xffffffffffffff00) | local_152);
                    }
                    v91 = v75 + 1;
                    v12->f0x38_16 = v91;
                    if ((uint8_t)(uint64_t)rbx == 0) {
                        v92 = 0;
                    } else if ((*(uint8_t *)(*(uint64_u *)&local_148[40] + 24) & 4) == 0) {
                        v92 = 1;
                    } else {
                        v92 = 0;
                    }
                    v93 = v76 + ((uint32_t)((uint64_t)(uint16_t)v75 * 3) << 6);
                    *(uint8_t *)(v93 + 161) = v92;
                    v94 = *(ptr_u *)&local_d4[12];
                    if ((int8_t)v94->f0xf_8 < 0) {
                        *(uint128_t *)local_148 = *(uint128_u *)v94;
                    } else {
                        sub_1401bd1f0(local_148, v94->f0x0_64, v94->f0x8_16);
                    }
                    v95 = *(uint64_u *)local_148;
                    v96 = *(uint8_t *)&local_148[15];
                    *(uint8_t *)&local_148[32] = v96;
                    if (strchr(v96 < 0 ? (uint64_t)local_148 : (v95 == 0 ? (uint64_t)&g_14678d1bb : v95), 36) != 0) {
                        v97 = *(ptr_u *)&local_118[56];
                        v98 = v97->f0x20_32;
                        rbx = (void *)v97->f0x28_64;
                        v99 = v98 << 4;
                        if (v99 == 0) {
                            v100 = 0;
                        } else {
                            v100 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v100 >> 4) * 528 + (v100 & 0xf)))) break;
                                v101 = v100 + 1;
                                if (v99 == v101) {
                                    v100 = v99;
                                    break;
                                }
                                v100 = v101;
                            }
                        }
                        v102 = (uint64_t)(v98 & 0xfffffff) * 528;
                        v103 = (uint64_t)(v100 >> 4) * 528 + ((v100 & 0xf) << 5);
                        if (v103 != v102) {
                            v104 = v103 + 16;
                            do {
                                v105 = rbx + v104;
                                v106 = v105 + 16;
                                v107 = *(uint64_u *)v106;
                                v108 = *(uint64_u *)v105;
                                sub_141712b70(local_148, *(int8_t *)(v105 + 15) < 0 ? (uint64_t)v105 : (v108 == 0 ? (uint64_t)&g_14678d1bb : v108), *(int8_t *)(v105 + 31) < 0 ? (uint64_t)v106 : (v107 == 0 ? (uint64_t)&g_14678d1bb : v107));
                                if (v100 == v99) {
                                    v109 = v99;
                                    goto continue_b91;
                                }
                                v109 = v100 + 1;
                                for (;;) {
                                    if (v109 >= v99) {
                                        if (v109 == v99) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v109 >> 4) * 528 + (v109 & 0xf)))) goto continue_b91;
                                    v109 = v109 + 1;
                                }
                                v109 = v99;
                            continue_b91:
                                v104 = (uint64_t)(v109 >> 4) * 528 + ((v109 & 0xf) << 5) + 16;
                                v100 = v109;
                            } while (v104 != v102 + 16);
                            v95 = *(uint64_u *)local_148;
                            *(uint8_t *)&local_148[32] = *(uint8_t *)&local_148[15];
                        }
                    }
                    if (strchr(*(int8_t *)&local_148[32] < 0 ? (uint64_t)local_148 : (v95 == 0 ? (uint64_t)&g_14678d1bb : v95), 36) != 0) {
                        v110 = *(ptr_u *)&local_118[56];
                        v111 = v110->f0x30_32;
                        rbx = (void *)v110->f0x38_64;
                        v112 = v111 << 4;
                        if (v112 == 0) {
                            v113 = 0;
                        } else {
                            v113 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v113 >> 4) * 528 + (v113 & 0xf)))) break;
                                v114 = v113 + 1;
                                if (v112 == v114) {
                                    v113 = v112;
                                    break;
                                }
                                v113 = v114;
                            }
                        }
                        v115 = (uint64_t)(v111 & 0xfffffff) * 528;
                        v116 = (uint64_t)(v113 >> 4) * 528 + ((v113 & 0xf) << 5);
                        if (v116 != v115) {
                            v117 = v116 + 16;
                            do {
                                v118 = rbx + v117;
                                v119 = v118 + 16;
                                v120 = *(uint64_u *)v119;
                                v121 = *(uint64_u *)v118;
                                sub_141712b70(local_148, *(int8_t *)(v118 + 15) < 0 ? (uint64_t)v118 : (v121 == 0 ? (uint64_t)&g_14678d1bb : v121), *(int8_t *)(v118 + 31) < 0 ? (uint64_t)v119 : (v120 == 0 ? (uint64_t)&g_14678d1bb : v120));
                                if (v113 == v112) {
                                    v122 = v112;
                                    goto continue_b110;
                                }
                                v122 = v113 + 1;
                                for (;;) {
                                    if (v122 >= v112) {
                                        if (v122 == v112) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(rbx + (uint64_t)(v122 >> 4) * 528 + (v122 & 0xf)))) goto continue_b110;
                                    v122 = v122 + 1;
                                }
                                v122 = v112;
                            continue_b110:
                                v117 = (uint64_t)(v122 >> 4) * 528 + ((v122 & 0xf) << 5) + 16;
                                v113 = v122;
                            } while (v117 != v115 + 16);
                            v95 = *(uint64_u *)local_148;
                            *(uint8_t *)&local_148[32] = *(uint8_t *)&local_148[15];
                        }
                    }
                    sub_14550f720(v93, "%s", *(int8_t *)&local_148[32] < 0 ? (uint64_t)local_148 : (v95 == 0 ? (uint64_t)&g_14678d1bb : v95));
                    v123 = *(ptr_u *)&local_d4[12];
                    v26 = *(ptr_u *)&local_148[40];
                    v124 = v123->f0x10_32;
                    *(uint32_u *)(v93 + 144) = v124;
                    *(uint8_t *)(v93 + 160) = v123->f0x14_8 & 1;
                    if ((v123->f0x14_8 & 2) != 0) {
                        v125 = 1;
                    } else {
                        v125 = (v26->f0x18_8 & 2) >> 1;
                    }
                    *(uint8_t *)(v93 + 162) = v125;
                    v126 = local_152;
                    rbx = (void *)(((uint64_t)rbx & 0xffffffffffffff00) | v126);
                    v12 = *(ptr_u *)&local_148[24];
                    *(uint8_t *)(v93 + 168) = (v123->f0x14_8 >> 3) & 1;
                    *(uint8_t *)(v93 + 169) = (v123->f0x14_8 & 0x10) == 0;
                    *(uint64_u *)(v93 + 152) = v26->f0x1c_64;
                    *(uint32_u *)(v93 + 172) = v123->f0x18_32;
                    if (v126 == 0) goto continue_b118;
                    if ((local_151 & 2) == 0) {
                        v127 = *(ptr_u *)&local_d4[28];
                        v128 = *(ptr_u *)&local_d4[36];
                    } else {
                        v129 = *(ptr_u *)(local_150 + 16);
                        v127 = v129 + 40;
                        v128 = v129 + 32;
                    }
                    v130 = *(uint16_u *)v127;
                    v131 = (void *)(((uint32_t)v130 << 4) + *(uint64_u *)v128);
                    *(uint16_u *)v127 = v130 + 1;
                    sub_14079e350(v131, v93);
                continue_b118:
                    sub_1403c9020(local_148);
                    v71 = (void *)v123 + 32;
                } while ((uint64_t)v71 != *(uint64_u *)&local_d4[44]);
            continue_b119:
                v26 = (void *)v26 + 72;
            } while ((uint64_t)v26 != *(uint64_u *)&local_d4[20]);
        }
    }
    sub_1403c9020(local_a0);
    v132 = *(ptr_u *)&local_118[40];
    v133 = *(uint32_u *)&local_118[36];
    if (v133 != 0) {
        v134 = ((uint64_t)v133 << 3) + ((uint64_t)v133 << 4);
        do {
            sub_1403c9020(v132);
            v132 = (void *)v132 + 24;
            v134 = v134 - 24;
        } while (v134 != 0);
        v132 = *(ptr_u *)&local_118[40];
    }
    *(uint32_u *)&local_118[36] = 0;
    if (v132 != NULL) {
        sub_144d9c130(v132);
    }
    *(uint32_u *)&local_118[32] = 0;
    *(uint64_u *)&local_118[40] = 0;
    v135 = *(ptr_u *)&local_118[24];
    v136 = *(uint32_u *)&local_118[20];
    if (v136 != 0) {
        v137 = (uint64_t)v136 << 4;
        do {
            sub_1403c9020(v135);
            v135 = (void *)v135 + 16;
            v137 = v137 - 16;
        } while (v137 != 0);
        v135 = *(ptr_u *)&local_118[24];
    }
    *(uint32_u *)&local_118[20] = 0;
    if (v135 != NULL) {
        sub_144d9c130(v135);
    }
    *(uint32_u *)&local_118[16] = 0;
    *(uint64_u *)&local_118[24] = 0;
    sub_141fa5160(local_118);
    return;
}

void sub_142748420(struct s_142748420_0 *a1, struct s_142748420_1 *a2)
{
    struct s_142748420_33 *v1;
    uint64_t v2, v10, v11, v12, v15, v16, v21, v23, v28, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v46, v49, v50, v56, v62, v63, v71, v72, v75, v76, v78, v79, v89, v90, v93;
    int8_t v3, v4;
    uint32_t v5, v7, v8, v9, v17, v20, v24, v31, v32, v48, v54, v57, v92;
    void *v6, *v13, *v14, *v18, *v26, *v27, *v45, *v51, *v53, *v58, *v59, *v60, *v61, *v64, *v65, *v66,
        *v80, *v88;
    struct s_142748420_34 *v19;
    struct s_142748420_35 *v22, *v25, *v29, *v30;
    struct s_1403c9020_0 *v47;
    bool v52;
    struct s_1403c9020_0 *v55;
    uint16_t v67, v68, v69, v70;
    v256_t v73, v74, v77, v81, v82, v83, v84, v85;
    uint128_t v86, v87;
    struct s_1403c9020_0 *v91;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[52];
    uint8_t local_a0[24];

    v1 = (struct s_142748420_33 *)a1->f0x0_64;
    sub_141bc5830(local_d8);
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_t *)local_f8 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(local_f8, a2->f0x0_64, a2->f0x8_16);
    }
    v2 = *(uint64_u *)local_f8;
    v3 = *(uint8_t *)&local_f8[15];
    v4 = v3;
    if (strchr(v3 < 0 ? (uint64_t)local_f8 : (v2 == 0 ? (uint64_t)&g_14678d1bb : v2), 36) != 0) {
        v5 = v1->f0x20_32;
        v6 = (void *)v1->f0x28_64;
        v7 = v5 << 4;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v8 >> 4) * 528 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v5 & 0xfffffff) * 528;
        v11 = (uint64_t)(v8 >> 4) * 528 + ((v8 & 0xf) << 5);
        if (v11 != v10) {
            v12 = v11 + 16;
            do {
                v13 = v6 + v12;
                v14 = v13 + 16;
                v15 = *(uint64_u *)v14;
                v16 = *(uint64_u *)v13;
                sub_141712b70(local_f8, *(int8_t *)(v13 + 15) < 0 ? (uint64_t)v13 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16), *(int8_t *)(v13 + 31) < 0 ? (uint64_t)v14 : (v15 == 0 ? (uint64_t)&g_14678d1bb : v15));
                if (v8 == v7) {
                    v17 = v7;
                    goto continue_b20;
                }
                v17 = v8 + 1;
                for (;;) {
                    if (v17 >= v7) {
                        if (v17 == v7) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) goto continue_b20;
                    v17 = v17 + 1;
                }
                v17 = v7;
            continue_b20:
                v12 = (uint64_t)(v17 >> 4) * 528 + ((v17 & 0xf) << 5) + 16;
                v8 = v17;
            } while (v12 != v10 + 16);
            v2 = *(uint64_u *)local_f8;
            v4 = *(uint8_t *)&local_f8[15];
        }
    }
    if ((uint8_t)sub_141795120(*(uint64_u *)&g_14abcd240, v4 < 0 ? (uint64_t)local_f8 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), local_d8) != 0) {
        v18 = (void *)a1->f0x8_64;
        *(uint32_u *)v18 = *(uint32_u *)v18 + *(uint32_u *)&local_d8[12];
        v19 = (struct s_142748420_34 *)a1->f0x10_64;
        v20 = v19->f0x4_32;
        if (v20 != v19->f0x0_32) {
            v21 = v20;
            v22 = (struct s_142748420_35 *)v19->f0x8_64;
        } else {
            v23 = (v20 > 1 ? v20 >> 1 : 1) + v20;
            v22 = (struct s_142748420_35 *)sub_144d9c140(8, (v23 << 3) + (v23 << 6));
            v24 = v19->f0x4_32;
            if (v24 != 0) {
                v25 = (struct s_142748420_35 *)v19->f0x8_64;
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                *(uint64_u *)&local_a0[16] = v23;
                v27 = (void *)v25 + (uint64_t)v24 * 72;
                v28 = *(uint64_u *)v26 + 5192;
                v29 = v22;
                v30 = v25;
                do {
                    if (v29 == NULL) goto continue_b37;
                    v29->f0x0_64 = v30->f0x0_64;
                    *(uint128_u *)&v29->f0x8_32 = 0;
                    v31 = v30->f0xc_32;
                    if (v31 != 0 && v30->f0x8_32 == 0) {
                        sub_1456d6ff0((void *)v29 + 8, v31);
                        v32 = v30->f0xc_32;
                        *(uint64_u *)&local_f8[24] = v32;
                        if (v32 != 0) {
                            v33 = v30->f0x10_64;
                            v34 = v29->f0x10_64;
                            *(uint64_u *)&local_f8[24] = *(uint64_u *)&local_f8[24] << 5;
                            local_110 = 0;
                            local_100 = v33;
                            local_108 = v34;
                            do {
                                v35 = local_108 + local_110;
                                if (v35 == 0) goto continue_b50;
                                v36 = local_110;
                                v37 = local_100 + v36;
                                *(uint128_u *)v35 = *(uint128_u *)v37;
                                *(uint128_u *)v37 = 0;
                                *(uint32_u *)(local_108 + v36 + 16) = *(uint32_u *)(v37 + 16);
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint64_u *)v28 == 0) {
                                    *(uint8_t *)(local_108 + local_110 + 20) = 0;
                                }
                                v38 = local_110;
                                v39 = local_100 + v38;
                                v40 = local_108 + v38;
                                *(uint8_t *)(v40 + 20) = *(uint8_t *)(v39 + 20);
                                *(uint32_u *)(v40 + 24) = *(uint32_u *)(v39 + 24);
                            continue_b50:
                                v41 = local_110 + 32;
                                local_110 = v41;
                            } while (*(uint64_u *)&local_f8[24] != v41);
                            do {
                                sub_1403c9020(local_100);
                                local_100 = local_100 + 32;
                                v42 = *(uint64_u *)&local_f8[24];
                                *(uint64_u *)&local_f8[24] = v42 - 32;
                            } while (v42 != 32);
                        }
                    }
                    v29->f0x8_64 = v30->f0x8_64;
                    v30->f0x8_64 = 0;
                    v43 = v29->f0x10_64;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    v29->f0x10_64 = 0;
                    v29->f0x10_64 = v30->f0x10_64;
                    v30->f0x10_64 = 0;
                    v30->f0x8_32 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v44 = *(uint64_u *)v28;
                    if (v44 == 0) {
                        v29->f0x18_8 = 0;
                    }
                    v29->f0x18_8 = v30->f0x18_8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v44 = *(uint64_u *)v28;
                    }
                    if (v44 == 0) {
                        v29->f0x19_8 = 0;
                    }
                    v29->f0x19_8 = v30->f0x19_8;
                    v29->f0x1c_64 = v30->f0x1c_64;
                    v29->f0x28_64 = v30->f0x28_64;
                    v29->f0x30_32 = v30->f0x30_32;
                    v30->f0x28_64 = 0;
                    v30->f0x30_32 = 0;
                    v45 = (void *)v30 + 56;
                    *(uint128_u *)((void *)v29 + 56) = *(uint128_u *)v45;
                    *(uint128_u *)v45 = 0;
                continue_b37:
                    v30 = (void *)v30 + 72;
                    v29 = (void *)v29 + 72;
                } while (v30 != v27);
                v23 = *(uint64_u *)&local_a0[16];
                do {
                    sub_1403c9020((void *)v25 + 56);
                    if (v25->f0x32_16 != 0) {
                        v46 = v25->f0x28_64;
                        if (v46 != 0) {
                            sub_144d9c130(v46);
                        }
                    }
                    v47 = (struct s_1403c9020_0 *)v25->f0x10_64;
                    v48 = v25->f0xc_32;
                    if (v48 != 0) {
                        v49 = (uint64_t)v48 << 5;
                        do {
                            sub_1403c9020(v47);
                            v47 = (void *)v47 + 32;
                            v49 = v49 - 32;
                        } while (v49 != 0);
                        v47 = (struct s_1403c9020_0 *)v25->f0x10_64;
                    }
                    v25->f0xc_32 = 0;
                    if (v47 != NULL) {
                        sub_144d9c130(v47);
                    }
                    v25->f0x8_32 = 0;
                    v25->f0x10_64 = 0;
                    v25 = (void *)v25 + 72;
                } while (v25 != v27);
            }
            v50 = v19->f0x8_64;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            v19->f0x8_64 = (uint64_t)v22;
            v19->f0x0_32 = v23;
            v21 = v19->f0x4_32;
        }
        v19->f0x4_32 = v21 + 1;
        v51 = (void *)v22 + (uint64_t)(uint32_t)v21 * 72;
        if (v22 != NULL) {
            sub_141bc5830(v51);
        }
        *(uint64_u *)v51 = *(uint64_u *)local_d8;
        v52 = (void *)local_d8 == v51;
        if (v52) {
            *(uint8_t *)(v51 + 24) = *(uint8_t *)&local_d8[24];
            *(uint8_t *)(v51 + 25) = *(uint8_t *)&local_d8[25];
            *(uint64_u *)(v51 + 28) = *(uint64_u *)&local_d8[28];
        } else {
            v53 = v51 + 12;
            v54 = *(uint32_u *)v53;
            if (v54 != 0) {
                v55 = *(ptr_u *)(v51 + 16);
                v56 = (uint64_t)v54 << 5;
                for (;;) {
                    sub_1403c9020(v55);
                    if (v56 == 32) break;
                    v55 = (void *)v55 + 32;
                    v56 = v56 - 32;
                }
            }
            *(uint32_u *)v53 = 0;
            v57 = *(uint32_u *)&local_d8[12];
            if (v57 != 0) {
                v58 = *(ptr_u *)&local_d8[16];
                v59 = v51 + 16;
                v60 = *(ptr_u *)v59;
                v61 = v51 + 8;
                if (*(uint32_u *)v61 < v57) {
                    if (v60 != NULL) {
                        sub_144d9c130(v60);
                    }
                    *(uint64_u *)v59 = 0;
                    *(uint32_u *)v61 = 0;
                    v60 = (void *)sub_144d9c140(8, (uint64_t)v57 << 5);
                    *(ptr_u *)v59 = v60;
                    if (v60 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v61 = v57;
                }
                v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                v63 = 0;
                do {
                    v64 = v60 + v63;
                    if (v64 == NULL) goto continue_b85;
                    v65 = v58 + v63;
                    if (*(int8_t *)(v65 + 15) < 0) {
                        *(uint128_u *)v64 = *(uint128_u *)v65;
                    } else {
                        sub_1401bd1f0(v64, *(uint64_u *)v65, *(uint16_u *)(v65 + 8));
                    }
                    *(uint32_u *)(v64 + 16) = *(uint32_u *)(v65 + 16);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v62 == 0) {
                        *(uint8_t *)(v64 + 20) = 0;
                    }
                    *(uint8_t *)(v64 + 20) = *(uint8_t *)(v65 + 20);
                    *(uint32_u *)(v64 + 24) = *(uint32_u *)(v65 + 24);
                continue_b85:
                    v63 = v63 + 32;
                } while ((uint64_t)v57 << 5 != v63);
                *(uint32_u *)v53 = v57;
            }
            *(uint8_t *)(v51 + 24) = *(uint8_t *)&local_d8[24];
            *(uint8_t *)(v51 + 25) = *(uint8_t *)&local_d8[25];
            *(uint64_u *)(v51 + 28) = *(uint64_u *)&local_d8[28];
            if (!v52) {
                v66 = v51 + 48;
                v67 = *(uint16_u *)v66;
                v68 = *(uint16_u *)&local_d8[48];
                if (v67 == v68 || *(uint16_u *)(v51 + 50) == 0) {
                    v69 = v67;
                    v70 = v68;
                } else {
                    v71 = *(uint64_u *)(v51 + 40);
                    if (v71 == 0) {
                        v69 = v67;
                        v70 = v68;
                    } else {
                        sub_144d9c130(v71);
                        v69 = *(uint16_u *)v66;
                        v70 = *(uint16_u *)&local_d8[48];
                    }
                }
                if (v69 != v70) {
                    *(uint16_u *)v66 = v70;
                    *(uint16_u *)(v51 + 50) = v70;
                    if (v70 == 0) {
                        *(uint64_u *)(v51 + 40) = 0;
                        goto L_b95;
                    }
                    v72 = sub_144d9c140(4, (uint32_t)v70 << 3);
                    v73 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v74 = v_eq32x8(v73, v73);
                    v75 = (uint64_t)v70 + 0x1fffffffffffffff;
                    v76 = v75 & 0x1fffffffffffffff;
                    v77 = or256(v_shuffle64x4(zext256_64(v76), zext256_64(v76), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v78 = 0;
                    v79 = 0;
                    do {
                        v80 = (void *)(v72 + v78);
                        v81 = v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0);
                        v82 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v80 + 48), (uint128_t)((uint64_t)v80 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v80 + 32), (uint128_t)((uint64_t)v80 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v80 + 16), (uint128_t)((uint64_t)v80 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v80, (uint128_t)((uint64_t)v80 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        v83 = xor256(v_shuffle64x4(v82, v82, 0, 2, 1, 3), v74);
                        v84 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v81, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v77)));
                        v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v74);
                        v86 = (((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v83, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v83)));
                        if (((uint8_t)v86 & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3)) = 0;
                        }
                        v87 = v_shuffle32x4(v86, v86, 0, 2, 1, 3);
                        if (((uint8_t)(v87 >> 16) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 8) = 0;
                        }
                        if (((uint8_t)(v87 >> 32) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 16) = 0;
                        }
                        if (((uint8_t)(v87 >> 48) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 24) = 0;
                        }
                        if (((uint8_t)(v87 >> 64) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 32) = 0;
                        }
                        if (((uint8_t)(v87 >> 80) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 40) = 0;
                        }
                        if (((uint8_t)(v87 >> 96) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 48) = 0;
                        }
                        if (((uint8_t)(v87 >> 112) & 1) != 0) {
                            *(uint32_u *)(v72 + (v79 << 3) + 56) = 0;
                        }
                        v79 = v79 + 8;
                        v78 = v78 + 64;
                    } while (v76 - ((uint32_t)v75 & 7) + 8 != v79);
                    *(uint64_u *)(v51 + 40) = v72;
                    v70 = *(uint16_u *)v66;
                } else {
                    v72 = *(uint64_u *)(v51 + 40);
                }
                if (v70 != 0) {
                    v88 = *(ptr_u *)&local_d8[40];
                    v89 = 0;
                    for (;;) {
                        *(uint64_u *)(v72 + v89) = *(uint64_u *)(v88 + v89);
                        v89 = v89 + 8;
                        if ((uint32_t)v70 << 3 == v89) break;
                    }
                }
            }
        }
    L_b95:
        sub_14047eb00(v51 + 56, local_a0);
    }
    sub_1403c9020(local_f8);
    sub_1403c9020(local_a0);
    if (*(uint16_u *)&local_d8[50] != 0) {
        v90 = *(uint64_u *)&local_d8[40];
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
    }
    v91 = *(ptr_u *)&local_d8[16];
    v92 = *(uint32_u *)&local_d8[12];
    if (v92 != 0) {
        v93 = (uint64_t)v92 << 5;
        do {
            sub_1403c9020(v91);
            v91 = (void *)v91 + 32;
            v93 = v93 - 32;
        } while (v93 != 0);
        v91 = *(ptr_u *)&local_d8[16];
    }
    *(uint32_u *)&local_d8[12] = 0;
    if (v91 != NULL) {
        sub_144d9c130(v91);
    }
    return;
}

void *sub_142748e80(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4, v8;
    uint8_t v5, v6;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v2 = a1 - 1;
    v3 = v2 & a3;
    v1 = (uint64_t)a2 + v3 * 184;
    v4 = *(uint32_u *)v1;
    v5 = v4 != 0;
    if (((v4 != a3) & v5) != 1) {
        v6 = v5;
    } else {
        do {
            v3 = ((uint32_t)((v3 * 184 + ((uint64_t)a2 + 184) - (uint64_t)a2) >> 3) * 0xe9bd37a7) & v2;
            v7 = v3 * 184;
            v1 = (uint64_t)a2 + v7;
            v8 = *(uint32_u *)v1;
            v6 = v8 != 0;
            if (v8 == 0) {
                if (v6 != 0) {
                    return (void *)(v1 == 0 ? v1 : v1 + 8);
                }
                v1 = 0;
                return (void *)(v1 == 0 ? v1 : v1 + 8);
            }
        } while (v8 != a3);
    }
    if (v6 != 0) {
        return (void *)(v1 == 0 ? v1 : v1 + 8);
    }
    v1 = 0;
    return (void *)(v1 == 0 ? v1 : v1 + 8);
}

uint64_t sub_142748f20(uint64_t a1, uint32_t a2, struct s_142748f20_2 *a3, struct s_142748f20_3 *a4)
{
    void *v1, *v3, *v15;
    uint64_t v2, v7, v8, v9, v11, v12, v14, v16;
    uint32_t v4;
    uint8_t v5, v6;
    struct s_142748f20_32 *v10;
    bool v13;
    uint8_t local_258[32];
    uint8_t local_238[256];
    uint8_t local_138[256];

    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0x8_32;
    v3 = (void *)a4->f0x8_64;
    v4 = a4->f0x10_32;
    v5 = a4->f0x0_8;
    *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    strncpy_s(local_138, 255, v1, v2);
    *(uint8_t *)(local_258 + v2 + 288) = 0;
    if ((v5 & 1) == 0) {
        v6 = 1;
    } else {
        strncpy_s(local_238, 255, v3, v4);
        *(uint8_t *)(local_258 + v4 + 32) = 0;
        v6 = v4 == 0;
    }
    if ((uint8_t)a2 == 36) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_238,   &v7);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_138,   &v8);
        v9 = sub_142749790((uint32_t)v8, (uint32_t)v7);
    } else if ((uint8_t)a2 != 37) {
        v9 = 0;
    } else {
        v10 = (struct s_142748f20_32 *)sub_1450e4e90(local_138);
        if (v10 == NULL) {
            if (v6 != 0) {
                v11 = sub_14540ea60(local_138);
                return (v11 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
            }
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_238,   &v12);
            v13 = (uint32_t)v12 == (sub_14540ea60(local_138) == 0 ? (uint32_t)0xfe25ef42 : 0xb2f35c25);
            v14 = 0xfe25ef42;
        } else {
            v15 = (void *)v10->f0x10_64;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_238,   &v14);
            if (v15 == NULL) {
                v13 = (uint32_t)v14 == 0xfe25ef42;
            } else {
                if (*(uint8_t *)v15 == 0) {
                    v16 = 0xb2f35c25;
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v15,   &v16);
                }
                v13 = (uint32_t)v14 == (uint32_t)v16;
                v14 = v16;
            }
        }
        v9 = (v14 & 0xffffffffffffff00) | (uint8_t)v13;
    }
    return v9;
}

int32_t sub_1427490f0(uint64_t a1, uint64_t a2)
{
    uint64_t r13;
    uint64_t r11;
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v13, v18, v19, v20, v22, v23, v26, v27, v29, v39, v45,
        v46, v48, v49, v51, v55, v56, v58, v63, v65, v67, v69, v70, v71, v73, v75;
    uint32_t v5, v11, v12, v15, v16, v17, v24, v25, v30, v31, v32, v33, v34, v35, v37, v41, v42;
    uint8_t v14, v40, v53, v57, v59, v60, v61, v62, v64, v66, v68, v72, v74;
    int8_t v21, v28;
    void *v36, *v38, *v44;
    struct s_1427490f0_32 *v43;
    uint128_t v47, v50;
    bool v52, v54;
    uint8_t local_128[81];
    uint8_t local_b8[32];
    uint8_t local_98[24];
    uint8_t local_80[24];

    *(uint64_u *)&local_80[16] = a2;
    *(uint64_u *)&local_128[48] = a1;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = (r11 & 0xffffffffffffff00) | 1;
    for (;;) {
        v5 = *(uint32_u *)(a1 + 8);
        v6 = (uint32_t)v1;
        for (;;) {
            v7 = (uint32_t)v2;
            for (;;) {
                v2 = (uint32_t)v7;
                if ((uint32_t)v3 < v5) {
                    v8 = *(uint64_u *)a1;
                    *(uint64_u *)&local_128[40] = v6;
                    *(uint64_u *)&local_128[32] = v2;
                    v9 = (uint32_t)v4;
                    v10 = (uint32_t)v3;
                    r13 = (r13 & 0xffffffffffffff00) | 1;
                    v11 = v3 + 1;
                    for (;;) {
                        if ((uint32_t)isspace((uint32_t)*(int8_t *)(v8 + v10)) == 0) break;
                        v10 = v10 + 1;
                        r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v10 < v5);
                        v12 = (uint32_t)v3 + 1;
                        if (v5 == v12) {
                            v6 = *(uint64_u *)&local_128[40];
                            v2 = *(uint64_u *)&local_128[32];
                            v3 = v5;
                            a1 = *(uint64_u *)&local_128[48];
                            a2 = __clobbered_rdx;
                            goto L_b9;
                        }
                        v3 = v12;
                        v11 = v11 + 1;
                    }
                    if (((uint8_t)v4 & 1) == 0) {
                        v13 = *(uint64_u *)&local_128[40];
                        v2 = *(uint64_u *)&local_128[32];
                        v3 = (uint32_t)v10;
                        a1 = *(uint64_u *)&local_128[48];
                        v4 = v9;
                        a2 = __clobbered_rdx;
                        goto L_b13;
                    }
                    v14 = *(uint8_t *)(v8 + (uint32_t)v10);
                    if (v14 == 40 || v14 == 33) {
                        v2 = *(uint64_u *)&local_128[32];
                        v15 = *(uint64_u *)&local_128[40];
                        *(uint8_t *)(local_128 + v15 + 200) = v14;
                        v16 = 2;
                        a1 = *(uint64_u *)&local_128[48];
                        v1 = v15 + 1;
                        v3 = (uint32_t)(v10 + 1);
                        v4 = (v9 & 0xffffffffffffff00) | 1;
                        a2 = __clobbered_rdx;
                        goto break_b71;
                    }
                    v17 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    if ((v14 & 0xfe) != 36) {
                        return v17;
                    }
                    v18 = *(uint64_u *)isalnum;
                    v19 = v11;
                    v20 = v19 - 1;
                    a2 = v17;
                    do {
                        if ((uint32_t)v19 >= v5) {
                            return (a2 & 0xffffffffffffff00) | 1;
                        }
                        v21 = *(uint8_t *)(v8 + v20 + 1);
                        v22 = isspace((uint32_t)v21);
                        v20 = v20 + 1;
                        v19 = v19 + 1;
                        a2 = __clobbered_rdx;
                    } while ((uint32_t)v22 != 0);
                    *(uint64_u *)&local_128[64] = v20;
                    v23 = ((fn_t)v18)((uint32_t)v21);
                    v2 = *(uint64_u *)&local_128[32];
                    if (v21 != 95 && (uint32_t)v23 == 0) {
                        return v17;
                    }
                    v24 = *(uint64_u *)&local_128[64];
                    *(uint64_u *)&local_b8[24] = v8 + v5;
                    v25 = v24 + 1;
                    r13 = v25 + v8;
                    if (v25 != v5) {
                        v26 = *(uint64_u *)isalnum;
                        v27 = *(uint64_u *)&local_b8[24];
                        for (;;) {
                            v28 = *(uint8_t *)r13;
                            v29 = ((fn_t)v26)((uint32_t)v28);
                            if (v28 != 95 && (uint32_t)v29 == 0) {
                                v27 = r13;
                                v30 = v14;
                                break;
                            }
                            r13 = r13 + 1;
                            if (r13 == v27) {
                                v30 = v14;
                                break;
                            }
                        }
                        r13 = v27;
                        v2 = *(uint64_u *)&local_128[32];
                    } else {
                        v30 = v14;
                    }
                    v3 = r13 - v8;
                    v31 = *(uint64_u *)&local_128[64];
                    v32 = (uint32_t)v3 - v31;
                    v33 = v5 - v31;
                    v34 = v33 >= v32 ? v32 : v33;
                    if (v5 > (uint32_t)v3) {
                        v3 = (uint32_t)v3;
                        r13 = (uint32_t)r13 - (uint32_t)v8 + 1;
                        for (;;) {
                            if ((uint32_t)isspace((uint32_t)*(int8_t *)(v8 + v3)) == 0) break;
                            v3 = v3 + 1;
                            r13 = (uint32_t)r13 + 1;
                            if (v5 == v3) {
                                v3 = v5;
                                goto L_b87;
                            }
                        }
                        *(uint8_t *)local_98 = 0;
                        *(uint8_t *)&local_98[8] = 0;
                        if (*(uint8_t *)(v8 + (uint32_t)v3) != 61) {
                            v35 = v34;
                            goto L_b88;
                        }
                        *(uint32_u *)&local_128[32] = v34;
                        v3 = (uint32_t)r13;
                        for (;;) {
                            if ((uint32_t)v3 >= v5) break;
                            if ((uint32_t)isspace((uint32_t)*(int8_t *)(v8 + v3)) != 0) {
                                v3 = v3 + 1;
                            } else {
                                break;
                            }
                        }
                        v36 = (void *)(v8 + v3);
                        v37 = v5 - (uint32_t)v3;
                        if (v5 == (uint32_t)v3) {
                            v38 = v36;
                            a2 = __clobbered_rdx;
                        } else {
                            *(ptr_u *)&local_128[56] = v36;
                            v39 = v5;
                            for (;;) {
                                v40 = *(uint8_t *)v36;
                                if ((uint32_t)isspace((uint32_t)(int8_t)v40) != 0) {
                                    a2 = __clobbered_rdx;
                                    break;
                                }
                                if (v40 > 41) {
                                    a2 = __clobbered_rdx;
                                } else {
                                    if (((uint64_t)0x33200000000 >> ((uint64_t)v40 & 0x3f)) & 1) {
                                        a2 = 0x33200000000;
                                        break;
                                    }
                                    a2 = 0x33200000000;
                                }
                                if (v40 == 124) break;
                                v39 = v39 - 1;
                                if (v3 == v39) {
                                    v36 = *(ptr_u *)&local_b8[24];
                                    break;
                                }
                                v36 = v36 + 1;
                            }
                            v38 = *(ptr_u *)&local_128[56];
                        }
                        v41 = (uint32_t)(uint64_t)v36 - (uint32_t)v8;
                        v42 = v41 - (uint32_t)v3;
                        if (v41 != (uint32_t)v3) {
                            *(ptr_u *)local_b8 = v38;
                            *(uint32_u *)&local_b8[8] = v37 < v42 ? v37 : v42;
                            sub_140ba4f50(local_98, local_b8);
                            v35 = *(uint32_u *)&local_128[32];
                            v3 = v41;
                            r13 = v41;
                            goto L_b88;
                        }
                        v16 = 1;
                        v1 = *(uint64_u *)&local_128[40];
                        v4 = (__clobbered_r11 & 0xffffffffffffff00) | 1;
                        r13 = v41;
                        goto L_b92;
                    }
                L_b87:
                    *(uint8_t *)local_98 = 0;
                    *(uint8_t *)&local_98[8] = 0;
                    v35 = v34;
                L_b88:
                    v43 = *(ptr_u *)&local_80[16];
                    v44 = (void *)(v8 + *(uint64_u *)&local_128[64]);
                    v45 = v43->f0x0_64;
                    v46 = v43->f0x8_64;
                    if (v45 == 0) {
                        v47 = *(uint128_u *)local_98;
                        v48 = *(uint64_u *)&local_98[16];
                        *(ptr_u *)local_80 = v44;
                        *(uint32_u *)&local_80[8] = v35;
                        *(uint64_u *)&local_b8[16] = v48;
                        *(uint128_t *)local_b8 = v47;
                        v49 = ((fn_t)v46)(v30, local_80, local_b8);
                    } else {
                        v50 = *(uint128_u *)local_98;
                        v51 = *(uint64_u *)&local_98[16];
                        *(ptr_u *)local_80 = v44;
                        *(uint32_u *)&local_80[8] = v35;
                        *(uint64_u *)&local_b8[16] = v51;
                        *(uint128_t *)local_b8 = v50;
                        v49 = ((fn_t)v46)(v45, v30, local_80, local_b8);
                    }
                    v1 = *(uint64_u *)&local_128[40];
                    *(uint8_t *)(local_128 + (uint32_t)v2 + 80) = v49;
                    v16 = 2;
                    v2 = (uint32_t)v2 + 1;
                    v4 = 0;
                    a2 = __clobbered_rdx;
                L_b92:
                    a1 = *(uint64_u *)&local_128[48];
                    goto break_b71;
                }
                v9 = v4;
                r13 = 0;
            L_b9:
                if (((uint8_t)v9 & 1) != 0) {
                    return (a2 & 0xffffffffffffff00) | 1;
                }
                v13 = v6;
                v4 = v9;
            L_b13:
                v52 = v13 == 0;
                if (!v52) {
                    v53 = *(uint8_t *)(local_128 + v13 + 199);
                    v6 = v13 - 1;
                    v54 = v53 == 33;
                    if (!v54) {
                        if (((uint8_t)r13 & 1) != 0) {
                            v55 = (uint32_t)v13;
                            goto L_b30;
                        }
                        if (!v54) {
                            if (v53 == 40) {
                                a2 = v53;
                                return (a2 & 0xffffffffffffff00) | 1;
                            }
                            if ((uint32_t)v2 < 2) {
                                v7 = (uint32_t)v2;
                                a2 = v53;
                                continue;
                            }
                            v56 = (uint32_t)(v2 - 1);
                            v7 = (uint32_t)v2 - 2;
                            v57 = *(uint8_t *)(local_128 + v56 + 80);
                            v58 = (uint64_t)local_128 + v7 + 80;
                            v59 = *(uint8_t *)v58;
                            if (v53 == 124) {
                                v60 = v59 != 0 ? 1 : (uint32_t)v57;
                                a2 = 1;
                            } else {
                                if (v53 != 38) {
                                    a2 = v53;
                                    continue;
                                }
                                v60 = v59 == 0 ? 0 : (uint32_t)v57;
                                a2 = 0;
                            }
                            *(uint8_t *)v58 = v60;
                            v7 = v56;
                            continue;
                        }
                    }
                    if ((uint32_t)v2 != 0) break;
                    v7 = 0;
                    a2 = v53;
                    continue;
                }
                if (((uint8_t)r13 & 1) == 0) {
                    if ((uint32_t)v2 != 1) {
                        return (a2 & 0xffffffffffffff00) | 1;
                    }
                    return (a2 & 0xffffffffffffff00) | *(uint8_t *)&local_128[80];
                }
                v55 = 0;
            L_b30:
                a2 = (uint32_t)v3;
                v61 = *(uint8_t *)(*(uint64_u *)a1 + a2);
                if (v61 != 38) {
                    if (v61 != 124) {
                        v17 = (a2 & 0xffffffffffffff00) | 1;
                        if (v61 != 41 || v52) {
                            return v17;
                        }
                        v1 = (uint32_t)v55 - 1;
                        v62 = *(uint8_t *)(local_128 + v1 + 200);
                        if (v62 == 40) {
                            v16 = 2;
                            v3 = (uint32_t)v3 + 1;
                            a2 = v62;
                        } else if (v62 != 33) {
                            if ((uint32_t)v2 < 2) {
                                v16 = 2;
                                a2 = v62;
                            } else {
                                v63 = (uint32_t)(v2 - 1);
                                v2 = (uint32_t)v2 - 2;
                                v64 = *(uint8_t *)(local_128 + v63 + 80);
                                v65 = (uint64_t)local_128 + v2 + 80;
                                v66 = *(uint8_t *)v65;
                                if (v62 == 124) {
                                    a2 = v66 != 0 ? 1 : (uint32_t)v64;
                                } else {
                                    if (v62 != 38) {
                                        v16 = 2;
                                        a2 = v62;
                                        goto L_b70;
                                    }
                                    a2 = v66 == 0 ? 0 : (uint32_t)v64;
                                }
                                *(uint8_t *)v65 = a2;
                                v16 = 2;
                                v2 = v63;
                            }
                        } else if ((uint32_t)v2 == 0) {
                            v16 = 2;
                            v2 = 0;
                            a2 = v62;
                        } else {
                            a2 = (uint32_t)(v2 - 1);
                            v67 = (uint64_t)local_128 + a2 + 80;
                            *(uint8_t *)v67 = *(uint8_t *)v67 ^ 1;
                            v16 = 2;
                        }
                    L_b70:
                        goto break_b71;
                    }
                }
                if (!v52) {
                    v1 = (uint32_t)(v55 - 1);
                    v68 = *(uint8_t *)(local_128 + v1 + 200);
                    if (v68 != 40) {
                        *(uint32_u *)&local_128[32] = (uint32_t)sub_142749760(v68);
                        v69 = sub_142749760(v61);
                        if (*(uint32_u *)&local_128[32] >= (uint32_t)v69) {
                            v4 = (uint32_t)v4;
                            if (v68 == 33) {
                                if ((uint32_t)v2 == 0) {
                                    v16 = 2;
                                    v2 = 0;
                                    r13 = a1;
                                    goto break_b71;
                                }
                                a2 = (uint32_t)(v2 - 1);
                                v70 = (uint64_t)local_128 + a2 + 80;
                                *(uint8_t *)v70 = *(uint8_t *)v70 ^ 1;
                                v16 = 2;
                                r13 = a1;
                                goto break_b71;
                            }
                            if ((uint32_t)v2 < 2) {
                                v16 = 2;
                                goto L_b42;
                            }
                            v71 = (uint32_t)(v2 - 1);
                            v2 = (uint32_t)v2 - 2;
                            v72 = *(uint8_t *)(local_128 + v71 + 80);
                            v73 = (uint64_t)local_128 + v2 + 80;
                            v74 = *(uint8_t *)v73;
                            if (v68 == 124) {
                                a2 = v74 != 0 ? 1 : (uint32_t)v72;
                            } else {
                                if (v68 != 38) {
                                    v16 = 2;
                                    a2 = (a2 & 0xffffffffffffff00) | v72;
                                    goto L_b42;
                                }
                                a2 = v74 == 0 ? 0 : (uint32_t)v72;
                            }
                            *(uint8_t *)v73 = a2;
                            v16 = 2;
                            v2 = v71;
                            goto L_b42;
                        }
                    }
                }
                *(uint8_t *)(local_128 + (uint32_t)v55 + 200) = v61;
                v16 = 2;
                v1 = (uint32_t)v55 + 1;
                v3 = (uint32_t)v3 + 1;
                v4 = (v4 & 0xffffffffffffff00) | 1;
            L_b42:
                r13 = a1;
                goto break_b71;
            }
            a2 = (uint32_t)(v2 - 1);
            v75 = (uint64_t)local_128 + a2 + 80;
            *(uint8_t *)v75 = *(uint8_t *)v75 ^ 1;
        }
    break_b71:
        if (v16 != 2) {
            return (a2 & 0xffffffffffffff00) | 1;
        }
    }
}

int32_t sub_142749760(uint8_t a1)
{
    uint32_t v1;

    if (a1 != 124) {
        if (a1 == 38) {
            return 2;
        }
        if (a1 != 33) {
            return 0;
        }
        v1 = 3;
    } else {
        v1 = 1;
    }
    return v1;
}

uint64_t sub_142749790(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v5, v6, v9, v10, v11, v12, v16;
    uint64_t v2, v13;
    void *v3, *v7, *v14, *v15;
    uint128_t v4, v8;
    uint32_t local_1c;

    v1 = *(uint32_u *)&g_1477e6f20;
    v2 = (rax & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_1477e6f28;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 1168;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 72) != a1) goto continue_1427497ff;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return v2;
                }
                v13 = v12 >> 4;
                local_1c = a2;
                v14 = v3 + v13 * 1168;
                v15 = *(ptr_u *)(v14 + (uint64_t)(v11 & 0xf) * 72 + 80);
                if (v15 == NULL) {
                    std__Xbad_function_call(v15, v8, v13, v14);
                    __trap("bp");
                }
                v2 = VCALL(v15, 2)(v15, &local_1c, v13, v14);
                return v2;
            continue_1427497ff:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return v2;
}

void sub_142749870(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)g_1477e6eb0 == 0) {
        *(uint8_t *)g_1477e6eb0 = 1;
        v1 = 0xfffffffffffffff9;
        v2 = 150;
        do {
            *(uint8_t *)(g_1477e6eb8 + v1) = *(uint8_t *)(g_1477e6eb0 + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1427498b0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)g_1477e6ea1 == 0) {
        *(uint8_t *)g_1477e6ea1 = 1;
        v1 = 0xfffffffffffffff9;
        v2 = 141;
        do {
            *(uint8_t *)(g_1477e6ea9 + v1) = *(uint8_t *)(g_1477e6ea1 + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1427498f0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)g_1477e6ebe == 0) {
        *(uint8_t *)g_1477e6ebe = 1;
        v1 = 0xfffffffffffffffa;
        v2 = 88;
        do {
            *(uint8_t *)(g_1477e6ec5 + v1) = *(uint8_t *)(g_1477e6ebe + v1) + v2;
            v1 = v1 + 1;
            v2 = v2 - 1;
        } while (v1 != 0);
    }
    return;
}

int8_t sub_142749930(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v6;
    uint32_t v2;
    uint64_t v4, v5;
    uint64_t local_240;
    uint8_t local_238[256];
    uint8_t local_138[256];

    v1 = (void *)a6;
    local_240 = (uint64_t)a2;
    v2 = (uint32_t)_stricmp(a1, v1);
    if (v2 == 0) {
        v3 = (void *)a7;
        *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_144dac8f0(local_138, &local_240, 256);
        v4 = strlen(local_138);
        v5 = v4 - strlen(a1);
        *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_238 = v256(0, 0, 0, 0);
        sub_140643cd0();
        sub_141a30190(local_238, local_138);
        if ((uint8_t)sub_142749a90(a3, v3, local_238, local_138, v5) != 0) {
            v6 = (void *)a5;
            *(uint8_t *)a4 = 1;
            *(uint8_t *)v6 = 0;
        }
    }
    return v2 == 0;
}

int8_t sub_142749a90(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5;
    uint64_t v2, v3, v4;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[256];

    local_130 = a4;
    local_138 = (uint64_t)a3;
    *(v256_u *)&local_128[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    v1 = (void *)strrchr(a3, 95);
    v2 = strlen(a3);
    if (v1 != NULL) {
        v2 = v2 - strlen(v1);
    }
    v3 = a5;
    sub_144dac8f0(local_128, &local_138, v2 + 1);
    if (*(uint8_t *)a2 != 0) {
        sub_144e4cc20(local_128, "%s_%s", local_128, a2);
    }
    v4 = v3 + strlen(local_128) + 5;
    if (v4 <= 255) {
        sub_144dac8f0(a1, &local_130, v3);
        *(uint16_u *)(a1 + strlen(a1)) = 47;
        strcat(a1, local_128);
        v5 = a1 + strlen(a1);
        *(uint32_u *)v5 = 0x6670722e;
        *(uint8_t *)(v5 + 4) = 0;
    }
    return v4 < 256;
}

int32_t sub_142749bd0(uint32_t a1, void *a2, uint32_t a3, struct s_142749bd0_3 *a4)
{
    uint64_t rax;
    uint8_t v1, v6, v7;
    uint32_t v2, v5, v9, v14, v15, v16, v19, v20, v35, v36, v37, v40, v41;
    uint64_t v3, v8, v10, v13, v17, v21, v22, v23, v24, v27, v28, v30, v33, v34, v38, v42, v43, v44, v45;
    struct s_142749bd0_32 *v4;
    struct s_1428d7b70_0 *v11, *v12;
    struct s_142749bd0_33 *v18;
    struct s_142749bd0_34 *v25;
    uint16_t v26;
    void *v29, *v31, *v32;
    struct s_142749bd0_36 *v39;
    struct s_142749bd0_37 *v46;
    uint8_t local_25c[20];
    uint8_t local_248[256];
    uint8_t local_148[256];

    v1 = a1 == 0;
    if (((a3 == 0) | v1) != 0) {
        return (rax & 0xffffffffffffff00) | v1;
    }
    v2 = a1 - 1;
    v3 = v2 & a3;
    v4 = a2 + v3 * 184;
    v5 = *(uint32_u *)v4;
    v6 = v5 != 0;
    if (((v5 != a3) & v6) != 1) {
        v7 = v6;
    } else {
        for (;;) {
            v3 = ((uint32_t)((v3 * 184 + ((uint64_t)a2 + 184) - (uint64_t)a2) >> 3) * 0xe9bd37a7) & v2;
            v8 = v3 * 184;
            v4 = a2 + v8;
            v9 = *(uint32_u *)v4;
            v7 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a3) break;
        }
    }
    if (v7 == 0) {
        return v3;
    }
    *(ptr_u *)&local_25c[4] = v4;
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (v4->f0x50_16 != 0) {
        v10 = 0;
        do {
            v11 = (struct s_1428d7b70_0 *)((v10 << 4) + v4->f0x48_64);
            if ((uint8_t)sub_1428d7b70(v11, "rpf") == 0) goto continue_b19;
            v12 = *(ptr_u *)v11;
            sub_14555cb80(*(int8_t *)((void *)v11 + 15) < 0 ? (uint64_t)v11 : (v12 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v12), local_148);
            sub_140643cd0();
            sub_141d49b50(local_248, 256, local_148);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v13);
            sub_140d347e0(*(uint64_u *)&g_148fdce30, local_25c, v13);
            v14 = *(uint32_u *)local_25c;
            v15 = v14 & 0x3fffff;
            if (v15 == 0x3fffff) goto continue_b19;
            v16 = a4->f0x8_32;
            if (v16 == 0) {
                sub_141922710(a4);
                v17 = a4->f0x8_32;
            } else {
                v18 = *(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v15 % v16) << 3));
                if (v18 != NULL) {
                    for (;;) {
                        v19 = v18->f0x0_32 & 0x3fffff;
                        if (((v19 == v15) & (v19 != 0x3fffff)) != 0) goto continue_b19;
                        v18 = (struct s_142749bd0_33 *)v18->f0x8_64;
                        if (v18 == NULL) {
                            if (v16 != 0) {
                                v17 = v16;
                                break;
                            }
                            sub_141922710(a4);
                            v17 = a4->f0x8_32;
                            break;
                        }
                    }
                } else {
                    v17 = v16;
                }
            }
            v20 = a4->f0x10_32 + 1;
            a4->f0x10_32 = v20;
            if (v20 == (uint32_t)v17 && a4->f0x17_8 != 0) {
                v21 = sub_1400f6200(v17);
                sub_141fa7040(a4, (uint32_t)v21);
                v17 = a4->f0x8_32;
            }
            v22 = (uint64_t)(v15 % (uint32_t)v17) << 3;
            v23 = a4->f0x0_64 + v22;
            v24 = *(uint64_u *)v23;
            v25 = (struct s_142749bd0_34 *)sub_144f97130(16);
            if (v25 != NULL) {
                v25->f0x0_32 = v14;
                v25->f0x4_8 = 0;
                v25->f0x8_64 = v24;
            }
            *(ptr_u *)v23 = v25;
            v4 = *(ptr_u *)&local_25c[4];
            *(uint8_t *)(*(uint64_u *)(a4->f0x0_64 + v22) + 4) = 1;
        continue_b19:
            v10 = v10 + 1;
        } while (v10 < v4->f0x50_16);
    }
    v26 = v4->f0x20_16;
    if (v26 == 0) {
        return (uint64_t)v26;
    }
    v27 = 0;
    v3 = v26;
    do {
        v28 = v4->f0x18_64 + v27 * 96;
        v29 = (void *)(v28 + 40);
        if (*(uint16_u *)v29 == 0) goto continue_b46;
        *(uint64_u *)&local_25c[12] = v27;
        v30 = 0;
        do {
            v31 = *(ptr_u *)(v28 + 32);
            if ((uint8_t)sub_1428d7b70(v31 + (v27 << 4), "rpf") == 0) goto continue_b43;
            v32 = v31 + (v30 << 4);
            v33 = *(uint64_u *)v32;
            sub_14555cb80(*(int8_t *)(v32 + 15) < 0 ? (uint64_t)v32 : (v33 == 0 ? (uint64_t)&g_14678d1bb : v33), local_148);
            sub_140643cd0();
            sub_141d49b50(local_248, 256, local_148);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v34);
            sub_140d347e0(*(uint64_u *)&g_148fdce30, local_25c, v34);
            v35 = *(uint32_u *)local_25c;
            v36 = v35 & 0x3fffff;
            if (v36 == 0x3fffff) goto continue_b43;
            v37 = a4->f0x8_32;
            if (v37 == 0) {
                sub_141922710(a4);
                v38 = a4->f0x8_32;
            } else {
                v39 = *(ptr_u *)(a4->f0x0_64 + ((uint64_t)(v36 % v37) << 3));
                for (; v39 != NULL; v39 = v39->f0x8_64) {
                    v40 = v39->f0x0_32 & 0x3fffff;
                    if (((v40 == v36) & (v40 != 0x3fffff)) != 0) goto continue_b43;
                }
                v38 = v37;
            }
            v41 = a4->f0x10_32 + 1;
            a4->f0x10_32 = v41;
            if (v41 == (uint32_t)v38 && a4->f0x17_8 != 0) {
                v42 = sub_1400f6200(v38);
                sub_141fa7040(a4, (uint32_t)v42);
                v38 = a4->f0x8_32;
            }
            v43 = (uint64_t)(v36 % (uint32_t)v38) << 3;
            v44 = a4->f0x0_64 + v43;
            v45 = *(uint64_u *)v44;
            v46 = (struct s_142749bd0_37 *)sub_144f97130(16);
            if (v46 != NULL) {
                v46->f0x0_32 = v35;
                v46->f0x4_8 = 0;
                v46->f0x8_64 = v45;
            }
            *(ptr_u *)v44 = v46;
            *(uint8_t *)(*(uint64_u *)(a4->f0x0_64 + v43) + 4) = 1;
        continue_b43:
            v30 = v30 + 1;
        } while (v30 < *(uint16_u *)v29);
        v4 = *(ptr_u *)&local_25c[4];
        v27 = *(uint64_u *)&local_25c[12];
        v3 = v4->f0x20_16;
    continue_b46:
        v27 = v27 + 1;
    } while (v27 < (uint16_t)v3);
    return v3;
}

void sub_14274a060(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v8, v22, v25, v27, v28, v39, v43, v44;
    uint64_t v2, v7, v9, v10, v11, v12, v16, v17, v20, v21, v23, v30, v31, v33, v34, v37, v38, v40, v42,
        v45;
    struct s_14274a060_32 *v3;
    uint8_t v5, v6;
    void *v13, *v14, *v15, *v18, *v19, *v24, *v26, *v29, *v32, *v35, *v36, *v41;
    uint8_t local_2bc[20];
    uint8_t local_2a8[32];
    uint8_t local_288[64];
    uint8_t local_248[256];
    uint8_t local_148[256];

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = a2 + v2 * 184;
    v4 = *(uint32_u *)v3;
    v5 = v4 != 0;
    if (((v4 != a3) & v5) != 1) {
        v6 = v5;
    } else {
        for (;;) {
            v2 = ((uint32_t)((v2 * 184 + ((uint64_t)a2 + 184) - (uint64_t)a2) >> 3) * 0xe9bd37a7) & v1;
            v7 = v2 * 184;
            v3 = a2 + v7;
            v8 = *(uint32_u *)v3;
            v6 = v8 != 0;
            if (v8 == 0) break;
            if (v8 == a3) break;
        }
    }
    if (v6 == 0) {
        return;
    }
    *(uint128_t *)local_288 = 0;
    *(uint128_t *)local_2a8 = 0;
    *(v256_u *)&local_148[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (v3->f0x20_16 == 0) {
        v9 = 0;
    } else {
        *(uint64_u *)&local_2a8[24] = 0;
        *(uint64_u *)&local_288[40] = 0;
        *(ptr_u *)&local_288[24] = v3;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = (void *)v3->f0x18_64;
            *(uint64_u *)&local_2bc[4] = v11;
            *(uint64_u *)&local_288[32] = v10;
            v14 = v13 + v10 * 96;
            v15 = v14 + 40;
            if (*(uint16_u *)v15 != 0) {
                v16 = 0;
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(v14 + 32);
                    if ((uint8_t)sub_1428d7b70(v18 + (v10 << 4), "rpf") == 0) goto continue_b22;
                    v19 = v18 + v16;
                    v20 = *(uint64_u *)v19;
                    sub_14555cb80(*(int8_t *)(v19 + 15) < 0 ? (uint64_t)v19 : (v20 == 0 ? (uint64_t)&g_14678d1bb : v20), local_148);
                    sub_140643cd0();
                    sub_141d49b50(local_248, 256, local_148);
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v21);
                    sub_140d347e0(*(uint64_u *)&g_148fdce30, local_2bc, v21);
                    v22 = *(uint32_u *)local_2bc;
                    if ((~v22 & 0x3fffff) == 0) goto continue_b22;
                    v23 = *(uint64_u *)&local_2a8[24];
                    if ((uint32_t)v12 != (uint32_t)v23) {
                        v24 = *(ptr_u *)&local_2bc[4];
                    } else {
                        v25 = (uint32_t)v23 + 1;
                        v24 = (void *)sub_144d9c140(4, (uint64_t)v25 << 2);
                        v26 = *(ptr_u *)&local_288[40];
                        v27 = *(uint64_u *)&local_2a8[24];
                        if (v27 != 0) {
                            memcpy(v24, v26, (uint64_t)v27 << 2);
                        }
                        if (v26 != NULL) {
                            sub_144d9c130(v26);
                        }
                        *(ptr_u *)&local_288[8] = v24;
                        *(uint32_u *)local_288 = v25;
                        v12 = *(uint32_u *)&local_288[4];
                        v23 = v25;
                        v10 = *(uint64_u *)&local_288[32];
                    }
                    v28 = v12 + 1;
                    *(ptr_u *)&local_2bc[4] = v24;
                    *(ptr_u *)&local_288[40] = v24;
                    *(uint64_u *)&local_2a8[24] = v23;
                    *(uint32_u *)&local_288[4] = v28;
                    *(uint32_u *)(v24 + ((uint64_t)(uint32_t)v12 << 2)) = v22;
                    v12 = v28;
                continue_b22:
                    v17 = v17 + 1;
                    v16 = v16 + 16;
                } while (v17 < *(uint16_u *)v15);
            }
            v29 = v14 + 8;
            v11 = *(uint64_u *)&local_2bc[4];
            if (*(uint16_u *)v29 == 0) {
                v3 = *(ptr_u *)&local_288[24];
                goto continue_b38;
            }
            v30 = *(uint32_u *)local_2a8;
            v31 = *(uint32_u *)&local_2a8[4];
            v32 = *(ptr_u *)&local_2a8[8];
            *(uint64_u *)&local_288[48] = v12;
            *(uint64_u *)&local_288[56] = v10 << 4;
            *(uint64_u *)&local_2bc[12] = v30;
            v33 = 0;
            v34 = 0;
            do {
                v35 = *(ptr_u *)v14;
                if ((uint8_t)sub_1428d7b70(v35 + *(uint64_u *)&local_288[56], "rpf") == 0) goto continue_b36;
                v36 = v35 + v33;
                v37 = *(uint64_u *)v36;
                sub_14555cb80(*(int8_t *)(v36 + 15) < 0 ? (uint64_t)v36 : (v37 == 0 ? (uint64_t)&g_14678d1bb : v37), local_148);
                sub_140643cd0();
                sub_141d49b50(local_248, 256, local_148);
                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_248,   &v38);
                sub_140d347e0(*(uint64_u *)&g_148fdce30, local_2bc, v38);
                v39 = *(uint32_u *)local_2bc;
                if ((~v39 & 0x3fffff) != 0) {
                    v40 = *(uint64_u *)&local_2bc[12];
                    if ((uint32_t)v31 != (uint32_t)v40) {
                        v41 = v32;
                        v42 = (uint32_t)(v31 + 1);
                    } else {
                        v42 = (uint32_t)(v40 + 1);
                        v41 = (void *)sub_144d9c140(4, v42 << 2);
                        v43 = *(uint64_u *)&local_2bc[12];
                        if (v43 != 0) {
                            memcpy(v41, v32, (uint64_t)v43 << 2);
                        }
                        if (v32 != NULL) {
                            sub_144d9c130(v32);
                        }
                        v11 = *(uint64_u *)&local_2bc[4];
                        *(uint64_u *)&local_2bc[12] = v42;
                    }
                    *(uint32_u *)(v41 + ((uint64_t)(uint32_t)v31 << 2)) = v39;
                    v32 = v41;
                    v31 = (uint32_t)v42;
                }
            continue_b36:
                v34 = v34 + 1;
                v33 = v33 + 16;
            } while (v34 < *(uint16_u *)v29);
            v44 = *(uint64_u *)&local_2bc[12];
            *(uint32_u *)&local_2a8[4] = v31;
            v10 = *(uint64_u *)&local_288[32];
            v12 = *(uint64_u *)&local_288[48];
            *(uint32_u *)local_2a8 = v44;
            *(ptr_u *)&local_2a8[8] = v32;
            v3 = *(ptr_u *)&local_288[24];
        continue_b38:
            v10 = v10 + 1;
        } while (v10 < v3->f0x20_16);
        v9 = *(uint64_u *)&local_2a8[8];
    }
    sub_14258e9b0(local_288);
    sub_14258e9b0(local_2a8);
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    v45 = *(uint64_u *)&local_288[8];
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    return;
}

void sub_14274a550(struct s_14274a550_0 *a1, void *a2, struct s_14274a550_2 *a3)
{
    uint64_t rbp;
    void *v1, *v17, *v20, *v21, *v23, *v27, *v29, *v33, *v55, *v56, *v71, *v72;
    uint64_t v2, v3, v4, v6, v8, v9, v10, v13, v14, v15, v16, v19, v24, v25, v28, v31, v32, v35, v37,
        v38, v39, v42, v43, v49, v52, v53, v59, v60, v62, v63, v65, v66, v67, v68, v69, v70, v78, v82,
        v84, v85, v87, v88, v90, v91, v93, v94, v99, v100, v102, v103, v105, v106;
    uint8_t v5;
    uint16_t v7, v22, v26, v30, v34, v36, v57, v58, v61, v64, v83, v86, v89, v92, v95, v98, v101, v104;
    int8_t v11;
    struct s_14128ba10_0 *v12;
    uint32_t v18, v40, v41, v45, v46, v48, v50, v51, v54, v73, v74, v76, v80;
    struct s_14274a550_38 *v44, *v47;
    struct s_1403c9020_0 *v75, *v77;
    struct s_1403c9020_0 *v79, *v81;
    struct s_14274a550_39 *v96, *v97;
    uint64_t local_408;
    uint8_t local_400[108];
    uint8_t local_390[56];
    uint8_t local_358[256];
    uint8_t local_258[256];
    uint8_t local_158[256];

    *(uint64_u *)local_400 = 0;
    *(uint32_u *)&local_400[8] = 0;
    *(uint64_u *)&local_400[16] = 0;
    *(uint32_u *)&local_400[24] = 0;
    *(uint64_u *)&local_400[32] = 0;
    *(uint32_u *)&local_400[40] = 0;
    *(uint64_u *)&local_400[48] = 0;
    *(uint32_u *)&local_400[56] = 0;
    *(uint64_u *)&local_400[64] = 0;
    *(uint32_u *)&local_400[72] = 0;
    *(uint64_u *)&local_400[80] = 0;
    *(uint32_u *)&local_400[88] = 0;
    *(uint64_u *)&local_400[96] = 0;
    *(uint32_u *)&local_400[104] = 0;
    *(v256_u *)local_390 = v256(0, 0, 0, 0);
    *(v256_u *)&local_390[16] = v256(0, 0, 0, 0);
    sub_140643cd0();
    sub_141d49b50(local_158, 256, a2);
    v1 = *(ptr_u *)&g_14abcd240;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        v3 = (uint64_t)v1 + 104;
        v4 = 0;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_358[8] = *(uint128_u *)(v3 + 8);
    *(ptr_u *)local_358 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_358[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)&local_358[24] = v4;
    }
    *(uint64_u *)&local_358[16] = *(uint64_u *)&local_358[16] | 0x804000000;
    *(ptr_u *)v2 = local_358;
    sub_142747600(a1, a2, local_400);
    *(ptr_u *)local_358 = (void *)&g_14667d140;
    v6 = *(uint64_u *)&local_358[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&local_400[8];
    *(uint64_u *)v2 = v6;
    local_408 = v7;
    if (v7 != 0) {
        rbp = *(uint64_u *)_stricmp;
        v8 = 0;
        do {
            v9 = *(uint64_u *)local_400 + (v8 << 4);
            v10 = *(uint64_u *)v9;
            v11 = *(uint8_t *)(v9 + 15);
            *(v256_u *)&local_358[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_358[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_358 = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[224] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_258[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_258 = v256(0, 0, 0, 0);
            sub_14555cb80(v11 < 0 ? v9 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10), local_358);
            v12 = (struct s_14128ba10_0 *)sub_140643cd0();
            sub_14128ba10(v12, local_258, 256, local_358, &g_14678d1bb, 0);
            if (a1->f0x44_32 == 0) goto continue_b19;
            v13 = 0;
            v14 = 0;
            for (;;) {
                v15 = a1->f0x48_64 + v13;
                v16 = *(uint64_u *)v15;
                if ((uint32_t)((fn_t)rbp)(local_258, *(int8_t *)(v15 + 15) < 0 ? v15 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16))   == 0) break;
                v14 = v14 + 1;
                if (v14 >= a1->f0x44_32) goto continue_b19;
                v13 = v13 + 16;
            }
            v17 = (void *)a1->f0x48_64;
            v18 = a1->f0x44_32 - 1;
            if (v18 == (uint32_t)v14) {
                v19 = v18;
            } else {
                v20 = v17 + (v14 << 4);
                *(uint64_u *)&local_390[48] = (uint64_t)v18 << 4;
                sub_1403c9020(v20);
                v21 = v17 + *(uint64_u *)&local_390[48];
                *(uint128_u *)v20 = *(uint128_u *)v21;
                *(uint128_u *)v21 = 0;
                v19 = a1->f0x44_32 - 1;
                v14 = v19;
                v17 = (void *)a1->f0x48_64;
            }
            a1->f0x44_32 = v14;
            sub_1403c9020(v17 + (v19 << 4));
        continue_b19:
            v8 = v8 + 1;
        } while (v8 != local_408);
    }
    v22 = *(uint16_u *)&local_400[56];
    if (v22 != 0) {
        v23 = *(ptr_u *)&local_400[48];
        v24 = v22;
        do {
            v25 = a3->f0x8_64;
            if (v25 != 0) {
                ((fn_t)v25)(v23, a3->f0x0_64);
            }
            sub_14274b0e0(a1, v23);
            v23 = v23 + 192;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    v26 = *(uint16_u *)&local_400[40];
    local_408 = v26;
    if (v26 != 0) {
        v27 = *(ptr_u *)&local_400[32];
        v28 = 0;
        do {
            v29 = v27 + v28 * 24;
            v30 = *(uint16_u *)(v29 + 16);
            if (v30 == 0) goto continue_b32;
            rbp = (uint64_t)((uint32_t)v30 << 6) * 3;
            v31 = 0;
            do {
                v32 = a3->f0x8_64;
                v33 = (void *)(*(uint64_u *)(v29 + 8) + v31);
                if (v32 != 0) {
                    ((fn_t)v32)(v33, a3->f0x0_64);
                }
                sub_14274b0e0(a1, v33);
                v31 = v31 + 192;
            } while (rbp != v31);
        continue_b32:
            v28 = v28 + 1;
        } while (v28 != local_408);
    }
    v34 = *(uint16_u *)&local_400[72];
    if (v34 != 0) {
        v35 = 0;
        v36 = v34;
        do {
            v37 = *(uint64_u *)&local_400[64] + v35 * 176;
            v38 = *(uint64_u *)v37;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v37 + 15) < 0 ? v37 : (v38 == 0 ? (uint64_t)&g_14678d1bb : v38),   &v39);
            v40 = a1->f0x50_32;
            if ((((uint32_t)v39 == 0) | (v40 == 0)) != 0) goto continue_b77;
            v41 = v40 - 1;
            v42 = a1->f0x58_64;
            v43 = v41 & (uint32_t)v39;
            v44 = (struct s_14274a550_38 *)(v42 + v43 * 184);
            v45 = v44->f0x0_32;
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v45 != 0);
            if (v45 != 0 && v45 != (uint32_t)v39) {
                do {
                    v43 = ((uint32_t)((v43 * 184 + (v42 + 184) - v42) >> 3) * 0xe9bd37a7) & v41;
                    v44 = (struct s_14274a550_38 *)(v42 + v43 * 184);
                    v46 = v44->f0x0_32;
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v46 != 0);
                } while (v46 != 0 && v46 != (uint32_t)v39);
            }
            if ((uint8_t)rbp == 0) goto continue_b77;
            v47 = (struct s_14274a550_38 *)(v42 + (uint64_t)(((uint32_t)(((uint64_t)v44 - v42 + 184) >> 3) * 0xe9bd37a7) & v41) * 184);
            v48 = v47->f0x0_32;
            v49 = v40;
            v50 = v48;
            while (v50 != 0) {
                v51 = v49 - 1;
                v52 = (uint32_t)v49;
                v53 = (uint64_t)(v50 & v51) * 184 + v42;
                if ((uint32_t)((((uint64_t)v44 < v53 ? v52 : 0) * 184 + (uint64_t)v44 - v53) >> 3) * 0xe9bd37a7 >= (uint32_t)((((uint64_t)v47 >= v53 ? 0 : v52) * 184 + (uint64_t)v47 - v53) >> 3) * 0xe9bd37a7) {
                    v54 = v51;
                    goto continue_b75;
                }
                v55 = (void *)v44 + 8;
                v44->f0x0_32 = v50;
                sub_1403c9020(v55);
                v56 = (void *)v47 + 8;
                *(uint128_u *)v55 = *(uint128_u *)v56;
                *(uint128_u *)v56 = 0;
                v57 = v44->f0x22_16;
                if (v57 != 0) {
                    sub_141bef740(v44->f0x18_64, v57);
                }
                v44->f0x18_64 = v47->f0x18_64;
                v44->f0x20_32 = v47->f0x20_32;
                v47->f0x18_64 = 0;
                v47->f0x20_32 = 0;
                v58 = v44->f0x32_16;
                if (v58 != 0) {
                    v59 = v44->f0x28_64;
                    v60 = 0;
                    do {
                        sub_1403c9020(v59 + v60);
                        v60 = v60 + 16;
                    } while ((uint32_t)v58 << 4 != v60);
                    if (v59 != 0) {
                        sub_144d9c130(v59);
                    }
                }
                v44->f0x28_64 = v47->f0x28_64;
                v44->f0x30_32 = v47->f0x30_32;
                v47->f0x28_64 = 0;
                v47->f0x30_32 = 0;
                v61 = v44->f0x42_16;
                if (v61 != 0) {
                    v62 = v44->f0x38_64;
                    v63 = 0;
                    do {
                        sub_1403c9020(v62 + v63);
                        v63 = v63 + 16;
                    } while ((uint32_t)v61 << 4 != v63);
                    if (v62 != 0) {
                        sub_144d9c130(v62);
                    }
                }
                v44->f0x38_64 = v47->f0x38_64;
                v44->f0x40_32 = v47->f0x40_32;
                v47->f0x38_64 = 0;
                v47->f0x40_32 = 0;
                v64 = v44->f0x52_16;
                if (v64 == 0) {
                    rbp = v64;
                } else {
                    v65 = v44->f0x48_64;
                    rbp = (uint32_t)v64 << 4;
                    v66 = 0;
                    do {
                        sub_1403c9020(v65 + v66);
                        v66 = v66 + 16;
                    } while (rbp != v66);
                    if (v65 != 0) {
                        sub_144d9c130(v65);
                    }
                }
                v44->f0x48_64 = v47->f0x48_64;
                v44->f0x50_32 = v47->f0x50_32;
                v47->f0x48_64 = 0;
                v47->f0x50_32 = 0;
                if (v44->f0x62_16 != 0) {
                    v67 = v44->f0x58_64;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                }
                v44->f0x58_64 = v47->f0x58_64;
                v44->f0x60_32 = v47->f0x60_32;
                v47->f0x58_64 = 0;
                v47->f0x60_32 = 0;
                if (v44->f0x72_16 != 0) {
                    v68 = v44->f0x68_64;
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                }
                v44->f0x68_64 = v47->f0x68_64;
                v44->f0x70_32 = v47->f0x70_32;
                v47->f0x68_64 = 0;
                v47->f0x70_32 = 0;
                if (v44->f0x82_16 != 0) {
                    v69 = v44->f0x78_64;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                }
                v44->f0x78_64 = v47->f0x78_64;
                v44->f0x80_32 = v47->f0x80_32;
                v47->f0x78_64 = 0;
                v47->f0x80_32 = 0;
                v44->f0x88_64 = v47->f0x88_64;
                if (v44->f0x9a_16 != 0) {
                    v70 = v44->f0x90_64;
                    if (v70 != 0) {
                        sub_144d9c130(v70);
                    }
                }
                v71 = (void *)v44 + 160;
                v44->f0x90_64 = v47->f0x90_64;
                v44->f0x98_32 = v47->f0x98_32;
                v47->f0x90_64 = 0;
                v47->f0x98_32 = 0;
                sub_1403c9020(v71);
                v72 = (void *)v47 + 160;
                *(uint128_u *)v71 = *(uint128_u *)v72;
                *(uint128_u *)v72 = 0;
                v44->f0xb0_8 = v47->f0xb0_8;
                v73 = a1->f0x50_32;
                v42 = a1->f0x58_64;
                v54 = v73 - 1;
                v49 = v73;
                v44 = v47;
            continue_b75:
                v47 = (struct s_14274a550_38 *)(v42 + (uint64_t)(((uint32_t)(((uint64_t)v47 - v42 + 184) >> 3) * 0xe9bd37a7) & v54) * 184);
                v74 = v47->f0x0_32;
                v50 = v74;
            }
            v44->f0x0_32 = 0;
            sub_141bef5e0((void *)v44 + 8);
            a1->f0x54_32 = a1->f0x54_32 - 1;
            v36 = *(uint16_u *)&local_400[72];
        continue_b77:
            v35 = v35 + 1;
        } while (v35 < v36);
    }
    v75 = *(ptr_u *)&local_390[40];
    v76 = *(uint32_u *)&local_390[36];
    if (v76 != 0) {
        v77 = v75;
        v78 = ((uint64_t)v76 << 3) + ((uint64_t)v76 << 4);
        do {
            sub_1403c9020(v77);
            v77 = (void *)v77 + 24;
            v78 = v78 - 24;
        } while (v78 != 0);
    }
    *(uint32_u *)&local_390[36] = 0;
    if (v75 != NULL) {
        sub_144d9c130(v75);
    }
    *(uint32_u *)&local_390[32] = 0;
    *(uint64_u *)&local_390[40] = 0;
    v79 = *(ptr_u *)&local_390[24];
    v80 = *(uint32_u *)&local_390[20];
    if (v80 != 0) {
        v81 = v79;
        v82 = (uint64_t)v80 << 4;
        do {
            sub_1403c9020(v81);
            v81 = (void *)v81 + 16;
            v82 = v82 - 16;
        } while (v82 != 0);
    }
    *(uint32_u *)&local_390[20] = 0;
    if (v79 != NULL) {
        sub_144d9c130(v79);
    }
    *(uint32_u *)&local_390[16] = 0;
    *(uint64_u *)&local_390[24] = 0;
    sub_141fa5160(local_390);
    v83 = *(uint16_u *)&local_400[106];
    if (v83 != 0) {
        v84 = *(uint64_u *)&local_400[96];
        v85 = 0;
        do {
            sub_1403c9020(v84 + v85);
            v85 = v85 + 16;
        } while ((uint32_t)v83 << 4 != v85);
        if (v84 != 0) {
            sub_144d9c130(v84);
        }
    }
    v86 = *(uint16_u *)&local_400[90];
    if (v86 != 0) {
        v87 = *(uint64_u *)&local_400[80];
        v88 = 0;
        do {
            sub_1403c9020(v87 + v88);
            v88 = v88 + 16;
        } while ((uint32_t)v86 << 4 != v88);
        if (v87 != 0) {
            sub_144d9c130(v87);
        }
    }
    v89 = *(uint16_u *)&local_400[74];
    if (v89 != 0) {
        v90 = *(uint64_u *)&local_400[64];
        v91 = 0;
        do {
            sub_141bef5e0(v90 + v91);
            v91 = v91 + 176;
        } while ((uint64_t)v89 * 176 != v91);
        if (v90 != 0) {
            sub_144d9c130(v90);
        }
    }
    v92 = *(uint16_u *)&local_400[58];
    if (v92 != 0) {
        v93 = *(uint64_u *)&local_400[48];
        v94 = 128;
        for (;;) {
            sub_1403c9020(v93 + v94);
            if ((uint64_t)((uint32_t)v92 << 6) * 0xfffffffffffffffd + v94 != -64) {
                v94 = v94 + 192;
            } else {
                break;
            }
        }
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
    }
    v95 = *(uint16_u *)&local_400[42];
    if (v95 != 0) {
        v96 = *(ptr_u *)&local_400[32];
        v97 = v96;
        do {
            v98 = v97->f0x12_16;
            if (v98 == 0) goto continue_b115;
            v99 = v97->f0x8_64;
            v100 = 128;
            for (;;) {
                sub_1403c9020(v99 + v100);
                if ((uint64_t)((uint32_t)v98 << 6) * 0xfffffffffffffffd + v100 != -64) {
                    v100 = v100 + 192;
                } else {
                    break;
                }
            }
            if (v99 != 0) {
                sub_144d9c130(v99);
            }
        continue_b115:
            v97 = (void *)v97 + 24;
        } while ((uint64_t)v97 != (uint64_t)v96 + (uint64_t)v95 * 24);
        if (v96 != NULL) {
            sub_144d9c130(v96);
        }
    }
    v101 = *(uint16_u *)&local_400[26];
    if (v101 != 0) {
        v102 = *(uint64_u *)&local_400[16];
        v103 = 0;
        do {
            sub_1403c9020(v102 + v103);
            v103 = v103 + 16;
        } while ((uint32_t)v101 << 4 != v103);
        if (v102 != 0) {
            sub_144d9c130(v102);
        }
    }
    v104 = *(uint16_u *)&local_400[10];
    if (v104 == 0) {
        return;
    }
    v105 = *(uint64_u *)local_400;
    v106 = 0;
    do {
        sub_1403c9020(v105 + v106);
        v106 = v106 + 16;
    } while ((uint32_t)v104 << 4 != v106);
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    return;
}

void sub_14274b0e0(struct s_14274b0e0_0 *a1, void *a2)
{
    struct s_14128ba10_0 *v1;
    uint64_t v2, v5, v6, v8, v10, v11, v12, v15, v20, v21, v23, v24, v36, v39;
    uint32_t v3, v4, v13, v14, v17, v18, v22, v25, v26, v28, v37;
    void *v7, *v16, *v19, *v27, *v29, *v33, *v34, *v35, *v38;
    uint8_t v9;
    v256_t v30, v31, v32;
    uint64_t local_258;
    uint8_t local_250[16];
    uint8_t local_238[256];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_238[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_238 = v256(0, 0, 0, 0);
    sub_14555cb80(a2, local_138);
    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_238, 256, local_138, &g_14678d1bb, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_238,   &v2);
    v3 = a1->f0x10_32;
    if (((v2 == 0) | (v3 == 0)) != 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = a1->f0x18_64;
    v6 = v4 & (uint32_t)v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    if (((v8 == v2) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
            v10 = v6 << 4;
            v7 = (void *)(v5 + v10);
            v11 = *(uint64_u *)v7;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == v2) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v12 = (uint64_t)v7 - v5;
    if (v3 == (uint32_t)(v12 >> 4)) {
        return;
    }
    v13 = v12 >> 4;
    for (;;) {
        if (*(uint64_u *)(v5 + ((uint64_t)v13 << 4)) != 0) break;
        v14 = v13 + 1;
        if (v3 == v14) {
            return;
        }
        v13 = v14;
    }
    if (v13 == v3) {
        return;
    }
    for (;;) {
        v15 = (uint64_t)v13 << 4;
        v16 = (void *)(v5 + v15);
        if (*(uint64_u *)v16 != 0) break;
        v17 = v13 + 1;
        if (v3 == v17) {
            return;
        }
        v13 = v17;
    }
    if (v13 == v3) {
        return;
    }
    v18 = *(uint32_u *)(v16 + 8);
    v19 = (void *)(v5 + ((uint64_t)((uint32_t)((v15 + 16) >> 4) & v4) << 4));
    v20 = *(uint64_u *)v19;
    v21 = v3;
    while (v20 != 0) {
        v22 = v21 - 1;
        v23 = (uint32_t)v21;
        v24 = ((uint64_t)((uint32_t)v20 & v22) << 4) + v5;
        if ((uint32_t)(((((uint64_t)v16 < v24 ? v23 : 0) << 4) + (uint64_t)v16 - v24) >> 4) >= (uint32_t)(((((uint64_t)v19 >= v24 ? 0 : v23) << 4) + (uint64_t)v19 - v24) >> 4)) {
            v25 = v22;
        } else {
            *(uint128_u *)v16 = *(uint128_u *)v19;
            v26 = a1->f0x10_32;
            v5 = a1->f0x18_64;
            v25 = v26 - 1;
            v21 = v26;
            v16 = v19;
        }
        v19 = (void *)(v5 + ((uint64_t)(v25 & (uint32_t)(((uint64_t)v19 - v5 + 16) >> 4)) << 4));
        v20 = *(uint64_u *)v19;
    }
    *(uint64_u *)v16 = 0;
    a1->f0x14_32 = a1->f0x14_32 - 1;
    v27 = (void *)a1->f0x8_64;
    v28 = a1->f0x4_32 - 1;
    if (v28 != v18) {
        v29 = v27 + (uint64_t)v28 * 192;
        v30 = *(v256_u *)v29;
        v31 = *(v256_u *)(v29 + 32);
        v32 = *(v256_u *)(v29 + 64);
        v33 = v27 + (uint64_t)v18 * 192;
        v34 = v33 + 128;
        *(v256_u *)(v33 + 96) = *(v256_u *)(v29 + 96);
        *(v256_u *)(v33 + 64) = v32;
        *(v256_u *)(v33 + 32) = v31;
        *(v256_u *)v33 = v30;
        sub_1403c9020(v34);
        v35 = v29 + 128;
        *(uint128_u *)v34 = *(uint128_u *)v35;
        *(uint128_u *)v35 = 0;
        *(uint32_u *)(v33 + 176) = *(uint32_u *)(v29 + 176);
        *(v256_u *)(v33 + 144) = *(v256_u *)(v29 + 144);
        *(uint64_u *)(v33 + 184) = *(uint64_u *)(v29 + 184);
        v36 = a1->f0x4_32 - 1;
        v37 = v36;
        v27 = (void *)a1->f0x8_64;
    } else {
        v36 = v28;
        v37 = v18;
    }
    a1->f0x4_32 = v37;
    sub_1403c9020(v27 + v36 * 192 + 128);
    if (v18 < a1->f0x4_32) {
        v38 = (void *)(a1->f0x8_64 + (uint64_t)v18 * 192);
        *(uint32_u *)(v38 + 148) = v18;
        ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, v38,   &v39);
        local_258 = v39;
        sub_142747310((void *)a1 + 16, local_250, &local_258);
        *(uint32_u *)(*(uint64_u *)local_250 + ((uint64_t)*(uint32_u *)&local_250[12] << 4) + 8) = v18;
    }
    return;
}

void *sub_14274b480(struct s_14274b480_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v11, v12, v14;
    uint64_t v3, v4, v6, v9, v10;
    void *v5, *v13;
    uint8_t v7, v8;

    v1 = a1->f0x10_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = a1->f0x18_64;
    v4 = v2 & (uint32_t)a2;
    v5 = (void *)(v3 + (v4 << 4));
    v6 = *(uint64_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (((v6 != a2) & v7) == 1) {
        for (;;) {
            v4 = (uint32_t)(((v4 << 4) + (v3 + 16) - v3) >> 4) & v2;
            v5 = (void *)(v3 + (v4 << 4));
            v9 = *(uint64_u *)v5;
            v8 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a2) break;
        }
    }
    if (v8 == 0) {
        return NULL;
    }
    v10 = (uint64_t)v5 - v3;
    if (v1 == (uint32_t)(v10 >> 4)) {
        return NULL;
    }
    v11 = v10 >> 4;
    for (;;) {
        if (*(uint64_u *)(v3 + ((uint64_t)v11 << 4)) != 0) break;
        v12 = v11 + 1;
        if (v1 == v12) {
            return NULL;
        }
        v11 = v12;
    }
    if (v11 == v1) {
        return NULL;
    }
    for (;;) {
        v13 = (void *)(v3 + ((uint64_t)v11 << 4));
        if (*(uint64_u *)v13 != 0) break;
        v14 = v11 + 1;
        if (v1 == v14) {
            return NULL;
        }
        v11 = v14;
    }
    if (v11 != v1) {
        return (void *)((uint64_t)*(uint32_u *)(v13 + 8) * 192 + a1->f0x8_64);
    }
    return NULL;
}

void sub_14274b570(struct s_14274b570_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = sub_144d9c140(8, (v2 << 6) + (v2 << 7));
    a1->f0x8_64 = v3;
    if (v3 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_14274b5d0(void)
{
    memset(&g_1477bc560, 0, 2728);
    memset(&g_1477bd008, 0, 5456); return;
}

void sub_14274b611(uint64_t a1, struct s_14274b611_1 *a2)
{
    sub_14274b617(a1, a2); return;
}

void sub_14274b660(uint64_t a1, uint64_t a2, struct s_14274b660_2 *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v6;
    void *v7;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_144d9ede0(&local_3c, a3->f0xc_32);
    v1 = local_3c;
    sub_144da2470(*(uint32_u *)&g_147c21ad0, *(uint32_u *)&g_147c21ad4, &local_40, v1);
    v2 = a3->f0x0_64;
    if (v2 == 0x671ea456ba67afb2 || v2 == 0xaf2d66d6fa0feb11) {
        v3 = local_40;
        v4 = sub_144da24a0(&g_147c21ac8, v3) + 12;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 1;
        sub_141a24890(&g_1477e6ed8, local_38, &local_40);
        if (*(uint8_t *)&local_38[16] == 1) {
            v5 = *(uint32_u *)&local_38[12];
            v6 = (uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v5 & 0xf) << 3);
            v7 = (void *)(v6 + 20);
            *(uint32_u *)(v6 + 16) = v3;
            *(uint32_u *)v7 = 0xfffffff;
            sub_144fefc40(v7, v1, (__clobbered_r8 & 0xffffffffffff0000) | 2);
        }
    }
    return;
}

void sub_14274b730(uint64_t a1, struct s_14274b730_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23;
    uint64_t v2, v4;
    void *v7, *v16;
    bool v8;
    uint128_t v13, v17;
    uint32_t local_30;
    uint32_t local_2c;

    sub_144d9ede0(&local_2c, a2->f0xc_32);
    v1 = local_2c;
    sub_144da2470(*(uint32_u *)&g_147c21ad0, *(uint32_u *)&g_147c21ad4, &local_30, v1);
    if ((~v1 & 0xfffffff) == 0) {
        return;
    }
    v2 = a2->f0x0_64;
    if (v2 != 0x671ea456ba67afb2 && v2 != 0xaf2d66d6fa0feb11) {
        return;
    }
    v3 = local_30;
    v4 = sub_144da24a0(&g_147c21ac8, v3) + 12;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    v5 = *(uint32_u *)&g_1477e6ed8;
    if (v5 == 0) {
        return;
    }
    v6 = v3 & 0x3fffff;
    v7 = *(ptr_u *)&g_1477e6ee0;
    v8 = v6 != 0x3fffff;
    v9 = v8 ? v6 : 0xffffffff;
    v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
    v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & (v5 - 1);
        v16 = v7 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                v21 = *(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) & 0x3fffff;
                if ((uint8_t)(v21 != 0x3fffff ? (uint32_t)((v6 == v21) & v8) : (uint32_t)(v6 == 0x3fffff)) == 0) goto continue_14274b86f;
                v22 = v20 | (v15 << 4);
                if (v22 == -1) {
                    return;
                }
                sub_141fa4f70(&g_1477e6ed8, v22); return;
            continue_14274b86f:
                v23 = (v19 - 1) & v19;
                v19 = v23;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

void sub_14274b8c0(void)
{
    sub_142749870(); return;
}

void sub_14274b8d0(void)
{
    sub_1427498b0(); return;
}
