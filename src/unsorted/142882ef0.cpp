#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142882ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400be110.h"
#include "unsorted/1400be1d0.h"
#include "unsorted/140155cf0.h"
#include "unsorted/14017eb10.h"
#include "unsorted/140196e10.h"
#include "unsorted/1403303f0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140573640.h"
#include "unsorted/14093a7f0.h"
#include "unsorted/140a29a30.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/140c89510.h"
#include "unsorted/140dcac40.h"
#include "unsorted/140eec590.h"
#include "unsorted/140fdf4b0.h"
#include "unsorted/141110fb0.h"
#include "unsorted/141143140.h"
#include "unsorted/141143180.h"
#include "unsorted/1413adb60.h"
#include "unsorted/1413adb80.h"
#include "unsorted/141580e80.h"
#include "unsorted/141aaa5a0.h"
#include "unsorted/141ad8510.h"
#include "unsorted/141b7a5a0.h"
#include "unsorted/141bcad10.h"
#include "unsorted/141c36490.h"
#include "unsorted/141d4ee70.h"
#include "unsorted/141d8e120.h"
#include "unsorted/1427717f0.h"
#include "unsorted/1427a5390.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/1427c4960.h"
#include "unsorted/1427c54d0.h"
#include "unsorted/1427c8610.h"
#include "unsorted/1427c8790.h"
#include "unsorted/1427c8800.h"
#include "unsorted/1427c88e0.h"
#include "unsorted/1427c8980.h"
#include "unsorted/1427c8a10.h"
#include "unsorted/1427c8d20.h"
#include "unsorted/1427c8d90.h"
#include "unsorted/1427c8e00.h"
#include "unsorted/1427ca790.h"
#include "unsorted/1427ca870.h"
#include "unsorted/1427cb890.h"
#include "unsorted/1427cbda0.h"
#include "unsorted/142882e90.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144ef6cc0.h"
#include "unsorted/14512ab80.h"
#include "unsorted/14534bdb0.h"
#include "unsorted/145449de0.h"
#include "unsorted/145b16d10.h"

struct class_1462fbe20 *class_1462fbe20::deleting_dtor(uint32_t a2)
{
    uint16_t v1;

