#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145640510.h"
#include "unsorted/140007b80.h"
#include "unsorted/14002e160.h"
#include "unsorted/14007a980.h"
#include "unsorted/140090830.h"
#include "unsorted/1400fc310.h"
#include "unsorted/144e586f0.h"
#include "unsorted/145600780.h"

uint64_t sub_145640510(void)
{
    void *v1, *v7, *v17, *v19, *v20, *v21;
    uint128_t v2, v3, v5, v6, v11, v12, v13, v14;
    uint64_t v4, v18;
    v256_t v8, v9, v10, v15, v16;
    int64_t v22;

    if (*(uint8_t *)&g_1468221c1 == 0) {
        return 0x24a187b9;
    }
    v1 = (void *)sub_140090830(0x90000);
    if (v1 == NULL) {
        return 0x1f6f4a79;
    }
    sub_1456429e0(&g_145fe7080, 0x4feac, v1, 0x48000);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v1 + (v4 << 1);
        v8 = xor256(concat256_128(v3, v2), *(v256_u *)v7);
        v9 = xor256(concat256_128(v6, v5), *(v256_u *)(v7 + 32));
        v2 = trunc128_256(v8);
        v3 = extract128_256(v8, 128);
        v4 = v4 + 32;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    } while (v4 != 0x48000);
    v10 = xor256(v9, v8);
    v11 = extract128_256(v10, 128) ^ v_shuffle8x16(extract128_256(v10, 128), extract128_256(v10, 128), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v12 = v11 ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v13 = trunc128_256(v10) ^ v_shuffle8x16(trunc128_256(v10), trunc128_256(v10), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v14 = v13 ^ v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v15 = zext256_16((uint16_t)((uint32_t)(v14 ^ v_shuffle8x16(v14, v14, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1)) ^ (uint32_t)(v12 ^ v_shuffle8x16(v12, v12, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1))));
    v16 = v_shuffle16x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v17 = v1 + 64;
    v18 = 4608;
    do {
        v19 = v17 - 64;
        *(v256_u *)v19 = xor256(v16, *(v256_u *)v19);
        v20 = v17 - 32;
        *(v256_u *)v20 = xor256(v16, *(v256_u *)v20);
        *(v256_u *)v17 = xor256(v16, *(v256_u *)v17);
        v21 = v17 + 32;
        *(v256_u *)v21 = xor256(v16, *(v256_u *)v21);
        v17 = v17 + 128;
        v18 = v18 - 1;
    } while (v18 != 0);
    if ((uint64_t)v1 + 0x8fffe < (uint64_t)&g_146f17330 || (uint64_t)v1 > (uint64_t)&g_146fa732e) {
        memcpy(&g_146f17330, v1, 0x90000);
    } else {
        v22 = (uint64_t)&g_146f17330;
        do {
            *(uint16_u *)v22 = *(uint16_u *)((uint64_t)v1 + 0xfffffffeb90e8cd0 + v22);
            v22 = v22 + 2;
        } while (v22 < (int64_t)&g_146fa7330);
    }
    sub_1400fc310(v1);
    *(uint8_t *)&g_1468221c1 = 0;
    return 0x24a187b9;
}

uint64_t sub_1456406b0(void)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v7, v8;
    void *v4, *v9;
    uint64_t v5, v10, v11, v12;
    int64_t v6;

    if (*(uint8_t *)&g_14701f330 != 0) {
        return 0x24a187b9;
    }
    if (*(uint8_t *)&g_1468221c0 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            if (v1 != 0) {
                v3 = 0;
                v4 = (void *)&g_145fc7080;
                v5 = 0;
                v6 = 0;
                do {
                    if (v3 <= 7) {
                        v5 = v5 | ((uint64_t)*(uint32_u *)v4 << ((uint8_t)v3 & 0x3f));
                        v4 = v4 + 4;
                        v3 = v3 + 32;
                    }
                    *(uint8_t *)(g_1468021c0 + v6) = v2 ^ (uint8_t)v5;
                    v6 = v6 + 1;
                    v3 = v3 - 8;
                    v5 = v5 >> 8;
                } while (v6 < 131072);
                v7 = v1 + 1;
                if (v7 >= 2) break;
                v1 = v7;
            } else {
                v8 = 0;
                v9 = (void *)&g_145fc7080;
                v10 = 0;
                v11 = 0x20000;
                do {
                    if (v8 <= 7) {
                        v10 = v10 | ((uint64_t)*(uint32_u *)v9 << ((uint8_t)v8 & 0x3f));
                        v8 = v8 + 32;
                        v9 = v9 + 4;
                    }
                    v2 = v2 ^ (uint8_t)v10;
                    v8 = v8 - 8;
                    v10 = v10 >> 8;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v1 = v1 + 1;
            }
        }
    }
    *(uint8_t *)&g_1468221c0 = 0;
    v12 = sub_145640510();
    if ((uint32_t)v12 != 0x24a187b9) {
        return v12;
    }
    *(uint8_t *)&g_14701f330 = 1;
    return 0x24a187b9;
}

int32_t sub_1456407a0(struct s_1456407a0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v7, v8, v9, v10, v13, v14, v15, v17, v18, v21, v22, v25, v27, v28, v29, v30, v32,
        v36, v38, v39;
    void *v2, *v5, *v12, *v20, *v40;
    uint64_t v3, v6, v11, v19, v23, v24, v26, v31, v33, v34, v35, v37, v41;
    bool v16;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(uint64_u *)a4;
    *(uint64_u *)a4 = 0;
    *(uint32_u *)v2 = 0;
    if (a1->f0x5c_32 >= 275) {
        if (v3 != 0) {
            for (;;) {
                v4 = a1->f0x64_32;
                if (v4 > 4) break;
                v5 = a3 + 1;
                *(uint8_t *)((void *)a1 + v4 + 104) = *(uint8_t *)a3;
                a1->f0x64_32 = a1->f0x64_32 + 1;
                *(uint64_u *)a4 = *(uint64_u *)a4 + 1;
                v6 = v3 - 1;
                if (v3 == 1) {
                    v3 = v6;
                    a3 = v5;
                    break;
                }
                a3 = v5;
                v3 = v6;
            }
        }
        v7 = a1->f0x64_32;
        if (v7 == 0) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        if (a1->f0x68_8 != 0) {
            return 1;
        }
        if (v7 < 5) {
            *(uint32_u *)v2 = 3;
            return 0;
        }
        v8 = ((uint32_t)a1->f0x69_8 << 8) | a1->f0x6a_8;
        a1->f0x38_32 = 0xffffffff;
        v9 = (((v8 << 8) | a1->f0x6b_8) << 8) | a1->f0x6c_8;
        a1->f0x64_32 = 0;
        v10 = a1->f0x5c_32;
        a1->f0x3c_32 = v9;
        if (v10 >= 276) {
            v11 = ((uint32_t)768 << ((a1->f0x1_8 + a1->f0x0_8) & 0x1f)) + 1984;
            v12 = (void *)a1->f0x8_64;
            while (v11 != 0) {
                *(uint16_u *)v12 = 1024;
                v11 = v11 - 1;
                v12 = v12 + 2;
            }
            a1->f0x54_32 = 1;
            a1->f0x50_32 = 1;
            a1->f0x4c_32 = 1;
            a1->f0x48_32 = 1;
            a1->f0x58_32 = 0;
        }
        a1->f0x5c_32 = 0;
    }
    sub_145642330(a1, a2);
    v13 = a1->f0x5c_32;
    v14 = v13;
    for (;;) {
        if (v13 == 274) {
            if (a1->f0x3c_32 != 0) {
                return 1;
            }
            *(uint32_u *)v2 = 1;
            return 0;
        }
        if (a1->f0x28_64 < a2) {
            v15 = 0;
        } else {
            v16 = v14 != 0;
            if (!v16 && a1->f0x3c_32 == 0) {
                *(uint32_u *)v2 = 4;
                return 0;
            }
            if (v1 == 0) {
                *(uint32_u *)v2 = 2;
                return 0;
            }
            if (v16) break;
            v15 = 1;
        }
        v17 = a1->f0x64_32;
        if (v17 != 0) {
            if (v17 > 19) {
                v18 = v17;
                v19 = 0;
            } else {
                v19 = 0;
                v18 = v17;
                v20 = (void *)a1 + 104 + v17;
                for (;;) {
                    if ((uint32_t)v19 >= v3) break;
                    v21 = v18 + 1;
                    *(uint8_t *)v20 = *(uint8_t *)(a3 + v19);
                    v19 = (uint32_t)v19 + 1;
                    if (v21 >= 20) {
                        v18 = v21;
                        break;
                    }
                    v18 = v21;
                    v20 = v20 + 1;
                }
            }
            a1->f0x64_32 = v18;
            if (v18 < 20 || v15 != 0) {
                v22 = (uint32_t)sub_1456423d0(a1, (void *)a1 + 104, v18);
                if (v22 == 0) {
                    *(uint64_u *)a4 = *(uint64_u *)a4 + (uint32_t)v19;
                    *(uint32_u *)v2 = 3;
                    return 0;
                }
                if (v15 != 0 && v22 != 2) break;
            }
            a1->f0x30_64 = (uint64_t)&a1->f0x68_8;
            do {
                if (a1->f0x44_32 != 0) {
                    v23 = a2;
                } else {
                    v24 = a1->f0x28_64;
                    v25 = a1->f0x40_32;
                    v26 = a1->f0x4_32 - v25;
                    if (a2 - v24 <= v26) {
                        v23 = a2;
                    } else {
                        v23 = v26 + v24;
                    }
                    if (v25 == 0 && a1->f0x3c_32 > 0xbffffbff) {
                        return 1;
                    }
                }
                v27 = (uint32_t)sub_145640de0(a1, v23, (void *)a1 + 104);
                if (v27 != 0) {
                    return 1;
                }
                if (a1->f0x44_32 != v27) goto continue_145640aab;
                v28 = a1->f0x4_32;
                if (a1->f0x40_32 >= v28) {
                    a1->f0x44_32 = v28;
                }
            continue_145640aab:
                sub_145642330(a1, a2);
            } while (a1->f0x28_64 < a2 && a1->f0x30_64 < (uint64_t)&a1->f0x68_8 && a1->f0x5c_32 < 274);
            v29 = a1->f0x30_32 - (uint32_t)(uint64_t)a1 - 104;
            if (v18 >= v29) {
                v30 = v18 - v29;
                if ((uint32_t)v19 >= v30) {
                    v31 = (uint32_t)v19 - v30;
                    *(uint64_u *)a4 = *(uint64_u *)a4 + v31;
                    a1->f0x64_32 = 0;
                    v3 = v3 - v31;
                    a3 = a3 + v31;
                    goto continue_b65;
                }
            }
            return 11;
        }
        if (v3 < 20 || v15 != 0) {
            v32 = (uint32_t)sub_1456423d0(a1, a3, v3);
            if (v32 == 0) {
                sub_144e586f0((void *)a1 + 104, a3, v3);
                a1->f0x64_32 = v3;
                *(uint64_u *)a4 = *(uint64_u *)a4 + v3;
                *(uint32_u *)v2 = 3;
                return 0;
            }
            if (v15 != 0 && v32 != 2) break;
            v33 = (uint64_t)a3;
        } else {
            v33 = (uint64_t)a3 - 20 + v3;
        }
        a1->f0x30_64 = (uint64_t)a3;
        do {
            if (a1->f0x44_32 != 0) {
                v34 = a2;
            } else {
                v35 = a1->f0x28_64;
                v36 = a1->f0x40_32;
                v37 = a1->f0x4_32 - v36;
                if (a2 - v35 <= v37) {
                    v34 = a2;
                } else {
                    v34 = v37 + v35;
                }
                if (v36 == 0 && a1->f0x3c_32 > 0xbffffbff) {
                    return 1;
                }
            }
            v38 = (uint32_t)sub_145640de0(a1, v34, v33);
            if (v38 != 0) {
                return 1;
            }
            if (a1->f0x44_32 != v38) goto continue_1456409b1;
            v39 = a1->f0x4_32;
            if (a1->f0x40_32 >= v39) {
                a1->f0x44_32 = v39;
            }
        continue_1456409b1:
            sub_145642330(a1, a2);
        } while (a1->f0x28_64 < a2 && a1->f0x30_64 < v33 && a1->f0x5c_32 < 274);
        v40 = (void *)a1->f0x30_64;
        v41 = (uint64_t)v40 - (uint64_t)a3;
        *(uint64_u *)a4 = *(uint64_u *)a4 + v41;
        v3 = v3 - v41;
        a3 = v40;
    continue_b65:
        v13 = a1->f0x5c_32;
        v14 = v13;
    }
    *(uint32_u *)v2 = 2;
    return 1;
}

