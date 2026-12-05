#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141354aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140075480.h"
#include "unsorted/1403aa8b0.h"
#include "unsorted/14080a870.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140cba630.h"
#include "unsorted/14135a030.h"
#include "unsorted/1432be9c0.h"
#include "unsorted/1432bea00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144f24280.h"
#include "unsorted/14524dab0.h"
#include "unsorted/14550f760.h"
#include "unsorted/1455bd040.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145928cd0.h"

int8_t sub_141354aa0(void)
{
    sub_141354ab0();
    return 1;
}

uint64_t sub_141354ab0(void)
{
    uint32_t v1, v3;
    void *v2, *v4, *v6;
    uint64_t v5, v7;

    sub_141354bb0();
    sub_14550f760();
    v1 = *(uint32_u *)&g_1485624d4;
    *(uint32_u *)&g_1485624d4 = 0;
    v2 = *(ptr_u *)&g_1485624c8;
    v3 = *(uint32_u *)&g_1485624c4;
    if (v3 == 0) {
        return v1;
    }
    v4 = *(ptr_u *)&g_1485624d8;
    if (*(uint32_u *)&g_1485624d0 < v3) {
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        *(uint64_u *)&g_1485624d8 = 0;
        *(uint32_u *)&g_1485624d0 = 0;
        v4 = (void *)sub_144d9c140(16, (uint64_t)v3 << 6);
        *(ptr_u *)&g_1485624d8 = v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1485624d0 = v3;
    }
    v5 = 0;
    do {
        v6 = v4 + v5;
        if (v6 != NULL) {
            v7 = (uint64_t)v2 + 48 + v5;
            *(uint128_t *)v6 = *(uint128_t *)(v7 - 48);
            *(uint128_t *)(v6 + 16) = *(uint128_t *)(v7 - 32);
            *(uint128_t *)(v6 + 32) = *(uint128_t *)(v7 - 16);
            *(uint32_u *)(v6 + 48) = *(uint32_u *)v7;
            *(uint16_u *)(v6 + 52) = *(uint16_u *)(v7 + 4);
        }
        v5 = v5 + 64;
    } while ((uint64_t)v3 << 6 != v5);
    *(uint32_u *)&g_1485624d4 = v3;
    return (uint64_t)v4;
}