    this->vt = ((struct class_1462fbe20_vtbl *)((void *)&g_1462fbe20));
    v1 = this->f0x1a_16;
    if (v1 != 0) {
        sub_142885730(((struct s_142885730_0 *)(this->f0x10_64)), v1);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fbe20::vf1()
{
    uint64_t rbp;
    uint128_t xmm7;
    struct s_142882f40_32 *v1;
    uint32_t v2, v6, v9, v11, v12, v18, v19, v20, v21, v23, v24, v26, v32, v33, v34, v39, v45, v47, v62,
        v75, v89, v94, v102, v103, v106, v107, v160, v161, v165, v168, v169, v173, v217, v264, v272, v280,
        v295;
    void *v3, *v13, *v15, *v27, *v29, *v31, *v37, *v43, *v44, *v46, *v48, *v49, *v51, *v52, *v53, *v57,
        *v58, *v60, *v63, *v64, *v66, *v67, *v90, *v93, *v99, *v111, *v112, *v114, *v115, *v116, *v117,
        *v118, *v119, *v121, *v123, *v124, *v127, *v129, *v130, *v134, *v136, *v137, *v139, *v140, *v142,
        *v144, *v145, *v149, *v151, *v152, *v155, *v157, *v158, *v171, *v175, *v177, *v178, *v182, *v183,
        *v187, *v188, *v189, *v190, *v197, *v198, *v202, *v203, *v207, *v208, *v209, *v210, *v219, *v231,
        *v232, *v233, *v234, *v235, *v239, *v240, *v241, *v243, *v246, *v248, *v249, *v251, *v257, *v259,
        *v261, *v262, *v263, *v265, *v267, *v268, *v271, *v273, *v275, *v278, *v279, *v284, *v286, *v287,
        *v290, *v292, *v293, *v297, *v300, *v302, *v316, *v317, *v318, *v319, *v320, *v321, *v322, *v323,
        *v333, *v335, *v336, *v338, *v342, *v344, *v345, *v347;
    uint128_t v4, v179, v184, v191, v195, v199, v204, v211, v215, v331, v332;
    uint64_t v5, v14, v25, v28, v30, v35, v38, v42, v50, v54, v56, v59, v61, v65, v68, v69, v70, v71,
        v73, v74, v82, v92, v95, v97, v98, v101, v104, v105, v109, v110, v113, v122, v125, v128, v131,
        v132, v135, v138, v143, v146, v147, v150, v153, v156, v159, v162, v163, v164, v166, v167, v172,
        v174, v176, v180, v181, v186, v192, v193, v200, v201, v206, v212, v213, v225, v227, v230, v237,
        v238, v247, v250, v252, v254, v255, v256, v260, v266, v269, v270, v274, v276, v277, v285, v288,
        v291, v294, v299, v307, v308, v309, v310, v311, v314, v315, v334, v337, v339, v340, v343, v346,
        v348;
    struct s_142882f40_33 *v7;
    struct s_142882f40_34 *v8;
    struct s_142882f40_35 *v10;
    uint16_t v16, v36, v55, v88, v120, v126, v133, v141, v148, v154, v170, v223, v242, v244, v245, v253,
        v258, v283, v289, v303, v304, v305, v306, v341;
    struct s_142882f40_44 *v17;
    struct s_142882f40_45 *v22;
    struct s_142882f40_47 *v40;
    struct s_142882f40_46 *v41;
    uint8_t v72;
    int32_t v76, v78, v83, v85, v218, v221;
    bool v77, v220;
    struct s_142882f40_36 *v79;
    struct s_140dcb050_0 *v80;
    struct s_142882f40_37 *v81;
    int64_t v84;
    struct s_142882f40_38 *v86;
    v256_t v87, v96, v185, v194, v196, v205, v214, v216, v236, v301, v312, v313, v324, v325, v326, v327,
        v328, v329, v330;
    float v91;
    struct s_142882f40_39 *v100;
    struct s_142882f40_40 *v108;
    struct s_142882f40_41 *v222;
    struct s_142885730_0 *v224, *v226;
    struct s_142882f40_43 *v228;
    struct s_142882f40_42 *v229;
    struct s_142882f40_49 *v281, *v282;
    struct s_145449de0_1 *v296;
    struct s_145449de0_0 *v298;
    uint8_t local_3b1;
    uint8_t local_3b0[8];
    uint64_t local_3a8;
    uint8_t local_3a0[8];
    uint8_t local_398[8];
    uint8_t local_390[8];
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[32];
    uint8_t local_358[161];
    uint8_t local_2b0[12];
    uint8_t local_2a0[8];
    uint8_t local_298[96];
    uint8_t local_238[49];
    uint8_t local_200[12];
    uint8_t local_1f0[73];
    uint8_t local_1a0[32];
    uint8_t local_180[40];
    uint8_t local_158[132];

    v1 = (struct s_142882f40_32 *)sub_140c896e0(((struct s_140006bb0_0 *)(*(uint64_u *)&g_14aae3b70)));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v_eq32x4(xmm7, xmm7);
    *(ptr_u *)&local_358[144] = this;
    *(ptr_u *)&local_1a0[16] = ((char *)(v3)) + ((uint64_t)v2 << 2);
    *(v256_u *)&local_180[8] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v5 = (rbp & 0xffffffffffffff00) | 1;
    do {
        *(uint64_u *)local_2b0 = 0;
        *(uint32_u *)&local_2b0[8] = 0;
        *(uint8_t *)&local_358[160] = v5;
        *(uint64_u *)local_2a0 = 0;
        sub_1413adb60(((struct s_1401da720_35 *)(local_298)));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_298[24])));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_298[48])));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_298[72])));
        sub_1413adb60(((struct s_1401da720_35 *)(local_238)));
        sub_1413adb60(((struct s_1401da720_35 *)(&local_238[24])));
        *(uint64_u *)local_200 = 0;
        *(uint32_u *)&local_200[8] = 0;
        *(uint64_u *)local_1a0 = 0;
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint128_u *)local_1f0 = 0;
        *(uint64_u *)&local_1f0[16] = 0;
        *(uint8_t *)&local_1f0[72] = v5;
        v6 = *(uint32_u *)v3;
        v7 = (struct s_142882f40_33 *)sub_141110fb0(v6);
        *(uint64_u *)local_3a0 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        local_3a8 = 0;
        *(uint64_u *)local_390 = 0;
        *(uint64_u *)local_398 = 0;
        if (v7 != NULL) {
            v8 = (struct s_142882f40_34 *)v7->f0x38_64;
            if (v8 != NULL) {
                v9 = v8->f0x1b0_32;
                if (v9 != 0x1ffff) {
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = v9 & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                    if ((~v12 & v10->f0x30_32) != 0) {
                        v8 = (struct s_142882f40_34 *)(uint64_t)v11;
                    } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                        v8 = (struct s_142882f40_34 *)(uint64_t)v11;
                    } else {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = v11 * v10->f0x8_32;
                            *(uint32_u *)local_358 = 0;
                            *(uint32_u *)local_378 = 0;
                            v15 = ((char *)(v13)) + v14;
                            sub_140fe08b0(((struct s_1400016d0_33 *)(v15)), local_358, local_378, 1);
                            *(uint64_u *)local_398 = (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)local_358, 0) | (uint32_t)v_fcmp_ole32x4((uint128_t)*(uint32_u *)local_378, 0);
                            *(uint64_u *)local_390 = sub_1427aa550(((struct s_1400016d0_33 *)(v15)), 0x2f77d9, 0x1868c65d);
                            *(uint64_u *)local_3a0 = 0;
                            local_3a8 = (uint64_t)v15;
                            goto L_b10;
                        }
                        v8 = (struct s_142882f40_34 *)(uint64_t)v11;
                    }
                }
            }
            local_3a8 = 0;
            *(uint64_u *)local_390 = 0;
            *(uint64_u *)local_398 = 0;
            *(uint64_u *)local_3a0 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        }
    L_b10:
        v16 = *(uint16_u *)&g_1478aba68;
        local_388 = (uint64_t)v3;
        if (v16 != 0) {
            local_3b1 = (uint8_t)*(uint64_u *)local_3a0 | *(uint8_t *)local_398 | ((uint8_t)*(uint64_u *)local_390 ^ 1);
            v17 = (struct s_142882f40_44 *)&g_1478aba58;
            v18 = 0;
            do {
                v19 = *(uint32_u *)v3;
                v20 = *(uint32_u *)(v17->f0x8_64 + ((uint64_t)v18 << 3));
                *(uint32_u *)local_3b0 = v20;
                sub_141143180(local_378, v19, v20);
                v21 = *(uint32_u *)local_378;
                if ((uint16_t)v21 != 0xffff) {
                    v22 = (struct s_142882f40_45 *)sub_141143140(v21);
                    if (v22 != NULL) {
                        v23 = v22->f0x4_32;
                        if (v23 == 0) {
                            local_380 = 0;
                            v24 = 0;
                        } else {
                            v25 = sub_144d9c140(4, (uint64_t)v23 << 3);
                            v26 = v22->f0x4_32;
                            local_380 = v25;
                            if (v26 == 0) {
                                v24 = 0;
                            } else {
                                v27 = (void *)v22->f0x8_64;
                                if ((*(uint8_t *)local_398 & 1) == 0) {
                                    v28 = 0;
                                    v24 = 0;
                                    do {
                                        v29 = ((char *)(v27)) + v28;
                                        if ((uint8_t)sub_143e47b90(0, *(uint32_u *)v29, 0x16962b54) == 0) {
                                            *(uint64_u *)(local_380 + ((uint64_t)v24 << 3)) = *(uint64_u *)v29;
                                            v24 = v24 + 1;
                                        }
                                        v28 = v28 + 8;
                                    } while ((uint64_t)v26 << 3 != v28);
                                    v3 = (void *)local_388;
                                } else {
                                    v30 = 0;
                                    v24 = 0;
                                    do {
                                        sub_141aaa7a0(local_358, *(uint32_u *)local_388, 1);
                                        v31 = ((char *)(v27)) + v30;
                                        v32 = *(uint32_u *)v31;
                                        if (*(uint32_u *)local_358 == *(uint32_u *)local_3b0) {
                                            if ((uint8_t)sub_143e47c30(v32, 0x2f77d9, 0x1868c65d) != 0) goto continue_b160;
                                        }
                                        if ((uint8_t)sub_143e47b90(0, v32, 0x16962b54) == 0) {
                                            *(uint64_u *)(local_380 + ((uint64_t)v24 << 3)) = *(uint64_u *)v31;
                                            v24 = v24 + 1;
                                        }
                                    continue_b160:
                                        v30 = v30 + 8;
                                    } while ((uint64_t)v26 << 3 != v30);
                                    v3 = (void *)local_388;
                                }
                            }
                        }
                        v33 = *(uint32_u *)v3;
                        v34 = *(uint32_u *)local_3b0;
                        sub_1427c4e70(local_358, v33, v34);
                        *(uint64_u *)&local_378[16] = *(uint32_u *)local_358;
                        v35 = sub_1427c5020(v33, v34);
                        *(uint8_t *)&local_358[160] = 0;
                        *(uint64_u *)&local_1a0[24] = v35;
                        v36 = *(uint16_u *)&local_2b0[8];
                        v37 = *(ptr_u *)local_2b0;
                        if (v36 != *(uint16_u *)&local_2b0[10]) {
                            v38 = v36;
                        } else {
                            v39 = (uint64_t)v36 + 16;
                            *(uint64_u *)&local_358[152] = v36;
                            *(uint32_u *)&local_378[28] = v39;
                            *(uint64_u *)&local_378[8] = sub_144d9c140(8, (uint64_t)(v39 << 4) * 3);
                            if (v36 != 0) {
                                v40 = (struct s_142882f40_47 *)(*(uint64_u *)&local_378[8] + 24);
                                v41 = ((struct s_140001830_35 *)(((char *)(v37)) + 24));
                                v42 = (uint64_t)((uint32_t)*(uint64_u *)&local_358[152] << 4) * 3;
                                do {
                                    if ((uint64_t)v40 == 24) goto continue_b175;
                                    *(uint32_u *)(((char *)((void *)v40)) - 24) = *(uint32_u *)(((char *)((void *)v41)) - 24);
                                    v43 = ((char *)((void *)v40)) - 16;
                                    *(uint128_u *)v43 = 0;
                                    v44 = ((char *)((void *)v41)) - 12;
                                    v45 = *(uint32_u *)v44;
                                    v46 = ((char *)((void *)v41)) - 16;
                                    v47 = *(uint32_u *)v46;
                                    if (((v47 != 0) | (v45 == 0)) != 1) {
                                        v48 = (void *)sub_144d9c140(4, (uint64_t)v45 << 3);
                                        v49 = ((char *)((void *)v40)) - 8;
                                        *(ptr_u *)v49 = v48;
                                        if (v48 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v43 = v45;
                                        memcpy(v48, ((void *)(*(uint64_u *)(((char *)((void *)v41)) - 8))), (uint64_t)*(uint32_u *)v44 << 3);
                                        v50 = *(uint64_u *)v49;
                                        *(uint64_u *)v43 = *(uint64_u *)v46;
                                        *(uint64_u *)v46 = 0;
                                        if (v50 != 0) {
                                            sub_144d9c130(v50);
                                        }
                                    } else {
                                        *(uint32_u *)v43 = v47;
                                        *(uint32_u *)(((char *)((void *)v40)) - 12) = v45;
                                        *(uint32_u *)v44 = 0;
                                    }
                                    v51 = ((char *)((void *)v40)) - 8;
                                    *(uint64_u *)v51 = 0;
                                    v52 = ((char *)((void *)v41)) - 8;
                                    *(uint64_u *)v51 = *(uint64_u *)v52;
                                    *(uint64_u *)v52 = 0;
                                    *(uint32_u *)v46 = 0;
                                    *(uint128_u *)v40 = 0;
                                    sub_140c4eb90(((struct s_1409cd730_32 *)(v40)), ((struct s_1409cd730_32 *)(v41)));
                                    v40->f0x10_64 = v41->f0x10_64;
                                    v5 = ((uint64_t)v45 & 0xffffffffffffff00) | 1;
                                continue_b175:
                                    v40 = ((struct s_140001830_35 *)(((char *)((void *)v40)) + 48));
                                    v41 = ((struct s_140001830_35 *)(((char *)((void *)v41)) + 48));
                                    v42 = v42 - 48;
                                } while (v42 != 0);
                            }
                            v53 = *(ptr_u *)&local_378[8];
                            v54 = ((uint32_t)(*(uint64_u *)&local_358[152] * 3) << 4) + (uint64_t)v53;
                            if (v53 != NULL) {
                                *(uint32_u *)v54 = 0;
                                *(v256_u *)(v54 + 8) = v256(0, 0, 0, 0);
                                *(uint32_u *)(v54 + 40) = 0;
                            }
                            *(uint32_u *)(v54 + 48) = 0;
                            *(v256_u *)(v54 + 56) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 88) = 0;
                            *(uint32_u *)(v54 + 96) = 0;
                            *(v256_u *)(v54 + 104) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 136) = 0;
                            *(uint32_u *)(v54 + 144) = 0;
                            *(v256_u *)(v54 + 152) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 184) = 0;
                            *(uint32_u *)(v54 + 192) = 0;
                            *(v256_u *)(v54 + 200) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 232) = 0;
                            *(uint32_u *)(v54 + 240) = 0;
                            *(v256_u *)(v54 + 248) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 280) = 0;
                            *(uint32_u *)(v54 + 288) = 0;
                            *(uint32_u *)(v54 + 328) = 0;
                            *(v256_u *)(v54 + 296) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 336) = 0;
                            *(v256_u *)(v54 + 344) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 376) = 0;
                            *(uint32_u *)(v54 + 384) = 0;
                            *(v256_u *)(v54 + 392) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 424) = 0;
                            *(uint32_u *)(v54 + 432) = 0;
                            *(v256_u *)(v54 + 440) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 472) = 0;
                            *(uint32_u *)(v54 + 480) = 0;
                            *(v256_u *)(v54 + 488) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 520) = 0;
                            *(uint32_u *)(v54 + 528) = 0;
                            *(v256_u *)(v54 + 536) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 568) = 0;
                            *(uint32_u *)(v54 + 576) = 0;
                            *(uint32_u *)(v54 + 616) = 0;
                            *(v256_u *)(v54 + 584) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 624) = 0;
                            *(uint32_u *)(v54 + 664) = 0;
                            *(v256_u *)(v54 + 632) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 672) = 0;
                            *(uint32_u *)(v54 + 712) = 0;
                            *(v256_u *)(v54 + 680) = v256(0, 0, 0, 0);
                            *(uint32_u *)(v54 + 720) = 0;
                            *(uint32_u *)(v54 + 760) = 0;
                            *(v256_u *)(v54 + 728) = v256(0, 0, 0, 0);
                            v55 = *(uint16_u *)&local_2b0[10];
                            if (v55 != 0) {
                                v56 = 0;
                                do {
                                    v57 = ((char *)(v37)) + v56;
                                    *(uint32_u *)(((char *)(v57)) + 28) = 0;
                                    v58 = ((char *)(v57)) + 32;
                                    v59 = *(uint64_u *)v58;
                                    if (v59 != 0) {
                                        sub_144d9c130(v59);
                                    }
                                    *(uint32_u *)(((char *)(v57)) + 24) = 0;
                                    *(uint64_u *)v58 = 0;
                                    *(uint32_u *)(((char *)(v57)) + 12) = 0;
                                    v60 = ((char *)(v57)) + 16;
                                    v61 = *(uint64_u *)v60;
                                    if (v61 != 0) {
                                        sub_144d9c130(v61);
                                    }
                                    *(uint32_u *)(((char *)(v57)) + 8) = 0;
                                    *(uint64_u *)v60 = 0;
                                    v56 = v56 + 48;
                                } while ((uint64_t)((uint32_t)v55 << 4) * 3 != v56);
                            }
                            if (v37 != NULL) {
                                sub_144d9c130(((uint64_t)(v37)));
                            }
                            v37 = *(ptr_u *)&local_378[8];
                            *(uint16_u *)&local_2b0[10] = *(uint32_u *)&local_378[28];
                            *(ptr_u *)local_2b0 = v37;
                            v38 = *(uint16_u *)&local_2b0[8];
                        }
                        v62 = *(uint32_u *)local_3b0;
                        *(uint16_u *)&local_2b0[8] = v38 + 1;
                        v63 = ((char *)(v37)) + ((uint32_t)((uint64_t)(uint16_t)v38 * 3) << 4);
                        *(uint32_u *)v63 = v62;
                        v64 = ((char *)(v63)) + 12;
                        *(uint32_u *)v64 = 0;
                        v3 = (void *)local_388;
                        if (v24 != 0) {
                            v65 = (uint64_t)v24 << 3;
                            v66 = ((char *)(v63)) + 8;
                            if (*(uint32_u *)v66 < v24) {
                                v67 = ((char *)(v63)) + 16;
                                v68 = *(uint64_u *)v67;
                                if (v68 != 0) {
                                    sub_144d9c130(v68);
                                }
                                *(uint64_u *)v67 = 0;
                                *(uint32_u *)v66 = 0;
                                v69 = sub_144d9c140(4, v65);
                                *(uint64_u *)v67 = v69;
                                if (v69 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v66 = v24;
                            }
                            memcpy(((void *)(*(uint64_u *)(((char *)(v63)) + 16))), ((void *)(local_380)), v65);
                            *(uint32_u *)v64 = v24;
                        }
                        v70 = *(uint64_u *)&local_1a0[24];
                        v71 = local_380;
                        *(uint32_u *)(((char *)(v63)) + 28) = 0;
                        *(uint64_u *)(((char *)(v63)) + 40) = (v70 << 32) + *(uint64_u *)&local_378[16];
                        if (v71 != 0) {
                            sub_144d9c130(v71);
                        }
                    }
                }
                sub_141aaa7a0(local_358, *(uint32_u *)v3, 1);
                if (*(uint32_u *)local_358 != *(uint32_u *)local_3b0) goto continue_b209;
                v72 = local_3b1 & 1;
                *(v256_u *)&local_238[17] = v256(0, 0, 0, 0);
                *(v256_u *)local_238 = v256(0, 0, 0, 0);
                *(v256_u *)&local_298[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_298[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_298 = v256(0, 0, 0, 0);
                if (v72 == 0) {
                    v73 = ((uint64_t)(sub_1413adca0(*(uint32_u *)(local_3a8 + 156))));
                    if (v73 == 0) goto continue_b209;
                    v74 = 144;
                } else {
                    if (*(uint8_t *)local_390 != 0) goto continue_b209;
                    v75 = *(uint32_u *)v3;
                    if ((uint8_t)sub_1427c8790(v75) == 0) goto continue_b209;
                    sub_1427c8800(((struct s_1401da720_35 *)(local_358)), v75);
                    v73 = (uint64_t)local_358;
                    v74 = 144;
                }
                memcpy(local_298, ((void *)(v73)), v74);
                *(uint8_t *)&local_238[48] = 1;
            continue_b209:
                v76 = v18 + 1;
                v77 = v76 >= v17->f0x10_16;
                v78 = v77 ? 0 : v76;
                v17 = v77 ? NULL : v17;
                v18 = v78;
            } while (((v17 != NULL) | (v18 != 0)) != 0);
        }
        if (*(uint8_t *)local_3a0 == 0) {
            v79 = (struct s_142882f40_36 *)local_3a8;
            v80 = (struct s_140dcb050_0 *)sub_14534c940(v79->f0x9c_32);
            if (v80 != NULL) {
                v81 = (struct s_142882f40_37 *)sub_140dcb050(v80);
                if (v81 != NULL) {
                    v82 = *(uint64_u *)local_200;
                    if (v82 != 0) {
                        sub_144d9c130(v82);
                    }
                    *(uint64_u *)local_200 = 0;
                    *(uint32_u *)&local_200[8] = 0;
                    v83 = v81->f0x1414_32;
                    if (v83 >= 1) {
                        v84 = 0;
                        v85 = v83;
                        do {
                            v86 = (struct s_142882f40_38 *)sub_144ef6cc0(*(uint16_u *)(((char *)((void *)v81)) + (v84 << 1) + 5144));
                            if (v86 == NULL) goto continue_b29;
                            v87 = *(v256_t *)&g_1461621e0;
                            *(uint64_u *)local_158 = 0x1d632ba1;
                            *(uint128_t *)&local_158[16] = 0;
                            *(uint64_u *)&local_158[32] = 0x3f800000;
                            *(uint64_u *)&local_158[40] = 0x3f80000000000000;
                            *(uint64_u *)&local_158[48] = 0x3f80000000000000;
                            *(uint64_u *)&local_158[56] = 0;
                            *(uint64_u *)&local_158[64] = 0;
                            *(uint64_u *)&local_158[72] = 0x3f800000;
                            *(uint128_t *)&local_158[80] = 0;
                            *(v256_u *)&local_158[96] = v87;
                            *(uint32_u *)&local_158[128] = 0;
                            sub_141bcaf80(((struct s_141bcaf80_0 *)(local_158)), v79, v86);
                            v88 = *(uint16_u *)&local_200[8];
                            v89 = v86->f0x84_32;
                            v90 = *(ptr_u *)local_200;
                            v91 = *(float_u *)&g_14abce284 - v86->f0x290_f32;
                            if (v88 != *(uint16_u *)&local_200[10]) {
                                v92 = v88;
                                v93 = v90;
                            } else {
                                v94 = (uint32_t)v88 + 16;
                                v93 = (void *)sub_144d9c140(16, (uint64_t)(v94 << 5) * 5);
                                v95 = (uint64_t)((uint32_t)v88 << 5) * 5;
                                memcpy(v93, v90, v95);
                                v96 = *(v256_t *)&g_1461621e0;
                                v97 = 0;
                                do {
                                    v98 = (uint64_t)v93 + v95 + v97;
                                    if (v98 != 0) {
                                        *(uint64_u *)v98 = 0x1d632ba1;
                                        *(uint128_t *)(v98 + 16) = 0;
                                        *(uint64_u *)(v98 + 32) = 0x3f800000;
                                        *(uint64_u *)(((char *)((void *)(v98 + 32))) + 8) = 0x3f80000000000000;
                                        *(uint64_u *)(v98 + 48) = 0x3f80000000000000;
                                        *(uint64_u *)(((char *)((void *)(v98 + 48))) + 8) = 0;
                                        *(uint64_u *)(v98 + 64) = 0;
                                        *(uint64_u *)(((char *)((void *)(v98 + 64))) + 8) = 0x3f800000;
                                        *(uint128_t *)(v98 + 80) = 0;
                                        *(v256_u *)(v98 + 96) = v96;
                                        *(uint64_u *)(v98 + 144) = 0;
                                        *(uint32_u *)(v98 + 128) = 0;
                                    }
                                    v97 = v97 + 160;
                                } while (v97 != 2560);
                                if (v90 != NULL) {
                                    sub_144d9c130(((uint64_t)(v90)));
                                }
                                *(uint16_u *)&local_200[10] = v94;
                                *(ptr_u *)local_200 = v93;
                                v92 = *(uint16_u *)&local_200[8];
                                v3 = (void *)local_388;
                            }
                            *(uint16_u *)&local_200[8] = v92 + 1;
                            v99 = ((char *)(v93)) + ((uint32_t)((uint64_t)(uint16_t)v92 * 5) << 5);
                            memcpy(v99, local_158, 144);
                            *(float_u *)(((char *)(v99)) + 144) = v91;
                            *(uint32_u *)(((char *)(v99)) + 148) = v89;
                            v85 = v81->f0x1414_32;
                            v79 = (struct s_142882f40_36 *)local_3a8;
                            v5 = ((uint64_t)v89 & 0xffffffffffffff00) | 1;
                        continue_b29:
                            v84 = v84 + 1;
                        } while (v84 < v85);
                    }
                }
            }
            v100 = (struct s_142882f40_39 *)sub_144e726b0(v79->f0x9c_32);
            if (v100 != NULL) {
                *(uint32_u *)&local_1f0[32] = v100->f0x374_32;
                *(uint32_u *)&local_1f0[40] = v100->f0x3a0_32;
                *(uint32_u *)&local_1f0[44] = v100->f0x3ac_32;
                *(uint32_u *)&local_1f0[48] = v100->f0x3a4_32;
                v101 = v100->f0x2a4_64;
                *(uint32_u *)&local_1f0[52] = (uint32_t)(v101 >> 32);
                *(uint32_u *)&local_1f0[56] = v101;
            }
        }
        v102 = 0;
        for (;;) {
            if (v102 == 23) break;
            v103 = *(uint32_u *)&local_1f0[4];
            *(v256_u *)local_358 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_358[32] = 0xfffffff;
            *(uint64_u *)&local_358[48] = 0;
            *(uint32_u *)&local_358[56] = 0;
            *(uint8_t *)&local_358[40] = v5;
            *(uint64_u *)&local_358[72] = 0;
            *(uint32_u *)&local_358[80] = 0;
            *(uint8_t *)&local_358[64] = v5;
            if (v103 != *(uint32_u *)local_1f0) {
                v104 = v103;
                v105 = *(uint64_u *)&local_1f0[8];
            } else {
                v106 = (v103 < 2 ? 1 : v103 >> 1) + v103;
                v105 = sub_144d9c140(8, (uint64_t)v106 * 88);
                v107 = *(uint32_u *)&local_1f0[4];
                if (v107 != 0) {
                    v108 = ((struct s_140155cf0_32 *)(*(ptr_u *)&local_1f0[8]));
                    v109 = (uint64_t)v107 * 88;
                    *(uint64_u *)&local_378[16] = v105 + 8;
                    *(ptr_u *)local_3b0 = ((char *)((void *)v108)) + v109;
                    local_380 = (uint64_t)v108 + 8;
                    v5 = 0;
                    do {
                        if (v105 + v5 != 0) {
                            v110 = (uint64_t)&v108->f0x52_16 + v5;
                            v111 = (void *)(*(uint64_u *)&local_378[16] + v5);
                            v112 = (void *)(local_380 + v5);
                            v113 = v105 + 80 + v5;
                            *(uint64_u *)(v113 - 80) = *(uint64_u *)(v110 - 82);
                            *(uint128_u *)(v113 - 72) = 0;
                            sub_140a29a30(((struct s_140a29a30_0 *)(v111)), ((struct s_140058f30_0 *)(v112)));
                            *(uint128_u *)(v113 - 56) = *(uint128_u *)(v110 - 58);
                            v114 = (void *)(v110 - 42);
                            *(uint8_t *)(v113 - 40) = *(uint8_t *)v114;
                            v115 = (void *)(v110 - 34);
                            *(uint64_u *)(v113 - 32) = *(uint64_u *)v115;
                            v116 = (void *)(v110 - 26);
                            *(uint32_u *)(v113 - 24) = *(uint32_u *)v116;
                            *(uint64_u *)v115 = 0;
                            *(uint32_u *)v116 = 0;
                            *(uint8_t *)v114 = 1;
                            v117 = (void *)(v110 - 18);
                            *(uint8_t *)(v113 - 16) = *(uint8_t *)v117;
                            v118 = (void *)(v110 - 10);
                            *(uint64_u *)(v113 - 8) = *(uint64_u *)v118;
                            v119 = (void *)(v110 - 2);
                            *(uint32_u *)v113 = *(uint32_u *)v119;
                            *(uint64_u *)v118 = 0;
                            *(uint32_u *)v119 = 0;
                            *(uint8_t *)v117 = 1;
                        }
                        v5 = v5 + 88;
                    } while (v109 != v5);
                    do {
                        v120 = v108->f0x52_16;
                        if (v120 != 0) {
                            v121 = (void *)v108->f0x48_64;
                            v122 = 0;
                            do {
                                v123 = ((char *)(v121)) + v122;
                                *(uint32_u *)(((char *)(v123)) + 12) = 0;
                                v124 = ((char *)(v123)) + 16;
                                v125 = *(uint64_u *)v124;
                                if (v125 != 0) {
                                    sub_144d9c130(v125);
                                }
                                *(uint32_u *)(((char *)(v123)) + 8) = 0;
                                *(uint64_u *)v124 = 0;
                                v122 = v122 + 24;
                            } while ((uint64_t)((uint32_t)v120 << 3) * 3 != v122);
                            if (v121 != NULL) {
                                sub_144d9c130(((uint64_t)(v121)));
                            }
                        }
                        v126 = v108->f0x3a_16;
                        if (v126 == 0) goto continue_b74;
                        v127 = (void *)v108->f0x30_64;
                        v128 = 0;
                        do {
                            v129 = ((char *)(v127)) + v128;
                            *(uint32_u *)(((char *)(v129)) + 12) = 0;
                            v130 = ((char *)(v129)) + 16;
                            v131 = *(uint64_u *)v130;
                            if (v131 != 0) {
                                sub_144d9c130(v131);
                            }
                            *(uint32_u *)(((char *)(v129)) + 8) = 0;
                            *(uint64_u *)v130 = 0;
                            v128 = v128 + 24;
                        } while ((uint64_t)((uint32_t)v126 << 3) * 3 != v128);
                        if (v127 != NULL) {
                            sub_144d9c130(((uint64_t)(v127)));
                        }
                    continue_b74:
                        sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)v108)) + 8)));
                        v3 = (void *)local_388;
                        v108 = ((struct s_140155cf0_32 *)(((char *)((void *)v108)) + 88));
                        v5 = (v5 & 0xffffffffffffff00) | 1;
                    } while ((uint64_t)v108 != *(uint64_u *)local_3b0);
                }
                v132 = *(uint64_u *)&local_1f0[8];
                if (v132 != 0) {
                    sub_144d9c130(v132);
                }
                *(uint64_u *)&local_1f0[8] = v105;
                *(uint32_u *)local_1f0 = v106;
                v104 = *(uint32_u *)&local_1f0[4];
            }
            *(uint32_u *)&local_1f0[4] = v104 + 1;
            if (v105 == 0) {
                v133 = *(uint16_u *)&local_358[82];
                if (v133 != 0) {
                    v134 = *(ptr_u *)&local_358[72];
                    v135 = 0;
                    do {
                        v136 = ((char *)(v134)) + v135;
                        *(uint32_u *)(((char *)(v136)) + 12) = 0;
                        v137 = ((char *)(v136)) + 16;
                        v138 = *(uint64_u *)v137;
                        if (v138 != 0) {
                            sub_144d9c130(v138);
                        }
                        *(uint32_u *)(((char *)(v136)) + 8) = 0;
                        *(uint64_u *)v137 = 0;
                        v135 = v135 + 24;
                    } while ((uint64_t)((uint32_t)v133 << 3) * 3 != v135);
                    if (v134 != NULL) {
                        sub_144d9c130(((uint64_t)(v134)));
                    }
                }
            } else {
                v139 = (void *)(v105 + (uint64_t)(uint32_t)v104 * 88);
                v140 = ((char *)(v139)) + 8;
                *(uint64_u *)v139 = *(uint64_u *)local_358;
                *(uint128_u *)v140 = 0;
                sub_140a29a30(((struct s_140a29a30_0 *)(v140)), ((struct s_140058f30_0 *)(&local_358[8])));
                *(uint128_u *)(((char *)(v139)) + 24) = *(uint128_u *)&local_358[24];
                *(uint8_t *)(((char *)(v139)) + 40) = *(uint8_t *)&local_358[40];
                *(uint64_u *)(((char *)(v139)) + 48) = *(uint64_u *)&local_358[48];
                *(uint32_u *)(((char *)(v139)) + 56) = *(uint32_u *)&local_358[56];
                *(uint64_u *)&local_358[48] = 0;
                *(uint32_u *)&local_358[56] = 0;
                *(uint8_t *)&local_358[40] = v5;
                *(uint8_t *)(((char *)(v139)) + 64) = *(uint8_t *)&local_358[64];
                *(uint64_u *)(((char *)(v139)) + 72) = *(uint64_u *)&local_358[72];
                *(uint32_u *)(((char *)(v139)) + 80) = *(uint32_u *)&local_358[80];
                *(uint64_u *)&local_358[72] = 0;
                *(uint32_u *)&local_358[80] = 0;
                *(uint8_t *)&local_358[64] = v5;
            }
            v141 = *(uint16_u *)&local_358[58];
            if (v141 == 0) goto continue_b48;
            v142 = *(ptr_u *)&local_358[48];
            v143 = 0;
            do {
                v144 = ((char *)(v142)) + v143;
                *(uint32_u *)(((char *)(v144)) + 12) = 0;
                v145 = ((char *)(v144)) + 16;
                v146 = *(uint64_u *)v145;
                if (v146 != 0) {
                    sub_144d9c130(v146);
                }
                *(uint32_u *)(((char *)(v144)) + 8) = 0;
                *(uint64_u *)v145 = 0;
                v143 = v143 + 24;
            } while ((uint64_t)((uint32_t)v141 << 3) * 3 != v143);
            if (v142 != NULL) {
                sub_144d9c130(((uint64_t)(v142)));
            }
        continue_b48:
            sub_14512ab80(((struct s_14512ab80_0 *)(&local_358[8])));
            v102 = v102 + 1;
        }
        v147 = 0;
        while (v147 != 23) {
            *(v256_u *)local_358 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_358[32] = 0xfffffff;
            *(uint64_u *)&local_358[48] = 0;
            *(uint32_u *)&local_358[56] = 0;
            *(uint8_t *)&local_358[40] = v5;
            *(uint64_u *)&local_358[72] = 0;
            *(uint32_u *)&local_358[80] = 0;
            *(uint8_t *)&local_358[64] = v5;
            if ((uint8_t)sub_1427cb890(*(uint32_u *)v3, (uint32_t)v147, ((struct s_141faa7e0_0 *)(local_358))) != 0) {
                sub_1427ca870(((struct s_140001550_33 *)(local_358)), ((struct s_141faa7e0_0 *)(v147 * 88 + *(uint64_u *)&local_1f0[8])));
            }
            v148 = *(uint16_u *)&local_358[82];
            if (v148 != 0) {
                v149 = *(ptr_u *)&local_358[72];
                v150 = 0;
                do {
                    v151 = ((char *)(v149)) + v150;
                    *(uint32_u *)(((char *)(v151)) + 12) = 0;
                    v152 = ((char *)(v151)) + 16;
                    v153 = *(uint64_u *)v152;
                    if (v153 != 0) {
                        sub_144d9c130(v153);
                    }
                    *(uint32_u *)(((char *)(v151)) + 8) = 0;
                    *(uint64_u *)v152 = 0;
                    v150 = v150 + 24;
                } while ((uint64_t)((uint32_t)v148 << 3) * 3 != v150);
                if (v149 != NULL) {
                    sub_144d9c130(((uint64_t)(v149)));
                }
            }
            v154 = *(uint16_u *)&local_358[58];
            if (v154 == 0) goto continue_b95;
            v155 = *(ptr_u *)&local_358[48];
            v156 = 0;
            do {
                v157 = ((char *)(v155)) + v156;
                *(uint32_u *)(((char *)(v157)) + 12) = 0;
                v158 = ((char *)(v157)) + 16;
                v159 = *(uint64_u *)v158;
                if (v159 != 0) {
                    sub_144d9c130(v159);
                }
                *(uint32_u *)(((char *)(v157)) + 8) = 0;
                *(uint64_u *)v158 = 0;
                v156 = v156 + 24;
            } while ((uint64_t)((uint32_t)v154 << 3) * 3 != v156);
            if (v155 != NULL) {
                sub_144d9c130(((uint64_t)(v155)));
            }
        continue_b95:
            sub_14512ab80(((struct s_14512ab80_0 *)(&local_358[8])));
            v147 = v147 + 1;
        }
        *(uint64_u *)local_378 = 0;
        v160 = *(uint32_u *)v3;
        if ((uint8_t)sub_1427c8a10(v160, local_378, local_180) == 0) {
            v161 = v160;
        } else {
            v162 = *(uint64_u *)local_180;
            *(uint64_u *)&local_1f0[16] = *(uint64_u *)local_378;
            *(uint64_u *)&local_1f0[24] = v162;
            v161 = *(uint32_u *)v3;
        }
        sub_141aaa7a0(local_358, v161, 0);
        *(uint32_u *)local_2a0 = *(uint32_u *)local_358;
        sub_141aaa7a0(local_358, *(uint32_u *)v3, 1);
        *(uint32_u *)&local_2a0[4] = *(uint32_u *)local_358;
        v163 = sub_1427c8d20(*(uint32_u *)v3);
        *(uint64_u *)&local_358[8] = 0;
        *(uint32_u *)&local_358[16] = 0;
        *(uint8_t *)&local_1f0[64] = v163;
        *(uint8_t *)local_358 = 1;
        if ((uint8_t)sub_1427c9060(*(uint32_u *)v3, ((struct s_1411b4a70_33 *)(local_358))) != 0 && *(uint16_u *)&local_358[16] != 0) {
            v164 = (uint64_t)local_358;
            v165 = 0;
            do {
                v166 = *(uint64_u *)(v164 + 8) + (uint64_t)v165 * 20;
                v167 = *(uint64_u *)(v166 + 4);
                v168 = *(uint32_u *)(v166 + 12);
                v169 = *(uint32_u *)(v166 + 16);
                *(uint8_t *)&local_1f0[72] = 0;
                v170 = *(uint16_u *)&local_1a0[8];
                v171 = *(ptr_u *)local_1a0;
                if (v170 != *(uint16_u *)&local_1a0[10]) {
                    v172 = v170;
                    v173 = v169;
                    goto continue_b137;
                }
                *(uint32_u *)local_3b0 = v169;
                v174 = (uint64_t)v170 << 2;
                v175 = (void *)sub_144d9c140(4, (v174 + 64) * 5);
                v176 = v174 + ((uint64_t)v170 << 4);
                memcpy(v175, v171, v176);
                v177 = ((char *)(v175)) + v176;
                v178 = ((char *)(v177)) + 20;
                v179 = v_shuffle64x2((uint128_t)(uint64_t)v177, (uint128_t)(uint64_t)v178, 0, 2);
                v180 = v_truncsats32to16x4(v_eq64x2(v179, 0));
                v181 = v_truncsats32to16x4((((uint128_t)v180 << 64) | v180) ^ v4);
                if (((uint8_t)v181 & 1) != 0) {
                    *(uint32_u *)v177 = 0;
                }
                v182 = ((char *)(v177)) + 40;
                v183 = ((char *)(v177)) + 60;
                if (((uint8_t)(v181 >> 16) & 1) != 0) {
                    *(uint32_u *)v178 = 0;
                }
                v184 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v182, (uint128_t)(uint64_t)v183, 0, 2), v179), v256(0, 0, 0, 0)));
                v185 = concat256_128(v184, v184);
                v186 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v185, v185, 0, 2, 1, 3), 128) ^ v4);
                if (((uint8_t)v186 & 1) != 0) {
                    *(uint32_u *)v182 = 0;
                }
                if (((uint8_t)(v186 >> 16) & 1) != 0) {
                    *(uint32_u *)v183 = 0;
                }
                v187 = ((char *)(v177)) + 120;
                v188 = ((char *)(v177)) + 140;
                v189 = ((char *)(v177)) + 80;
                v190 = ((char *)(v177)) + 100;
                v191 = v_shuffle64x2((uint128_t)(uint64_t)v189, (uint128_t)(uint64_t)v190, 0, 2);
                v192 = v_truncsats32to16x4(v_eq64x2(v191, 0));
                v193 = v_truncsats32to16x4((((uint128_t)v192 << 64) | v192) ^ v4);
                if (((uint8_t)(v193 >> 32) & 1) != 0) {
                    *(uint32_u *)v189 = 0;
                }
                v173 = *(uint32_u *)local_3b0;
                if (((uint8_t)(v193 >> 48) & 1) != 0) {
                    *(uint32_u *)v190 = 0;
                }
                v194 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v187, (uint128_t)(uint64_t)v188, 0, 2), v191), v256(0, 0, 0, 0));
                v195 = v_truncsats32to16x8(v194);
                v196 = concat256_128(v195, v195);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v196, v196, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                    *(uint32_u *)v187 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v194, v194, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                    *(uint32_u *)v188 = 0;
                }
                v197 = ((char *)(v177)) + 160;
                v198 = ((char *)(v177)) + 180;
                v199 = v_shuffle64x2((uint128_t)(uint64_t)v197, (uint128_t)(uint64_t)v198, 0, 2);
                v200 = v_truncsats32to16x4(v_eq64x2(v199, 0));
                v201 = v_truncsats32to16x4((((uint128_t)v200 << 64) | v200) ^ v4);
                if (((uint8_t)v201 & 1) != 0) {
                    *(uint32_u *)v197 = 0;
                }
                v202 = ((char *)(v177)) + 200;
                v203 = ((char *)(v177)) + 220;
                if (((uint8_t)(v201 >> 16) & 1) != 0) {
                    *(uint32_u *)v198 = 0;
                }
                v204 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v202, (uint128_t)(uint64_t)v203, 0, 2), v199), v256(0, 0, 0, 0)));
                v205 = concat256_128(v204, v204);
                v206 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v205, v205, 0, 2, 1, 3), 128) ^ v4);
                if (((uint8_t)v206 & 1) != 0) {
                    *(uint32_u *)v202 = 0;
                }
                if (((uint8_t)(v206 >> 16) & 1) != 0) {
                    *(uint32_u *)v203 = 0;
                }
                v207 = ((char *)(v177)) + 240;
                v208 = ((char *)(v177)) + 280;
                v209 = ((char *)(v177)) + 260;
                v210 = ((char *)(v177)) + 300;
                v211 = v_shuffle64x2((uint128_t)(uint64_t)v207, (uint128_t)(uint64_t)v209, 0, 2);
                v212 = v_truncsats32to16x4(v_eq64x2(v211, 0));
                v213 = v_truncsats32to16x4((((uint128_t)v212 << 64) | v212) ^ v4);
                if (((uint8_t)(v213 >> 32) & 1) != 0) {
                    *(uint32_u *)v207 = 0;
                }
                if (((uint8_t)(v213 >> 48) & 1) != 0) {
                    *(uint32_u *)v209 = 0;
                }
                v214 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v208, (uint128_t)(uint64_t)v210, 0, 2), v211), v256(0, 0, 0, 0));
                v215 = v_truncsats32to16x8(v214);
                v216 = concat256_128(v215, v215);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v216, v216, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                    *(uint32_u *)v208 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v214, v214, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                    *(uint32_u *)v210 = 0;
                }
                if (v171 != NULL) {
                    sub_144d9c130(((uint64_t)(v171)));
                }
                v217 = (uint32_t)v170 + 16;
                *(uint16_u *)&local_1a0[10] = v217;
                *(ptr_u *)local_1a0 = v175;
                v172 = *(uint16_u *)&local_1a0[8];
                v171 = v175;
                v5 = ((uint64_t)v217 & 0xffffffffffffff00) | 1;
            continue_b137:
                v218 = v165 + 1;
                *(uint16_u *)&local_1a0[8] = v172 + 1;
                v219 = ((char *)(v171)) + (uint64_t)(uint16_t)v172 * 20;
                *(uint32_u *)v219 = *(uint32_u *)v166;
                *(uint64_u *)(((char *)(v219)) + 4) = v167;
                *(uint32_u *)(((char *)(v219)) + 12) = v168;
                *(uint32_u *)(((char *)(v219)) + 16) = v173;
                v220 = v218 >= *(uint16_u *)(v164 + 16);
                v221 = v220 ? 0 : v218;
                v164 = v220 ? 0 : v164;
                v165 = v221;
            } while (((v164 != 0) | (v165 != 0)) != 0);
        }
        v222 = ((struct s_142882f40_41 *)(*(ptr_u *)&local_358[144]));
        v222->f0x8_8 = 0;
        v223 = v222->f0x18_16;
        v224 = (struct s_142885730_0 *)v222->f0x10_64;
        if (v223 != v222->f0x1a_16) {
            v225 = v223;
            v226 = v224;
        } else {
            v227 = (uint64_t)v223 + 16;
            *(uint64_u *)local_3b0 = v227;
            v226 = (struct s_142885730_0 *)sub_144d9c140(8, v227 * 304);
            if (v223 != 0) {
                v228 = ((struct s_142882f40_42 *)(((char *)((void *)v226)) + 208));
                v229 = ((struct s_142882f40_42 *)(((char *)((void *)v224)) + 208));
                v230 = (uint64_t)v223 * 304;
                do {
                    if ((uint64_t)v228 != 208) {
                        *(uint32_u *)(((char *)((void *)v228)) - 208) = *(uint32_u *)(((char *)((void *)v229)) - 208);
                        v231 = ((char *)((void *)v229)) - 200;
                        *(uint8_t *)(((char *)((void *)v228)) - 200) = *(uint8_t *)v231;
                        v232 = ((char *)((void *)v229)) - 192;
                        *(uint64_u *)(((char *)((void *)v228)) - 192) = *(uint64_u *)v232;
                        v233 = ((char *)((void *)v229)) - 184;
                        *(uint32_u *)(((char *)((void *)v228)) - 184) = *(uint32_u *)v233;
                        *(uint64_u *)v232 = 0;
                        *(uint32_u *)v233 = 0;
                        *(uint8_t *)v231 = v5;
                        memcpy(((char *)((void *)v228)) - 176, ((char *)((void *)v229)) - 176, 153);
                        v234 = ((char *)((void *)v229)) - 16;
                        *(uint64_u *)(((char *)((void *)v228)) - 16) = *(uint64_u *)v234;
                        v235 = ((char *)((void *)v229)) - 8;
                        *(uint32_u *)(((char *)((void *)v228)) - 8) = *(uint32_u *)v235;
                        *(uint64_u *)v234 = 0;
                        *(uint32_u *)v235 = 0;
                        *(uint128_u *)v228 = 0;
                        sub_141b7a6a0(((struct s_141b7a6a0_0 *)(v228)), ((struct s_141b7a6a0_1 *)(v229)));
                        v236 = *(v256_u *)(((char *)((void *)v229)) + 16);
                        *(v256_u *)(((char *)((void *)v228)) + 33) = *(v256_u *)(((char *)((void *)v229)) + 33);
                        *(v256_u *)(((char *)((void *)v228)) + 16) = v236;
                        v228->f0x48_8 = v229->f0x48_8;
                        v228->f0x50_64 = v229->f0x50_64;
                        v228->f0x58_32 = v229->f0x58_32;
                        v229->f0x50_64 = 0;
                        v229->f0x58_32 = 0;
                        v229->f0x48_8 = v5;
                    }
                    v228 = ((struct s_142882f40_42 *)(((char *)((void *)v228)) + 304));
                    v229 = ((struct s_142882f40_42 *)(((char *)((void *)v229)) + 304));
                    v230 = v230 - 304;
                } while (v230 != 0);
            }
            v222 = ((struct s_142882f40_41 *)(*(ptr_u *)&local_358[144]));
            v237 = (uint64_t)v223 * 304;
            v238 = 4864;
            do {
                v239 = ((char *)((void *)v226)) + v237;
                if (v239 != NULL) {
                    *(uint32_u *)v239 = 0;
                    *(uint64_u *)(((char *)(v239)) + 16) = 0;
                    *(uint32_u *)(((char *)(v239)) + 24) = 0;
                    *(uint8_t *)(((char *)(v239)) + 8) = v5;
                    *(uint64_u *)(((char *)(v239)) + 32) = 0;
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v239)) + 40)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v239)) + 64)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v239)) + 88)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v239)) + 112)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v239)) + 136)));
                    sub_1413adb60(((struct s_1401da720_35 *)(((char *)(v239)) + 160)));
                    *(uint64_u *)(((char *)(v239)) + 192) = 0;
                    *(uint32_u *)(((char *)(v239)) + 200) = 0;
                    *(uint64_u *)(((char *)(v239)) + 288) = 0;
                    *(uint32_u *)(((char *)(v239)) + 296) = 0;
                    *(uint128_u *)(((char *)(v239)) + 208) = 0;
                    *(uint64_u *)(((char *)(v239)) + 224) = 0;
                    *(uint8_t *)(((char *)(v239)) + 280) = v5;
                }
                v237 = v237 + 304;
                v238 = v238 - 304;
            } while (v238 != 0);
            sub_142885730(v224, v222->f0x1a_16);
            v222->f0x1a_16 = *(uint64_u *)local_3b0;
            v222->f0x10_64 = (uint64_t)v226;
            v225 = v222->f0x18_16;
        }
        v222->f0x18_16 = v225 + 1;
        v240 = ((char *)((void *)v226)) + (uint64_t)(uint16_t)v225 * 304;
        v241 = ((char *)(v240)) + 16;
        *(uint32_u *)v240 = *(uint32_u *)local_388;
        *(uint8_t *)(((char *)(v240)) + 8) = *(uint8_t *)&local_358[160];
        if ((void *)v241 != local_2b0) {
            v242 = *(uint16_u *)&local_2b0[8];
            v243 = ((char *)(v240)) + 24;
            if (*(uint16_u *)v243 == v242) {
                v244 = v242;
            } else {
                v245 = *(uint16_u *)(((char *)(v240)) + 26);
                if (v245 != 0) {
                    v246 = *(ptr_u *)v241;
                    v247 = 0;
                    do {
                        v248 = ((char *)(v246)) + v247;
                        *(uint32_u *)(((char *)(v248)) + 28) = 0;
                        v249 = ((char *)(v248)) + 32;
                        v250 = *(uint64_u *)v249;
                        if (v250 != 0) {
                            sub_144d9c130(v250);
                        }
                        *(uint32_u *)(((char *)(v248)) + 24) = 0;
                        *(uint64_u *)v249 = 0;
                        *(uint32_u *)(((char *)(v248)) + 12) = 0;
                        v251 = ((char *)(v248)) + 16;
                        v252 = *(uint64_u *)v251;
                        if (v252 != 0) {
                            sub_144d9c130(v252);
                        }
                        *(uint32_u *)(((char *)(v248)) + 8) = 0;
                        *(uint64_u *)v251 = 0;
                        v247 = v247 + 48;
                    } while ((uint64_t)((uint32_t)v245 << 4) * 3 != v247);
                    if (v246 != NULL) {
                        sub_144d9c130(((uint64_t)(v246)));
                    }
                }
                v244 = *(uint16_u *)&local_2b0[8];
            }
            v253 = *(uint16_u *)v243;
            if (v253 != v244) {
                *(uint16_u *)v243 = v244;
                *(uint16_u *)(((char *)(v240)) + 26) = v244;
                if (v244 == 0) {
                    *(uint64_u *)v241 = 0;
                    goto L_b236;
                }
                v254 = (uint64_t)((uint32_t)v244 << 4) * 3;
                v255 = sub_144d9c140(8, v254);
                v256 = 0;
                do {
                    v257 = (void *)(v255 + v256);
                    if (v257 != NULL) {
                        *(uint32_u *)v257 = 0;
                        *(v256_u *)(((char *)(v257)) + 8) = v256(0, 0, 0, 0);
                        *(uint32_u *)(((char *)(v257)) + 40) = 0;
                    }
                    v256 = v256 + 48;
                } while (v254 != v256);
                *(uint64_u *)v241 = v255;
                v258 = *(uint16_u *)v243;
            } else {
                v258 = v253;
                v255 = *(uint64_u *)v241;
            }
            if (v258 != 0) {
                v259 = *(ptr_u *)local_2b0;
                v260 = 32;
                do {
                    v261 = ((char *)(v259)) + v260;
                    v262 = (void *)(v255 + v260);
                    *(uint32_u *)(((char *)(v262)) - 32) = *(uint32_u *)(((char *)(v261)) - 32);
                    if ((uint64_t)v259 == v255) goto continue_b310;
                    v263 = ((char *)(v262)) - 20;
                    *(uint32_u *)v263 = 0;
                    v264 = *(uint32_u *)(((char *)(v261)) - 20);
                    if (v264 != 0) {
                        v265 = *(ptr_u *)(((char *)(v261)) - 16);
                        v266 = (uint64_t)v264 << 3;
                        v267 = ((char *)(v262)) - 24;
                        if (*(uint32_u *)v267 < v264) {
                            v268 = ((char *)(v262)) - 16;
                            v269 = *(uint64_u *)v268;
                            if (v269 != 0) {
                                sub_144d9c130(v269);
                            }
                            *(uint64_u *)v268 = 0;
                            *(uint32_u *)v267 = 0;
                            v270 = sub_144d9c140(4, v266);
                            *(uint64_u *)v268 = v270;
                            if (v270 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v267 = v264;
                        }
                        memcpy(((void *)(*(uint64_u *)(((char *)(v262)) - 16))), v265, v266);
                        *(uint32_u *)v263 = v264;
                    }
                    v271 = ((char *)(v262)) - 4;
                    *(uint32_u *)v271 = 0;
                    v272 = *(uint32_u *)(((char *)(v261)) - 4);
                    if (v272 == 0) {
                        v5 = v272;
                        goto continue_b310;
                    }
                    v273 = *(ptr_u *)v261;
                    v274 = (uint64_t)v272 << 2;
                    v275 = ((char *)(v262)) - 8;
                    if (*(uint32_u *)v275 < v272) {
                        v276 = *(uint64_u *)v262;
                        if (v276 != 0) {
                            sub_144d9c130(v276);
                        }
                        *(uint64_u *)v262 = 0;
                        *(uint32_u *)v275 = 0;
                        v277 = sub_144d9c140(4, v274);
                        *(uint64_u *)v262 = v277;
                        if (v277 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v275 = v272;
                    }
                    memcpy(((void *)(*(uint64_u *)v262)), v273, v274);
                    *(uint32_u *)v271 = v272;
                    v5 = v272;
                continue_b310:
                    *(uint64_u *)(((char *)(v262)) + 8) = *(uint64_u *)(((char *)(v261)) + 8);
                    v260 = v260 + 48;
                } while ((uint64_t)v261 + 16 != ((uint32_t)((uint64_t)v258 * 3) << 4) + (uint64_t)v259);
            }
        }
    L_b236:
        memcpy(((char *)(v240)) + 32, local_2a0, 153);
        sub_145b16d10(((struct s_141122990_36 *)(((char *)(v240)) + 192)), ((struct s_140038110_0 *)(local_200)));
        v278 = ((char *)(v240)) + 208;
        v5 = (v5 & 0xffffffffffffff00) | 1;
        if ((void *)local_1f0 != v278) {
            v279 = ((char *)(v240)) + 212;
            v280 = *(uint32_u *)v279;
            if (v280 != 0) {
                v281 = ((struct s_140155cf0_32 *)(*(ptr_u *)(((char *)(v240)) + 216)));
                v282 = v281;
                do {
                    v283 = v282->f0x52_16;
                    if (v283 != 0) {
                        v284 = (void *)v282->f0x48_64;
                        v285 = 0;
                        do {
                            v286 = ((char *)(v284)) + v285;
                            *(uint32_u *)(((char *)(v286)) + 12) = 0;
                            v287 = ((char *)(v286)) + 16;
                            v288 = *(uint64_u *)v287;
                            if (v288 != 0) {
                                sub_144d9c130(v288);
                            }
                            *(uint32_u *)(((char *)(v286)) + 8) = 0;
                            *(uint64_u *)v287 = 0;
                            v285 = v285 + 24;
                        } while ((uint64_t)((uint32_t)v283 << 3) * 3 != v285);
                        if (v284 != NULL) {
                            sub_144d9c130(((uint64_t)(v284)));
                        }
                    }
                    v289 = v282->f0x3a_16;
                    if (v289 == 0) goto continue_b253;
                    v290 = (void *)v282->f0x30_64;
                    v291 = 0;
                    do {
                        v292 = ((char *)(v290)) + v291;
                        *(uint32_u *)(((char *)(v292)) + 12) = 0;
                        v293 = ((char *)(v292)) + 16;
                        v294 = *(uint64_u *)v293;
                        if (v294 != 0) {
                            sub_144d9c130(v294);
                        }
                        *(uint32_u *)(((char *)(v292)) + 8) = 0;
                        *(uint64_u *)v293 = 0;
                        v291 = v291 + 24;
                    } while ((uint64_t)((uint32_t)v289 << 3) * 3 != v291);
                    if (v290 != NULL) {
                        sub_144d9c130(((uint64_t)(v290)));
                    }
                continue_b253:
                    sub_14512ab80(((struct s_14512ab80_0 *)(((char *)((void *)v282)) + 8)));
                    v282 = ((struct s_140155cf0_32 *)(((char *)((void *)v282)) + 88));
                } while ((uint64_t)v282 != (uint64_t)v280 * 88 + (uint64_t)v281);
            }
            *(uint32_u *)v279 = 0;
            v295 = *(uint32_u *)&local_1f0[4];
            if (v295 != 0) {
                v296 = ((struct s_1427cbda0_1 *)(*(ptr_u *)&local_1f0[8]));
                v297 = ((char *)(v240)) + 216;
                v298 = ((struct s_1427cbda0_1 *)(*(ptr_u *)v297));
                if (*(uint32_u *)v278 < v295) {
                    if (v298 != NULL) {
                        sub_144d9c130(((uint64_t)(v298)));
                    }
                    *(uint64_u *)v297 = 0;
                    *(uint32_u *)v278 = 0;
                    v298 = (struct s_145449de0_0 *)sub_144d9c140(8, (uint64_t)v295 * 88);
                    *(ptr_u *)v297 = v298;
                    if (v298 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v278 = v295;
                }
                v299 = (uint64_t)v295 * 88;
                do {
                    if (v298 != NULL) {
                        sub_145449de0(v298, v296);
                    }
                    v298 = ((struct s_1427cbda0_1 *)(((char *)((void *)v298)) + 88));
                    v296 = ((struct s_1427cbda0_1 *)(((char *)((void *)v296)) + 88));
                    v299 = v299 - 88;
                } while (v299 != 0);
                *(uint32_u *)v279 = v295;
            }
        }
        v300 = ((char *)(v240)) + 288;
        v301 = *(v256_u *)&local_1f0[16];
        *(v256_u *)(((char *)(v240)) + 241) = *(v256_u *)&local_1f0[33];
        *(v256_u *)(((char *)(v240)) + 224) = v301;
        *(uint8_t *)(((char *)(v240)) + 280) = *(uint8_t *)&local_1f0[72];
        if ((void *)v300 != local_1a0) {
            v302 = ((char *)(v240)) + 296;
            v303 = *(uint16_u *)v302;
            v304 = *(uint16_u *)&local_1a0[8];
            if (v303 == v304 || *(uint16_u *)(((char *)(v240)) + 298) == 0) {
                v305 = v303;
                v306 = v304;
            } else {
                v307 = *(uint64_u *)v300;
                if (v307 == 0) {
                    v305 = v303;
                    v306 = v304;
                } else {
                    sub_144d9c130(v307);
                    v305 = *(uint16_u *)v302;
                    v306 = *(uint16_u *)&local_1a0[8];
                }
            }
            if (v305 != v306) {
                *(uint16_u *)v302 = v306;
                *(uint16_u *)(((char *)(v240)) + 298) = v306;
                if (v306 == 0) {
                    *(uint64_u *)v300 = 0;
                    goto L_b316;
                }
                v308 = (uint64_t)((uint32_t)v306 << 2) * 5;
                v309 = sub_144d9c140(4, v308);
                v310 = v308 - 20;
                v311 = (v310 / 20 + 8) & 0xfffffffffffffff8;
                v312 = zext256_64(mulhi_u64(v310, 0xcccccccccccccccd));
                v313 = or256(v_lshr64x4(v_shuffle64x4(v312, v312, 0, 0, 0, 0), 4), *(v256_u *)&local_180[8]);
                v314 = 0;
                v315 = 0;
                do {
                    v316 = (void *)(v309 + v314);
                    v317 = ((char *)(v316)) + 40;
                    v318 = ((char *)(v316)) + 60;
                    v319 = ((char *)(v316)) + 20;
                    v320 = ((char *)(v316)) + 120;
                    v321 = ((char *)(v316)) + 140;
                    v322 = ((char *)(v316)) + 80;
                    v323 = ((char *)(v316)) + 100;
                    v324 = *(v256_u *)&local_180[8];
                    v325 = v_shuffle64x4(zext256_64(v315), zext256_64(v315), 0, 0, 0, 0);
                    v326 = v_eq32x8(v324, v324);
                    v327 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v325, *(v256_u *)&g_145f437a0), v324), v313)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v325, *(v256_u *)&g_145f43780), v324), v313)));
                    v328 = xor256(v_shuffle64x4(v327, v327, 0, 2, 1, 3), v326);
                    v329 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v320, (uint128_t)(uint64_t)v321, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v322, (uint128_t)(uint64_t)v323, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v317, (uint128_t)(uint64_t)v318, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v316, (uint128_t)(uint64_t)v319, 0, 2)), v256(0, 0, 0, 0))));
                    v330 = xor256(v_shuffle64x4(v329, v329, 0, 2, 1, 3), v326);
                    v331 = (((uint128_t)v_truncsats32to16x4(extract128_256(v328, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v328))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v330, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v330)));
                    if (((uint8_t)v331 & 1) != 0) {
                        *(uint32_u *)v316 = 0;
                    }
                    v332 = v_shuffle32x4(v331, v331, 0, 2, 1, 3);
                    if (((uint8_t)(v332 >> 16) & 1) != 0) {
                        *(uint32_u *)v319 = 0;
                    }
                    if (((uint8_t)(v332 >> 32) & 1) != 0) {
                        *(uint32_u *)v317 = 0;
                    }
                    if (((uint8_t)(v332 >> 48) & 1) != 0) {
                        *(uint32_u *)v318 = 0;
                    }
                    if (((uint8_t)(v332 >> 64) & 1) != 0) {
                        *(uint32_u *)v322 = 0;
                    }
                    if (((uint8_t)(v332 >> 80) & 1) != 0) {
                        *(uint32_u *)v323 = 0;
                    }
                    if (((uint8_t)(v332 >> 96) & 1) != 0) {
                        *(uint32_u *)v320 = 0;
                    }
                    if (((uint8_t)(v332 >> 112) & 1) != 0) {
                        *(uint32_u *)v321 = 0;
                    }
                    v315 = v315 + 8;
                    v314 = v314 + 160;
                } while (v311 != v315);
                *(uint64_u *)v300 = v309;
                v306 = *(uint16_u *)v302;
                v5 = 1;
            } else {
                v309 = *(uint64_u *)v300;
            }
            if (v306 != 0) {
                v333 = *(ptr_u *)local_1a0;
                v334 = 0;
                do {
                    v335 = ((char *)(v333)) + v334;
                    v336 = (void *)(v309 + v334);
                    *(uint32_u *)(((char *)(v336)) + 16) = *(uint32_u *)(((char *)(v335)) + 16);
                    *(uint128_u *)v336 = *(uint128_u *)v335;
                    v334 = v334 + 20;
                } while ((uint64_t)((uint32_t)v306 << 2) * 5 != v334);
            }
        }
    L_b316:
        if (*(uint16_u *)&local_358[18] != 0) {
            v337 = *(uint64_u *)&local_358[8];
            if (v337 != 0) {
                sub_144d9c130(v337);
            }
        }
        v338 = (void *)local_388;
        if (*(uint16_u *)&local_1a0[10] != 0) {
            v339 = *(uint64_u *)local_1a0;
            if (v339 != 0) {
                sub_144d9c130(v339);
            }
        }
        sub_140155cf0(((struct s_140155cf0_0 *)(local_1f0)));
        if (*(uint16_u *)&local_200[10] != 0) {
            v340 = *(uint64_u *)local_200;
            if (v340 != 0) {
                sub_144d9c130(v340);
            }
        }
        v341 = *(uint16_u *)&local_2b0[10];
        if (v341 == 0) goto continue_b334;
        v342 = *(ptr_u *)local_2b0;
        v343 = 0;
        do {
            v344 = ((char *)(v342)) + v343;
            *(uint32_u *)(((char *)(v344)) + 28) = 0;
            v345 = ((char *)(v344)) + 32;
            v346 = *(uint64_u *)v345;
            if (v346 != 0) {
                sub_144d9c130(v346);
            }
            *(uint32_u *)(((char *)(v344)) + 24) = 0;
            *(uint64_u *)v345 = 0;
            *(uint32_u *)(((char *)(v344)) + 12) = 0;
            v347 = ((char *)(v344)) + 16;
            v348 = *(uint64_u *)v347;
            if (v348 != 0) {
                sub_144d9c130(v348);
            }
            *(uint32_u *)(((char *)(v344)) + 8) = 0;
            *(uint64_u *)v347 = 0;
            v343 = v343 + 48;
        } while ((uint64_t)((uint32_t)v341 << 4) * 3 != v343);
        if (v342 != NULL) {
            sub_144d9c130(((uint64_t)(v342)));
        }
    continue_b334:
        v3 = ((char *)(v338)) + 4;
    } while ((uint64_t)v3 != *(uint64_u *)&local_1a0[16]);
    return;
}

