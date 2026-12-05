#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145553b00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140073030.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/1404a4970.h"
#include "unsorted/141e481c0.h"
#include "unsorted/141e485b0.h"
#include "unsorted/141e48b70.h"
#include "unsorted/141e48d80.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f52410.h"
#include "unsorted/14522eca0.h"
#include "unsorted/1452af620.h"
#include "unsorted/145503b80.h"
#include "unsorted/145c4a090.h"
#include "unsorted/145c4a440.h"
#include "unsorted/145ed3dc0.h"

void sub_145553b00(void)
{
    struct s_145553b00_32 *v1;
    uint64_t v2, v3, v8, v11, v13, v31, v33, v35, v49, v71, v74, v81, v119, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v131, v134, v139, v143, v161, v164, v174, v175, v204, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v237,
        v238, v239, v248, v266, v267, v268, v277, v284, v286, v291, v292, v293, v294, v295, v296, v297,
        v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v310, v311, v315, v316, v323,
        v326, v358, v359, v386, v388, v389, v390, v391, v392, v393, v394, v395, v396, v398, v400, v407,
        v430, v432, v442, v443, v444, v454, v456, v457, v458, v459, v460, v461, v462, v463, v464, v465,
        v466, v467, v468, v469, v470, v471, v472;
    uint32_t v4, v12, v34, v36, v37, v41, v42, v45, v46, v47, v48, v51, v52, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v75, v79, v80, v83, v85, v87, v88,
        v91, v92, v93, v94, v95, v97, v98, v100, v102, v103, v106, v107, v108, v109, v110, v111, v112,
        v113, v115, v116, v117, v118, v120, v135, v137, v138, v142, v144, v146, v148, v150, v151, v154,
        v155, v156, v157, v158, v159, v160, v162, v163, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v176, v178, v179, v180, v182, v183, v184, v187, v188, v189, v190, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v205, v207, v208, v210, v230, v231, v233, v234,
        v235, v236, v240, v241, v242, v243, v245, v246, v247, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v269, v270, v271, v272, v273, v275, v276,
        v279, v280, v281, v282, v283, v287, v288, v289, v290, v309, v312, v313, v317, v318, v319, v320,
        v321, v322, v325, v327, v329, v331, v333, v334, v335, v336, v339, v340, v341, v342, v343, v344,
        v345, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v361, v364, v365, v366,
        v367, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v381, v382, v383, v384, v385,
        v387, v403, v404, v405, v406, v410, v412, v413, v414, v420, v422, v431, v435, v438, v439, v440,
        v441, v446, v447, v449, v450, v451, v452, v453, v455;
    void *v5, *v6, *v7, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v40, *v43, *v50, *v53, *v82, *v89, *v96, *v104, *v114, *v130, *v132,
        *v136, *v140, *v145, *v152, *v177, *v185, *v191, *v229, *v232, *v285, *v314, *v332, *v337, *v346,
        *v360, *v362, *v363, *v368, *v380, *v397, *v399, *v401, *v402, *v408, *v415, *v416, *v417, *v418,
        *v419, *v421, *v423, *v424, *v425, *v426, *v427, *v428, *v429, *v433, *v434, *v436, *v437, *v445,
        *v448;
    struct s_145553b00_33 *v30;
    struct s_145553b00_34 *v32;
    uint8_t v38, v101, v149, v181, v209, v244, v330;
    uint128_t v39, v44, v54, v86, v90, v105, v141, v153, v186, v249, v274, v278, v324, v338, v369, v409,
        v411;
    struct s_145553b00_35 *v73;
    struct s_145553b00_36 *v76;
    int32_t v77;
    struct s_145553b00_37 *v78;
    bool v84, v99, v147, v328;
    struct s_145553b00_39 *v133;
    struct s_145553b00_38 *v206;
    uint8_t local_3c8[112];
    uint8_t local_358[24];
    uint8_t local_340[16];
    uint8_t local_328[8];
    uint8_t local_318[576];
    uint8_t local_98[8];
    uint64_t local_90;

    sub_145c4a090();
    sub_145c4a440();
    v1 = *(ptr_u *)&g_14a1e89d8;
    *(uint64_u *)local_328 = 8;
    *(uint128_t *)local_358 = 0;
    *(uint64_u *)local_318 = 0x8080808080808080;
    *(uint64_u *)&local_318[8] = 0x8080808080808080;
    *(uint64_u *)&local_318[80] = 0x8080808080808080;
    *(uint64_u *)&local_318[88] = 0x8080808080808080;
    *(uint64_u *)&local_318[160] = 0x8080808080808080;
    *(uint64_u *)&local_318[168] = 0x8080808080808080;
    *(uint64_u *)&local_318[240] = 0x8080808080808080;
    *(uint64_u *)&local_318[248] = 0x8080808080808080;
    *(uint64_u *)&local_318[320] = 0x8080808080808080;
    *(uint64_u *)&local_318[328] = 0x8080808080808080;
    *(uint64_u *)&local_318[400] = 0x8080808080808080;
    *(uint64_u *)&local_318[408] = 0x8080808080808080;
    *(uint64_u *)&local_318[480] = 0x8080808080808080;
    *(uint64_u *)&local_318[488] = 0x8080808080808080;
    *(uint64_u *)&local_318[560] = 0x8080808080808080;
    *(uint64_u *)&local_318[568] = 0x8080808080808080;
    if (v1->f0x8_16 == 0) {
        v2 = (uint64_t)local_98;
    } else {
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            *(uint64_u *)&local_3c8[96] = v3;
            *(uint64_u *)&local_358[16] = v3 * 24 + v1->f0x0_64;
            if (v4 != 0) {
                v6 = v5;
                v7 = v5 + 63;
                do {
                    v8 = 0;
                    v9 = v7;
                    do {
                        v10 = v6 + v8;
                        if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_145553c01;
                        *(uint8_t *)v10 = 128;
                        v11 = (uint64_t)v6 + 16 + v8 * 672 + 16;
                        v12 = *(uint32_u *)v11;
                        if (v12 != 0) {
                            v13 = 0;
                            do {
                                v14 = v9 + v13;
                                v15 = v14 - 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                                    *(uint8_t *)v15 = 128;
                                }
                                v16 = v14 - 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                                    *(uint8_t *)v16 = 128;
                                }
                                v17 = v14 - 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                                    *(uint8_t *)v17 = 128;
                                }
                                v18 = v14 - 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                    *(uint8_t *)v18 = 128;
                                }
                                v19 = v14 - 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                    *(uint8_t *)v19 = 128;
                                }
                                v20 = v14 - 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                    *(uint8_t *)v20 = 128;
                                }
                                v21 = v14 - 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                    *(uint8_t *)v21 = 128;
                                }
                                v22 = v14 - 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                    *(uint8_t *)v22 = 128;
                                }
                                v23 = v14 - 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                    *(uint8_t *)v23 = 128;
                                }
                                v24 = v14 - 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                    *(uint8_t *)v24 = 128;
                                }
                                v25 = v14 - 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                    *(uint8_t *)v25 = 128;
                                }
                                v26 = v14 - 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                    *(uint8_t *)v26 = 128;
                                }
                                v27 = v14 - 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                                    *(uint8_t *)v27 = 128;
                                }
                                v28 = v14 - 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                                    *(uint8_t *)v28 = 128;
                                }
                                v29 = v14 - 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                                    *(uint8_t *)v29 = 128;
                                }
                                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                                    *(uint8_t *)v14 = 128;
                                }
                                v13 = v13 + 80;
                            } while (((uint64_t)v12 << 4) + ((uint64_t)v12 << 6) != v13);
                        }
                        *(uint64_u *)v11 = 8;
                    continue_145553c01:
                        v8 = v8 + 1;
                        v9 = v9 + 672;
                    } while (v8 != 16);
                    v6 = v6 + 0x2a10;
                    v7 = v7 + 0x2a10;
                } while ((uint64_t)v6 != (uint64_t)v4 * 0x2a10 + (uint64_t)v5);
            }
            v30 = *(ptr_u *)&local_358[16];
            *(uint32_u *)&local_358[4] = 0;
            if (v30->f0xc_32 != 0) {
                v31 = 0;
                do {
                    v32 = (struct s_145553b00_34 *)(v31 * 88 + v30->f0x10_64);
                    *(uint64_u *)&local_3c8[64] = v31;
                    v33 = (((uint64_t)v32 >> 33) ^ (uint64_t)v32) * 0xff51afd7ed558ccd;
                    v34 = *(uint32_u *)&g_14a1efc08;
                    v35 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                    v36 = (v35 >> 33) ^ v35;
                    v37 = v36 >> 7;
                    v38 = (uint8_t)v36 & 0x7f;
                    if (v34 == 0) {
                        v39 = v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    } else {
                        v40 = *(ptr_u *)&g_14a1efc10;
                        v39 = v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v41 = v37;
                        for (;;) {
                            v42 = v41 & (v34 - 1);
                            v43 = v40 + (uint64_t)v42 * 400;
                            v44 = *(uint128_t *)v43;
                            v45 = movemask8x16(v_eq8x16(v39, v44));
                            if (v45 != 0) {
                                v46 = (uint16_t)v45;
                                do {
                                    v47 = ctz32(v46);
                                    if (*(uint64_u *)(v43 + 16 + (uint64_t)v47 * 24) == (uint64_t)v32) {
                                        if ((v47 | (v42 << 4)) != -1) goto continue_b126;
                                        goto break_b52;
                                    }
                                    v48 = (v46 - 1) & v46;
                                    v46 = v48;
                                } while (v46 != 0);
                            }
                            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                            v41 = v42 + 1;
                        }
                    }
                break_b52:
                    *(ptr_u *)&local_3c8[104] = v32;
                    v49 = v34;
                    for (;;) {
                        if ((uint32_t)v49 != 0) {
                            v50 = *(ptr_u *)&g_14a1efc10;
                            v51 = v49 - 1;
                            v52 = v51 & v37;
                            for (;;) {
                                v53 = v50 + (uint64_t)v52 * 400;
                                v54 = *(uint128_t *)v53;
                                v55 = movemask8x16(v_eq8x16(v39, v54));
                                if (v55 != 0) {
                                    v56 = (uint16_t)v55;
                                    for (;;) {
                                        v57 = ctz32(v56);
                                        if (*(uint64_u *)(v53 + 16 + (uint64_t)v57 * 24) == (uint64_t)v32) {
                                            v58 = (uint32_t)v49 << 4;
                                            v59 = v57 | (v52 << 4);
                                            if (v59 != v58) {
                                                v60 = v59;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v60 >> 4) * 400 + (v60 & 0xf)))) {
                                                        v61 = v60;
                                                        goto L_b479;
                                                    }
                                                    v62 = v60 + 1;
                                                    v60 = v62;
                                                } while (v58 != v60);
                                                v61 = v58;
                                            } else {
                                                v61 = v58;
                                            }
                                        L_b479:
                                            v32 = *(ptr_u *)&local_3c8[104];
                                            goto break_b61;
                                        }
                                        v63 = (v56 - 1) & v56;
                                        if (v63 == 0) break;
                                        v56 = v63;
                                    }
                                }
                                v64 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                if (v64 != 0) break;
                                v52 = (v52 + 1) & v51;
                            }
                            v65 = *(uint32_u *)&g_14a1efc0c;
                            if (v65 == (uint32_t)v49 * 1392 / 100) {
                                v66 = v65;
                                goto continue_b350;
                            }
                            v67 = ctz32(v64);
                            *(uint8_t *)(v53 + v67) = v38;
                            *(uint32_u *)&g_14a1efc0c = *(uint32_u *)&g_14a1efc0c + 1;
                            v68 = (v52 << 4) | v67;
                            v50 = *(ptr_u *)&g_14a1efc10;
                            v69 = *(uint32_u *)&g_14a1efc08 << 4;
                            if (v68 == v69) {
                                v61 = v68;
                            } else {
                                v61 = v68;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v61 >> 4) * 400 + (v61 & 0xf)))) break;
                                    v70 = v61 + 1;
                                    if (v69 == v70) {
                                        v61 = v69;
                                        break;
                                    }
                                    v61 = v70;
                                }
                            }
                            v71 = (uint64_t)(v61 >> 4) * 400 + (uint64_t)v50 + (uint64_t)(v61 & 0xf) * 24;
                            *(ptr_u *)(v71 + 16) = v32;
                            *(uint128_u *)(v71 + 24) = 0;
                            break;
                        }
                        v66 = 0;
                    continue_b350:
                        sub_141e481c0(v66 << 1);
                        v49 = *(uint32_u *)&g_14a1efc08;
                    }
                break_b61:
                    v72 = v32->f0xc_32;
                    if (v72 == 0) goto continue_b126;
                    v73 = v50 + (uint64_t)(v61 >> 4) * 400 + (uint64_t)(v61 & 0xf) * 24 + 24;
                    *(ptr_u *)&local_3c8[56] = v73;
                    v74 = 0;
                    v75 = v72;
                    do {
                        v76 = *(ptr_u *)&g_14a9ec8e0;
                        v77 = (uint32_t)sub_1452afef0(v76, 2, *(uint32_u *)(v32->f0x10_64 + v74 * 56));
                        if (v77 < 0) goto continue_b125;
                        v78 = *(ptr_u *)(v76->f0x90_64 + ((uint64_t)(uint32_t)v77 << 3));
                        if (v78 == NULL || v78->f0x18_16 == 0) goto continue_b125;
                        *(uint64_u *)&local_3c8[80] = v74;
                        *(ptr_u *)&local_3c8[72] = v78;
                        v79 = 0;
                        do {
                            sub_144f52410(v78->f0x10_64, local_340, v79);
                            v80 = v73->f0x0_32;
                            if (v80 == 0) {
                                v81 = v80;
                            } else {
                                v82 = (void *)v73->f0x8_64;
                                v83 = *(uint32_u *)local_340 & 0x3fffff;
                                v84 = v83 == 0x3fffff;
                                v85 = v84 ? 0xffffffff : v83;
                                v86 = (uint8_t)v85 & 0x7f;
                                v87 = v85 >> 7;
                                for (;;) {
                                    v88 = v87 & (v80 - 1);
                                    v89 = v82 + (uint64_t)v88 * 144;
                                    v90 = *(uint128_t *)v89;
                                    v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v91 != 0) {
                                        *(uint8_t *)&local_3c8[40] = v83 != 0x3fffff;
                                        v92 = (uint16_t)v91;
                                        for (;;) {
                                            v93 = ctz32(v92);
                                            v94 = *(uint32_u *)(v89 + ((uint64_t)v93 << 3) + 16) & 0x3fffff;
                                            if ((uint8_t)(v94 != 0x3fffff ? (uint32_t)((v83 == v94) & *(uint8_t *)&local_3c8[40]) : (uint32_t)v84) != 0) {
                                                v73 = *(ptr_u *)&local_3c8[56];
                                                if ((v93 | (v88 << 4)) != -1) goto continue_b100;
                                                v81 = v80;
                                                goto break_b71;
                                            }
                                            v95 = (v92 - 1) & v92;
                                            if (v95 == 0) {
                                                v73 = *(ptr_u *)&local_3c8[56];
                                                break;
                                            }
                                            v92 = v95;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) {
                                        v81 = v80;
                                        break;
                                    }
                                    v87 = v88 + 1;
                                }
                            }
                            for (;;) {
                            break_b71:
                                v96 = (void *)v73->f0x8_64;
                                if ((uint32_t)v81 == 0) {
                                    v97 = 0;
                                } else {
                                    v98 = *(uint32_u *)local_340 & 0x3fffff;
                                    v99 = v98 == 0x3fffff;
                                    v100 = v99 ? 0xffffffff : v98;
                                    v101 = (uint8_t)v100 & 0x7f;
                                    v102 = v100 >> 7;
                                    for (;;) {
                                        v103 = v102 & (uint32_t)(v81 - 1);
                                        v104 = v96 + (uint64_t)v103 * 144;
                                        v105 = *(uint128_t *)v104;
                                        v106 = movemask8x16(v_eq8x16(v105, v_shuffle8x16((uint128_t)v101, (uint128_t)v101, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v106 != 0) {
                                            *(uint8_t *)&local_3c8[40] = v98 != 0x3fffff;
                                            v107 = (uint16_t)v106;
                                            for (;;) {
                                                v108 = *(uint32_u *)(v104 + ((uint64_t)ctz32(v107) << 3) + 16) & 0x3fffff;
                                                v73 = *(ptr_u *)&local_3c8[56];
                                                if ((uint8_t)(v108 != 0x3fffff ? (uint32_t)((v98 == v108) & *(uint8_t *)&local_3c8[40]) : (uint32_t)v99) != 0) goto break_b85;
                                                v109 = (v107 - 1) & v107;
                                                if (v109 == 0) break;
                                                v107 = v109;
                                            }
                                        }
                                        v110 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                        if (v110 != 0) break;
                                        v102 = v103 + 1;
                                    }
                                    v111 = v73->f0x4_32;
                                    if (v111 != (uint32_t)v81 * 1392 / 100) {
                                        v112 = ctz32(v110);
                                        *(uint8_t *)(v104 + v112) = v101;
                                        v73->f0x4_32 = v73->f0x4_32 + 1;
                                        v113 = (v103 << 4) | v112;
                                        v114 = (void *)v73->f0x8_64;
                                        v115 = v73->f0x0_32 << 4;
                                        if (v113 == v115) {
                                            v116 = v113;
                                            v117 = *(uint64_u *)&local_3c8[80];
                                        } else {
                                            v117 = *(uint64_u *)&local_3c8[80];
                                            v116 = v113;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v114 + (uint64_t)(v116 >> 4) * 144 + (v116 & 0xf)))) break;
                                                v118 = v116 + 1;
                                                if (v115 == v118) {
                                                    v116 = v115;
                                                    break;
                                                }
                                                v116 = v118;
                                            }
                                        }
                                        v119 = (uint64_t)v114 + (uint64_t)(v116 >> 4) * 144 + ((uint64_t)(v116 & 0xf) << 3);
                                        *(uint32_u *)(v119 + 16) = *(uint32_u *)local_340;
                                        *(uint32_u *)(v119 + 20) = v117;
                                        break;
                                    }
                                    v97 = v111;
                                }
                                v120 = v97 << 1;
                                v121 = mulhi_u64((uint64_t)(v120 < 17 ? 16 : v120) * 100 + 86, 0x2f149902f149903) - 1;
                                v122 = (v121 >> 1) | v121;
                                v123 = (v122 >> 2) | v122;
                                v124 = (v123 >> 4) | v123;
                                v125 = (v124 >> 8) | v124;
                                v126 = ((v125 >> 16) | v125) + 1;
                                v127 = (v126 & 0xfffffffffffffff0) * 9;
                                v128 = sub_144d9c140(16, v127);
                                v73->f0x8_64 = v128;
                                v73->f0x0_32 = (uint32_t)(v126 >> 4);
                                v129 = 0;
                                do {
                                    *(uint64_u *)(v128 + v129) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v128 + v129) + 8) = 0x8080808080808080;
                                    v129 = v129 + 144;
                                } while (v127 != v129);
                                if ((uint32_t)v81 != 0) {
                                    v130 = v96;
                                    for (;;) {
                                        v131 = 0;
                                        do {
                                            v132 = v130 + v131;
                                            if (sub_overflow_s8(0, *(uint8_t *)v132)) goto continue_b469;
                                            v133 = *(ptr_u *)&local_3c8[56];
                                            v134 = (uint64_t)v130 + (v131 << 3) + 16;
                                            v135 = *(uint32_u *)v134 & 0x3fffff;
                                            v136 = (void *)v133->f0x8_64;
                                            v137 = v135 == 0x3fffff ? 0xffffffff : v135;
                                            v138 = v133->f0x0_32 - 1;
                                            v139 = (v137 >> 7) & v138;
                                            for (;;) {
                                                v140 = v136 + v139 * 144;
                                                v141 = *(uint128_t *)v140;
                                                v142 = movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0));
                                                if (v142 != 0) break;
                                                v139 = ((uint32_t)v139 + 1) & v138;
                                            }
                                            v143 = ctz32(v142);
                                            *(uint8_t *)(v140 + v143) = (uint8_t)v137 & 0x7f;
                                            *(uint64_u *)(v140 + (v143 << 3) + 16) = *(uint64_u *)v134;
                                            *(uint8_t *)v132 = 128;
                                        continue_b469:
                                            v131 = v131 + 1;
                                        } while (v131 != 16);
                                        v130 = v130 + 144;
                                        if ((uint64_t)v130 == (uint64_t)(uint32_t)v81 * 144 + (uint64_t)v96) {
                                            v73 = *(ptr_u *)&local_3c8[56];
                                            break;
                                        }
                                    }
                                }
                                if (v96 != NULL) {
                                    sub_144d9c130(v96);
                                }
                                v81 = v73->f0x0_32;
                            }
                            for (;;) {
                            break_b85:
                                v144 = *(uint32_u *)local_358;
                                if (v144 != 0) {
                                    v145 = *(ptr_u *)&local_358[8];
                                    v146 = *(uint32_u *)local_340 & 0x3fffff;
                                    v147 = v146 == 0x3fffff;
                                    v148 = v147 ? 0xffffffff : v146;
                                    v149 = (uint8_t)v148 & 0x7f;
                                    v150 = v148 >> 7;
                                    for (;;) {
                                        v151 = v150 & (v144 - 1);
                                        v152 = v145 + (uint64_t)v151 * 0x2a10;
                                        v153 = *(uint128_t *)v152;
                                        v154 = movemask8x16(v_eq8x16(v153, v_shuffle8x16((uint128_t)v149, (uint128_t)v149, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v154 != 0) {
                                            *(uint32_u *)&local_3c8[92] = v79;
                                            *(uint8_t *)&local_3c8[40] = v146 != 0x3fffff;
                                            *(ptr_u *)&local_3c8[48] = v152 + 16;
                                            v155 = (uint16_t)v154;
                                            for (;;) {
                                                v156 = ctz32(v155);
                                                v157 = *(uint32_u *)(*(uint64_u *)&local_3c8[48] + (uint64_t)v156 * 672) & 0x3fffff;
                                                if ((uint8_t)(v157 != 0x3fffff ? (uint32_t)((v146 == v157) & *(uint8_t *)&local_3c8[40]) : (uint32_t)v147) == 1) {
                                                    v73 = *(ptr_u *)&local_3c8[56];
                                                    v79 = *(uint32_u *)&local_3c8[92];
                                                    v158 = v144 << 4;
                                                    v159 = v156 | (v151 << 4);
                                                    if (v159 == v158) {
                                                        v160 = v158;
                                                        goto L_b94;
                                                    }
                                                    v161 = *(uint64_u *)&local_3c8[64];
                                                    v162 = v159;
                                                    for (;;) {
                                                        if (!sub_overflow_s8(0, *(uint8_t *)(v145 + (uint64_t)(v162 >> 4) * 0x2a10 + (v162 & 0xf)))) {
                                                            v160 = v162;
                                                            break;
                                                        }
                                                        v163 = v162 + 1;
                                                        if (v158 == v163) {
                                                            v160 = v158;
                                                            break;
                                                        }
                                                        v162 = v163;
                                                    }
                                                    v164 = *(uint64_u *)&local_3c8[96];
                                                    goto L_b95;
                                                }
                                                v165 = (v155 - 1) & v155;
                                                if (v165 == 0) {
                                                    v79 = *(uint32_u *)&local_3c8[92];
                                                    v73 = *(ptr_u *)&local_3c8[56];
                                                    break;
                                                }
                                                v155 = v165;
                                            }
                                        }
                                        v166 = movemask8x16(v_select8x16(v153, v_neg8x16(v153), v153) & v_ne8x16(v153, 0));
                                        if (v166 != 0) break;
                                        v150 = v151 + 1;
                                    }
                                    v167 = *(uint32_u *)&local_358[4];
                                    if (v167 == v144 * 1392 / 100) {
                                        v168 = v167;
                                        goto continue_b348;
                                    }
                                    v169 = ctz32(v166);
                                    v170 = v144 << 4;
                                    v171 = (v151 << 4) | v169;
                                    *(uint8_t *)(v152 + v169) = v149;
                                    *(uint32_u *)&local_358[4] = v167 + 1;
                                    if (v171 == v170) {
                                        v160 = v170;
                                    } else {
                                        v172 = v171;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v145 + (uint64_t)(v172 >> 4) * 0x2a10 + (v172 & 0xf)))) {
                                                v160 = v172;
                                                goto L_b93;
                                            }
                                            v173 = v172 + 1;
                                            v172 = v173;
                                        } while (v170 != v172);
                                        v160 = v170;
                                    }
                                L_b93:
                                    v174 = (uint64_t)(v160 & 0xf) * 672 + ((uint64_t)(v160 >> 4) * 0x2a10 + (uint64_t)v145);
                                    *(uint32_u *)(v174 + 16) = *(uint32_u *)local_340;
                                    *(uint64_u *)(v174 + 32) = 8;
                                    *(uint64_u *)(v174 + 48) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 48) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 128) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 128) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 208) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 208) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 288) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 288) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 368) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 368) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 448) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 448) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 528) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 528) + 8) = 0x8080808080808080;
                                    *(uint64_u *)(v174 + 608) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v174 + 608) + 8) = 0x8080808080808080;
                                    goto L_b94;
                                }
                                v168 = 0;
                            continue_b348:
                                sub_141e485b0(local_358, v168 << 1);
                            }
                        L_b95:
                            v175 = (uint64_t)(v160 & 0xf) * 672 + ((uint64_t)v145 + (uint64_t)(v160 >> 4) * 0x2a10);
                            v176 = (uint32_t)sub_1452afeb0(v164, v161);
                            v177 = (void *)(v175 + 48);
                            v178 = ((v176 >> 16) ^ v176) * 0x85ebca6b;
                            v179 = ((v178 >> 13) ^ v178) * 0xc2b2ae35;
                            v180 = (v179 >> 16) ^ v179;
                            v181 = (uint8_t)v180 & 0x7f;
                            v182 = *(uint32_u *)(v175 + 32);
                            if (v182 == 0) {
                                __trap("bp");
                            }
                            v183 = v180 >> 7;
                            for (;;) {
                                v184 = v183 & (v182 - 1);
                                v185 = v177 + (uint64_t)v184 * 80;
                                v186 = *(uint128_t *)v185;
                                v187 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v181, (uint128_t)v181, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v186));
                                if (v187 != 0) {
                                    v188 = (uint16_t)v187;
                                    for (;;) {
                                        if (*(uint32_u *)(v185 + ((uint64_t)ctz32(v188) << 2) + 16) == v176) goto continue_b100;
                                        v189 = (v188 - 1) & v188;
                                        if (v189 == 0) break;
                                        v188 = v189;
                                    }
                                }
                                v190 = movemask8x16(v_select8x16(v186, v_neg8x16(v186), v186) & v_ne8x16(v186, 0));
                                if (v190 == 0) goto continue_145555ea1;
                                v191 = (void *)(v175 + 36);
                                v192 = *(uint32_u *)v191;
                                if (v192 == v182 * 1392 / 100) break;
                                v193 = ctz32(v190);
                                v194 = v182 << 4;
                                v195 = (v184 << 4) | v193;
                                *(uint8_t *)(v185 + v193) = v181;
                                *(uint32_u *)v191 = v192 + 1;
                                if (v195 == v194) {
                                    v196 = v194;
                                } else {
                                    v197 = v195;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v177 + (uint64_t)(v197 >> 4) * 80 + (v197 & 0xf)))) {
                                            v196 = v197;
                                            goto L_b363;
                                        }
                                        v198 = v197 + 1;
                                        v197 = v198;
                                    } while (v194 != v197);
                                    v196 = v194;
                                }
                            L_b363:
                                *(uint32_u *)(v177 + (uint64_t)(v196 >> 4) * 80 + ((uint64_t)(v196 & 0xf) << 2) + 16) = v176;
                                goto continue_b100;
                            continue_145555ea1:
                                v183 = v184 + 1;
                            }
                            __trap("bp");
                        L_b94:
                            v164 = *(uint64_u *)&local_3c8[96];
                            v161 = *(uint64_u *)&local_3c8[64];
                            goto L_b95;
                        continue_b100:
                            v78 = *(ptr_u *)&local_3c8[72];
                            v199 = v79 + 1;
                            v79 = v199;
                        } while (v79 < v78->f0x18_16);
                        v32 = *(ptr_u *)&local_3c8[104];
                        v74 = *(uint64_u *)&local_3c8[80];
                        v75 = v32->f0xc_32;
                    continue_b125:
                        v74 = v74 + 1;
                    } while (v74 < v75);
                continue_b126:
                    v30 = *(ptr_u *)&local_358[16];
                    v31 = *(uint64_u *)&local_3c8[64] + 1;
                } while (v31 < v30->f0xc_32);
            }
            v200 = *(uint32_u *)local_358;
            *(uint64_u *)&local_3c8[64] = *(uint64_u *)&local_358[8];
            v201 = v200 << 4;
            if (v201 == 0) {
                v202 = 0;
            } else {
                v202 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v202 & 0xf) + ((uint64_t)(v202 >> 4) * 0x2a10 + *(uint64_u *)&local_3c8[64])))) break;
                    v203 = v202 + 1;
                    if (v201 == v203) {
                        v202 = v201;
                        break;
                    }
                    v202 = v203;
                }
            }
            *(uint32_u *)&local_3c8[56] = v202;
            v204 = (uint64_t)(v202 >> 4) * 0x2a10 + (v202 & 0xf) * 672;
            if (v204 == (uint64_t)(v200 & 0xfffffff) * 0x2a10) {
                v4 = v200;
                v5 = *(ptr_u *)&local_3c8[64];
            } else {
                v205 = *(uint32_u *)&local_3c8[96] * 0x85ebca6b;
                v206 = (struct s_145553b00_38 *)(v204 + 16 + *(uint64_u *)&local_3c8[64]);
                *(uint32_u *)&local_3c8[104] = v201;
                v207 = ((v205 >> 13) ^ v205) * 0xc2b2ae35;
                v208 = (v207 >> 16) ^ v207;
                v209 = (uint8_t)v208 & 0x7f;
                *(uint32_u *)&local_3c8[92] = v208 >> 7;
                *(uint32_u *)&local_358[16] = ((uint64_t)v208 & 0xffffffffffffff00) | v209;
                do {
                    v210 = *(uint32_u *)local_328;
                    if (v210 != 0) {
                        v211 = 0;
                        do {
                            v212 = (uint64_t)local_3c8 + v211;
                            v213 = v212 + 176;
                            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                                *(uint8_t *)v213 = 128;
                            }
                            v214 = v212 + 177;
                            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                                *(uint8_t *)v214 = 128;
                            }
                            v215 = v212 + 178;
                            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                                *(uint8_t *)v215 = 128;
                            }
                            v216 = v212 + 179;
                            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                                *(uint8_t *)v216 = 128;
                            }
                            v217 = v212 + 180;
                            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                                *(uint8_t *)v217 = 128;
                            }
                            v218 = v212 + 181;
                            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                                *(uint8_t *)v218 = 128;
                            }
                            v219 = v212 + 182;
                            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                                *(uint8_t *)v219 = 128;
                            }
                            v220 = v212 + 183;
                            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                                *(uint8_t *)v220 = 128;
                            }
                            v221 = v212 + 184;
                            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                                *(uint8_t *)v221 = 128;
                            }
                            v222 = v212 + 185;
                            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                                *(uint8_t *)v222 = 128;
                            }
                            v223 = v212 + 186;
                            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                                *(uint8_t *)v223 = 128;
                            }
                            v224 = v212 + 187;
                            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                                *(uint8_t *)v224 = 128;
                            }
                            v225 = v212 + 188;
                            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                                *(uint8_t *)v225 = 128;
                            }
                            v226 = v212 + 189;
                            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                                *(uint8_t *)v226 = 128;
                            }
                            v227 = v212 + 190;
                            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                                *(uint8_t *)v227 = 128;
                            }
                            v228 = v212 + 191;
                            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                                *(uint8_t *)v228 = 128;
                            }
                            v211 = v211 + 80;
                        } while (((uint64_t)v210 << 4) + ((uint64_t)v210 << 6) != v211);
                    }
                    *(uint32_u *)&local_328[4] = 0;
                    v229 = (void *)v206 + 16;
                    v230 = v206->f0x14_32;
                    v231 = v206->f0x0_32;
                    *(uint32_u *)&local_3c8[48] = v231;
                    if (v230 != 1) {
                        v232 = (void *)v206 + 32;
                        *(ptr_u *)&local_3c8[40] = v229;
                        v233 = 0;
                        do {
                            v234 = *(uint32_u *)v229 << 4;
                            if (v234 == 0) {
                                v235 = 0;
                            } else {
                                v235 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v232 + (uint64_t)(v235 >> 4) * 80 + (v235 & 0xf)))) break;
                                    v236 = v235 + 1;
                                    if (v234 == v236) {
                                        v235 = v234;
                                        break;
                                    }
                                    v235 = v236;
                                }
                            }
                            v237 = (uint64_t)v234 * 5;
                            v238 = (uint64_t)(v235 >> 4) * 80 + ((uint64_t)(v235 & 0xf) << 2);
                            if (v238 == v237) goto continue_b280;
                            *(uint32_u *)&local_3c8[80] = v233;
                            *(uint64_u *)&local_3c8[72] = v237 + 16;
                            v239 = v238 + 16;
                            do {
                                v240 = *(uint32_u *)(v232 + v239);
                                if ((uint8_t)sub_1452afec0(sub_14522eee0(*(uint64_u *)&g_14a1e89d8, v240), v233) != 0) {
                                    v241 = ((v240 >> 16) ^ v240) * 0x85ebca6b;
                                    v242 = ((v241 >> 13) ^ v241) * 0xc2b2ae35;
                                    v243 = (v242 >> 16) ^ v242;
                                    v244 = (uint8_t)v243 & 0x7f;
                                    v245 = *(uint32_u *)local_328;
                                    if (v245 == 0) {
                                        __trap("bp");
                                    }
                                    v246 = v243 >> 7;
                                    for (;;) {
                                        v247 = v246 & (v245 - 1);
                                        v248 = (uint64_t)local_318 + (uint64_t)v247 * 80;
                                        v249 = *(uint128_t *)v248;
                                        v250 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v244, (uint128_t)v244, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v249));
                                        if (v250 != 0) {
                                            v251 = (uint16_t)v250;
                                            for (;;) {
                                                if (*(uint32_u *)(v248 + ((uint64_t)ctz32(v251) << 2) + 16) == v240) goto L_b272;
                                                v252 = (v251 - 1) & v251;
                                                if (v252 == 0) break;
                                                v251 = v252;
                                            }
                                        }
                                        v253 = movemask8x16(v_select8x16(v249, v_neg8x16(v249), v249) & v_ne8x16(v249, 0));
                                        if (v253 == 0) goto continue_145555e8b;
                                        v254 = *(uint32_u *)&local_328[4];
                                        if (v254 == v245 * 1392 / 100) break;
                                        v255 = ctz32(v253);
                                        v256 = v245 << 4;
                                        v257 = (v247 << 4) | v255;
                                        *(uint8_t *)(v248 + v255) = v244;
                                        *(uint32_u *)&local_328[4] = v254 + 1;
                                        if (v257 == v256) {
                                            v258 = v256;
                                        } else {
                                            v259 = v257;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(local_318 + (uint64_t)(v259 >> 4) * 80 + (v259 & 0xf)))) {
                                                    v258 = v259;
                                                    goto L_b346;
                                                }
                                                v260 = v259 + 1;
                                                v259 = v260;
                                            } while (v256 != v259);
                                            v258 = v256;
                                        }
                                    L_b346:
                                        *(uint32_u *)(local_318 + (uint64_t)(v258 >> 4) * 80 + ((uint64_t)(v258 & 0xf) << 2) + 16) = v240;
                                        goto L_b272;
                                    continue_145555e8b:
                                        v246 = v247 + 1;
                                    }
                                    __trap("bp");
                                }
                            L_b272:
                                if (v235 == v234) {
                                    v261 = v234;
                                    goto continue_b279;
                                }
                                v261 = v235 + 1;
                                for (;;) {
                                    if (v261 >= v234) {
                                        if (v261 == v234) {
                                            v261 = v234;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v232 + (uint64_t)(v261 >> 4) * 80 + (v261 & 0xf)))) break;
                                    v261 = v261 + 1;
                                }
                            continue_b279:
                                v233 = *(uint32_u *)&local_3c8[80];
                                v239 = (uint64_t)(v261 >> 4) * 80 + ((uint64_t)(v261 & 0xf) << 2) + 16;
                                v235 = v261;
                            } while (v239 != *(uint64_u *)&local_3c8[72]);
                        continue_b280:
                            v229 = *(ptr_u *)&local_3c8[40];
                            v233 = v233 + 1;
                        } while (v233 != 12);
                        v262 = *(uint32_u *)v229 << 4;
                        if (v262 == 0) {
                            v263 = 0;
                            v264 = *(uint32_u *)&local_3c8[48];
                        } else {
                            v264 = *(uint32_u *)&local_3c8[48];
                            v263 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v232 + (uint64_t)(v263 >> 4) * 80 + (v263 & 0xf)))) break;
                                v265 = v263 + 1;
                                if (v262 == v265) {
                                    v263 = v262;
                                    break;
                                }
                                v263 = v265;
                            }
                        }
                        v266 = (uint64_t)v262 * 5;
                        v267 = (uint64_t)(v263 >> 4) * 80 + ((uint64_t)(v263 & 0xf) << 2);
                        if (v267 != v266) {
                            v268 = v267 + 16;
                            do {
                                v269 = *(uint32_u *)(v232 + v268);
                                v270 = *(uint32_u *)local_328;
                                if (v270 != 0) {
                                    v271 = ((v269 >> 16) ^ v269) * 0x85ebca6b;
                                    v272 = ((v271 >> 13) ^ v271) * 0xc2b2ae35;
                                    v273 = (v272 >> 16) ^ v272;
                                    v274 = (uint8_t)v273 & 0x7f;
                                    v275 = v273 >> 7;
                                    for (;;) {
                                        v276 = v275 & (v270 - 1);
                                        v277 = (uint64_t)local_318 + (uint64_t)v276 * 80;
                                        v278 = *(uint128_t *)v277;
                                        v279 = movemask8x16(v_eq8x16(v278, v_shuffle8x16(v274, v274, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v279 != 0) {
                                            v280 = (uint16_t)v279;
                                            do {
                                                v281 = ctz32(v280);
                                                if (*(uint32_u *)(v277 + ((uint64_t)v281 << 2) + 16) == v269) {
                                                    if ((v281 | (v276 << 4)) == -1) goto break_b459;
                                                    goto L_b299;
                                                }
                                                v282 = (v280 - 1) & v280;
                                                v280 = v282;
                                            } while (v280 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v278, v_neg8x16(v278), v278) & v_ne8x16(v278, 0)) != 0) break;
                                        v275 = v276 + 1;
                                    }
                                }
                            break_b459:
                                local_90 = sub_14522eee0(*(uint64_u *)&g_14a1e89d8, v269);
                                sub_145ed3dc0(local_340, &local_90);
                                v283 = *(uint32_u *)&local_340[12];
                                v284 = (uint64_t)(v283 >> 4) * 400 + *(uint64_u *)local_340 + (uint64_t)(v283 & 0xf) * 24;
                                v285 = (void *)(v284 + 24);
                                v286 = sub_1431049c0(*(uint32_u *)v285, *(uint64_u *)(v284 + 32), v264);
                                if ((uint32_t)v286 != -1) {
                                    sub_143104aa0(v285, (uint32_t)v286);
                                }
                                v264 = *(uint32_u *)&local_3c8[48];
                            L_b299:
                                if (v263 == v262) {
                                    v287 = v262;
                                    goto continue_b306;
                                }
                                v287 = v263 + 1;
                                for (;;) {
                                    if (v287 >= v262) {
                                        if (v287 == v262) {
                                            v287 = v262;
                                            break;
                                        }
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v232 + (uint64_t)(v287 >> 4) * 80 + (v287 & 0xf)))) break;
                                    v287 = v287 + 1;
                                }
                            continue_b306:
                                v268 = (uint64_t)(v287 >> 4) * 80 + ((uint64_t)(v287 & 0xf) << 2) + 16;
                                v263 = v287;
                            } while (v268 != v266 + 16);
                        }
                    } else if ((void *)v229 == local_328) {
                        v264 = v231;
                    } else {
                        v288 = *(uint32_u *)local_328;
                        if (v288 == 0) {
                            v289 = 0;
                            v290 = 1;
                        } else {
                            v291 = 0;
                            do {
                                v292 = (uint64_t)local_3c8 + v291;
                                v293 = v292 + 176;
                                if (!sub_overflow_s8(0, *(uint8_t *)v293)) {
                                    *(uint8_t *)v293 = 128;
                                }
                                v294 = v292 + 177;
                                if (!sub_overflow_s8(0, *(uint8_t *)v294)) {
                                    *(uint8_t *)v294 = 128;
                                }
                                v295 = v292 + 178;
                                if (!sub_overflow_s8(0, *(uint8_t *)v295)) {
                                    *(uint8_t *)v295 = 128;
                                }
                                v296 = v292 + 179;
                                if (!sub_overflow_s8(0, *(uint8_t *)v296)) {
                                    *(uint8_t *)v296 = 128;
                                }
                                v297 = v292 + 180;
                                if (!sub_overflow_s8(0, *(uint8_t *)v297)) {
                                    *(uint8_t *)v297 = 128;
                                }
                                v298 = v292 + 181;
                                if (!sub_overflow_s8(0, *(uint8_t *)v298)) {
                                    *(uint8_t *)v298 = 128;
                                }
                                v299 = v292 + 182;
                                if (!sub_overflow_s8(0, *(uint8_t *)v299)) {
                                    *(uint8_t *)v299 = 128;
                                }
                                v300 = v292 + 183;
                                if (!sub_overflow_s8(0, *(uint8_t *)v300)) {
                                    *(uint8_t *)v300 = 128;
                                }
                                v301 = v292 + 184;
                                if (!sub_overflow_s8(0, *(uint8_t *)v301)) {
                                    *(uint8_t *)v301 = 128;
                                }
                                v302 = v292 + 185;
                                if (!sub_overflow_s8(0, *(uint8_t *)v302)) {
                                    *(uint8_t *)v302 = 128;
                                }
                                v303 = v292 + 186;
                                if (!sub_overflow_s8(0, *(uint8_t *)v303)) {
                                    *(uint8_t *)v303 = 128;
                                }
                                v304 = v292 + 187;
                                if (!sub_overflow_s8(0, *(uint8_t *)v304)) {
                                    *(uint8_t *)v304 = 128;
                                }
                                v305 = v292 + 188;
                                if (!sub_overflow_s8(0, *(uint8_t *)v305)) {
                                    *(uint8_t *)v305 = 128;
                                }
                                v306 = v292 + 189;
                                if (!sub_overflow_s8(0, *(uint8_t *)v306)) {
                                    *(uint8_t *)v306 = 128;
                                }
                                v307 = v292 + 190;
                                if (!sub_overflow_s8(0, *(uint8_t *)v307)) {
                                    *(uint8_t *)v307 = 128;
                                }
                                v308 = v292 + 191;
                                if (!sub_overflow_s8(0, *(uint8_t *)v308)) {
                                    *(uint8_t *)v308 = 128;
                                }
                                v291 = v291 + 80;
                            } while (((uint64_t)v288 << 4) + ((uint64_t)v288 << 6) != v291);
                            v289 = *(uint32_u *)local_328;
                            v290 = v206->f0x14_32;
                        }
                        *(uint32_u *)&local_328[4] = 0;
                        if (v290 > v289 * 1392 / 100) {
                            v309 = (uint32_t)sub_145503b80(v290, 87);
                            if (v289 >= v309) {
                                if (v289 == 0) {
                                    v264 = *(uint32_u *)&local_3c8[48];
                                    goto L_b185;
                                }
                                v310 = v289;
                            } else {
                                *(uint32_u *)local_328 = v309;
                                v310 = v309;
                            }
                            v311 = 0;
                            do {
                                *(uint64_u *)(local_318 + v311) = 0x8080808080808080;
                                *(uint64_u *)(local_318 + v311 + 8) = 0x8080808080808080;
                                v311 = v311 + 80;
                            } while ((v310 << 4) + (v310 << 6) != v311);
                            v290 = v206->f0x14_32;
                            v264 = *(uint32_u *)&local_3c8[48];
                        } else {
                            v264 = v231;
                        }
                        if (v290 == 0) {
                            v312 = 0;
                            goto L_b194;
                        }
                    L_b185:
                        v313 = *(uint32_u *)local_328 - 1;
                        v314 = (void *)v206 + 32;
                        do {
                            v315 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v314 + v315))) goto continue_b188;
                                v316 = (uint64_t)v314 + (v315 << 2) + 16;
                                v317 = *(uint32_u *)v316;
                                v318 = ((v317 >> 16) ^ v317) * 0x85ebca6b;
                                v319 = ((v318 >> 13) ^ v318) * 0xc2b2ae35;
                                v320 = (v319 >> 16) ^ v319;
                                v321 = v320 >> 7;
                                do {
                                    v322 = v321 & v313;
                                    v323 = (uint64_t)local_318 + (uint64_t)v322 * 80;
                                    v324 = *(uint128_t *)v323;
                                    v325 = movemask8x16(v_select8x16(v324, v_neg8x16(v324), v324) & v_ne8x16(v324, 0));
                                    v321 = v322 + 1;
                                } while (v325 == 0);
                                v326 = ctz32(v325);
                                *(uint8_t *)(v323 + v326) = (uint8_t)v320 & 0x7f;
                                *(uint32_u *)(v323 + (v326 << 2) + 16) = *(uint32_u *)v316;
                                v290 = v290 - 1;
                            continue_b188:
                                v315 = v315 + 1;
                            } while (v315 != 16);
                            v314 = v314 + 80;
                        } while (v290 != 0);
                        v312 = v206->f0x14_32;
                    L_b194:
                        *(uint32_u *)&local_328[4] = v312;
                    }
                    v327 = v264 & 0x3fffff;
                    v328 = v327 == 0x3fffff;
                    v329 = v328 ? 0xffffffff : v327;
                    *(uint8_t *)&local_3c8[80] = v327 != 0x3fffff;
                    v330 = (uint8_t)v329 & 0x7f;
                    for (;;) {
                        v331 = *(uint32_u *)&g_14a1efc18;
                        if (v331 != 0) {
                            v332 = *(ptr_u *)&g_14a1efc20;
                            v333 = v331 - 1;
                            *(uint32_u *)&local_3c8[40] = v333;
                            *(ptr_u *)&local_3c8[72] = v332;
                            v334 = v329 >> 7;
                            v335 = v333;
                            for (;;) {
                                v336 = v334 & v335;
                                v337 = v332 + (uint64_t)v336 * 400;
                                v338 = *(uint128_t *)v337;
                                v339 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v330, (uint128_t)v330, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v338));
                                if (v339 != 0) {
                                    v340 = (uint16_t)v339;
                                    do {
                                        v341 = ctz32(v340);
                                        v342 = *(uint32_u *)(v337 + 16 + (uint64_t)v341 * 24) & 0x3fffff;
                                        if ((uint8_t)(v342 != 0x3fffff ? (uint32_t)((v327 == v342) & *(uint8_t *)&local_3c8[80]) : (uint32_t)v328) != 1) goto continue_14555542d;
                                        v343 = v331 << 4;
                                        v344 = v341 | (v336 << 4);
                                        if (v344 == v343) {
                                            v345 = v343;
                                            v346 = *(ptr_u *)&local_3c8[72];
                                            goto break_b205;
                                        }
                                        v346 = *(ptr_u *)&local_3c8[72];
                                        v347 = v344;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v346 + (uint64_t)(v347 >> 4) * 400 + (v347 & 0xf)))) {
                                                v345 = v347;
                                                goto break_b205;
                                            }
                                            v348 = v347 + 1;
                                            v347 = v348;
                                        } while (v343 != v347);
                                        v345 = v343;
                                        goto break_b205;
                                    continue_14555542d:
                                        v349 = (v340 - 1) & v340;
                                        v340 = v349;
                                    } while (v340 != 0);
                                }
                                v350 = movemask8x16(v_select8x16(v338, v_neg8x16(v338), v338) & v_ne8x16(v338, 0));
                                if (v350 != 0) break;
                                v334 = v336 + 1;
                                v335 = *(uint32_u *)&local_3c8[40];
                                v332 = *(ptr_u *)&local_3c8[72];
                            }
                            v351 = *(uint32_u *)&g_14a1efc1c;
                            v352 = *(uint32_u *)&local_3c8[48];
                            if (v351 == v331 * 1392 / 100) {
                                v353 = v351;
                                goto continue_b357;
                            }
                            v354 = ctz32(v350);
                            *(uint8_t *)(v337 + v354) = v330;
                            *(uint32_u *)&g_14a1efc1c = *(uint32_u *)&g_14a1efc1c + 1;
                            v355 = (v336 << 4) | v354;
                            v346 = *(ptr_u *)&g_14a1efc20;
                            v356 = *(uint32_u *)&g_14a1efc18 << 4;
                            if (v355 == v356) {
                                v345 = v355;
                            } else {
                                v345 = v355;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v346 + (uint64_t)(v345 >> 4) * 400 + (v345 & 0xf)))) break;
                                    v357 = v345 + 1;
                                    if (v356 == v357) {
                                        v345 = v356;
                                        break;
                                    }
                                    v345 = v357;
                                }
                            }
                            v358 = (uint64_t)(v345 >> 4) * 400 + (uint64_t)v346 + (uint64_t)(v345 & 0xf) * 24;
                            *(uint32_u *)(v358 + 16) = v352;
                            *(uint128_u *)(v358 + 24) = 0;
                            break;
                        }
                        v353 = 0;
                    continue_b357:
                        sub_141e48d80(v353 << 1);
                    }
                break_b205:
                    v359 = (uint64_t)(v345 >> 4) * 400 + (uint64_t)v346 + (uint64_t)(v345 & 0xf) * 24;
                    v360 = (void *)(v359 + 24);
                    for (;;) {
                        v361 = *(uint32_u *)v360;
                        v362 = (void *)(v359 + 32);
                        v363 = *(ptr_u *)v362;
                        if (v361 == 0) {
                            v364 = 0;
                            v365 = 0;
                        } else {
                            v366 = v361 - 1;
                            v367 = v366 & *(uint32_u *)&local_3c8[92];
                            for (;;) {
                                v368 = v363 + (uint64_t)v367 * 528;
                                v369 = *(uint128_t *)v368;
                                v370 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v209, (uint128_t)v209, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v369));
                                if (v370 != 0) {
                                    v371 = (uint16_t)v370;
                                    for (;;) {
                                        v372 = ctz32(v371);
                                        if (*(uint64_u *)&local_3c8[96] == *(uint16_u *)(v368 + 16 + (v372 << 5))) {
                                            v373 = v361 << 4;
                                            v374 = v372 | (v367 << 4);
                                            if (v374 != v373) {
                                                v375 = v374;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v363 + (uint64_t)(v375 >> 4) * 528 + (v375 & 0xf)))) {
                                                        v376 = v375;
                                                        goto L_b440;
                                                    }
                                                    v377 = v375 + 1;
                                                    v375 = v377;
                                                } while (v373 != v375);
                                                v376 = v373;
                                            } else {
                                                v376 = v373;
                                            }
                                        L_b440:
                                            goto break_b235;
                                        }
                                        v378 = (v371 - 1) & v371;
                                        if (v378 == 0) break;
                                        v371 = v378;
                                    }
                                }
                                v379 = movemask8x16(v_select8x16(v369, v_neg8x16(v369), v369) & v_ne8x16(v369, 0));
                                if (v379 != 0) break;
                                v367 = (v367 + 1) & v366;
                            }
                            v380 = (void *)(v359 + 28);
                            v381 = *(uint32_u *)v380;
                            if (v381 != v361 * 1392 / 100) {
                                v382 = ctz32(v379);
                                *(uint8_t *)(v368 + v382) = *(uint32_u *)&local_358[16];
                                *(uint32_u *)v380 = *(uint32_u *)v380 + 1;
                                v363 = *(ptr_u *)v362;
                                v383 = (v367 << 4) | v382;
                                v384 = *(uint32_u *)v360 << 4;
                                if (v383 == v384) {
                                    v376 = v383;
                                } else {
                                    v376 = v383;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v363 + (uint64_t)(v376 >> 4) * 528 + (v376 & 0xf)))) break;
                                        v385 = v376 + 1;
                                        if (v384 == v385) {
                                            v376 = v384;
                                            break;
                                        }
                                        v376 = v385;
                                    }
                                }
                                v386 = ((v376 & 0xf) << 5) + ((uint64_t)(v376 >> 4) * 528 + (uint64_t)v363);
                                *(uint16_u *)(v386 + 16) = *(uint64_u *)&local_3c8[96];
                                *(uint64_u *)(v386 + 32) = v386 + 40;
                                *(uint64_u *)(v386 + 24) = 1;
                                break;
                            }
                            v364 = v381;
                            v365 = v361;
                        }
                        v387 = v364 << 1;
                        *(ptr_u *)&local_3c8[40] = v363;
                        v388 = mulhi_u64((uint64_t)(v387 < 17 ? 16 : v387) * 100 + 86, 0x2f149902f149903) - 1;
                        v389 = (v388 >> 1) | v388;
                        v390 = (v389 >> 2) | v389;
                        v391 = (v390 >> 4) | v390;
                        v392 = (v391 >> 8) | v391;
                        v393 = ((v392 >> 16) | v392) + 1;
                        v394 = (v393 >> 4) * 528;
                        v395 = sub_144d9c140(16, v394);
                        *(uint64_u *)v362 = v395;
                        *(uint32_u *)v360 = (uint32_t)(v393 >> 4);
                        v396 = 0;
                        do {
                            *(uint64_u *)(v395 + v396) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v395 + v396) + 8) = 0x8080808080808080;
                            v396 = v396 + 528;
                        } while (v394 != v396);
                        if (v365 != 0) {
                            v397 = *(ptr_u *)&local_3c8[40];
                            v398 = (uint64_t)v365 * 528 + (uint64_t)v397;
                            do {
                                v399 = v397 + 16;
                                *(ptr_u *)&local_3c8[80] = v397;
                                *(ptr_u *)&local_3c8[72] = v399;
                                v400 = 0;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(v397 + v400))) goto continue_b227;
                                    v401 = *(ptr_u *)v362;
                                    v402 = v399 + (v400 << 5);
                                    v403 = *(uint32_u *)v360 - 1;
                                    v404 = (uint32_t)*(uint16_u *)v402 * 0x85ebca6b;
                                    v405 = ((v404 >> 13) ^ v404) * 0xc2b2ae35;
                                    v406 = (v405 >> 16) ^ v405;
                                    v407 = (v406 >> 7) & v403;
                                    v408 = v401 + v407 * 528;
                                    v409 = *(uint128_t *)v408;
                                    v410 = movemask8x16(v_select8x16(v409, v_neg8x16(v409), v409) & v_ne8x16(v409, 0));
                                    if (v410 == 0) {
                                        for (;;) {
                                            v407 = ((uint32_t)v407 + 1) & v403;
                                            v408 = v401 + v407 * 528;
                                            v411 = *(uint128_t *)v408;
                                            v412 = movemask8x16(v_select8x16(v411, v_neg8x16(v411), v411) & v_ne8x16(v411, 0));
                                            if (v412 != 0) {
                                                v413 = v412;
                                                break;
                                            }
                                        }
                                    } else {
                                        v413 = v410;
                                    }
                                    v414 = ctz32(v413);
                                    *(uint8_t *)(v408 + v414) = (uint8_t)v406 & 0x7f;
                                    v415 = v408 + (v414 << 5);
                                    v416 = v415 + 40;
                                    *(uint16_u *)(v415 + 16) = *(uint16_u *)v402;
                                    v417 = v415 + 32;
                                    *(ptr_u *)v417 = v416;
                                    v418 = v415 + 24;
                                    *(uint64_u *)v418 = 1;
                                    v419 = v402 + 12;
                                    v420 = *(uint32_u *)v419;
                                    if (v420 != 0 && *(uint32_u *)(v402 + 8) <= 1) {
                                        if (v420 > 1) {
                                            *(ptr_u *)v417 = v416;
                                            *(uint64_u *)&local_3c8[48] = v398;
                                            *(uint32_u *)v418 = 1;
                                            v421 = (void *)sub_144d9c140(4, (uint64_t)v420 << 2);
                                            if (v421 == NULL) {
                                                v421 = v416;
                                            }
                                            *(ptr_u *)v417 = v421;
                                            *(uint32_u *)v418 = v420;
                                            v422 = *(uint32_u *)v419;
                                            v423 = *(ptr_u *)(v402 + 16);
                                            if (v422 != 1) {
                                                memcpy(v421, v423, (uint64_t)v422 << 2);
                                                v398 = *(uint64_u *)&local_3c8[48];
                                                goto L_b223;
                                            }
                                            v398 = *(uint64_u *)&local_3c8[48];
                                        } else {
                                            v423 = *(ptr_u *)(v402 + 16);
                                            v421 = v416;
                                        }
                                        *(uint32_u *)v421 = *(uint32_u *)v423;
                                    }
                                L_b223:
                                    v424 = v402 + 8;
                                    *(uint64_u *)v418 = *(uint64_u *)v424;
                                    *(uint64_u *)v424 = 0;
                                    v425 = *(ptr_u *)v417;
                                    if (v416 != v425 && v425 != NULL) {
                                        sub_144d9c130(v425);
                                    }
                                    *(ptr_u *)v417 = v416;
                                    v426 = v402 + 24;
                                    v427 = v402 + 16;
                                    v428 = *(ptr_u *)v427;
                                    if (v426 != v428) {
                                        *(ptr_u *)v417 = v428;
                                        *(ptr_u *)v427 = v426;
                                    }
                                    v397 = *(ptr_u *)&local_3c8[80];
                                    *(uint32_u *)v424 = 1;
                                    *(uint8_t *)(v397 + v400) = 128;
                                    *(uint32_u *)v419 = 0;
                                    v429 = *(ptr_u *)v427;
                                    if (v426 != v429 && v429 != NULL) {
                                        sub_144d9c130(v429);
                                    }
                                    v399 = *(ptr_u *)&local_3c8[72];
                                    *(uint32_u *)v424 = 1;
                                    *(uint64_u *)v427 = 0;
                                continue_b227:
                                    v400 = v400 + 1;
                                } while (v400 != 16);
                                v397 = v397 + 528;
                            } while ((uint64_t)v397 != v398);
                        }
                        v430 = *(uint64_u *)&local_3c8[40];
                        if (v430 != 0) {
                            sub_144d9c130(v430);
                        }
                    }
                break_b235:
                    v431 = *(uint32_u *)&local_328[4];
                    v432 = ((v376 & 0xf) << 5) + ((uint64_t)(v376 >> 4) * 528 + (uint64_t)v363);
                    v433 = (void *)(v432 + 24);
                    if (*(uint32_u *)v433 < v431) {
                        if (v431 < 2) {
                            v434 = (void *)(v432 + 40);
                        } else {
                            v434 = (void *)sub_144d9c140(4, (uint64_t)v431 << 2);
                        }
                        v435 = *(uint32_u *)(v432 + 28);
                        if (v435 != 0) {
                            memcpy(v434, *(uint64_u *)(v432 + 32), (uint64_t)v435 << 2);
                        }
                        v436 = (void *)(v432 + 32);
                        v437 = *(ptr_u *)v436;
                        if (((v437 == NULL) | (v432 + 40 == (uint64_t)v437)) == 0) {
                            sub_144d9c130(v437);
                        }
                        *(ptr_u *)v436 = v434;
                        *(uint32_u *)v433 = v431;
                    }
                    v438 = *(uint32_u *)local_328 << 4;
                    if (v438 == 0) {
                        v439 = 0;
                        v440 = *(uint32_u *)&local_3c8[104];
                    } else {
                        v440 = *(uint32_u *)&local_3c8[104];
                        v439 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_318 + (uint64_t)(v439 >> 4) * 80 + (v439 & 0xf)))) break;
                            v441 = v439 + 1;
                            if (v438 == v441) {
                                v439 = v438;
                                break;
                            }
                            v439 = v441;
                        }
                    }
                    v442 = (uint64_t)v438 * 5;
                    v443 = (uint64_t)(v439 >> 4) * 80 + ((uint64_t)(v439 & 0xf) << 2);
                    if (v443 != v442) {
                        v444 = v443 + 16;
                        do {
                            v445 = (void *)(v432 + 28);
                            v446 = *(uint32_u *)v445;
                            v447 = *(uint32_u *)(local_3c8 + v444 + 176);
                            v448 = *(ptr_u *)(v432 + 32);
                            *(uint32_u *)v445 = v446 + 1;
                            *(uint32_u *)(v448 + ((uint64_t)v446 << 2)) = v447;
                            if (v439 == v438) {
                                v449 = v438;
                                goto continue_b250;
                            }
                            v449 = v439 + 1;
                            for (;;) {
                                if (v449 >= v438) {
                                    if (v449 == v438) {
                                        v449 = v438;
                                        break;
                                    }
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_318 + (uint64_t)(v449 >> 4) * 80 + (v449 & 0xf)))) break;
                                v449 = v449 + 1;
                            }
                        continue_b250:
                            v444 = (uint64_t)(v449 >> 4) * 80 + ((uint64_t)(v449 & 0xf) << 2) + 16;
                            v439 = v449;
                        } while (v444 != v442 + 16);
                    }
                    v450 = *(uint32_u *)&local_3c8[56];
                    v451 = v440;
                    if (v450 == v440) goto continue_b256;
                    v452 = v450 + 1;
                    for (;;) {
                        if (v452 >= v440) {
                            if (v452 == v440) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v452 & 0xf) + ((uint64_t)(v452 >> 4) * 0x2a10 + *(uint64_u *)&local_3c8[64])))) {
                            v451 = v452;
                            break;
                        }
                        v452 = v452 + 1;
                    }
                continue_b256:
                    v453 = *(uint32_u *)local_358;
                    *(uint32_u *)&local_3c8[56] = v451;
                    v454 = (uint64_t)(v451 & 0xf) * 672 + ((uint64_t)(v451 >> 4) * 0x2a10 + *(uint64_u *)&local_3c8[64]);
                    v5 = *(ptr_u *)&local_358[8];
                    v206 = (struct s_145553b00_38 *)(v454 + 16);
                } while (v454 != (uint64_t)(v453 & 0xfffffff) * 0x2a10 + (uint64_t)v5);
                v4 = v453;
            }
            v1 = *(ptr_u *)&g_14a1e89d8;
            v3 = *(uint64_u *)&local_3c8[96] + 1;
        } while (v3 < v1->f0x8_16);
        v455 = *(uint32_u *)local_328;
        if (v455 == 0) goto L_b383;
        v2 = (uint64_t)local_3c8 + (uint64_t)v455 * 80 + 176;
    }
    v456 = (uint64_t)local_318;
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)v456)) {
            *(uint8_t *)v456 = 128;
        }
        v457 = v456 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v457)) {
            *(uint8_t *)v457 = 128;
        }
        v458 = v456 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v458)) {
            *(uint8_t *)v458 = 128;
        }
        v459 = v456 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v459)) {
            *(uint8_t *)v459 = 128;
        }
        v460 = v456 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v460)) {
            *(uint8_t *)v460 = 128;
        }
        v461 = v456 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v461)) {
            *(uint8_t *)v461 = 128;
        }
        v462 = v456 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v462)) {
            *(uint8_t *)v462 = 128;
        }
        v463 = v456 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v463)) {
            *(uint8_t *)v463 = 128;
        }
        v464 = v456 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v464)) {
            *(uint8_t *)v464 = 128;
        }
        v465 = v456 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v465)) {
            *(uint8_t *)v465 = 128;
        }
        v466 = v456 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v466)) {
            *(uint8_t *)v466 = 128;
        }
        v467 = v456 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v467)) {
            *(uint8_t *)v467 = 128;
        }
        v468 = v456 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v468)) {
            *(uint8_t *)v468 = 128;
        }
        v469 = v456 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v469)) {
            *(uint8_t *)v469 = 128;
        }
        v470 = v456 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v470)) {
            *(uint8_t *)v470 = 128;
        }
        v471 = v456 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v471)) {
            *(uint8_t *)v471 = 128;
        }
        v456 = v456 + 80;
    } while (v456 != v2);
L_b383:
    sub_141e48b70(local_358);
    v472 = *(uint64_u *)&local_358[8];
    if (v472 != 0) {
        sub_144d9c130(v472);
    }
    return;
}