void sub_141354bb0(void)
{
    int32_t v1;
    uint32_t v2, v3, v5, v6, v7, v11, v13, v16, v25, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38,
        v42, v43, v49, v55, v56, v60, v61, v80, v89, v90, v116, v119, v122, v123, v126, v127, v128, v129,
        v134, v135, v139, v141, v143, v144, v147, v148, v149, v150, v151, v153, v154, v155, v156, v157,
        v158, v159, v160, v161, v162, v163, v165, v168, v171, v172, v175, v176, v177, v178, v179, v180,
        v202, v204, v207, v227, v233, v235, v238, v239, v242, v243, v244, v245, v248, v251, v252, v255,
        v256, v257, v258, v259, v261, v264, v266, v267, v270, v271, v272, v273, v274, v275, v276, v280,
        v281, v287, v288, v293, v294, v296, v297, v298, v301, v304, v305, v308, v309, v310, v311, v313,
        v315, v316, v317, v318, v323, v326, v331, v333, v334, v337, v338, v339, v340, v341, v342, v343,
        v344, v348, v349, v353, v354, v360, v361, v363, v364, v365, v389, v391, v392, v395, v396, v397,
        v398, v400, v402;
    void *v4, *v12, *v15, *v17, *v18, *v29, *v40, *v58, *v59, *v62, *v64, *v65, *v66, *v67, *v68, *v69,
        *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v84, *v85, *v86, *v87, *v91, *v92,
        *v93, *v120, *v124, *v131, *v142, *v145, *v169, *v173, *v181, *v183, *v184, *v185, *v186, *v187,
        *v188, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198, *v199, *v200, *v201,
        *v203, *v206, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216, *v217, *v218, *v219, *v220,
        *v221, *v222, *v223, *v224, *v234, *v240, *v249, *v253, *v260, *v265, *v268, *v278, *v302, *v306,
        *v312, *v320, *v327, *v335, *v346, *v356, *v367, *v368, *v369, *v370, *v371, *v372, *v373, *v374,
        *v375, *v376, *v377, *v378, *v379, *v380, *v381, *v382, *v383, *v384, *v386, *v393, *v399, *v403;
    uint64_t v8, v9, v10, v19, v20, v21, v22, v23, v24, v39, v45, v46, v47, v48, v50, v51, v52, v53, v57,
        v63, v81, v82, v83, v95, v96, v115, v117, v118, v130, v136, v137, v138, v152, v164, v166, v167,
        v182, v205, v208, v226, v229, v230, v231, v232, v246, v247, v262, v263, v277, v282, v283, v284,
        v285, v286, v289, v290, v291, v295, v299, v300, v314, v319, v321, v322, v324, v325, v329, v330,
        v345, v350, v351, v352, v355, v357, v358, v362, v366, v385, v387, v388, v401;
    int64_t v14;
    uint128_t v26, v30, v41, v54, v97, v98, v113, v114, v121, v125, v146, v170, v174, v236, v237, v241,
        v250, v254, v269, v279, v292, v303, v307, v332, v336, v347, v359, v390, v394;
    struct s_141354bb0_34 *v44;
    struct s_141354bb0_35 *v88;
    v256_t v94, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    float v132, v133;
    uint8_t v140;
    struct s_141354bb0_37 *v225, *v228;
    struct s_141354bb0_38 *v328;
    uint8_t local_300[8];
    uint8_t local_2f8[8];
    uint64_t local_2f0;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint8_t local_2d8[32];
    uint64_t local_2b8;
    uint8_t local_2b0[40];
    uint8_t local_288[532];

    v1 = *(uint32_u *)&g_1485624b4 - *(uint32_u *)&g_1485624b0 * 1392 / 100 + *(uint32_u *)&g_148562594;
    if (v1 >= 1) {
        if (*(int32_u *)&g_1485625c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1485625c0);
            if (*(uint32_u *)&g_1485625c0 == -1) {
                *(uint128_u *)&g_1485625b0 = 0;
                atexit(sub_1432be9c0);
                sub_1455db934(&g_1485625c0);
            }
        }
        v2 = *(uint32_u *)&g_1485624b4;
        if (*(uint32_u *)&g_1485625b0 < v2) {
            sub_145928cd0(&g_1485625b0, v2);
        }
        v3 = *(uint32_u *)&g_1485624b0;
        v4 = *(ptr_u *)&g_1485624b8;
        *(uint32_u *)&g_1485625b4 = 0;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 8720 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 8720;
        v9 = (uint64_t)(v6 >> 4) * 8720 + (v6 & 0xf) * 544;
        if (v9 != v8) {
            v10 = v9 + 16;
            do {
                v11 = *(uint32_u *)&g_1485625b4;
                v12 = *(ptr_u *)&g_1485625b8;
                *(uint32_u *)&g_1485625b4 = v11 + 1;
                *(uint64_u *)(v12 + ((uint64_t)v11 << 3)) = *(uint64_u *)(v4 + v10);
                if (v6 == v5) {
                    v13 = v5;
                    goto continue_b20;
                }
                v13 = v6 + 1;
                for (;;) {
                    if (v13 >= v5) {
                        if (v13 == v5) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 8720 + (v13 & 0xf)))) goto continue_b20;
                    v13 = v13 + 1;
                }
                v13 = v5;
            continue_b20:
                v10 = (uint64_t)(v13 >> 4) * 8720 + (v13 & 0xf) * 544 + 16;
                v6 = v13;
            } while (v10 != v8 + 16);
            v14 = *(uint32_u *)&g_1485625b4;
        } else {
            v14 = 0;
        }
        v15 = *(ptr_u *)&g_1485625b8;
        sub_1432bea00(v15, v15 + (v14 << 3), v14);
        v16 = *(uint32_u *)&g_1485624b0;
        v17 = *(ptr_u *)&g_1485624b8;
        v18 = *(ptr_u *)&g_1485625b8;
        local_2f0 = (uint32_t)v1;
        *(ptr_u *)local_300 = v17;
        *(uint32_u *)local_2d8 = v16 - 1;
        v19 = v16;
        v20 = 0;
        v21 = (uint32_t)v1;
        do {
            if ((uint32_t)v19 == 0) {
                v19 = 0;
            } else {
                v22 = *(uint64_u *)(v18 + (v20 << 3));
                v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
                v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
                v25 = (v24 >> 33) ^ v24;
                v26 = (uint8_t)v25 & 0x7f;
                v27 = v25 >> 7;
                for (;;) {
                    v28 = v27 & (uint32_t)(v19 - 1);
                    v29 = v17 + (uint64_t)v28 * 8720;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 544) != v22) goto continue_141354e35;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) goto break_b47;
                            v35 = v34 >> 4;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            v38 = *(uint32_u *)local_2d8;
                            for (;;) {
                                v39 = v35;
                                v40 = v17 + v39 * 8720;
                                v41 = *(uint128_t *)v40;
                                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                                v43 = v42 == 0 ? 16 : ctz32(v42);
                                if (v35 != v36) {
                                    if (v43 == 0) break;
                                    v44 = v40 + 16;
                                    v45 = 0;
                                    for (;;) {
                                        v46 = v44->f0x0_64;
                                        v47 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                                        v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                                        v49 = (((uint32_t)(v48 >> 33) ^ (uint32_t)v48) >> 7) & v38;
                                        if (v36 - v49 + (v36 < v49 ? v16 : 0) <= (v35 < v49 ? v16 : 0) + (v35 - v49)) break;
                                        v45 = v45 + 1;
                                        if (v43 == v45) {
                                            v50 = v43;
                                            goto L_b43;
                                        }
                                        v44 = (void *)v44 + 544;
                                    }
                                    v51 = v37;
                                    v52 = (uint64_t)v36 * 8720 + *(uint64_u *)local_300;
                                    *(uint8_t *)(v51 + v52) = *(uint8_t *)(v40 + v45);
                                    v53 = v51 * 544 + v52;
                                    *(uint64_u *)(v53 + 16) = v44->f0x0_64;
                                    memcpy(v53 + 24, (void *)v44 + 8, 512);
                                    *(uint64_u *)(v53 + 536) = v44->f0x208_64;
                                    *(uint8_t *)(v53 + 544) = v44->f0x210_8;
                                    *(uint32_u *)(v53 + 548) = v44->f0x214_32;
                                    *(uint32_u *)(v53 + 552) = v44->f0x218_32;
                                    v54 = *(uint128_t *)v40;
                                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                    v50 = v55 == 0 ? 16 : ctz32(v55);
                                    v38 = *(uint32_u *)local_2d8;
                                } else {
                                    v50 = v43;
                                    v45 = v37;
                                }
                                v56 = v50 - 1;
                                if (v56 == (uint32_t)v45) {
                                    v36 = v39;
                                    v37 = v45;
                                } else {
                                    v57 = (uint32_t)v45;
                                    *(uint8_t *)(v40 + v57) = *(uint8_t *)(v40 + v56);
                                    v58 = v40 + (uint64_t)v56 * 544;
                                    v59 = v40 + v57 * 544;
                                    *(uint64_u *)(v59 + 16) = *(uint64_u *)(v58 + 16);
                                    memcpy(v59 + 24, v58 + 24, 512);
                                    *(uint64_u *)(v59 + 536) = *(uint64_u *)(v58 + 536);
                                    *(uint8_t *)(v59 + 544) = *(uint8_t *)(v58 + 544);
                                    *(uint32_u *)(v59 + 548) = *(uint32_u *)(v58 + 548);
                                    v38 = *(uint32_u *)local_2d8;
                                    *(uint32_u *)(v59 + 552) = *(uint32_u *)(v58 + 552);
                                    v36 = v39;
                                    v37 = v56;
                                }
                            L_b43:
                                v17 = *(ptr_u *)local_300;
                                if ((uint32_t)v50 != 16) break;
                                v35 = (v35 + 1) & v38;
                            }
                            v21 = local_2f0;
                            *(uint8_t *)(v17 + (uint64_t)v36 * 8720 + v37) = 128;
                            *(uint32_u *)&g_1485624b4 = *(uint32_u *)&g_1485624b4 - 1;
                            v19 = v16;
                            v18 = *(ptr_u *)&g_1485625b8;
                            goto break_b47;
                        continue_141354e35:
                            v60 = (v32 - 1) & v32;
                            v32 = v60;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                    v27 = v28 + 1;
                }
            }
        break_b47:
            v20 = v20 + 1;
        } while (v20 != v21);
    }
    v61 = *(uint32_u *)&g_148562530;
    if (v61 != 0) {
        v62 = *(ptr_u *)&g_148562538;
        v63 = 0;
        do {
            v64 = v62 + v63;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v65 = v64 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = v64 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = v64 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = v64 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = v64 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = v64 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = v64 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = v64 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = v64 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v64 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v64 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v64 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v64 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v64 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v64 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v63 = v63 + 144;
        } while (((uint64_t)v61 << 4) + ((uint64_t)v61 << 7) != v63);
    }
    v80 = *(uint32_u *)&g_148562594;
    *(uint32_u *)&g_148562534 = 0;
    if (v80 != 0) {
        v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        *(v256_u *)local_2d8 = v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
        *(uint64_u *)local_300 = v81;
        v82 = 0;
        v83 = 144;
        do {
            v84 = *(ptr_u *)&g_148562598;
            v85 = v84 + v82 * 680;
            v86 = v85 + 136;
            if (*(uint64_u *)v86 == -1) goto continue_b91;
            *(uint128_u *)&local_288[12] = 0;
            *(uint128_t *)local_288 = 0;
            *(uint128_u *)&local_288[44] = 0;
            *(uint128_u *)&local_288[32] = 0;
            *(uint8_t *)&local_288[60] = 1;
            v87 = v85 + 16;
            if ((uint8_t)sub_14524dab0(v87, local_288) == 0) goto continue_b91;
            v88 = *(ptr_u *)v87;
            v89 = ((uint32_t)v88->f0xc_16 & 0xfff) * v88->f0x8_32;
            *(uint32_u *)&local_288[12] = v89;
            *(uint32_u *)&local_288[8] = v89;
            v90 = *(uint32_u *)(v85 + 668);
            if (v90 >= (uint32_t)sub_144f244d0((uint8_t)*(uint32_u *)(v85 + 100))) {
                v91 = *(ptr_u *)local_288;
                v92 = v85 + 664;
                *(uint8_t *)v92 = *(uint8_t *)v92 | 1;
                v93 = v85 + 144;
                memcpy(v93, v91, 512);
                sub_144e8abd0(local_288);
                v94 = *(v256_u *)local_2d8;
                v95 = *(uint64_u *)v86;
                local_2b8 = v95;
                v96 = 0;
                v97 = 0;
                v98 = 0;
                do {
                    v99 = *(v256_u *)(v84 + v83 + (v96 << 2));
                    v100 = and256(v99, v94);
                    v101 = and256(v_lshr16x16(v99, 4), v94);
                    v102 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v101, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v101))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v100, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v100))));
                    v103 = v_shuffle32x8(v102, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
                    v104 = v_shuffle32x8(v102, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
                    v105 = or256(v_subsatu8x32(v103, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v103));
                    v106 = v_add16x16(and256(v105, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v105, 8));
                    v107 = v_add32x8(and256(v106, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v106, 16));
                    v108 = or256(v_subsatu8x32(v104, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v104));
                    v109 = v_add16x16(and256(v108, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v108, 8));
                    v110 = v_add32x8(and256(v109, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v109, 16));
                    v111 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v107, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v107, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v110, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v110, 32))));
                    v112 = v_add32x8(v_shuffle64x4(v111, v111, 0, 2, 1, 3), concat256_128(v98, v97));
                    v96 = v96 + 8;
                    v97 = trunc128_256(v112);
                    v98 = extract128_256(v112, 128);
                } while (v96 != 128);
                v113 = v_add32x4(v_shuffle32x4(extract128_256(v112, 128), trunc128_256(v112), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v112, 128), trunc128_256(v112), 1, 3, 5, 7));
                v114 = v_add32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                if ((uint32_t)v_add32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7)) != 0) {
                    v115 = sub_144ee1290();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)*(uint64_u *)local_300 == 0) {
                        memset(local_288, 0, 512);
                    }
                    memcpy(local_288, v93, 512);
                    *(uint64_u *)&local_288[512] = *(uint64_u *)(v85 + 656);
                    *(uint8_t *)&local_288[520] = *(uint8_t *)v92;
                    *(uint32_u *)&local_288[524] = v115;
                    *(uint32_u *)&local_288[528] = 0;
                    *(uint32_u *)&local_288[528] = v115;
                    v116 = *(uint32_u *)&g_1485624b0;
                    if (v116 != 0) {
                        v117 = ((v95 >> 33) ^ v95) * 0xff51afd7ed558ccd;
                        v118 = ((v117 >> 33) ^ v117) * 0xc4ceb9fe1a85ec53;
                        v119 = (v118 >> 33) ^ v118;
                        v120 = *(ptr_u *)&g_1485624b8;
                        v121 = (uint8_t)v119 & 0x7f;
                        v122 = v119 >> 7;
                        for (;;) {
                            v123 = v122 & (v116 - 1);
                            v124 = v120 + (uint64_t)v123 * 8720;
                            v125 = *(uint128_t *)v124;
                            v126 = movemask8x16(v_eq8x16(v125, v_shuffle8x16(v121, v121, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v126 != 0) {
                                v127 = (uint16_t)v126;
                                do {
                                    v128 = ctz32(v127);
                                    if (*(uint64_u *)(v124 + 16 + (uint64_t)v128 * 544) != v95) goto continue_1413554a6;
                                    if ((v128 | (v123 << 4)) == -1) goto break_141355560;
                                    sub_1455bd040(local_2b0, &local_2b8);
                                    v129 = *(uint32_u *)&local_2b0[12];
                                    v130 = (uint64_t)(v129 & 0xf) * 544 + ((uint64_t)(v129 >> 4) * 8720 + *(uint64_u *)local_2b0);
                                    v131 = (void *)(v130 + 552);
                                    if (*(uint32_u *)&local_288[528] != *(uint32_u *)v131) {
                                        if (*(uint32_u *)&local_288[528] <= *(uint32_u *)v131) goto L_b116;
                                        goto break_141355560;
                                    }
                                    v132 = *(float_u *)&local_288[512];
                                    v133 = *(float_u *)(v130 + 536);
                                    if (v132 != v133) {
                                        if (v133 > v132) goto break_141355560;
                                        goto L_b116;
                                    }
                                    if (*(uint32_u *)&local_288[516] > *(uint32_u *)(v130 + 540)) goto break_141355560;
                                    goto L_b116;
                                continue_1413554a6:
                                    v134 = (v127 - 1) & v127;
                                    v127 = v134;
                                } while (v127 != 0);
                            }
                            if (movemask8x16(v_select8x16(v125, v_neg8x16(v125), v125) & v_ne8x16(v125, 0)) != 0) break;
                            v122 = v123 + 1;
                        }
                    }
                break_141355560:
                    sub_1455bd040(local_2b0, &local_2b8);
                    v135 = *(uint32_u *)&local_2b0[12];
                    v136 = (uint64_t)(v135 & 0xf) * 544 + ((uint64_t)(v135 >> 4) * 8720 + *(uint64_u *)local_2b0);
                    memcpy(v136 + 24, local_288, 512);
                    *(uint64_u *)(v136 + 536) = *(uint64_u *)&local_288[512];
                    *(uint8_t *)(v136 + 544) = *(uint8_t *)&local_288[520];
                    *(uint32_u *)(v136 + 548) = *(uint32_u *)&local_288[524];
                    *(uint32_u *)(v136 + 552) = *(uint32_u *)&local_288[528];
                }
            L_b116:
                v137 = ((v95 >> 33) ^ v95) * 0xff51afd7ed558ccd;
                v138 = ((v137 >> 33) ^ v137) * 0xc4ceb9fe1a85ec53;
                v139 = (v138 >> 33) ^ v138;
                v140 = (uint8_t)v139 & 0x7f;
                v141 = *(uint32_u *)&g_148562530;
                if (v141 == 0) {
                    __trap("bp");
                }
                v142 = *(ptr_u *)&g_148562538;
                v143 = v141 - 1;
                v144 = (v139 >> 7) & v143;
                for (;;) {
                    v145 = v142 + (uint64_t)v144 * 144;
                    v146 = *(uint128_t *)v145;
                    v147 = movemask8x16(v_eq8x16(v146, v_shuffle8x16((uint128_t)v140, (uint128_t)v140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v147 != 0) {
                        v148 = (uint16_t)v147;
                        for (;;) {
                            v149 = ctz32(v148);
                            if (*(uint64_u *)(v145 + ((uint64_t)v149 << 3) + 16) == v95) {
                                v150 = v141 << 4;
                                v151 = v149 | (v144 << 4);
                                if (v151 == v150) goto break_b133;
                                v152 = v151;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v142 + (uint64_t)((uint32_t)v152 >> 4) * 144 + ((uint32_t)v152 & 0xf)))) goto break_b133;
                                    if (v150 - 1 == (uint32_t)v152) goto break_b133;
                                    v152 = (uint32_t)(v152 + 1);
                                }
                            }
                            v153 = (v148 - 1) & v148;
                            if (v153 == 0) break;
                            v148 = v153;
                        }
                    }
                    v154 = movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0));
                    if (v154 == 0) goto continue_14135567c;
                    v155 = *(uint32_u *)&g_148562534;
                    if (v155 == v141 * 1392 / 100) {
                        __trap("bp");
                    }
                    v156 = ctz32(v154);
                    v157 = v141 << 4;
                    v158 = (v144 << 4) | v156;
                    *(uint8_t *)(v145 + v156) = v140;
                    *(uint32_u *)&g_148562534 = v155 + 1;
                    if (v158 == v157) {
                        v159 = v157;
                        *(uint64_u *)(v142 + (uint64_t)(v159 >> 4) * 144 + ((uint64_t)(v159 & 0xf) << 3) + 16) = v95;
                        break;
                    }
                    v160 = v158;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v142 + (uint64_t)(v160 >> 4) * 144 + (v160 & 0xf)))) goto continue_141355728;
                        v161 = v160;
                        *(uint64_u *)(v142 + (uint64_t)(v161 >> 4) * 144 + ((uint64_t)(v161 & 0xf) << 3) + 16) = v95;
                        goto break_b133;
                    continue_141355728:
                        v162 = v160 + 1;
                        v160 = v162;
                    } while (v157 != v160);
                    v163 = v157;
                    *(uint64_u *)(v142 + (uint64_t)(v163 >> 4) * 144 + ((uint64_t)(v163 & 0xf) << 3) + 16) = v95;
                    break;
                continue_14135567c:
                    v144 = (v144 + 1) & v143;
                }
            break_b133:
                v164 = *(uint64_u *)v86;
                if (v164 == -1) goto continue_b91;
                v165 = *(uint32_u *)&g_148562540;
                if (v165 != 0) {
                    v166 = ((v164 >> 33) ^ v164) * 0xff51afd7ed558ccd;
                    v167 = ((v166 >> 33) ^ v166) * 0xc4ceb9fe1a85ec53;
                    v168 = (v167 >> 33) ^ v167;
                    v169 = *(ptr_u *)&g_148562548;
                    v170 = (uint8_t)v168 & 0x7f;
                    v171 = v168 >> 7;
                    for (;;) {
                        v172 = v171 & (v165 - 1);
                        v173 = v169 + (uint64_t)v172 * 272;
                        v174 = *(uint128_t *)v173;
                        v175 = movemask8x16(v_eq8x16(v174, v_shuffle8x16(v170, v170, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v175 != 0) {
                            v176 = (uint16_t)v175;
                            do {
                                v177 = ctz32(v176);
                                if (*(uint64_u *)(v173 + 16 + (v177 << 4)) != v164) goto continue_1413557f8;
                                v178 = v177 | (v172 << 4);
                                if (v178 == -1) goto break_b144;
                                sub_14135a030(v178);
                                goto break_b144;
                            continue_1413557f8:
                                v179 = (v176 - 1) & v176;
                                v176 = v179;
                            } while (v176 != 0);
                        }
                        if (movemask8x16(v_select8x16(v174, v_neg8x16(v174), v174) & v_ne8x16(v174, 0)) != 0) break;
                        v171 = v172 + 1;
                    }
                }
            break_b144:
                *(uint64_u *)v86 = 0xffffffffffffffff;
                *(uint8_t *)(v85 + 672) = 0;
            } else {
                sub_144e8abd0(local_288);
            }
        continue_b91:
            v82 = v82 + 1;
            v83 = v83 + 680;
        } while (v82 < *(uint32_u *)&g_148562594);
    }
    v180 = *(uint32_u *)&g_148562520;
    if (v180 != 0) {
        v181 = *(ptr_u *)&g_148562528;
        v182 = 0;
        do {
            v183 = v181 + v182;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v183 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v183 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v183 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v183 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v183 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v183 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v183 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v183 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = v183 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = v183 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = v183 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = v183 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = v183 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = v183 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = v183 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v182 = v182 + 272;
        } while ((uint64_t)v180 * 272 != v182);
    }
    *(uint32_u *)&g_148562524 = 0;
    v199 = *(ptr_u *)&g_1485624e8;
    if (*(uint32_u *)&g_1485624e4 != 0) {
        v200 = v199;
        v201 = v199;
        do {
            sub_1432bf510(local_288, v199);
            v202 = *(uint32_u *)&local_288[12];
            v203 = *(ptr_u *)local_288;
            v204 = v202 & 0xf;
            v205 = v202 >> 4;
            if (*(uint8_t *)&local_288[16] == 1) {
                *(uint64_u *)(v203 + v205 * 272 + (v204 << 4) + 16) = *(uint64_u *)v199;
            }
            v199 = v199 + 8;
            *(uint32_u *)(v203 + v205 * 272 + (v204 << 4) + 24) = (uint32_t)(((uint64_t)v200 - (uint64_t)v201) >> 3);
            v201 = *(ptr_u *)&g_1485624e8;
            v200 = v200 + 8;
        } while ((uint64_t)v199 != (uint64_t)v201 + ((uint64_t)*(uint32_u *)&g_1485624e4 << 3));
    }
    v206 = *(ptr_u *)&g_148562518;
    v207 = *(uint32_u *)&g_148562510;
    if (v207 != 0) {
        v208 = 0;
        do {
            v209 = v206 + v208;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = v209 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = v209 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = v209 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = v209 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = v209 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = v209 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = v209 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = v209 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = v209 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = v209 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = v209 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = v209 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = v209 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = v209 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = v209 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v208 = v208 + 272;
        } while ((uint64_t)v207 * 272 != v208);
    }
    *(uint32_u *)&g_148562514 = 0;
    v225 = *(ptr_u *)&g_1485624c8;
    if (*(uint32_u *)&g_1485624c4 == 0) {
        v226 = v207;
    } else {
        v227 = *(uint32_u *)&g_148562530;
        v228 = v225;
        do {
            v229 = v225->f0x0_64;
            *(uint64_u *)local_2b0 = v229;
            if (v227 != 0) {
                v230 = v225->f0x8_64;
                v231 = ((v230 >> 33) ^ v230) * 0xff51afd7ed558ccd;
                v232 = ((v231 >> 33) ^ v231) * 0xc4ceb9fe1a85ec53;
                v233 = (v232 >> 33) ^ v232;
                v234 = *(ptr_u *)&g_148562538;
                v235 = v233 >> 7;
                v236 = (uint8_t)v233 & 0x7f;
                v237 = v_shuffle8x16(v236, v236, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v238 = v235;
                for (;;) {
                    v239 = v238 & (v227 - 1);
                    v240 = v234 + (uint64_t)v239 * 144;
                    v241 = *(uint128_t *)v240;
                    v242 = movemask8x16(v_eq8x16(v241, v237));
                    if (v242 != 0) {
                        v243 = (uint16_t)v242;
                        for (;;) {
                            v244 = ctz32(v243);
                            if (*(uint64_u *)(v240 + ((uint64_t)v244 << 3) + 16) == v230) {
                                if ((v244 | (v239 << 4)) == -1) goto break_141355d1b;
                                v245 = *(uint32_u *)&g_148562510;
                                if (v245 != 0) {
                                    v246 = ((v229 >> 33) ^ v229) * 0xff51afd7ed558ccd;
                                    v247 = ((v246 >> 33) ^ v246) * 0xc4ceb9fe1a85ec53;
                                    v248 = (v247 >> 33) ^ v247;
                                    v249 = *(ptr_u *)&g_148562518;
                                    v250 = (uint8_t)v248 & 0x7f;
                                    v251 = v248 >> 7;
                                    for (;;) {
                                        v252 = v251 & (v245 - 1);
                                        v253 = v249 + (uint64_t)v252 * 272;
                                        v254 = *(uint128_t *)v253;
                                        v255 = movemask8x16(v_eq8x16(v254, v_shuffle8x16(v250, v250, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v255 != 0) {
                                            v256 = (uint16_t)v255;
                                            for (;;) {
                                                v257 = ctz32(v256);
                                                if (*(uint64_u *)(v253 + 16 + (v257 << 4)) == v229) {
                                                    if ((v257 | (v252 << 4)) != -1) goto L_b266;
                                                    goto break_141355e79;
                                                }
                                                v258 = (v256 - 1) & v256;
                                                if (v258 == 0) break;
                                                v256 = v258;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v254, v_neg8x16(v254), v254) & v_ne8x16(v254, 0)) != 0) break;
                                        v251 = v252 + 1;
                                    }
                                }
                            break_141355e79:
                                sub_1432bf710(local_288, local_2b0);
                                v259 = *(uint32_u *)&local_288[12];
                                v260 = *(ptr_u *)local_288;
                                v261 = v259 & 0xf;
                                v262 = v259 >> 4;
                                if (*(uint8_t *)&local_288[16] != 1) {
                                    *(uint8_t *)(v260 + v262 * 272 + (v261 << 4) + 24) = 0;
                                    v228 = *(ptr_u *)&g_1485624c8;
                                } else {
                                    *(uint64_u *)(v260 + v262 * 272 + (v261 << 4) + 16) = v229;
                                    *(uint8_t *)(v260 + v262 * 272 + (v261 << 4) + 24) = 0;
                                    v228 = *(ptr_u *)&g_1485624c8;
                                }
                            L_b266:
                                v263 = ((uint64_t)(*(uint32_u *)&g_1485624c4 - 1) << 6) + (uint64_t)v228;
                                if (v263 != (uint64_t)v225) {
                                    *(uint128_t *)v225 = *(uint128_t *)v263;
                                    *(uint128_t *)((void *)v225 + 16) = *(uint128_t *)(v263 + 16);
                                    *(uint128_t *)((void *)v225 + 32) = *(uint128_t *)(v263 + 32);
                                    v225->f0x34_16 = *(uint16_u *)(v263 + 52);
                                    v225->f0x30_32 = *(uint32_u *)(v263 + 48);
                                }
                                *(uint32_u *)&g_1485624c4 = *(uint32_u *)&g_1485624c4 - 1;
                                v264 = *(uint32_u *)&g_148562530;
                                if (v264 == 0) {
                                    v227 = 0;
                                    goto continue_b260;
                                }
                                v265 = *(ptr_u *)&g_148562538;
                                v266 = v264 - 1;
                                for (;;) {
                                    v267 = v235 & v266;
                                    v268 = v265 + (uint64_t)v267 * 144;
                                    v269 = *(uint128_t *)v268;
                                    v270 = movemask8x16(v_eq8x16(v269, v237));
                                    if (v270 != 0) {
                                        v271 = (uint16_t)v270;
                                        for (;;) {
                                            v272 = ctz32(v271);
                                            if (*(uint64_u *)(v268 + ((uint64_t)v272 << 3) + 16) == v230) {
                                                v273 = (v267 << 4) | v272;
                                                if (v273 == -1) {
                                                    v227 = v264;
                                                    goto continue_b260;
                                                }
                                                v274 = v273 >> 4;
                                                v275 = v274;
                                                v276 = v272 & 0xf;
                                                for (;;) {
                                                    v277 = v274;
                                                    v278 = v265 + v277 * 144;
                                                    v279 = *(uint128_t *)v278;
                                                    v280 = movemask8x16(v_select8x16(v279, v_neg8x16(v279), v279) & v_ne8x16(v279, 0));
                                                    v281 = v280 == 0 ? 16 : ctz32(v280);
                                                    if (v274 != v275) {
                                                        if (v281 == 0) break;
                                                        local_2f0 = v281;
                                                        v282 = 0;
                                                        for (;;) {
                                                            v283 = (uint64_t)v278 + (v282 << 3) + 16;
                                                            v284 = *(uint64_u *)v283;
                                                            v285 = ((v284 >> 33) ^ v284) * 0xff51afd7ed558ccd;
                                                            v286 = ((v285 >> 33) ^ v285) * 0xc4ceb9fe1a85ec53;
                                                            v287 = (((uint32_t)(v286 >> 33) ^ (uint32_t)v286) >> 7) & v266;
                                                            *(uint64_u *)local_300 = v287;
                                                            *(uint64_u *)local_2d8 = v275 - v287;
                                                            *(uint32_u *)local_2d8 = (v275 < v287 ? v264 : 0) + (uint32_t)*(uint64_u *)local_2d8;
                                                            v288 = *(uint32_u *)local_300;
                                                            if (*(uint32_u *)local_2d8 <= (v274 < v288 ? v264 : 0) + (v274 - v288)) break;
                                                            v282 = v282 + 1;
                                                            if (local_2f0 == v282) {
                                                                v289 = v281;
                                                                goto L_b283;
                                                            }
                                                        }
                                                        v290 = v276;
                                                        v291 = (uint64_t)v275 * 144 + (uint64_t)v265;
                                                        *(uint8_t *)(v290 + v291) = *(uint8_t *)(v278 + v282);
                                                        *(uint64_u *)(v291 + (v290 << 3) + 16) = *(uint64_u *)v283;
                                                        v292 = *(uint128_t *)v278;
                                                        v293 = movemask8x16(v_select8x16(v292, v_neg8x16(v292), v292) & v_ne8x16(v292, 0));
                                                        v289 = v293 == 0 ? 16 : ctz32(v293);
                                                    } else {
                                                        v289 = v281;
                                                        v282 = v276;
                                                    }
                                                    v294 = v289 - 1;
                                                    if (v294 != (uint32_t)v282) {
                                                        v295 = (uint32_t)v282;
                                                        *(uint8_t *)(v278 + v295) = *(uint8_t *)(v278 + v294);
                                                        *(uint64_u *)(v278 + (v295 << 3) + 16) = *(uint64_u *)(v278 + ((uint64_t)v294 << 3) + 16);
                                                        v275 = v277;
                                                        v276 = v294;
                                                    } else {
                                                        v275 = v277;
                                                        v276 = v282;
                                                    }
                                                L_b283:
                                                    if ((uint32_t)v289 != 16) break;
                                                    v274 = (v274 + 1) & v266;
                                                }
                                                *(uint8_t *)(v265 + (uint64_t)v275 * 144 + v276) = 128;
                                                *(uint32_u *)&g_148562534 = *(uint32_u *)&g_148562534 - 1;
                                                v227 = v264;
                                                goto continue_b260;
                                            }
                                            v296 = (v271 - 1) & v271;
                                            if (v296 == 0) break;
                                            v271 = v296;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v269, v_neg8x16(v269), v269) & v_ne8x16(v269, 0)) != 0) {
                                        v227 = v264;
                                        goto continue_b260;
                                    }
                                    v235 = v267 + 1;
                                }
                            }
                            v297 = (v243 - 1) & v243;
                            if (v297 == 0) break;
                            v243 = v297;
                        }
                    }
                    if (movemask8x16(v_select8x16(v241, v_neg8x16(v241), v241) & v_ne8x16(v241, 0)) != 0) break;
                    v238 = v239 + 1;
                }
            }
        break_141355d1b:
            v298 = *(uint32_u *)&g_148562510;
            if (v298 != 0) {
                v299 = ((v229 >> 33) ^ v229) * 0xff51afd7ed558ccd;
                v300 = ((v299 >> 33) ^ v299) * 0xc4ceb9fe1a85ec53;
                v301 = (v300 >> 33) ^ v300;
                v302 = *(ptr_u *)&g_148562518;
                v303 = (uint8_t)v301 & 0x7f;
                v304 = v301 >> 7;
                for (;;) {
                    v305 = v304 & (v298 - 1);
                    v306 = v302 + (uint64_t)v305 * 272;
                    v307 = *(uint128_t *)v306;
                    v308 = movemask8x16(v_eq8x16(v307, v_shuffle8x16(v303, v303, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v308 != 0) {
                        v309 = (uint16_t)v308;
                        for (;;) {
                            if (*(uint64_u *)(v306 + 16 + (ctz32(v309) << 4)) == v229) goto break_141355de7;
                            v310 = (v309 - 1) & v309;
                            if (v310 == 0) break;
                            v309 = v310;
                        }
                    }
                    if (movemask8x16(v_select8x16(v307, v_neg8x16(v307), v307) & v_ne8x16(v307, 0)) != 0) break;
                    v304 = v305 + 1;
                }
            }
        break_141355de7:
            sub_1432bf710(local_288, local_2b0);
            v311 = *(uint32_u *)&local_288[12];
            v312 = *(ptr_u *)local_288;
            v313 = v311 & 0xf;
            v314 = v311 >> 4;
            if (*(uint8_t *)&local_288[16] != 1) {
                *(uint8_t *)(v312 + v314 * 272 + (v313 << 4) + 24) = 1;
                v225 = (void *)v225 + 64;
                v227 = *(uint32_u *)&g_148562530;
            } else {
                *(uint64_u *)(v312 + v314 * 272 + (v313 << 4) + 16) = v229;
                *(uint8_t *)(v312 + v314 * 272 + (v313 << 4) + 24) = 1;
                v225 = (void *)v225 + 64;
                v227 = *(uint32_u *)&g_148562530;
            }
        continue_b260:
            v228 = *(ptr_u *)&g_1485624c8;
        } while ((uint64_t)v225 != ((uint64_t)*(uint32_u *)&g_1485624c4 << 6) + (uint64_t)v228);
        v226 = *(uint32_u *)&g_148562510;
        v206 = *(ptr_u *)&g_148562518;
    }
    v315 = (uint32_t)v226 << 4;
    if (v315 == 0) {
        v316 = 0;
    } else {
        v316 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v206 + (uint64_t)(v316 >> 4) * 272 + (v316 & 0xf)))) break;
            v317 = v316 + 1;
            if (v315 == v317) {
                v316 = v315;
                break;
            }
            v316 = v317;
        }
    }
    v318 = *(uint32_u *)&g_148562520;
    v319 = (uint64_t)((uint32_t)v226 & 0xfffffff) * 272;
    v320 = *(ptr_u *)&g_148562528;
    v321 = (uint64_t)(v316 >> 4) * 272 + (uint8_t)(v316 << 4);
    if (v321 == v319) {
        v322 = v318;
    } else {
        v323 = *(uint32_u *)&g_148562514;
        local_2f0 = v318;
        *(uint32_u *)local_2d8 = v318 - 1;
        local_2e4 = v226 - 1;
        v324 = v319 + 16;
        *(uint64_u *)local_300 = v324;
        v325 = v321 + 16;
        v326 = v315;
        v322 = v318;
        do {
            v327 = v206 + v325;
            if (*(uint8_t *)(v327 + 8) != 1) {
                v328 = *(ptr_u *)v327;
                if (v322 == 0) {
                    v328->f0x129_8 = v328->f0x129_8 & 0x7f;
                } else {
                    v329 = (((uint64_t)v328 >> 33) ^ (uint64_t)v328) * 0xff51afd7ed558ccd;
                    v330 = ((v329 >> 33) ^ v329) * 0xc4ceb9fe1a85ec53;
                    v331 = (v330 >> 33) ^ v330;
                    v332 = (uint8_t)v331 & 0x7f;
                    v333 = v331 >> 7;
                    for (;;) {
                        v334 = v333 & *(uint32_u *)local_2d8;
                        v335 = v320 + (uint64_t)v334 * 272;
                        v336 = *(uint128_t *)v335;
                        v337 = movemask8x16(v_eq8x16(v336, v_shuffle8x16(v332, v332, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v337 != 0) {
                            v338 = (uint16_t)v337;
                            for (;;) {
                                v339 = ctz32(v338);
                                if (*(uint64_u *)(v335 + 16 + (v339 << 4)) == (uint64_t)v328) {
                                    if ((v339 | (v334 << 4)) != -1) goto L_1413562e8;
                                    v328->f0x129_8 = v328->f0x129_8 & 0x7f;
                                    goto L_1413562e8;
                                }
                                v340 = (v338 - 1) & v338;
                                if (v340 == 0) break;
                                v338 = v340;
                            }
                        }
                        if (movemask8x16(v_select8x16(v336, v_neg8x16(v336), v336) & v_ne8x16(v336, 0)) != 0) break;
                        v333 = v334 + 1;
                    }
                    v328->f0x129_8 = v328->f0x129_8 & 0x7f;
                }
            L_1413562e8:
                if (v316 != v326) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v206 + (uint64_t)(v316 >> 4) * 272 + (v316 & 0xf)))) break;
                        v341 = v316 + 1;
                        if (v326 == v341) {
                            v316 = v326;
                            break;
                        }
                        v316 = v341;
                    }
                }
                v342 = v316 >> 4;
                v343 = v342;
                v344 = v316 & 0xf;
                for (;;) {
                    v345 = v342;
                    v346 = v206 + v345 * 272;
                    v347 = *(uint128_t *)v346;
                    v348 = movemask8x16(v_select8x16(v347, v_neg8x16(v347), v347) & v_ne8x16(v347, 0));
                    v349 = v348 == 0 ? 16 : ctz32(v348);
                    if (v342 != v343) {
                        if (v349 == 0) break;
                        local_2e0 = (uint64_t)v346 + 16;
                        *(uint64_u *)&local_2b0[24] = v349;
                        v350 = 0;
                        for (;;) {
                            v351 = *(uint64_u *)local_2e0;
                            v352 = ((v351 >> 33) ^ v351) * 0xff51afd7ed558ccd;
                            *(uint64_u *)local_2f8 = (v352 >> 33) ^ v352;
                            *(uint64_u *)local_2f8 = *(uint64_u *)local_2f8 * 0xc4ceb9fe1a85ec53;
                            v353 = (((uint32_t)(*(uint64_u *)local_2f8 >> 33) ^ *(uint32_u *)local_2f8) >> 7) & local_2e4;
                            *(uint64_u *)&local_2b0[32] = v353;
                            v354 = *(uint32_u *)&local_2b0[32];
                            *(uint32_u *)local_2f8 = (v343 < v353 ? (uint32_t)v226 : 0) + (v343 - v353);
                            if (*(uint32_u *)local_2f8 <= (v342 < v354 ? (uint32_t)v226 : 0) + (v342 - v354)) break;
                            local_2e0 = local_2e0 + 16;
                            v350 = v350 + 1;
                            if (*(uint64_u *)&local_2b0[24] == v350) {
                                v355 = v349;
                                goto L_b331;
                            }
                        }
                        v356 = (void *)local_2e0;
                        v357 = v344;
                        v358 = (uint64_t)v343 * 272 + (uint64_t)v206;
                        *(uint8_t *)(v357 + v358) = *(uint8_t *)(v346 + v350);
                        *(uint128_u *)((v357 << 4) + v358 + 16) = *(uint128_u *)v356;
                        v359 = *(uint128_t *)v346;
                        v360 = movemask8x16(v_select8x16(v359, v_neg8x16(v359), v359) & v_ne8x16(v359, 0));
                        v355 = v360 == 0 ? 16 : ctz32(v360);
                    } else {
                        v355 = v349;
                        v350 = v344;
                    }
                    v361 = v355 - 1;
                    if (v361 == (uint32_t)v350) {
                        v343 = v345;
                        v344 = v350;
                    } else {
                        v362 = (uint32_t)v350;
                        *(uint8_t *)(v346 + v362) = *(uint8_t *)(v346 + v361);
                        *(uint128_u *)(v346 + (v362 << 4) + 16) = *(uint128_u *)(v346 + ((uint64_t)v361 << 4) + 16);
                        v343 = v345;
                        v344 = v361;
                    }
                L_b331:
                    if ((uint32_t)v355 != 16) break;
                    v342 = (v342 + 1) & local_2e4;
                }
                v363 = v323 - 1;
                *(uint8_t *)(v206 + (uint64_t)v343 * 272 + v344) = 128;
                *(uint32_u *)&g_148562514 = v363;
                if (v316 != v315) {
                    v322 = local_2f0;
                    v324 = *(uint64_u *)local_300;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v206 + (uint64_t)(v316 >> 4) * 272 + (v316 & 0xf)))) {
                            v326 = v315;
                            v323 = v363;
                            goto continue_b346;
                        }
                        v364 = v316 + 1;
                        v316 = v364;
                    } while (v315 != v316);
                    v316 = v315;
                    v326 = v315;
                    v323 = v363;
                } else {
                    v324 = *(uint64_u *)local_300;
                    v322 = local_2f0;
                    v316 = v315;
                    v326 = v315;
                    v323 = v363;
                }
            } else if (v316 != v326) {
                for (;;) {
                    v365 = v316 + 1;
                    if (v365 >= v326) {
                        if (v365 == v326) break;
                        v316 = v365;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v206 + (uint64_t)(v365 >> 4) * 272 + (v365 & 0xf)))) {
                            v316 = v365;
                            goto continue_b346;
                        }
                        v316 = v365;
                    }
                }
                v316 = v326;
            } else {
                v326 = v316;
            }
        continue_b346:
            v325 = (uint64_t)(v316 >> 4) * 272 + (uint8_t)(v316 << 4) + 16;
        } while (v325 != v324);
    }
    if (v322 != 0) {
        v366 = 0;
        do {
            v367 = v320 + v366;
            if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
                *(uint8_t *)v367 = 128;
            }
            v368 = v367 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v368)) {
                *(uint8_t *)v368 = 128;
            }
            v369 = v367 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v369)) {
                *(uint8_t *)v369 = 128;
            }
            v370 = v367 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v370)) {
                *(uint8_t *)v370 = 128;
            }
            v371 = v367 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v371)) {
                *(uint8_t *)v371 = 128;
            }
            v372 = v367 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v372)) {
                *(uint8_t *)v372 = 128;
            }
            v373 = v367 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v373)) {
                *(uint8_t *)v373 = 128;
            }
            v374 = v367 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v374)) {
                *(uint8_t *)v374 = 128;
            }
            v375 = v367 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v375)) {
                *(uint8_t *)v375 = 128;
            }
            v376 = v367 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v376)) {
                *(uint8_t *)v376 = 128;
            }
            v377 = v367 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v377)) {
                *(uint8_t *)v377 = 128;
            }
            v378 = v367 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v378)) {
                *(uint8_t *)v378 = 128;
            }
            v379 = v367 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v379)) {
                *(uint8_t *)v379 = 128;
            }
            v380 = v367 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v380)) {
                *(uint8_t *)v380 = 128;
            }
            v381 = v367 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v381)) {
                *(uint8_t *)v381 = 128;
            }
            v382 = v367 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v382)) {
                *(uint8_t *)v382 = 128;
            }
            v366 = v366 + 272;
        } while (v322 * 272 != v366);
    }
    *(uint32_u *)&g_148562524 = 0;
    v383 = *(ptr_u *)&g_1485624e8;
    if (*(uint32_u *)&g_1485624e4 == 0) {
        return;
    }
    v384 = v383;
    do {
        if ((uint32_t)v226 != 0) {
            v385 = *(uint64_u *)v383;
            v386 = *(ptr_u *)&g_148562518;
            v387 = ((v385 >> 33) ^ v385) * 0xff51afd7ed558ccd;
            v388 = ((v387 >> 33) ^ v387) * 0xc4ceb9fe1a85ec53;
            v389 = (v388 >> 33) ^ v388;
            v390 = (uint8_t)v389 & 0x7f;
            v391 = v389 >> 7;
            for (;;) {
                v392 = v391 & (uint32_t)(v226 - 1);
                v393 = v386 + (uint64_t)v392 * 272;
                v394 = *(uint128_t *)v393;
                v395 = movemask8x16(v_eq8x16(v394, v_shuffle8x16(v390, v390, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v395 != 0) {
                    v396 = (uint16_t)v395;
                    for (;;) {
                        v397 = ctz32(v396);
                        if (*(uint64_u *)(v393 + 16 + (v397 << 4)) == v385) {
                            if ((v397 | (v392 << 4)) == -1) goto break_b397;
                            sub_1432bf510(local_288, v383);
                            v398 = *(uint32_u *)&local_288[12];
                            v399 = *(ptr_u *)local_288;
                            v400 = v398 & 0xf;
                            v401 = v398 >> 4;
                            if (*(uint8_t *)&local_288[16] == 1) {
                                *(uint64_u *)(v399 + v401 * 272 + (v400 << 4) + 16) = *(uint64_u *)v383;
                            }
                            *(uint32_u *)(v399 + v401 * 272 + (v400 << 4) + 24) = (uint32_t)(((uint64_t)v383 - (uint64_t)v384) >> 3);
                            v383 = v383 + 8;
                            v226 = *(uint32_u *)&g_148562510;
                            goto continue_b400;
                        }
                        v402 = (v396 - 1) & v396;
                        if (v402 == 0) break;
                        v396 = v402;
                    }
                }
                if (movemask8x16(v_select8x16(v394, v_neg8x16(v394), v394) & v_ne8x16(v394, 0)) != 0) break;
                v391 = v392 + 1;
            }
        }
    break_b397:
        v403 = v384 + ((uint64_t)(*(uint32_u *)&g_1485624e4 - 1) << 3);
        if (v403 == v383) {
            *(uint32_u *)&g_1485624e4 = *(uint32_u *)&g_1485624e4 - 1;
        } else {
            *(uint64_u *)v383 = *(uint64_u *)v403;
            *(uint32_u *)&g_1485624e4 = *(uint32_u *)&g_1485624e4 - 1;
        }
    continue_b400:
        v384 = *(ptr_u *)&g_1485624e8;
    } while ((uint64_t)v383 != (uint64_t)v384 + ((uint64_t)*(uint32_u *)&g_1485624e4 << 3));
    return;
}