void class_1462fbe20::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1, v31, v37;
    uint32_t v2, v8, v10, v13, v17, v23, v48, v60;
    struct s_1428851c0_32 *v3;
    uint64_t v4, v6, v14, v15, v16, v19, v20, v21, v32, v33, v35, v38, v39, v40, v41, v45, v46, v49, v56,
        v57, v58;
    void *v5, *v7, *v9, *v11, *v18, *v22, *v24, *v28, *v29, *v30, *v36, *v42, *v43;
    struct s_1428851c0_33 *v12;
    int32_t v25, v27, v50, v52, v53, v55;
    bool v26, v51, v54;
    v256_t v34, v44;
    struct s_1428851c0_34 *v47;
    struct s_1428851c0_36 *v59;
    uint8_t local_1e8[4];
    uint8_t local_1e1[1];
    uint8_t local_1e0[32];
    uint8_t local_1bc[4];
    uint128_t local_1b8;
    uint8_t local_1a8[48];
    uint8_t local_170[88];
    uint8_t local_118[144];

    v1 = this->f0x18_16;
    *(ptr_u *)&local_1e0[16] = this;
    if (v1 != 0) {
        v2 = 0;
        v3 = (struct s_1428851c0_32 *)(*(uint64_u *)&local_1e0[16] + 8);
        do {
            v4 = v2;
            v5 = (void *)v3->f0x8_64;
            v6 = v4 * 304;
            *(uint64_u *)&local_1e0[24] = v4;
            v7 = ((char *)(v5)) + v6;
            v8 = *(uint32_u *)(((char *)(v7)) + 32);
            if (v8 != 0) {
                sub_142771980(*(uint32_u *)v7, v8, 0, (a4 & 0xffffffffffffff00) | 1);
                v5 = (void *)v3->f0x8_64;
                a3 = __clobbered_r8;
                a4 = __clobbered_r9;
            }
            v9 = ((char *)(v5)) + v6;
            v10 = *(uint32_u *)(((char *)(v9)) + 36);
            if (v10 != 0) {
                sub_142771980(*(uint32_u *)v9, v10, (a3 & 0xffffffffffffff00) | 1, (a4 & 0xffffffffffffff00) | 1);
                v5 = (void *)v3->f0x8_64;
            }
            v11 = ((char *)(v5)) + v6;
            if (*(uint16_u *)(((char *)(v11)) + 24) != 0) {
                v12 = ((struct s_1400682f0_33 *)(((char *)(v11)) + 8));
                v13 = 0;
                do {
                    v14 = v13;
                    v15 = v14 * 48;
                    sub_141143180(local_1e8, *(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)(v12->f0x8_64 + v15));
                    v16 = sub_1427a5390(*(uint32_u *)local_1e8);
                    v17 = *(uint32_u *)local_1e8;
                    if ((((uint16_t)v17 == 0xffff) | ((uint8_t)v16 ^ 1)) != 0) {
                        sub_141ad8d40(local_1bc, local_1e1, 1);
                        sub_141d4ee70(local_1e8, local_1bc);
                        sub_1427c4960(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)local_1e8, *(uint32_u *)(v12->f0x8_64 + v15));
                    } else {
                        sub_1427750b0(v17);
                    }
                    v18 = (void *)v12->f0x8_64;
                    if (*(uint16_u *)local_1e8 != 0xffff) {
                        if (*(uint32_u *)(((char *)(v18)) + v15 + 12) != 0) {
                            v19 = 0;
                            v20 = 0;
                            do {
                                v21 = (v14 << 4) + (v14 << 5);
                                sub_141d8e120(((struct s_140196350_32 *)(*(uint64_u *)(((char *)(v18)) + v21 + 16) + v19)), *(uint32_u *)local_1e8, 0, 0);
                                v18 = (void *)v12->f0x8_64;
                                v20 = v20 + 1;
                                v19 = v19 + 8;
                            } while (v20 < *(uint32_u *)(((char *)(v18)) + v21 + 12));
                        }
                    }
                    v22 = ((char *)(v18)) + v15;
                    v23 = *(uint32_u *)(((char *)(v22)) + 40);
                    if (v23 != 0) {
                        sub_1427c4da0(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)v22, v23);
                        v18 = (void *)v12->f0x8_64;
                    }
                    v24 = ((char *)(v18)) + v15;
                    sub_1427c4f50(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)v24, *(uint32_u *)(((char *)(v24)) + 44));
                    v25 = v13 + 1;
                    v26 = v25 >= v12->f0x10_16;
                    v12 = v26 ? NULL : v12;
                    v27 = v26 ? 0 : v25;
                    v13 = v27;
                } while (v13 != 0 || v12 != NULL);
                v5 = (void *)v3->f0x8_64;
            }
            v28 = ((char *)(v5)) + v6;
            if (*(uint8_t *)(((char *)(v28)) + 184) != 0) {
                memcpy(local_118, ((char *)(v28)) + 40, 144);
                sub_1427c8610(*(uint32_u *)v28, local_118);
                v5 = (void *)v3->f0x8_64;
            }
            v29 = ((char *)(v5)) + v6;
            v30 = ((char *)(v29)) + 200;
            if (*(uint16_u *)v30 != 0) {
                *(uint64_u *)local_1e0 = 0;
                *(uint32_u *)&local_1e0[8] = 0;
                v31 = *(uint16_u *)v30;
                if (v31 != 0) {
                    *(uint16_u *)&local_1e0[8] = v31;
                    *(uint16_u *)&local_1e0[10] = v31;
                    v32 = (uint64_t)((uint32_t)v31 << 5) * 5;
                    v33 = sub_144d9c140(16, v32);
                    v34 = *(v256_t *)&g_1461621e0;
                    v35 = 0;
                    do {
                        v36 = (void *)(v33 + v35);
                        if (v36 != NULL) {
                            *(uint64_u *)v36 = 0x1d632ba1;
                            *(uint128_t *)(((char *)(v36)) + 16) = 0;
                            *(uint64_u *)(((char *)(v36)) + 32) = 0x3f800000;
                            *(uint64_u *)(((char *)(v36)) + 40) = 0x3f80000000000000;
                            *(uint64_u *)(((char *)(v36)) + 48) = 0x3f80000000000000;
                            *(uint64_u *)(((char *)(v36)) + 56) = 0;
                            *(uint64_u *)(((char *)(v36)) + 64) = 0;
                            *(uint64_u *)(((char *)(v36)) + 72) = 0x3f800000;
                            *(uint128_t *)(((char *)(v36)) + 80) = 0;
                            *(v256_u *)(((char *)(v36)) + 96) = v34;
                            *(uint64_u *)(((char *)(v36)) + 144) = 0;
                            *(uint32_u *)(((char *)(v36)) + 128) = 0;
                        }
                        v35 = v35 + 160;
                    } while (v32 != v35);
                    *(uint64_u *)local_1e0 = v33;
                    v37 = *(uint16_u *)&local_1e0[8];
                    if (v37 != 0) {
                        v38 = *(uint64_u *)(((char *)(v29)) + 192);
                        v39 = 0;
                        do {
                            memcpy(((void *)(v33 + v39)), ((void *)(v38 + v39)), 160);
                            v39 = v39 + 160;
                        } while ((uint64_t)((uint32_t)v37 << 5) * 5 != v39);
                    }
                }
                sub_1427c88e0(*(uint32_u *)(v3->f0x8_64 + v6), ((struct s_14056f5c0_33 *)(local_1e0)));
                v5 = (void *)v3->f0x8_64;
            }
            if (*(uint32_u *)(((char *)(v5)) + v6 + 212) != 0) {
                v40 = 0;
                v41 = 0;
                do {
                    v42 = (void *)(*(uint64_u *)(((char *)(v5)) + v6 + 216) + v40);
                    if (*(uint32_u *)v42 != 0) {
                        sub_145449de0(((struct s_1427cbda0_1 *)(local_170)), ((struct s_1427cbda0_1 *)(v42)));
                        sub_1427cbda0(*(uint32_u *)(v3->f0x8_64 + v6), ((struct s_1427cbda0_1 *)(local_170)), (uint32_t)v41);
                        v5 = (void *)v3->f0x8_64;
                    }
                    v41 = v41 + 1;
                    v40 = v40 + 88;
                } while (v41 < *(uint32_u *)(((char *)(v5)) + v6 + 212));
            }
            v43 = ((char *)(v5)) + v6;
            v44 = *(v256_u *)(((char *)(v43)) + 224);
            *(v256_u *)&local_1a8[16] = *(v256_u *)(((char *)(v43)) + 240);
            *(v256_u *)local_1a8 = v44;
            sub_1427c8980(*(uint32_u *)v43, local_1a8);
            v45 = v3->f0x8_64 + v6;
            sub_1427c8d90(*(uint32_u *)v45, *(uint8_t *)(v45 + 272));
            v46 = v3->f0x8_64 + v6;
            if (*(uint16_u *)(v46 + 296) == 0) {
                a3 = __clobbered_r8;
                goto continue_b41;
            }
            v47 = (struct s_1428851c0_34 *)(v46 + 280);
            v48 = 0;
            do {
                v49 = v47->f0x8_64 + (uint64_t)v48 * 20;
                local_1b8 = *(uint128_u *)(v49 + 4);
                sub_1427ca790(*(uint32_u *)(v3->f0x8_64 + v6), *(uint32_u *)v49, ((struct s_1400f8e20_33 *)(&local_1b8)));
                v50 = v48 + 1;
                v51 = v50 >= v47->f0x10_16;
                v52 = v51 ? 0 : v50;
                v47 = v51 ? NULL : v47;
                v48 = v52;
            } while (v48 != 0 || v47 != NULL);
            a3 = (uint64_t)&local_1b8;
        continue_b41:
            v53 = (uint32_t)*(uint64_u *)&local_1e0[24] + 1;
            v54 = v53 >= v3->f0x10_16;
            v55 = v54 ? 0 : v53;
            v3 = v54 ? NULL : v3;
            v2 = v55;
            a4 = __clobbered_r9;
        } while (((v3 != NULL) | (v2 != 0)) != 0);
    }
    v56 = *(uint64_u *)&local_1e0[16] + 32;
    if (*(uint8_t *)v56 == 0) {
        v57 = 0;
        v58 = 0;
        sub_1427c60b0(*(uint8_t *)v56, v57, v58);
        return;
    }
    v59 = (struct s_1428851c0_36 *)sub_1428856e0();
    if (v59 != NULL && v59->f0xc_32 == 25) {
        v60 = v59->f0x14_32;
        if (((uint8_t)v60 & 2) != 0) {
            return;
        }
        v57 = (v60 & 4) >> 2;
        v58 = (v60 & 8) >> 3;
        sub_1427c60b0(*(uint8_t *)v56, v57, v58);
        return;
    }
    v57 = 0;
    v58 = 0;
    sub_1427c60b0(*(uint8_t *)v56, v57, v58);
    return;
}