int32_t sub_145640bb0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
{
    uint64_t v1, v2, v12;
    void *v3, *v5, *v13;
    struct s_145640bb0_32 *v4;
    uint32_t v6, v14, v15, v16;
    uint8_t v7, v8, v9, v10, v11;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint8_t local_d8[104];

    v1 = *(uint64_u *)a4;
    v2 = *(uint64_u *)a2;
    v3 = (void *)a8;
    v4 = (struct s_145640bb0_32 *)a9;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)a2 = 0;
    *(uint32_u *)v3 = 0;
    *(uint64_u *)local_e8 = a3;
    if (v1 > 4) {
        if (a6 < 5) {
            return 4;
        }
        v5 = (void *)a5;
        v6 = ((((((uint32_t)*(uint8_t *)(v5 + 4) << 8) | *(uint8_t *)(v5 + 3)) << 8) | *(uint8_t *)(v5 + 2)) << 8) | *(uint8_t *)(v5 + 1);
        v7 = *(uint8_t *)v5;
        if (v7 >= 225) {
            return 4;
        }
        v8 = v7 / 9;
        v9 = v7 - (uint32_t)((uint64_t)v8 * 9);
        local_f4 = v9;
        v10 = v7 / 45;
        local_ec = v10;
        v11 = v8 - (uint32_t)((uint64_t)v10 * 5);
        local_f0 = v11;
        local_f8 = ((uint32_t)768 << ((v11 + v9) & 0x1f)) + 1984;
        ((fn_t)v4->f0x8_64)(v4, 0, v7, v9);
        v12 = ((fn_t)v4->f0x0_64)(v4, (uint64_t)local_f8 << 1);
        *(uint64_u *)&local_d8[8] = v12;
        if (v12 == 0) {
            return 2;
        }
        v13 = *(ptr_u *)local_e8;
        *(uint64_u *)&local_d8[16] = v12 + 3328;
        *(uint32_u *)&local_d8[96] = local_f8;
        *(uint8_t *)local_d8 = local_f4;
        *(uint8_t *)&local_d8[1] = local_f0;
        *(uint8_t *)&local_d8[2] = local_ec;
        *(uint8_t *)&local_d8[3] = *(uint8_t *)&local_e8[3];
        *(uint64_u *)&local_d8[40] = 0;
        *(uint32_u *)&local_d8[100] = 0;
        *(uint64_u *)&local_d8[64] = 0;
        v14 = a7;
        *(uint32_u *)&local_d8[4] = v6 < 4096 ? 4096 : v6;
        *(uint64_u *)&local_d8[24] = a1;
        *(uint64_u *)&local_d8[32] = v2;
        *(uint32_u *)&local_d8[92] = 276;
        *(uint64_u *)a4 = v1;
        v15 = (uint32_t)sub_1456407a0(local_d8, v2, v13, a4, v14, v3);
        *(uint64_u *)a2 = *(uint64_u *)&local_d8[40];
        if (v15 != 0) {
            v16 = v15;
        } else {
            v16 = *(uint32_u *)v3 == 3 ? 6 : v15;
        }
        ((fn_t)v4->f0x8_64)(v4, *(uint64_u *)&local_d8[8]);
        return v16;
    }
    return 6;
}

int32_t sub_145640de0(struct s_145640de0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v6;
    uint64_t v2, v9, v11, v15, v21, v59, v60, v70, v77, v78, v83, v85, v97, v102, v104, v119, v120, v124,
        v128, v134, v139, v142, v150, v155, v158, v166, v170, v181, v184, v186, v192, v196, v200, v207,
        v208, v210, v219, v220, v222, v223, v225, v297, v308, v311, v323, v331, v339, v347, v355;
    uint32_t v3, v4, v7, v8, v10, v12, v14, v16, v17, v18, v19, v20, v25, v26, v27, v31, v32, v33, v34,
        v37, v38, v39, v40, v43, v44, v45, v46, v49, v50, v52, v53, v54, v57, v58, v62, v63, v64, v67,
        v68, v69, v72, v73, v75, v76, v80, v81, v84, v86, v89, v91, v92, v95, v96, v99, v100, v103, v105,
        v108, v110, v111, v114, v115, v116, v117, v118, v122, v125, v126, v127, v130, v132, v133, v136,
        v137, v140, v141, v144, v145, v147, v148, v149, v152, v153, v156, v157, v160, v161, v162, v164,
        v165, v167, v168, v169, v171, v172, v173, v174, v175, v176, v178, v179, v182, v183, v185, v188,
        v190, v191, v194, v197, v198, v199, v202, v203, v205, v206, v209, v212, v213, v215, v216, v217,
        v218, v221, v224, v229, v230, v233, v234, v236, v237, v238, v239, v240, v243, v244, v246, v247,
        v248, v249, v250, v253, v254, v256, v257, v258, v259, v260, v263, v264, v266, v267, v268, v269,
        v270, v273, v274, v276, v277, v278, v279, v280, v283, v284, v286, v287, v288, v289, v290, v293,
        v294, v296, v298, v299, v302, v303, v305, v306, v309, v310, v313, v315, v316, v317, v320, v321,
        v324, v325, v328, v329, v332, v333, v336, v337, v340, v341, v344, v345, v348, v349, v352, v353,
        v356, v357, v360, v361;
    struct s_145640de0_32 *v5;
    void *v13, *v22, *v23, *v28, *v29, *v35, *v41, *v47, *v55, *v65, *v87, *v93, *v106, *v112, *v226,
        *v227, *v231, *v241, *v251, *v261, *v271, *v281, *v291, *v300, *v318, *v326, *v334, *v342, *v350,
        *v358;
    uint16_t v24, v30, v36, v42, v48, v51, v56, v61, v66, v71, v74, v79, v82, v88, v90, v94, v98, v101,
        v107, v109, v113, v121, v123, v129, v131, v135, v138, v143, v146, v151, v154, v159, v163, v177,
        v180, v187, v189, v193, v195, v201, v204, v211, v214, v232, v235, v242, v245, v252, v255, v262,
        v265, v272, v275, v282, v285, v292, v295, v301, v304, v307, v312, v314, v319, v322, v327, v330,
        v335, v338, v343, v346, v351, v354, v359;
    struct s_145640de0_33 *v228;

    v1 = a1->f0x2_8;
    v2 = a1->f0x18_64;
    v3 = a1->f0x54_32;
    v4 = a1->f0x40_32;
    v5 = (struct s_145640de0_32 *)a1->f0x10_64;
    v6 = a1->f0x0_8 & 0x1f;
    v7 = ((uint32_t)256 << (a1->f0x1_8 & 0x1f)) - lshr32(256, v6);
    v8 = a1->f0x44_32;
    v9 = a1->f0x20_64;
    v10 = v4;
    v11 = a1->f0x58_32;
    v12 = a1->f0x38_32;
    v13 = (void *)a1->f0x30_64;
    v14 = a1->f0x3c_32;
    v15 = a1->f0x28_64;
    v16 = v3;
    v17 = 0;
    v18 = a1->f0x48_32;
    v19 = a1->f0x4c_32;
    v20 = a1->f0x50_32;
    for (;;) {
        v21 = (v1 > 31 ? v10 : v10 & (shl32(1, v1) - 1)) << 4;
        v22 = (void *)v5 + ((uint64_t)(uint32_t)(v21 + v11) << 1);
        v23 = v22 - 512;
        v24 = *(uint16_u *)v23;
        if (v12 <= 0xffffff) {
            v12 = v12 << 8;
            v14 = (v14 << 8) | *(uint8_t *)v13;
            v13 = v13 + 1;
        }
        v25 = (v12 >> 11) * v24;
        if (v14 >= v25) {
            v26 = v12 - v25;
            v27 = v14 - v25;
            *(uint16_u *)v23 = v24 - (uint16_t)((uint32_t)v24 >> 5);
            v28 = (void *)v5 + ((uint64_t)(uint32_t)v11 << 1);
            v29 = v28 + 32;
            v30 = *(uint16_u *)v29;
            if (v26 > 0xffffff) {
                v31 = v26;
                v14 = v27;
            } else {
                v31 = v26 << 8;
                v14 = (v27 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v32 = (v31 >> 11) * v30;
            if (v14 >= v32) {
                v33 = v31 - v32;
                v34 = v14 - v32;
                *(uint16_u *)v29 = v30 - (uint16_t)((uint32_t)v30 >> 5);
                v35 = v28 + 56;
                v36 = *(uint16_u *)v35;
                if (v33 > 0xffffff) {
                    v37 = v33;
                    v14 = v34;
                } else {
                    v37 = v33 << 8;
                    v14 = (v34 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v38 = (v37 >> 11) * v36;
                if (v14 >= v38) {
                    v39 = v37 - v38;
                    v40 = v14 - v38;
                    *(uint16_u *)v35 = v36 - (uint16_t)((uint32_t)v36 >> 5);
                    v41 = v28 + 80;
                    v42 = *(uint16_u *)v41;
                    if (v39 > 0xffffff) {
                        v43 = v39;
                        v14 = v40;
                    } else {
                        v43 = v39 << 8;
                        v14 = (v40 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v44 = (v43 >> 11) * v42;
                    if (v14 >= v44) {
                        v45 = v43 - v44;
                        v46 = v14 - v44;
                        *(uint16_u *)v41 = v42 - (uint16_t)((uint32_t)v42 >> 5);
                        v47 = v28 + 104;
                        v48 = *(uint16_u *)v47;
                        if (v45 > 0xffffff) {
                            v49 = v45;
                            v14 = v46;
                        } else {
                            v49 = v45 << 8;
                            v14 = (v46 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v50 = (v49 >> 11) * v48;
                        if (v14 >= v50) {
                            v51 = v48 - (uint16_t)((uint32_t)v48 >> 5);
                            v52 = v16;
                            v53 = v49 - v50;
                            v14 = v14 - v50;
                            v16 = v20;
                            v3 = v20;
                        } else {
                            v54 = 2048 - (uint32_t)v48;
                            v51 = (uint16_t)(v54 >> 5) + v48;
                            v52 = v20;
                            v53 = v50;
                        }
                        *(uint16_u *)v47 = v51;
                        v20 = v19;
                    } else {
                        *(uint16_u *)v41 = (uint16_t)((2048 - (uint32_t)v42) >> 5) + v42;
                        v52 = v19;
                        v53 = v44;
                    }
                    v19 = v18;
                    v18 = v52;
                } else {
                    *(uint16_u *)v35 = (uint16_t)((2048 - (uint32_t)v36) >> 5) + v36;
                    v55 = v22 - 3072;
                    v56 = *(uint16_u *)v55;
                    if (v38 > 0xffffff) {
                        v57 = v38;
                    } else {
                        v57 = v38 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v58 = (v57 >> 11) * v56;
                    if (v14 < v58) {
                        *(uint16_u *)v55 = (uint16_t)((2048 - (uint32_t)v56) >> 5) + v56;
                        v4 = v4 + 1;
                        *(uint8_t *)(v15 + v2) = *(uint8_t *)((v15 < v18 ? v9 : 0) - v18 + v15 + v2);
                        v15 = v15 + 1;
                        v10 = v4;
                        v11 = (uint32_t)v11 < 7 ? (uint32_t)9 : 11;
                        v12 = v58;
                        goto L_b235;
                    }
                    *(uint16_u *)v55 = v56 - (uint16_t)((uint32_t)v56 >> 5);
                    v53 = v57 - v58;
                    v14 = v14 - v58;
                }
                v59 = 0xfffffffffffff600;
                v11 = (uint32_t)v11 < 7 ? (uint32_t)8 : 11;
            } else {
                *(uint16_u *)v29 = (uint16_t)((2048 - (uint32_t)v30) >> 5) + v30;
                v59 = 0xfffffffffffffa00;
                v53 = v32;
                v11 = (uint32_t)v11 + 12;
            }
            v60 = v59 + (uint64_t)v5;
            v61 = *(uint16_u *)v60;
            if (v53 <= 0xffffff) {
                v53 = v53 << 8;
                v14 = (v14 << 8) | *(uint8_t *)v13;
                v13 = v13 + 1;
            }
            v62 = (v53 >> 11) * v61;
            if (v14 >= v62) {
                v63 = v53 - v62;
                v64 = v14 - v62;
                *(uint16_u *)v60 = v61 - (uint16_t)((uint32_t)v61 >> 5);
                v65 = (void *)(v60 + 16);
                v66 = *(uint16_u *)v65;
                if (v63 > 0xffffff) {
                    v67 = v63;
                    v14 = v64;
                } else {
                    v67 = v63 << 8;
                    v14 = (v64 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v68 = (v67 >> 11) * v66;
                if (v14 >= v68) {
                    *(uint16_u *)v65 = v66 - (uint16_t)((uint32_t)v66 >> 5);
                    v69 = 1;
                    v12 = v67 - v68;
                    v14 = v14 - v68;
                    do {
                        v70 = v60 + 512 + ((uint64_t)v69 << 1);
                        v71 = *(uint16_u *)v70;
                        if (v12 <= 0xffffff) {
                            v12 = v12 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v72 = v69 << 1;
                        v73 = (v12 >> 11) * v71;
                        if (v14 >= v73) {
                            v74 = v71 - (uint16_t)((uint32_t)v71 >> 5);
                            v69 = v72 + 1;
                            v12 = v12 - v73;
                            v14 = v14 - v73;
                        } else {
                            v75 = 2048 - (uint32_t)v71;
                            v74 = (uint16_t)(v75 >> 5) + v71;
                            v69 = v72;
                            v12 = v73;
                        }
                        *(uint16_u *)v70 = v74;
                    } while (v69 < 256);
                    v76 = v69 - 240;
                } else {
                    v77 = v21 + 8;
                    *(uint16_u *)v65 = (uint16_t)((2048 - (uint32_t)v66) >> 5) + v66;
                    v78 = v60 + (v77 << 1) + 2;
                    v79 = *(uint16_u *)v78;
                    if (v68 > 0xffffff) {
                        v80 = v68;
                    } else {
                        v80 = v68 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v81 = (v80 >> 11) * v79;
                    if (v14 >= v81) {
                        v82 = v79 - (uint16_t)((uint32_t)v79 >> 5);
                        v83 = 3;
                        v84 = v80 - v81;
                        v14 = v14 - v81;
                        v85 = 6;
                    } else {
                        v86 = 2048 - (uint32_t)v79;
                        v82 = (uint16_t)(v86 >> 5) + v79;
                        v83 = 2;
                        v84 = v81;
                        v85 = 4;
                    }
                    *(uint16_u *)v78 = v82;
                    v87 = (void *)(v60 + ((v83 + v77) << 1));
                    v88 = *(uint16_u *)v87;
                    if (v84 <= 0xffffff) {
                        v84 = v84 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v89 = (v84 >> 11) * v88;
                    if (v14 >= v89) {
                        v90 = v88 - (uint16_t)((uint32_t)v88 >> 5);
                        v85 = (uint32_t)v85 + 1;
                        v91 = v84 - v89;
                        v14 = v14 - v89;
                    } else {
                        v92 = 2048 - (uint32_t)v88;
                        v90 = (uint16_t)(v92 >> 5) + v88;
                        v91 = v89;
                    }
                    *(uint16_u *)v87 = v90;
                    v93 = (void *)(v60 + (((uint32_t)v85 + v77) << 1));
                    v94 = *(uint16_u *)v93;
                    if (v91 <= 0xffffff) {
                        v91 = v91 << 8;
                        v14 = (v14 << 8) | *(uint8_t *)v13;
                        v13 = v13 + 1;
                    }
                    v95 = v85 << 1;
                    v96 = (v91 >> 11) * v94;
                    if (v14 >= v96) {
                        *(uint16_u *)v93 = v94 - (uint16_t)((uint32_t)v94 >> 5);
                        v76 = v95 + 1;
                        v12 = v91 - v96;
                        v14 = v14 - v96;
                    } else {
                        *(uint16_u *)v93 = (uint16_t)((2048 - (uint32_t)v94) >> 5) + v94;
                        v76 = v95;
                        v12 = v96;
                    }
                }
            } else {
                *(uint16_u *)v60 = (uint16_t)((2048 - (uint32_t)v61) >> 5) + v61;
                v97 = v60 + (v21 << 1) + 2;
                v98 = *(uint16_u *)v97;
                if (v62 > 0xffffff) {
                    v99 = v62;
                } else {
                    v99 = v62 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v100 = (v99 >> 11) * v98;
                if (v14 >= v100) {
                    v101 = v98 - (uint16_t)((uint32_t)v98 >> 5);
                    v102 = 3;
                    v103 = v99 - v100;
                    v14 = v14 - v100;
                    v104 = 6;
                } else {
                    v105 = 2048 - (uint32_t)v98;
                    v101 = (uint16_t)(v105 >> 5) + v98;
                    v102 = 2;
                    v103 = v100;
                    v104 = 4;
                }
                *(uint16_u *)v97 = v101;
                v106 = (void *)(v60 + ((v102 + v21) << 1));
                v107 = *(uint16_u *)v106;
                if (v103 <= 0xffffff) {
                    v103 = v103 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v108 = (v103 >> 11) * v107;
                if (v14 >= v108) {
                    v109 = v107 - (uint16_t)((uint32_t)v107 >> 5);
                    v104 = (uint32_t)v104 + 1;
                    v110 = v103 - v108;
                    v14 = v14 - v108;
                } else {
                    v111 = 2048 - (uint32_t)v107;
                    v109 = (uint16_t)(v111 >> 5) + v107;
                    v110 = v108;
                }
                *(uint16_u *)v106 = v109;
                v112 = (void *)(v60 + (((uint32_t)v104 + v21) << 1));
                v113 = *(uint16_u *)v112;
                if (v110 <= 0xffffff) {
                    v110 = v110 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v114 = v104 << 1;
                v115 = (v110 >> 11) * v113;
                if (v14 >= v115) {
                    *(uint16_u *)v112 = v113 - (uint16_t)((uint32_t)v113 >> 5);
                    v76 = v114 - 7;
                    v12 = v110 - v115;
                    v14 = v14 - v115;
                } else {
                    *(uint16_u *)v112 = (uint16_t)((2048 - (uint32_t)v113) >> 5) + v113;
                    v76 = v114 - 8;
                    v12 = v115;
                }
            }
            if ((uint32_t)v11 < 12) {
                v116 = v18;
                v117 = v4;
                v118 = v18;
                v18 = v19;
                v19 = v20;
                v20 = v3;
            } else {
                v119 = (uint64_t)((v76 < 4 ? v76 : 3) << 6) + 64;
                v120 = (uint64_t)v5 + (v119 << 1) + 2;
                v121 = *(uint16_u *)v120;
                if (v12 <= 0xffffff) {
                    v12 = v12 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v122 = (v12 >> 11) * v121;
                if (v14 >= v122) {
                    v123 = v121 - (uint16_t)((uint32_t)v121 >> 5);
                    v124 = 3;
                    v125 = v12 - v122;
                    v14 = v14 - v122;
                    v126 = 6;
                } else {
                    v127 = 2048 - (uint32_t)v121;
                    v123 = (uint16_t)(v127 >> 5) + v121;
                    v124 = 2;
                    v125 = v122;
                    v126 = 4;
                }
                *(uint16_u *)v120 = v123;
                v128 = ((v124 + v119) << 1) + (uint64_t)v5;
                v129 = *(uint16_u *)v128;
                if (v125 <= 0xffffff) {
                    v125 = v125 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v130 = (v125 >> 11) * v129;
                if (v14 >= v130) {
                    v131 = v129 - (uint16_t)((uint32_t)v129 >> 5);
                    v126 = v126 + 1;
                    v132 = v125 - v130;
                    v14 = v14 - v130;
                } else {
                    v133 = 2048 - (uint32_t)v129;
                    v131 = (uint16_t)(v133 >> 5) + v129;
                    v132 = v130;
                }
                *(uint16_u *)v128 = v131;
                v134 = ((v126 + v119) << 1) + (uint64_t)v5;
                v135 = *(uint16_u *)v134;
                if (v132 <= 0xffffff) {
                    v132 = v132 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v136 = v126 << 1;
                v137 = (v132 >> 11) * v135;
                if (v14 >= v137) {
                    v138 = v135 - (uint16_t)((uint32_t)v135 >> 5);
                    v139 = v136 + 1;
                    v140 = v132 - v137;
                    v14 = v14 - v137;
                } else {
                    v141 = 2048 - (uint32_t)v135;
                    v138 = (uint16_t)(v141 >> 5) + v135;
                    v139 = v136;
                    v140 = v137;
                }
                *(uint16_u *)v134 = v138;
                v142 = (((uint32_t)v139 + v119) << 1) + (uint64_t)v5;
                v143 = *(uint16_u *)v142;
                if (v140 <= 0xffffff) {
                    v140 = v140 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v144 = v139 << 1;
                v145 = (v140 >> 11) * v143;
                if (v14 >= v145) {
                    v146 = v143 - (uint16_t)((uint32_t)v143 >> 5);
                    v147 = v144 + 1;
                    v148 = v140 - v145;
                    v14 = v14 - v145;
                } else {
                    v149 = 2048 - (uint32_t)v143;
                    v146 = (uint16_t)(v149 >> 5) + v143;
                    v147 = v144;
                    v148 = v145;
                }
                *(uint16_u *)v142 = v146;
                v150 = ((v147 + v119) << 1) + (uint64_t)v5;
                v151 = *(uint16_u *)v150;
                if (v148 <= 0xffffff) {
                    v148 = v148 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v152 = v147 << 1;
                v153 = (v148 >> 11) * v151;
                if (v14 >= v153) {
                    v154 = v151 - (uint16_t)((uint32_t)v151 >> 5);
                    v155 = v152 + 1;
                    v156 = v148 - v153;
                    v14 = v14 - v153;
                } else {
                    v157 = 2048 - (uint32_t)v151;
                    v154 = (uint16_t)(v157 >> 5) + v151;
                    v155 = v152;
                    v156 = v153;
                }
                *(uint16_u *)v150 = v154;
                v158 = (((uint32_t)v155 + v119) << 1) + (uint64_t)v5;
                v159 = *(uint16_u *)v158;
                if (v156 <= 0xffffff) {
                    v156 = v156 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v160 = v155 << 1;
                v161 = (v156 >> 11) * v159;
                if (v14 >= v161) {
                    v162 = v160 + 1;
                    v163 = v159 - (uint16_t)((uint32_t)v159 >> 5);
                    v12 = v156 - v161;
                    v14 = v14 - v161;
                } else {
                    v164 = 2048 - (uint32_t)v159;
                    v162 = v160;
                    v163 = (uint16_t)(v164 >> 5) + v159;
                    v12 = v161;
                }
                v165 = v162 - 64;
                *(uint16_u *)v158 = v163;
                if (v165 < 4) {
                    v166 = v165;
                } else {
                    v167 = v165 >> 1;
                    v168 = v167 - 1;
                    v169 = (v165 & 1) | 2;
                    if (v165 > 13) {
                        v170 = v169;
                        v171 = v167 - 5;
                        do {
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v172 = v12 >> 1;
                            v173 = v14 - v172;
                            v174 = v173 >> 31;
                            v175 = (uint32_t)((v170 << 1) + 1) - v174;
                            v176 = v173 + (-v174 & v172);
                            v12 = v172;
                            v14 = v176;
                            v170 = v175;
                            v171 = v171 - 1;
                        } while (v171 != 0);
                        v177 = v5->f0x2_16;
                        if (v172 > 0xffffff) {
                            v178 = v172;
                            v14 = v176;
                        } else {
                            v178 = v172 << 8;
                            v14 = (v176 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v179 = (v178 >> 11) * v177;
                        if (v14 >= v179) {
                            v180 = v177 - (uint16_t)((uint32_t)v177 >> 5);
                            v181 = 6;
                            v182 = v178 - v179;
                            v14 = v14 - v179;
                            v183 = 7;
                            v184 = 5;
                        } else {
                            v185 = 2048 - (uint32_t)v177;
                            v180 = (uint16_t)(v185 >> 5) + v177;
                            v181 = 4;
                            v182 = v179;
                            v183 = 6;
                            v184 = 4;
                        }
                        v5->f0x2_16 = v180;
                        v186 = v181 + (uint64_t)v5;
                        v187 = *(uint16_u *)v186;
                        if (v182 <= 0xffffff) {
                            v182 = v182 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v188 = (v182 >> 11) * v187;
                        if (v14 >= v188) {
                            v189 = v187 - (uint16_t)((uint32_t)v187 >> 5);
                            v184 = v183;
                            v190 = v182 - v188;
                            v14 = v14 - v188;
                        } else {
                            v191 = 2048 - (uint32_t)v187;
                            v189 = (uint16_t)(v191 >> 5) + v187;
                            v190 = v188;
                        }
                        *(uint16_u *)v186 = v189;
                        v192 = ((uint64_t)(uint32_t)v184 << 1) + (uint64_t)v5;
                        v193 = *(uint16_u *)v192;
                        if (v190 <= 0xffffff) {
                            v190 = v190 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v194 = (v190 >> 11) * v193;
                        if (v14 >= v194) {
                            v195 = v193 - (uint16_t)((uint32_t)v193 >> 5);
                            v196 = 8;
                            v197 = v190 - v194;
                            v14 = v14 - v194;
                        } else {
                            v198 = 2048 - (uint32_t)v193;
                            v195 = (uint16_t)(v198 >> 5) + v193;
                            v196 = 4;
                            v197 = v194;
                        }
                        *(uint16_u *)v192 = v195;
                        v199 = v196 + v184;
                        v200 = ((uint64_t)v199 << 1) + (uint64_t)v5;
                        v201 = *(uint16_u *)v200;
                        if (v197 <= 0xffffff) {
                            v197 = v197 << 8;
                            v14 = (v14 << 8) | *(uint8_t *)v13;
                            v13 = v13 + 1;
                        }
                        v202 = (v197 >> 11) * v201;
                        if (v14 >= v202) {
                            v203 = v199;
                            v204 = v201 - (uint16_t)((uint32_t)v201 >> 5);
                            v12 = v197 - v202;
                            v14 = v14 - v202;
                        } else {
                            v205 = 2048 - (uint32_t)v201;
                            v203 = v199 - 8;
                            v204 = (uint16_t)(v205 >> 5) + v201;
                            v12 = v202;
                        }
                        v206 = (v175 << 4) | v203;
                        *(uint16_u *)v200 = v204;
                        if (v206 == -1) {
                            v17 = 274;
                            v11 = (uint32_t)v11 - 12;
                            break;
                        }
                        v166 = v206;
                    } else {
                        v207 = (v169 << ((uint8_t)v168 & 0x1f)) + 1;
                        v208 = 1;
                        v209 = v168;
                        do {
                            v210 = (v207 << 1) + (uint64_t)v5 - 3328;
                            v211 = *(uint16_u *)v210;
                            if (v12 <= 0xffffff) {
                                v12 = v12 << 8;
                                v14 = (v14 << 8) | *(uint8_t *)v13;
                                v13 = v13 + 1;
                            }
                            v212 = v208 << 1;
                            v213 = (v12 >> 11) * v211;
                            if (v14 >= v213) {
                                v208 = v212;
                                v214 = v211 - (uint16_t)((uint32_t)v211 >> 5);
                                v12 = v12 - v213;
                                v14 = v14 - v213;
                            } else {
                                v215 = 2048 - (uint32_t)v211;
                                v214 = (uint16_t)(v215 >> 5) + v211;
                                v12 = v213;
                            }
                            v216 = (uint32_t)v207 + (uint32_t)v208;
                            *(uint16_u *)v210 = v214;
                            v207 = v216;
                            v208 = v212;
                            v209 = v209 - 1;
                        } while (v209 != 0);
                        v166 = v216 - v212;
                    }
                }
                v118 = v166 + 1;
                if ((uint32_t)v166 >= (v8 == 0 ? v4 : v8)) {
                    v217 = 1;
                    a1->f0x28_64 = v15;
                    return v217;
                }
                v116 = v118;
                v117 = v4;
                v11 = (uint32_t)v11 < 19 ? (uint32_t)7 : 10;
                v16 = v20;
            }
            v218 = v76 + 2;
            v219 = a2 - v15;
            if (a2 == v15) {
                v217 = 1;
                a1->f0x28_64 = v15;
                return v217;
            }
            v220 = v116;
            v221 = v219 < v218 ? (uint32_t)v219 : v218;
            v4 = v117 + v221;
            v222 = (v15 < v220 ? v9 : 0) - v220;
            v17 = v218 - v221;
            v223 = v222 + v15;
            if (v221 > v9 - v223) {
                v224 = v221;
                do {
                    *(uint8_t *)(v2 + v15) = *(uint8_t *)(v223 + v2);
                    v225 = v223 + 1;
                    v15 = v15 + 1;
                    v223 = v225 != v9 ? v225 : 0;
                    v224 = v224 - 1;
                } while (v224 != 0);
                v10 = v4;
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v118;
            } else {
                v226 = (void *)(v15 + v2);
                v227 = v226;
                do {
                    *(uint8_t *)v227 = *(uint8_t *)(v227 + v222);
                    v227 = v227 + 1;
                } while ((uint64_t)v227 != v221 + (uint64_t)v226);
                v15 = v15 + v221;
                v10 = v4;
                v3 = v20;
                v20 = v19;
                v19 = v18;
                v18 = v118;
            }
        } else {
            v228 = (void *)v5 + 640;
            *(uint16_u *)v23 = (uint16_t)((2048 - (uint32_t)v24) >> 5) + v24;
            if (v4 != 0 || v8 != v4) {
                v228 = (void *)v228 + ((uint64_t)(shl32((*(uint8_t *)((v15 == 0 ? v9 : v15) + v2 - 1) + (v4 << 8)) & v7, v6) * 3) << 1);
            }
            v4 = v4 + 1;
            if ((uint32_t)v11 > 6) {
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 10 ? (uint32_t)3 : 6);
                v229 = *(uint8_t *)((v15 < v18 ? v9 : 0) - v18 + v15 + v2);
                v230 = (v229 << 1) & 0x100;
                v231 = (void *)v228 + ((uint64_t)(v230 + 257) << 1);
                v232 = *(uint16_u *)v231;
                if (v25 > 0xffffff) {
                    v233 = v25;
                } else {
                    v233 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v234 = (v233 >> 11) * v232;
                if (v14 >= v234) {
                    v235 = v232 - (uint16_t)((uint32_t)v232 >> 5);
                    v236 = v230;
                    v237 = 3;
                    v238 = v233 - v234;
                    v14 = v14 - v234;
                } else {
                    v239 = 2048 - (uint32_t)v232;
                    v235 = (uint16_t)(v239 >> 5) + v232;
                    v236 = v230 ^ 0x100;
                    v237 = 2;
                    v238 = v234;
                }
                *(uint16_u *)v231 = v235;
                v240 = v236 & (v229 << 2);
                v241 = (void *)v228 + ((uint64_t)(v236 + v240 + v237) << 1);
                v242 = *(uint16_u *)v241;
                if (v238 <= 0xffffff) {
                    v238 = v238 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v243 = v237 << 1;
                v244 = (v238 >> 11) * v242;
                if (v14 >= v244) {
                    v245 = v242 - (uint16_t)((uint32_t)v242 >> 5);
                    v246 = v240;
                    v247 = v243 + 1;
                    v248 = v238 - v244;
                    v14 = v14 - v244;
                } else {
                    v249 = 2048 - (uint32_t)v242;
                    v245 = (uint16_t)(v249 >> 5) + v242;
                    v246 = v240 ^ v236;
                    v247 = v243;
                    v248 = v244;
                }
                *(uint16_u *)v241 = v245;
                v250 = v246 & (v229 << 3);
                v251 = (void *)v228 + ((uint64_t)(v246 + v250 + v247) << 1);
                v252 = *(uint16_u *)v251;
                if (v248 <= 0xffffff) {
                    v248 = v248 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v253 = v247 << 1;
                v254 = (v248 >> 11) * v252;
                if (v14 >= v254) {
                    v255 = v252 - (uint16_t)((uint32_t)v252 >> 5);
                    v256 = v250;
                    v257 = v253 + 1;
                    v258 = v248 - v254;
                    v14 = v14 - v254;
                } else {
                    v259 = 2048 - (uint32_t)v252;
                    v255 = (uint16_t)(v259 >> 5) + v252;
                    v256 = v250 ^ v246;
                    v257 = v253;
                    v258 = v254;
                }
                *(uint16_u *)v251 = v255;
                v260 = v256 & (v229 << 4);
                v261 = (void *)v228 + ((uint64_t)(v256 + v260 + v257) << 1);
                v262 = *(uint16_u *)v261;
                if (v258 <= 0xffffff) {
                    v258 = v258 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v263 = v257 << 1;
                v264 = (v258 >> 11) * v262;
                if (v14 >= v264) {
                    v265 = v262 - (uint16_t)((uint32_t)v262 >> 5);
                    v266 = v260;
                    v267 = v263 + 1;
                    v268 = v258 - v264;
                    v14 = v14 - v264;
                } else {
                    v269 = 2048 - (uint32_t)v262;
                    v265 = (uint16_t)(v269 >> 5) + v262;
                    v266 = v260 ^ v256;
                    v267 = v263;
                    v268 = v264;
                }
                *(uint16_u *)v261 = v265;
                v270 = v266 & (v229 << 5);
                v271 = (void *)v228 + ((uint64_t)(v266 + v270 + v267) << 1);
                v272 = *(uint16_u *)v271;
                if (v268 <= 0xffffff) {
                    v268 = v268 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v273 = v267 << 1;
                v274 = (v268 >> 11) * v272;
                if (v14 >= v274) {
                    v275 = v272 - (uint16_t)((uint32_t)v272 >> 5);
                    v276 = v270;
                    v277 = v273 + 1;
                    v278 = v268 - v274;
                    v14 = v14 - v274;
                } else {
                    v279 = 2048 - (uint32_t)v272;
                    v275 = (uint16_t)(v279 >> 5) + v272;
                    v276 = v270 ^ v266;
                    v277 = v273;
                    v278 = v274;
                }
                *(uint16_u *)v271 = v275;
                v280 = v276 & (v229 << 6);
                v281 = (void *)v228 + ((uint64_t)(v276 + v280 + v277) << 1);
                v282 = *(uint16_u *)v281;
                if (v278 <= 0xffffff) {
                    v278 = v278 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v283 = v277 << 1;
                v284 = (v278 >> 11) * v282;
                if (v14 >= v284) {
                    v285 = v282 - (uint16_t)((uint32_t)v282 >> 5);
                    v286 = v280;
                    v287 = v283 + 1;
                    v288 = v278 - v284;
                    v14 = v14 - v284;
                } else {
                    v289 = 2048 - (uint32_t)v282;
                    v285 = (uint16_t)(v289 >> 5) + v282;
                    v286 = v280 ^ v276;
                    v287 = v283;
                    v288 = v284;
                }
                *(uint16_u *)v281 = v285;
                v290 = v286 & (v229 << 7);
                v291 = (void *)v228 + ((uint64_t)(v286 + v290 + v287) << 1);
                v292 = *(uint16_u *)v291;
                if (v288 <= 0xffffff) {
                    v288 = v288 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v293 = v287 << 1;
                v294 = (v288 >> 11) * v292;
                if (v14 >= v294) {
                    v295 = v292 - (uint16_t)((uint32_t)v292 >> 5);
                    v296 = v290;
                    v297 = v293 + 1;
                    v298 = v288 - v294;
                    v14 = v14 - v294;
                } else {
                    v299 = 2048 - (uint32_t)v292;
                    v295 = (uint16_t)(v299 >> 5) + v292;
                    v296 = v290 ^ v286;
                    v297 = v293;
                    v298 = v294;
                }
                *(uint16_u *)v291 = v295;
                v300 = (void *)v228 + ((uint64_t)(((v229 << 8) & v296) + v296 + (uint32_t)v297) << 1);
                v301 = *(uint16_u *)v300;
                if (v298 <= 0xffffff) {
                    v298 = v298 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v302 = v297 << 1;
                v303 = (v298 >> 11) * v301;
                if (v14 >= v303) {
                    *(uint16_u *)v300 = v301 - (uint16_t)((uint32_t)v301 >> 5);
                    *(uint8_t *)(v15 + v2) = v302 + 1;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v298 - v303;
                    v14 = v14 - v303;
                    v16 = v3;
                } else {
                    *(uint16_u *)v300 = (uint16_t)((2048 - (uint32_t)v301) >> 5) + v301;
                    *(uint8_t *)(v15 + v2) = v302;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v303;
                    v16 = v3;
                }
            } else {
                v304 = v228->f0x2_16;
                v11 = (uint32_t)v11 - ((uint32_t)v11 < 4 ? (uint32_t)v11 : 3);
                if (v25 > 0xffffff) {
                    v305 = v25;
                } else {
                    v305 = v25 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v306 = (v305 >> 11) * v304;
                if (v14 >= v306) {
                    v307 = v304 - (uint16_t)((uint32_t)v304 >> 5);
                    v308 = 6;
                    v309 = v305 - v306;
                    v14 = v14 - v306;
                } else {
                    v310 = 2048 - (uint32_t)v304;
                    v307 = (uint16_t)(v310 >> 5) + v304;
                    v308 = 4;
                    v309 = v306;
                }
                v228->f0x2_16 = v307;
                v311 = v308 + (uint64_t)v228;
                v312 = *(uint16_u *)v311;
                if (v309 <= 0xffffff) {
                    v309 = v309 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v313 = (v309 >> 11) * v312;
                if (v14 >= v313) {
                    v314 = v312 - (uint16_t)((uint32_t)v312 >> 5);
                    v315 = (uint32_t)v308 + 1;
                    v316 = v309 - v313;
                    v14 = v14 - v313;
                } else {
                    v317 = 2048 - (uint32_t)v312;
                    v314 = (uint16_t)(v317 >> 5) + v312;
                    v315 = v308;
                    v316 = v313;
                }
                *(uint16_u *)v311 = v314;
                v318 = (void *)v228 + ((uint64_t)v315 << 1);
                v319 = *(uint16_u *)v318;
                if (v316 <= 0xffffff) {
                    v316 = v316 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v320 = v315 << 1;
                v321 = (v316 >> 11) * v319;
                if (v14 >= v321) {
                    v322 = v319 - (uint16_t)((uint32_t)v319 >> 5);
                    v323 = v320 + 1;
                    v324 = v316 - v321;
                    v14 = v14 - v321;
                } else {
                    v325 = 2048 - (uint32_t)v319;
                    v322 = (uint16_t)(v325 >> 5) + v319;
                    v323 = v320;
                    v324 = v321;
                }
                *(uint16_u *)v318 = v322;
                v326 = (void *)v228 + (v323 << 1);
                v327 = *(uint16_u *)v326;
                if (v324 <= 0xffffff) {
                    v324 = v324 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v328 = (uint32_t)v323 << 1;
                v329 = (v324 >> 11) * v327;
                if (v14 >= v329) {
                    v330 = v327 - (uint16_t)((uint32_t)v327 >> 5);
                    v331 = v328 + 1;
                    v332 = v324 - v329;
                    v14 = v14 - v329;
                } else {
                    v333 = 2048 - (uint32_t)v327;
                    v330 = (uint16_t)(v333 >> 5) + v327;
                    v331 = v328;
                    v332 = v329;
                }
                *(uint16_u *)v326 = v330;
                v334 = (void *)v228 + (v331 << 1);
                v335 = *(uint16_u *)v334;
                if (v332 <= 0xffffff) {
                    v332 = v332 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v336 = (uint32_t)v331 << 1;
                v337 = (v332 >> 11) * v335;
                if (v14 >= v337) {
                    v338 = v335 - (uint16_t)((uint32_t)v335 >> 5);
                    v339 = v336 + 1;
                    v340 = v332 - v337;
                    v14 = v14 - v337;
                } else {
                    v341 = 2048 - (uint32_t)v335;
                    v338 = (uint16_t)(v341 >> 5) + v335;
                    v339 = v336;
                    v340 = v337;
                }
                *(uint16_u *)v334 = v338;
                v342 = (void *)v228 + (v339 << 1);
                v343 = *(uint16_u *)v342;
                if (v340 <= 0xffffff) {
                    v340 = v340 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v344 = (uint32_t)v339 << 1;
                v345 = (v340 >> 11) * v343;
                if (v14 >= v345) {
                    v346 = v343 - (uint16_t)((uint32_t)v343 >> 5);
                    v347 = v344 + 1;
                    v348 = v340 - v345;
                    v14 = v14 - v345;
                } else {
                    v349 = 2048 - (uint32_t)v343;
                    v346 = (uint16_t)(v349 >> 5) + v343;
                    v347 = v344;
                    v348 = v345;
                }
                *(uint16_u *)v342 = v346;
                v350 = (void *)v228 + (v347 << 1);
                v351 = *(uint16_u *)v350;
                if (v348 <= 0xffffff) {
                    v348 = v348 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v352 = (uint32_t)v347 << 1;
                v353 = (v348 >> 11) * v351;
                if (v14 >= v353) {
                    v354 = v351 - (uint16_t)((uint32_t)v351 >> 5);
                    v355 = v352 + 1;
                    v356 = v348 - v353;
                    v14 = v14 - v353;
                } else {
                    v357 = 2048 - (uint32_t)v351;
                    v354 = (uint16_t)(v357 >> 5) + v351;
                    v355 = v352;
                    v356 = v353;
                }
                *(uint16_u *)v350 = v354;
                v358 = (void *)v228 + (v355 << 1);
                v359 = *(uint16_u *)v358;
                if (v356 <= 0xffffff) {
                    v356 = v356 << 8;
                    v14 = (v14 << 8) | *(uint8_t *)v13;
                    v13 = v13 + 1;
                }
                v360 = (uint32_t)v355 << 1;
                v361 = (v356 >> 11) * v359;
                if (v14 >= v361) {
                    *(uint16_u *)v358 = v359 - (uint16_t)((uint32_t)v359 >> 5);
                    *(uint8_t *)(v15 + v2) = v360 + 1;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v356 - v361;
                    v14 = v14 - v361;
                } else {
                    *(uint16_u *)v358 = (uint16_t)((2048 - (uint32_t)v359) >> 5) + v359;
                    *(uint8_t *)(v15 + v2) = v360;
                    v15 = v15 + 1;
                    v10 = v4;
                    v12 = v361;
                }
            }
        }
    L_b235:
        if (v15 >= a2 || (uint64_t)v13 >= a3) break;
    }
    if (v12 <= 0xffffff) {
        v14 = (v14 << 8) | *(uint8_t *)v13;
        v13 = v13 + 1;
        v12 = v12 << 8;
    }
    a1->f0x3c_32 = v14;
    a1->f0x40_32 = v4;
    a1->f0x48_32 = v18;
    a1->f0x30_64 = (uint64_t)v13;
    a1->f0x38_32 = v12;
    a1->f0x5c_32 = v17;
    a1->f0x4c_32 = v19;
    a1->f0x50_32 = v20;
    a1->f0x54_32 = v16;
    a1->f0x58_32 = v11;
    v217 = 0;
    a1->f0x28_64 = v15;
    return v217;
}

void sub_145642330(struct s_145642330_0 *a1, uint64_t a2)
{
    uint32_t v1, v7, v8, v9;
    uint64_t v2, v3, v4, v5, v6;

    v1 = a1->f0x5c_32;
    if (v1 - 1 > 272) {
        return;
    }
    v2 = a1->f0x28_64;
    v3 = a1->f0x18_64;
    v4 = a2 - v2;
    v5 = a1->f0x48_32;
    v6 = a1->f0x20_64;
    v7 = v4 >= v1 ? v1 : (uint32_t)v4;
    if (a1->f0x44_32 == 0) {
        v8 = a1->f0x4_32;
        if (v8 - a1->f0x40_32 <= v7) {
            a1->f0x44_32 = v8;
        }
    }
    a1->f0x40_32 = a1->f0x40_32 + v7;
    a1->f0x5c_32 = v1 - v7;
    v9 = v7;
    while (v9 != 0) {
        *(uint8_t *)(v3 + v2) = *(uint8_t *)((v2 < v5 ? v6 : 0) - v5 + v2 + v3);
        v2 = v2 + 1;
        v9 = v9 - 1;
    }
    a1->f0x28_64 = v2;
    return;
}

int32_t sub_1456423d0(struct s_1456423d0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v7, v8, v11, v12, v13, v18, v19, v21, v22, v23, v24, v25, v29, v30, v32, v33,
        v35, v36, v38, v41, v42, v43, v44, v45, v47, v48, v49, v50, v51, v53, v54, v55, v56, v58, v59,
        v60, v61, v62, v63, v65, v66, v68, v69, v70, v72, v74, v75, v76, v77, v79, v80, v81, v83, v84,
        v85, v86, v88, v89, v90, v91, v92, v93, v94, v95, v96, v99, v100;
    uint64_t v2, v4, v15, v26, v27, v28, v31, v97;
    uint8_t v3, v16, v17;
    void *v9, *v14, *v39, *v78;
    uint16_t v10, v20, v34, v40, v46, v52, v57, v67, v71, v73, v82, v87, v98;
    bool v37;
    struct s_1456423d0_32 *v64;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)a2 + a3;
    v3 = a1->f0x2_8;
    v4 = a1->f0x10_64;
    v5 = a1->f0x38_32;
    v6 = a1->f0x58_32;
    v7 = a1->f0x3c_32;
    v8 = (v3 > 31 ? v1 : v1 & (shl32(1, v3) - 1)) << 4;
    v9 = (void *)(v4 + ((uint64_t)(v8 + v6) << 1));
    v10 = *(uint16_u *)(v9 - 512);
    if (v5 > 0xffffff) {
        v11 = v5;
        v12 = v7;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v11 = v5 << 8;
        v12 = (v7 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v13 = (v11 >> 11) * v10;
    if (v12 < v13) {
        v14 = (void *)(v4 + 640);
        if (a1->f0x44_32 != 0 || v1 != 0) {
            v15 = a1->f0x28_64;
            if (v15 == 0) {
                v15 = a1->f0x20_64;
            }
            v16 = a1->f0x1_8;
            v17 = a1->f0x0_8;
            v14 = v14 + ((uint64_t)((((v16 > 31 ? v1 : v1 & (shl32(1, v16) - 1)) << (v17 & 0x1f)) + ((uint32_t)*(uint8_t *)(a1->f0x18_64 + v15 - 1) >> ((8 - v17) & 0x1f))) * 768) << 1);
        }
        if (v6 <= 6) {
            v18 = 1;
            v19 = v13;
            for (;;) {
                v20 = *(uint16_u *)(v14 + ((uint64_t)v18 << 1));
                if (v19 <= 0xffffff) {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v19 = v19 << 8;
                    v12 = (v12 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v21 = v18 << 1;
                v22 = (v19 >> 11) * v20;
                if (v12 >= v22) {
                    v18 = v21 + 1;
                    v19 = v19 - v22;
                    v12 = v12 - v22;
                } else {
                    v18 = v21;
                    v19 = v22;
                }
                if (v18 >= 256) {
                    v23 = 1;
                    v24 = v23;
                    v25 = 0;
                    if (v19 > 0xffffff) {
                        return v24;
                    }
                    return (uint64_t)a2 >= v2 ? v25 : v24;
                }
            }
        }
        v26 = a1->f0x48_32;
        v27 = a1->f0x28_64;
        if (v27 >= v26) {
            v28 = 0;
        } else {
            v28 = a1->f0x20_64;
        }
        v29 = 256;
        v30 = *(uint8_t *)(v27 - v26 + a1->f0x18_64 + v28);
        v31 = 1;
        v19 = v13;
        for (;;) {
            v32 = v30 << 1;
            v33 = v29 & v32;
            v34 = *(uint16_u *)(v14 + ((uint64_t)((uint32_t)(v29 + v31) + v33) << 1));
            if (v19 <= 0xffffff) {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v19 = v19 << 8;
                v12 = (v12 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v35 = (uint32_t)v31 << 1;
            v36 = (v19 >> 11) * v34;
            v37 = v12 >= v36;
            if (v37) {
                v29 = v33;
            } else {
                v29 = v33 ^ v29;
            }
            v38 = v37 ? v35 + 1 : v35;
            v19 = v37 ? v19 - v36 : v36;
            if (v38 > 255) {
                v23 = 1;
                v24 = v23;
                v25 = 0;
                if (v19 > 0xffffff) {
                    return v24;
                }
                return (uint64_t)a2 >= v2 ? v25 : v24;
            }
            v30 = v32;
            v31 = v38;
            v12 = v37 ? v12 - v36 : v12;
        }
    }
    v39 = (void *)(v4 + ((uint64_t)v6 << 1));
    v40 = *(uint16_u *)(v39 + 32);
    v41 = v11 - v13;
    v42 = v12 - v13;
    if (v41 > 0xffffff) {
        v43 = v41;
        v44 = v42;
    } else {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v43 = v41 << 8;
        v44 = (v42 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v45 = (v43 >> 11) * v40;
    if (v44 >= v45) {
        v46 = *(uint16_u *)(v39 + 56);
        v47 = v43 - v45;
        v48 = v44 - v45;
        if (v47 > 0xffffff) {
            v49 = v47;
            v50 = v48;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v49 = v47 << 8;
            v50 = (v48 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v51 = (v49 >> 11) * v46;
        if (v50 >= v51) {
            v52 = *(uint16_u *)(v39 + 80);
            v53 = v49 - v51;
            v54 = v50 - v51;
            if (v53 > 0xffffff) {
                v55 = v53;
                v44 = v54;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v55 = v53 << 8;
                v44 = (v54 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v56 = (v55 >> 11) * v52;
            if (v44 >= v56) {
                v57 = *(uint16_u *)(v39 + 104);
                v58 = v55 - v56;
                v59 = v44 - v56;
                if (v58 > 0xffffff) {
                    v60 = v58;
                    v44 = v59;
                } else {
                    if ((uint64_t)a2 >= v2) {
                        return 0;
                    }
                    v60 = v58 << 8;
                    v44 = (v59 << 8) | *(uint8_t *)a2;
                    a2 = a2 + 1;
                }
                v61 = (v60 >> 11) * v57;
                if (v44 >= v61) {
                    v62 = v61;
                    v63 = v60 - v62;
                    v44 = v44 - v62;
                    v64 = (struct s_1456423d0_32 *)(v4 - 2560);
                    v65 = 12;
                    v66 = 3;
                } else {
                    v63 = v61;
                    v64 = (struct s_1456423d0_32 *)(v4 - 2560);
                    v65 = 12;
                    v66 = 3;
                }
            } else {
                v63 = v56;
                v64 = (struct s_1456423d0_32 *)(v4 - 2560);
                v65 = 12;
                v66 = 3;
            }
        } else {
            v67 = *(uint16_u *)(v9 - 3072);
            if (v51 > 0xffffff) {
                v68 = v51;
            } else {
                if ((uint64_t)a2 >= v2) {
                    return 0;
                }
                v68 = v51 << 8;
                v50 = (v50 << 8) | *(uint8_t *)a2;
                a2 = a2 + 1;
            }
            v69 = (v68 >> 11) * v67;
            if (v50 < v69) {
                if (v69 > 0xffffff || (uint64_t)a2 < v2) {
                    return 3;
                }
                return 0;
            }
            v70 = v69;
            v63 = v68 - v70;
            v44 = v50 - v70;
            v64 = (struct s_1456423d0_32 *)(v4 - 2560);
            v65 = 12;
            v66 = 3;
        }
    } else {
        v64 = (struct s_1456423d0_32 *)(v4 - 1536);
        v63 = v45;
        v65 = 0;
        v66 = 2;
    }
    v71 = v64->f0x0_16;
    if (v63 <= 0xffffff) {
        if ((uint64_t)a2 >= v2) {
            return 0;
        }
        v63 = v63 << 8;
        v44 = (v44 << 8) | *(uint8_t *)a2;
        a2 = a2 + 1;
    }
    v72 = (v63 >> 11) * v71;
    if (v44 >= v72) {
        v73 = v64->f0x10_16;
        v74 = v63 - v72;
        v75 = v44 - v72;
        if (v74 > 0xffffff) {
            v76 = v74;
            v44 = v75;
        } else {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v76 = v74 << 8;
            v44 = (v75 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v77 = (v76 >> 11) * v73;
        if (v44 >= v77) {
            v78 = (void *)v64 + 512;
            v19 = v76 - v77;
            v44 = v44 - v77;
            v79 = 256;
            v80 = 16;
        } else {
            v78 = (void *)v64 + (((uint64_t)v8 + 8) << 1);
            v19 = v77;
            v79 = 8;
            v80 = 8;
        }
    } else {
        v78 = (void *)v64 + ((uint64_t)v8 << 1);
        v19 = v72;
        v79 = 8;
        v80 = 0;
    }
    v81 = 1;
    do {
        v82 = *(uint16_u *)(v78 + ((uint64_t)v81 << 1));
        if (v19 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v83 = v81 << 1;
        v84 = (v19 >> 11) * v82;
        if (v44 >= v84) {
            v81 = v83 + 1;
            v19 = v19 - v84;
            v44 = v44 - v84;
        } else {
            v81 = v83;
            v19 = v84;
        }
    } while (v81 < v79);
    v85 = v81 + (v80 - v79);
    if (v65 > 3) {
        v24 = v66;
        v25 = 0;
        if (v19 > 0xffffff) {
            return v24;
        }
        return (uint64_t)a2 >= v2 ? v25 : v24;
    }
    v86 = 1;
    do {
        v87 = *(uint16_u *)(v4 + ((uint64_t)((v85 < 3 ? v85 : 3) << 6) << 1) + ((uint64_t)v86 << 1) + 128);
        if (v19 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v88 = v86 << 1;
        v89 = (v19 >> 11) * v87;
        if (v44 >= v89) {
            v86 = v88 + 1;
            v19 = v19 - v89;
            v44 = v44 - v89;
        } else {
            v86 = v88;
            v19 = v89;
        }
    } while (v86 < 64);
    v90 = v86 - 64;
    if (v90 < 4) {
        v24 = v66;
        v25 = 0;
        if (v19 > 0xffffff) {
            return v24;
        }
        return (uint64_t)a2 >= v2 ? v25 : v24;
    }
    v91 = v90 >> 1;
    v92 = v91 - 1;
    if (v90 > 13) {
        v93 = v91 - 5;
        do {
            if (v19 > 0xffffff) goto continue_b93;
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        continue_b93:
            v94 = v19 >> 1;
            v44 = v44 - ((((v44 - v94) >> 31) - 1) & v94);
            v19 = v94;
            v93 = v93 - 1;
        } while (v93 != 0);
        v19 = v94;
        v95 = 4;
    } else {
        v4 = v4 + ((uint64_t)(((v90 & 1) | 2) << ((uint8_t)v92 & 0x1f)) << 1) - 3328;
        v95 = v92;
    }
    v96 = 1;
    v97 = 1;
    do {
        v98 = *(uint16_u *)(v4 + ((uint64_t)v96 << 1));
        if (v19 <= 0xffffff) {
            if ((uint64_t)a2 >= v2) {
                return 0;
            }
            v19 = v19 << 8;
            v44 = (v44 << 8) | *(uint8_t *)a2;
            a2 = a2 + 1;
        }
        v99 = (v19 >> 11) * v98;
        v100 = v97 << 1;
        if (v44 >= v99) {
            v96 = v96 + v100;
            v19 = v19 - v99;
            v44 = v44 - v99;
        } else {
            v96 = v96 + (uint32_t)v97;
            v19 = v99;
        }
        v97 = v100;
        v95 = v95 - 1;
    } while (v95 != 0);
    v24 = v66;
    v25 = 0;
    if (v19 > 0xffffff) {
        return v24;
    }
    return (uint64_t)a2 >= v2 ? v25 : v24;
}

void sub_1456429e0(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t shadow_0[8];
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_3 = a4 << 1;
    shadow_1 = a2 - 5;
    sub_145640bb0(a3, &shadow_3, a1 + 5, &shadow_1, a1, 5, 0, shadow_0, &g_145fc7070);
    return;
}

uint64_t sub_145642a40(void *a1, void *a2)
{
    uint64_t v1, v4, v13, v15;
    uint128_t v2, v3;
    int64_t v5;
    void *v6, *v7, *v11, *v12, *v14;
    uint32_t v8, v9, v10, v16;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 == NULL) {
        return 0x660cb578;
    }
    v2 = v_shlv32x4(v_zext8to32x4(*(uint32_u *)a1), u128(0x1800000010, 0x800000000));
    v3 = v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if ((uint32_t)(v3 | v_shuffle8x16(v3, v3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1)) == 0x4131537e) {
        if (a2 != NULL) {
            v4 = sub_140090830(4336);
            *(uint64_u *)a2 = v4;
            if (v4 != 0) {
                v5 = 0;
                v6 = a1 + 4;
                do {
                    v7 = (void *)(v4 + (v5 << 2));
                    *(uint32_u *)v7 = 0;
                    v8 = *(uint8_t *)v6;
                    *(uint32_u *)v7 = v8;
                    v9 = ((uint32_t)*(uint8_t *)(v6 + 1) << 8) | v8;
                    *(uint32_u *)v7 = v9;
                    v10 = ((uint32_t)*(uint8_t *)(v6 + 2) << 16) | v9;
                    *(uint32_u *)v7 = v10;
                    v11 = v6 + 4;
                    *(uint32_u *)v7 = ((uint32_t)*(uint8_t *)(v6 + 3) << 24) | v10;
                    v5 = v5 + 1;
                    v6 = v11;
                } while (v5 < 60);
                v12 = (void *)(v4 + 240);
                v13 = 16;
                for (;;) {
                    v14 = v11;
                    v15 = 256;
                    do {
                        *(uint8_t *)v12 = 0;
                        v11 = v14 + 1;
                        *(uint8_t *)v12 = *(uint8_t *)v14;
                        v12 = v12 + 1;
                        v14 = v11;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                    if (v13 == 1) {
                        v16 = 0x24a187b9;
                        return v16;
                    }
                    v13 = v13 - 1;
                }
            }
            v16 = 0x1f6f4a79;
        } else {
            v16 = 0x299b836;
        }
    } else {
        v16 = 0x72788da6;
    }
    return v16;
}

uint64_t sub_145642ba0(struct s_1456432d0_2 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    void *v3;

    v1 = sub_1456406b0();
    if ((uint32_t)v1 != 0x24a187b9) {
        return v1;
    }
    if (a1 != NULL) {
        if (a3 != 0) {
            if (a2 == NULL) {
                return 0x6ba6afc6;
            }
            if (a4 == 0) {
                return 0x7033341e;
            }
        }
        if (((uint8_t)a3 & 0xf) == 0) {
            v2 = a3 >> 4;
            v3 = a2;
            while (v2 != 0) {
                sub_1456432d0(v3, v3 + (a4 - (uint64_t)a2), a1);
                v3 = v3 + 16;
                v2 = v2 - 1;
            }
            v1 = 0x24a187b9;
        } else {
            v1 = 0x71c88d87;
        }
    } else {
        v1 = 0x17838f22;
    }
    return v1;
}

void sub_145642c50(void *a1, void *a2, struct s_145642c50_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13;
    void *v6;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_146036f30 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_146037030 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_146037130 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_146037230 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_146037330 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_146037430 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_146037530 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_146037630 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_146037730 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_146037830 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_146037930 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_146037a30 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_146037b30 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_146037c30 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_146037d30 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_146037e30 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_14603a730 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_14603b330 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_146037f30 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_146039b30 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v11 = *(uint32_u *)(g_146038330 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_14603b730 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_146038f30 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_14603ab30 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v12 = *(uint32_u *)(g_146039330 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_146038730 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_146039f30 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_14603bb30 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v13 = *(uint32_u *)(g_14603a330 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_146039730 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_14603af30 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_146038b30 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v5 = *(uint32_u *)(g_146038330 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_14603b730 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_146038f30 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_14603ab30 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_146039730 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_14603a330 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_14603af30 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_146038b30 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_146038730 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_146039330 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_146039f30 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_14603bb30 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_14603a730 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_14603b330 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_146037f30 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_146039b30 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v14;
        v6 = v6 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 4080);
    return;
}

void sub_145643140(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v3, *v7, *v10, *v12, *v13, *v14, *v15, *v16;
    uint64_t v4, v5, v6, v8, v11, v17;
    uint32_t v9;

    v1 = (void *)a5;
    v2 = a4 + 15;
    if ((uint64_t)a4 > (uint64_t)a1 + 15 || (uint64_t)v2 < (uint64_t)a1) {
        *(uint128_u *)a4 = *(uint128_u *)a1 ^ *(uint128_u *)a4;
    } else {
        v3 = a4;
        v4 = 16;
        do {
            *(uint8_t *)v3 = *(uint8_t *)v3 ^ *(uint8_t *)(v3 + ((uint64_t)a1 - (uint64_t)a4));
            v3 = v3 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v5 = a3 - 16;
    if (a3 == 16) {
        sub_144e586f0(v1, a4, a3); return;
    }
    if (v5 < 8) {
        v6 = 0;
    } else {
        v7 = a4 + 16;
        if ((uint64_t)v7 > a2 - 1 + v5 || (uint64_t)v2 + v5 < a2) {
            if (v5 < 128) {
                v6 = 0;
                v8 = a2 - (uint64_t)a4;
            } else {
                v9 = (uint32_t)v5 & 0x7f;
                v8 = a2 - (uint64_t)a4;
                v10 = v7;
                v6 = 0;
                do {
                    v11 = v8 + (uint64_t)v10;
                    *(v256_u *)v10 = xor256(*(v256_u *)v10, *(v256_u *)(v11 - 16));
                    v12 = v10 + 32;
                    *(v256_u *)v12 = xor256(*(v256_u *)v12, *(v256_u *)(v11 + 16));
                    v13 = v10 + 64;
                    *(v256_u *)v13 = xor256(*(v256_u *)v13, *(v256_u *)(v11 + 48));
                    v14 = v10 + 96;
                    v6 = v6 + 128;
                    *(v256_u *)v14 = xor256(*(v256_u *)v14, *(v256_u *)(v11 + 80));
                    v10 = v10 + 128;
                } while (v6 < v5 - v9);
                if (v9 < 8) goto L_b17;
            }
            v15 = v7 + v6;
            do {
                v6 = v6 + 8;
                *(uint64_u *)v15 = *(uint64_u *)(v15 + v8 - 16) ^ *(uint64_u *)v15;
                v15 = v15 + 8;
            } while (v6 < (v5 & 0xfffffffffffffff8));
        L_b17:
            if (v6 >= v5) {
                sub_144e586f0(v1, a4, a3); return;
            }
        } else {
            v6 = 0;
        }
    }
    v16 = a4 + 16 + v6;
    v17 = v5 - v6;
    do {
        *(uint8_t *)v16 = *(uint8_t *)v16 ^ *(uint8_t *)(v16 + (a2 - (uint64_t)a4) - 16);
        v16 = v16 + 1;
        v17 = v17 - 1;
    } while (v17 != 0);
    sub_144e586f0(v1, a4, a3); return;
}

void sub_1456432d0(void *a1, void *a2, struct s_1456432d0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v7, v8, v10, v11, v12, v13;
    void *v6;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_14603bf30 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_14603c030 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_14603c130 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_14603c230 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_14603c330 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_14603c430 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_14603c530 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_14603c630 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_14603c730 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_14603c830 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_14603c930 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_14603ca30 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_14603cb30 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_14603cc30 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_14603cd30 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_14603ce30 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = v2;
    v6 = (void *)a3 + 20;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_14603f730 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_146040330 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_14603cf30 + (v1 >> 24 << 2)) ^ *(uint32_u *)(g_14603eb30 + ((uint64_t)(uint8_t)v5 << 2)) ^ *(uint32_u *)(v6 - 4);
        v11 = *(uint32_u *)(g_14603d330 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_146040730 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_14603df30 + ((uint64_t)v5 >> 24 << 2)) ^ *(uint32_u *)(g_14603fb30 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)v6;
        v12 = *(uint32_u *)(g_14603e330 + ((uint64_t)(uint8_t)(v5 >> 16) << 2)) ^ *(uint32_u *)(g_14603d730 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_14603ef30 + ((uint64_t)v8 >> 24 << 2)) ^ *(uint32_u *)(g_146040b30 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v6 + 4);
        v13 = *(uint32_u *)(g_14603f330 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_14603e730 + ((uint64_t)(uint8_t)(v5 >> 8) << 2)) ^ *(uint32_u *)(g_14603ff30 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_14603db30 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)(v6 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v5 = *(uint32_u *)(g_14603d330 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_146040730 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_14603df30 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_14603fb30 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v6 + 16);
        v7 = *(uint32_u *)(g_14603e730 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_14603f330 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_14603ff30 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_14603db30 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v6 + 24);
        v8 = *(uint32_u *)(g_14603d730 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_14603e330 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_14603ef30 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_146040b30 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v6 + 20);
        v1 = *(uint32_u *)(g_14603f730 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_146040330 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_14603cf30 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_14603eb30 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v6 + 12);
        v9 = v14;
        v6 = v6 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 4080);
    return;
}

void sub_1456437c0(void *a1, void *a2, struct s_1456437c0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13;
    void *v5;
    uint64_t v8;
    int32_t v9, v14;

    v1 = ((((((uint32_t)*(uint8_t *)(g_146040f30 + *(uint8_t *)a1) << 8) ^ *(uint8_t *)(g_146041030 + *(uint8_t *)(a1 + 1))) << 8) ^ *(uint8_t *)(g_146041130 + *(uint8_t *)(a1 + 2))) << 8) ^ *(uint8_t *)(g_146041230 + *(uint8_t *)(a1 + 3)) ^ a3->f0x0_32;
    v2 = ((((((uint32_t)*(uint8_t *)(g_146041330 + *(uint8_t *)(a1 + 4)) << 8) ^ *(uint8_t *)(g_146041430 + *(uint8_t *)(a1 + 5))) << 8) ^ *(uint8_t *)(g_146041530 + *(uint8_t *)(a1 + 6))) << 8) ^ *(uint8_t *)(g_146041630 + *(uint8_t *)(a1 + 7)) ^ a3->f0x4_32;
    v3 = ((((((uint32_t)*(uint8_t *)(g_146041730 + *(uint8_t *)(a1 + 8)) << 8) ^ *(uint8_t *)(g_146041830 + *(uint8_t *)(a1 + 9))) << 8) ^ *(uint8_t *)(g_146041930 + *(uint8_t *)(a1 + 10))) << 8) ^ *(uint8_t *)(g_146041a30 + *(uint8_t *)(a1 + 11)) ^ a3->f0x8_32;
    v4 = ((((((uint32_t)*(uint8_t *)(g_146041b30 + *(uint8_t *)(a1 + 12)) << 8) ^ *(uint8_t *)(g_146041c30 + *(uint8_t *)(a1 + 13))) << 8) ^ *(uint8_t *)(g_146041d30 + *(uint8_t *)(a1 + 14))) << 8) ^ *(uint8_t *)(g_146041e30 + *(uint8_t *)(a1 + 15)) ^ a3->f0xc_32;
    v5 = (void *)a3 + 20;
    v6 = v2;
    v7 = v4;
    v8 = v3;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(g_146043330 + ((uint64_t)(uint8_t)(v6 >> 16) << 2)) ^ *(uint32_u *)(g_146044730 + ((uint64_t)(uint8_t)(v8 >> 8) << 2)) ^ *(uint32_u *)(g_146041f30 + ((uint64_t)v1 >> 24 << 2)) ^ *(uint32_u *)(g_146045b30 + ((uint64_t)(uint8_t)v7 << 2)) ^ *(uint32_u *)(v5 - 4);
        v11 = *(uint32_u *)(g_146045730 + ((uint64_t)(uint8_t)(v7 >> 8) << 2)) ^ *(uint32_u *)(g_146044330 + ((uint64_t)(uint8_t)(v8 >> 16) << 2)) ^ *(uint32_u *)(g_146042f30 + ((uint64_t)v6 >> 24 << 2)) ^ *(uint32_u *)(g_146042b30 + ((uint64_t)(uint8_t)v1 << 2)) ^ *(uint32_u *)v5;
        v12 = *(uint32_u *)(g_146045330 + ((uint64_t)(uint8_t)(v7 >> 16) << 2)) ^ *(uint32_u *)(g_146042730 + ((uint64_t)(uint8_t)(v1 >> 8) << 2)) ^ *(uint32_u *)(g_146043f30 + (v8 >> 24 << 2)) ^ *(uint32_u *)(g_146043b30 + ((uint64_t)(uint8_t)v6 << 2)) ^ *(uint32_u *)(v5 + 4);
        v13 = *(uint32_u *)(g_146043730 + ((uint64_t)(uint8_t)(v6 >> 8) << 2)) ^ *(uint32_u *)(g_146042330 + ((uint64_t)(uint8_t)(v1 >> 16) << 2)) ^ *(uint32_u *)(g_146044f30 + ((uint64_t)v7 >> 24 << 2)) ^ *(uint32_u *)(g_146044b30 + ((uint64_t)(uint8_t)v8 << 2)) ^ *(uint32_u *)(v5 + 8);
        if (v9 == 12) break;
        v14 = v9 + 2;
        v1 = *(uint32_u *)(g_146043330 + ((uint64_t)(uint8_t)(v11 >> 16) << 2)) ^ *(uint32_u *)(g_146044730 + ((uint64_t)(uint8_t)(v12 >> 8) << 2)) ^ *(uint32_u *)(g_146041f30 + ((uint64_t)v10 >> 24 << 2)) ^ *(uint32_u *)(g_146045b30 + ((uint64_t)(uint8_t)v13 << 2)) ^ *(uint32_u *)(v5 + 12);
        v6 = *(uint32_u *)(g_146045730 + ((uint64_t)(uint8_t)(v13 >> 8) << 2)) ^ *(uint32_u *)(g_146044330 + ((uint64_t)(uint8_t)(v12 >> 16) << 2)) ^ *(uint32_u *)(g_146042f30 + ((uint64_t)v11 >> 24 << 2)) ^ *(uint32_u *)(g_146042b30 + ((uint64_t)(uint8_t)v10 << 2)) ^ *(uint32_u *)(v5 + 16);
        v7 = *(uint32_u *)(g_146042330 + ((uint64_t)(uint8_t)(v10 >> 16) << 2)) ^ *(uint32_u *)(g_146043730 + ((uint64_t)(uint8_t)(v11 >> 8) << 2)) ^ *(uint32_u *)(g_146044f30 + ((uint64_t)v13 >> 24 << 2)) ^ *(uint32_u *)(g_146044b30 + ((uint64_t)(uint8_t)v12 << 2)) ^ *(uint32_u *)(v5 + 24);
        v8 = *(uint32_u *)(g_146042730 + ((uint64_t)(uint8_t)(v10 >> 8) << 2)) ^ *(uint32_u *)(g_146045330 + ((uint64_t)(uint8_t)(v13 >> 16) << 2)) ^ *(uint32_u *)(g_146043f30 + ((uint64_t)v12 >> 24 << 2)) ^ *(uint32_u *)(g_146043b30 + ((uint64_t)(uint8_t)v11 << 2)) ^ *(uint32_u *)(v5 + 20);
        v9 = v14;
        v5 = v5 + 32;
    } while (v9 < 14);
    *(uint8_t *)a2 = *(uint8_t *)((void *)a3 + ((uint64_t)v10 >> 24) + 240);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 16) + 496);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 8) + 752);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)((void *)a3 + (uint8_t)v13 + 1008);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)((void *)a3 + ((uint64_t)v11 >> 24) + 1264);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)((void *)a3 + (uint8_t)(v12 >> 16) + 1520);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 8) + 1776);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)((void *)a3 + (uint8_t)v10 + 2032);
    *(uint8_t *)(a2 + 8) = *(uint8_t *)((void *)a3 + ((uint64_t)v12 >> 24) + 2288);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)((void *)a3 + (uint8_t)(v13 >> 16) + 2544);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 8) + 2800);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)((void *)a3 + (uint8_t)v11 + 3056);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)((void *)a3 + ((uint64_t)v13 >> 24) + 3312);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)((void *)a3 + (uint8_t)(v10 >> 16) + 3568);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)((void *)a3 + (uint8_t)(v11 >> 8) + 3824);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)((void *)a3 + (uint8_t)v12 + 4080);
    return;
}

uint64_t sub_145643ca0(void)
{
    void *v1, *v7, *v17, *v19, *v20, *v21;
    uint128_t v2, v3, v5, v6, v11, v12, v13, v14;
    uint64_t v4, v18;
    v256_t v8, v9, v10, v15, v16;
    int64_t v22;

    if (*(uint8_t *)&g_1468421d1 == 0) {
        return 0x3f1ba1a4;
    }
    v1 = (void *)sub_140090830(0x90000);
    if (v1 == NULL) {
        return 0x74c862a5;
    }
    sub_145643f30(&g_146065f50, 0x50c87, v1, 0x48000);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v1 + (v4 << 1);
        v8 = xor256(concat256_128(v3, v2), *(v256_u *)v7);
        v9 = xor256(concat256_128(v6, v5), *(v256_u *)(v7 + 32));
        v2 = trunc128_256(v8);
        v3 = extract128_256(v8, 128);
        v4 = v4 + 32;
        v5 = trunc128_256(v9);
        v6 = extract128_256(v9, 128);
    } while (v4 != 0x48000);
    v10 = xor256(v9, v8);
    v11 = extract128_256(v10, 128) ^ v_shuffle8x16(extract128_256(v10, 128), extract128_256(v10, 128), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v12 = v11 ^ v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v13 = trunc128_256(v10) ^ v_shuffle8x16(trunc128_256(v10), trunc128_256(v10), 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v14 = v13 ^ v_shuffle8x16(v13, v13, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1);
    v15 = zext256_16((uint16_t)((uint32_t)(v14 ^ v_shuffle8x16(v14, v14, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1)) ^ (uint32_t)(v12 ^ v_shuffle8x16(v12, v12, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1))));
    v16 = v_shuffle16x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v17 = v1 + 64;
    v18 = 4608;
    do {
        v19 = v17 - 64;
        *(v256_u *)v19 = xor256(v16, *(v256_u *)v19);
        v20 = v17 - 32;
        *(v256_u *)v20 = xor256(v16, *(v256_u *)v20);
        *(v256_u *)v17 = xor256(v16, *(v256_u *)v17);
        v21 = v17 + 32;
        *(v256_u *)v21 = xor256(v16, *(v256_u *)v21);
        v17 = v17 + 128;
        v18 = v18 - 1;
    } while (v18 != 0);
    if ((uint64_t)v1 + 0x8fffe < (uint64_t)&g_14701f340 || (uint64_t)v1 > (uint64_t)&g_1470af33e) {
        memcpy(&g_14701f340, v1, 0x90000);
    } else {
        v22 = (uint64_t)&g_14701f340;
        do {
            *(uint16_u *)v22 = *(uint16_u *)((uint64_t)v1 + 0xfffffffeb8fe0cc0 + v22);
            v22 = v22 + 2;
        } while (v22 < (int64_t)&g_1470af340);
    }
    sub_1400fc310(v1);
    *(uint8_t *)&g_1468421d1 = 0;
    return 0x3f1ba1a4;
}

uint64_t sub_145643e40(void)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3, v7, v8;
    void *v4, *v9;
    uint64_t v5, v10, v11, v12;
    int64_t v6;

    if (*(uint8_t *)&g_147127340 != 0) {
        return 0x3f1ba1a4;
    }
    if (*(uint8_t *)&g_1468421d0 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            if (v1 != 0) {
                v3 = 0;
                v4 = (void *)&g_146045f50;
                v5 = 0;
                v6 = 0;
                do {
                    if (v3 <= 7) {
                        v5 = v5 | ((uint64_t)*(uint32_u *)v4 << ((uint8_t)v3 & 0x3f));
                        v4 = v4 + 4;
                        v3 = v3 + 32;
                    }
                    *(uint8_t *)(g_1468221d0 + v6) = v2 ^ (uint8_t)v5;
                    v6 = v6 + 1;
                    v3 = v3 - 8;
                    v5 = v5 >> 8;
                } while (v6 < 131072);
                v7 = v1 + 1;
                if (v7 >= 2) break;
                v1 = v7;
            } else {
                v8 = 0;
                v9 = (void *)&g_146045f50;
                v10 = 0;
                v11 = 0x20000;
                do {
                    if (v8 <= 7) {
                        v10 = v10 | ((uint64_t)*(uint32_u *)v9 << ((uint8_t)v8 & 0x3f));
                        v8 = v8 + 32;
                        v9 = v9 + 4;
                    }
                    v2 = v2 ^ (uint8_t)v10;
                    v8 = v8 - 8;
                    v10 = v10 >> 8;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v1 = v1 + 1;
            }
        }
    }
    *(uint8_t *)&g_1468421d0 = 0;
    v12 = sub_145643ca0();
    if ((uint32_t)v12 != 0x3f1ba1a4) {
        return v12;
    }
    *(uint8_t *)&g_147127340 = 1;
    return 0x3f1ba1a4;
}

void sub_145643f30(uint64_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint8_t shadow_0[8];
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_3 = a4 << 1;
    shadow_1 = a2 - 5;
    sub_145640bb0(a3, &shadow_3, a1 + 5, &shadow_1, a1, 5, 0, shadow_0, &g_146045f40);
    return;
}