struct class_14659e650 *class_1462fbe20__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146935610));
}

void *sub_1428856e0(void)
{
    void *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1478ccc80)));
    if (*(uint32_u *)&g_1478ccd68 == 0) {
        v1 = NULL;
    } else {
        v2 = *(uint32_u *)&g_1478ccd64;
        v1 = *(ptr_u *)(g_1478ccca0 + ((int64_t)(int32_t)(v2 == 23 ? 0 : v2 + 1) << 3));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1478ccc80)));
    return v1;
}

void sub_142885730(struct s_142885730_0 *a1, uint32_t a2)
{
    struct s_142885730_0 *v1;
    uint64_t v2, v3, v6, v9, v11;
    uint16_t v4;
    void *v5, *v7, *v8, *v10;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    v1 = a1;
    do {
        if (v1->f0x12a_16 != 0) {
            v2 = v1->f0x120_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
        sub_140155cf0(((struct s_140155cf0_0 *)(((char *)((void *)v1)) + 208)));
        if (v1->f0xca_16 != 0) {
            v3 = v1->f0xc0_64;
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v4 = v1->f0x1a_16;
        if (v4 == 0) goto continue_b17;
        v5 = (void *)v1->f0x10_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            *(uint32_u *)(((char *)(v7)) + 28) = 0;
            v8 = ((char *)(v7)) + 32;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v7)) + 24) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            v10 = ((char *)(v7)) + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
            *(uint64_u *)v10 = 0;
            v6 = v6 + 48;
        } while ((uint64_t)((uint32_t)v4 << 4) * 3 != v6);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    continue_b17:
        v1 = ((struct s_142885730_0 *)(((char *)((void *)v1)) + 304));
    } while ((uint64_t)v1 != (uint64_t)a2 * 304 + (uint64_t)a1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}
