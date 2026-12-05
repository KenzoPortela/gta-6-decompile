#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c06840.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/1400065c0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140115030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140196dd0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14033e6a0.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140557b60.h"
#include "unsorted/14060c420.h"
#include "unsorted/14062c2a0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1406e27b0.h"
#include "unsorted/1407bba20.h"
#include "unsorted/140832db0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14088add0.h"
#include "unsorted/1408dcb10.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/140bde490.h"
#include "unsorted/140c4abf0.h"
#include "unsorted/140c75890.h"
#include "unsorted/140dbd340.h"
#include "unsorted/1410c8420.h"
#include "unsorted/1410c8590.h"
#include "unsorted/14111d360.h"
#include "unsorted/14112d8b0.h"
#include "unsorted/1411c7ab0.h"
#include "unsorted/14128f0b0.h"
#include "unsorted/1413d7c10.h"
#include "unsorted/141401460.h"
#include "unsorted/1414a7ef0.h"
#include "unsorted/141519f70.h"
#include "unsorted/14167eb70.h"
#include "unsorted/141832f20.h"
#include "unsorted/1419bbef0.h"
#include "unsorted/141bd1440.h"
#include "unsorted/141dbbb10.h"
#include "unsorted/141f9e610.h"
#include "unsorted/141f9e680.h"
#include "unsorted/141f9e720.h"
#include "unsorted/141fc7d90.h"
#include "unsorted/142098c10.h"
#include "unsorted/1426cf4a0.h"
#include "unsorted/1426d7af0.h"
#include "unsorted/1426d7ba0.h"
#include "unsorted/14283e770.h"
#include "unsorted/142b7ed30.h"
#include "unsorted/142d46840.h"
#include "unsorted/142dbc520.h"
#include "unsorted/142dbe880.h"
#include "unsorted/142ea6ea0.h"
#include "unsorted/142f38d50.h"
#include "unsorted/1439884f0.h"
#include "unsorted/1440f2540.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8950.h"
#include "unsorted/145049640.h"
#include "unsorted/145073ad0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14528ee90.h"
#include "unsorted/14529f910.h"
#include "unsorted/1452f70d0.h"
#include "unsorted/1452f7180.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145430e70.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14581d1d0.h"
#include "unsorted/145cc6790.h"

void sub_141c06840(struct s_141c06840_0 *a1, struct s_141c06840_1 *a2)
{
    uint8_t v1, v24, v26, v29, v30, v41, v50, v81, v82, v87, v89, v100, v101, v105, v106, v148, v176,
        v177, v182, v184, v196, v197, v201, v202, v242, v247, v249, v261, v270, v271, v274, v275, v286,
        v287, v288, v289, v290, v299, v300, v302, v303, v307, v314, v315, v316, v363, v367;
    uint32_t v2, v5, v6, v7, v9, v11, v16, v17, v19, v27, v34, v35, v40, v42, v45, v54, v63, v64, v65,
        v67, v68, v75, v83, v84, v102, v114, v119, v127, v129, v131, v133, v135, v156, v157, v159, v160,
        v161, v163, v164, v170, v178, v179, v198, v210, v215, v223, v224, v227, v229, v231, v251, v252,
        v258, v260, v266, v292, v312, v322, v323, v326, v335, v336, v337, v343, v365, v369;
    uint64_t v3, v10, v13, v18, v21, v22, v23, v32, v38, v47, v48, v49, v55, v56, v57, v59, v60, v61,
        v62, v74, v88, v94, v95, v96, v97, v98, v107, v110, v111, v112, v115, v116, v117, v121, v124,
        v125, v128, v143, v149, v150, v152, v153, v154, v155, v169, v183, v187, v190, v191, v192, v193,
        v194, v203, v206, v207, v208, v211, v212, v213, v217, v220, v221, v226, v238, v239, v241, v246,
        v255, v257, v267, v268, v282, v284, v304, v325, v332, v333, v342, v344, v345, v346;
    struct s_141c06840_33 *v4;
    uint128_t v8, v262, v273, v291, v319, v320, v321;
    struct s_141c06840_34 *v12;
    struct s_141c06840_35 *v14;
    bool v15, v52, v66, v72, v76, v77, v80, v86, v91, v99, v104, v109, v113, v118, v123, v130, v132, v137,
        v141, v158, v162, v168, v171, v172, v175, v181, v186, v195, v200, v205, v209, v214, v219, v225,
        v228, v233, v237, v244, v285;
    struct s_1426d7af0_3 *v20;
    struct s_1426d9d90_1 *v25;
    struct s_141c06840_36 *v28;
    struct s_141c06840_40 *v31;
    void *v33, *v39, *v46, *v69, *v73, *v126, *v144, *v145, *v146, *v147, *v151, *v165, *v222, *v240,
        *v297, *v313, *v328, *v334, *v356;
    struct s_141c06840_37 *v36;
    struct s_141c06840_39 *v37;
    struct s_141c06840_41 *v43;
    struct s_141c06840_42 *v44;
    struct s_141c06840_45 *v51;
    uint16_t v53, v85, v90, v92, v93, v103, v108, v120, v122, v180, v185, v188, v189, v199, v204, v216,
        v218, v349, v350, v351, v352, v354;
    struct s_141c06840_44 *v58, *v142;
    int64_t v70, v71, v78, v79, v134, v136, v138, v139, v140, v166, v167, v173, v174, v230, v232, v234,
        v235, v236;
    struct s_141c06840_47 *v243;
    struct s_142b7ed30_0 *v245;
    struct s_1426d9d90_1 *v248;
    struct s_141c06840_49 *v250;
    struct s_141c06840_51 *v253;
    struct s_141c06840_52 *v254;
    struct s_141c06840_53 *v256;
    struct s_141c06840_54 *v259;
    struct s_141c06840_55 *v263;
    struct s_141c06840_58 *v264;
    float v265, v293, v310, v318, v340;
    struct s_141c06840_59 *v269;
    struct s_141c06840_60 *v272, *v279;
    struct s_141c06840_64 *v276, *v298;
    struct s_141c06840_62 *v277;
    struct s_141c06840_63 *v278;
    struct s_141c06840_65 *v280;
    struct s_1440f2540_0 *v281;
    struct s_14088b860_0 *v283;
    struct s_141c06840_69 *v294;
    struct s_141c06840_68 *v295;
    struct s_141c06840_67 *v296;
    struct s_141c06840_72 *v301;
    struct s_141c06840_70 *v305;
    struct s_141c06840_71 *v306;
    struct s_141c06840_75 *v308;
    struct s_141c06840_76 *v309;
    struct s_1450cb0e0_0 *v311;
    struct s_141c06840_77 *v317;
    struct s_141c06840_92 *v324;
    struct s_144fb8950_0 *v327;
    struct s_141c06840_81 *v329;
    struct s_14111f240_1 *v330;
    struct s_141c06840_82 *v331;
    struct s_141c06840_83 *v338;
    struct s_141c06840_84 *v339;
    struct s_141c06840_86 *v341;
    struct s_141c06840_87 *v347;
    struct s_141c06840_89 *v348, *v353;
    struct s_141c06840_94 *v355;
    struct class_1462b03e0 *v357;
    struct class_1462b03e0 *v358;
    v256_t v359, v360, v361;
    struct s_141c06840_95 *v362;
    struct s_141c06840_96 *v364;
    struct s_141c06840_97 *v366;
    struct s_141c06840_98 *v368;
    uint8_t local_3d8[8];
    uint8_t local_3ac;
    uint8_t local_3ab;
    uint8_t local_3aa;
    uint8_t local_3a9;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_382;
    uint8_t local_381[89];
    uint32_t local_324;
    uint32_t local_320;
    uint32_t local_31c;
    uint8_t local_318[84];
    uint8_t local_278[96];
    uint8_t local_218[40];
    uint8_t local_1c8[128];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_100;
    uint8_t local_c0[56];

    v1 = a1->f0x58_8;
    if ((v1 & 1) != 0) {
        return;
    }
    v2 = a1->f0x60_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        local_390 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            local_390 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            local_390 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    }
    v7 = a1->f0x40_32;
    v8 = *(uint128_t *)a1;
    v9 = a1->f0x44_32;
    v10 = a1->f0x28_64;
    v11 = a1->f0x64_32;
    v12 = (struct s_141c06840_34 *)a1->f0x20_64;
    v13 = a1->f0x50_64;
    *(uint64_u *)&local_381[41] = a1->f0x30_64;
    *(uint64_u *)&local_381[17] = v10;
    v14 = (struct s_141c06840_35 *)sub_14167ee90(v11);
    local_3ac = v1;
    v15 = v14 == NULL;
    if (v15) {
        *(uint32_u *)&local_381[37] = 0;
        *(uint32_u *)&local_381[33] = 0;
    } else {
        v16 = v14->f0x9c_32;
        *(uint32_u *)&local_381[37] = (uint32_t)sub_144e238f0(v16);
        *(uint32_u *)&local_381[33] = (uint32_t)sub_144da28f0(v16);
    }
    v17 = v12->f0x9c_32;
    local_3a9 = (uint8_t)sub_144da28f0(v17);
    v18 = sub_144e238f0(v17);
    v19 = a1->f0x7c_32;
    local_3aa = v18;
    *(ptr_u *)&local_381[57] = ((char *)((void *)a1)) + 120;
    v20 = (struct s_1426d7af0_3 *)sub_1452f7180(v19);
    *(uint64_u *)&local_381[49] = sub_144da10f0(v17);
    v21 = sub_145049640(v17);
    local_398 = (uint64_t)v20;
    sub_1426d7af0(v12, v14, a2, v20);
    if ((a2->f0x9_8 & 4) != 0) {
        sub_1426d0820(a2->f0xc_8, ((struct s_14000e2a0_37 *)(v21)));
        v22 = *(uint64_u *)&local_381[17];
        local_118 = v8;
        sub_1426d7ba0(a1, v12, a2, ((char *)((void *)a1)) + 16, v7, v9, ((uint64_t)(&local_118)), v13, v22);
        if ((uint32_t)sub_144e23940(v12->f0x9c_32) == 6) {
            v23 = a1->f0x10_64;
            v24 = a2->f0xc_8;
            v25 = (struct s_1426d9d90_1 *)sub_14167ee90(a1->f0x64_32);
            sub_1426d9d90(v12, v25, a2->f0x60_64, ((struct s_140001830_35 *)(*(uint64_u *)&local_381[57])), v24 >> 7, v23);
        }
    } else {
        v26 = local_3ac;
        v27 = ((uint64_t)v20 & 0xffffffffffffff00) | v26;
        v28 = (struct s_141c06840_36 *)local_398;
        *(uint64_u *)&local_381[25] = v21;
        local_3ab = v26 & 8;
        if (!v15) {
            v29 = a2->f0x8_8;
            if ((a2->f0xc_8 & 0x40) != 0) {
                v30 = 0;
            } else if ((((v26 & 0x10) == 0) & ((v29 & 0x20) >> 5)) != 0) {
                v30 = 1;
            } else {
                v30 = (v29 >> 4) & (local_3ab == 0);
            }
            if ((((v29 & 4) == 0) | ((v26 & 4) >> 2)) == 0) {
                sub_14151d020(((struct s_140268300_33 *)(local_318)));
                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v32 = v31->f0x8_32;
                v33 = (void *)v31->f0x28_64;
                v34 = (uint32_t)(((uint64_t)v12 - v31->f0x0_64) / v32) & 0x1ffff;
                *(uint32_u *)local_318 = (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
                v35 = (uint32_t)(((uint64_t)v14 - v31->f0x0_64) / v32) & 0x1ffff;
                *(uint32_u *)&local_318[4] = (*(uint32_u *)(((char *)(v33)) + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
                *(uint8_t *)&local_318[12] = *(uint8_t *)&local_318[12] | 1;
                sub_140019da0(a1->f0x7c_32, &local_318[8]);
                v21 = (uint64_t)local_318;
                sub_14581d1d0(((struct s_140026960_0 *)(*(uint64_u *)&local_381[25])), ((void *)(v21)));
            } else if (((v30 ^ 1) | (v28 == NULL)) == 0 && v28->f0x118_16 != 0) {
                v36 = ((struct s_141c06840_37 *)(*(ptr_u *)v28->f0x110_64));
                if (v36 != NULL && (*(uint32_u *)(v36->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    sub_14151d020(((struct s_140268300_33 *)(local_318)));
                    v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v38 = v37->f0x8_32;
                    v39 = (void *)v37->f0x28_64;
                    v40 = (uint32_t)(((uint64_t)v12 - v37->f0x0_64) / v38) & 0x1ffff;
                    *(uint32_u *)local_318 = (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v40 << 2)) & 0xfffe0000) | v40;
                    v41 = local_3ab >> 1;
                    v42 = (uint32_t)(((uint64_t)v14 - v37->f0x0_64) / v38) & 0x1ffff;
                    *(uint32_u *)&local_318[4] = (*(uint32_u *)(((char *)(v39)) + ((uint64_t)v42 << 2)) & 0xfffe0000) | v42;
                    *(uint8_t *)&local_318[12] = ((*(uint8_t *)&local_318[12] & 0xf9) | v41) ^ 6;
                    v21 = (uint64_t)local_318;
                    sub_14581d1d0(((struct s_140026960_0 *)(*(uint64_u *)&local_381[25])), ((void *)(v21)));
                }
            }
        }
        sub_14062de50(v12);
        if ((a1->f0x10_64 >> 35) & 1) {
            sub_140019da0(a1->f0x7c_32, local_318);
            v43 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_381[41]));
            if (*(uint32_u *)local_318 == 0xdd8e0d05) {
                v21 = (uint64_t)local_318;
            } else {
                a2->f0xc_8 = a2->f0xc_8 | 0x20;
                v21 = (uint64_t)local_318;
            }
        } else {
            v43 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_381[41]));
        }
        v44 = (struct s_141c06840_42 *)local_398;
        if (v44 == NULL) {
            v45 = 0;
        } else {
            v46 = (void *)v44->f0x10_64;
            if ((*(uint8_t *)(((char *)(v46)) + 840) & 0x10) != 0 || (*(uint8_t *)(((char *)(v46)) + 844) & 0x20) != 0) {
                v45 = (v21 & 0xffffffffffffff00) | (uint8_t)((a1->f0x10_8 & 2) == 0);
            } else {
                v45 = 0;
            }
        }
        if (v43 == NULL) {
            v47 = 0;
        } else {
            v47 = v43->f0xc_32;
        }
        sub_141f9e610(v12, v47);
        sub_141dbbb10(a1, v12, a2);
        v48 = *(uint64_u *)&local_381[17];
        *(ptr_u *)&local_381[9] = ((char *)((void *)a1)) + 16;
        local_128 = v8;
        sub_1426d7ba0(a1, v12, a2, ((char *)((void *)a1)) + 16, v7, v9, ((uint64_t)(&local_128)), v13, v48);
        v49 = a1->f0x18_64;
        *(uint32_u *)&local_381[69] = v45;
        sub_1426d9e50(a1, v12, v14, a2, v49, (uint8_t)v45);
        *(ptr_u *)&local_381[1] = a2;
        local_3a8 = (uint64_t)v12;
        local_3a0 = (uint64_t)v14;
        if (v15) {
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v50 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v51 = (struct s_141c06840_45 *)sub_144fa1860(v14->f0x9c_32);
            v52 = v51 == NULL;
            if (!v52 && v50 != 0) {
                v53 = v51->f0x20_16;
                v54 = (v13 & 0xffffffffffffff00) | 1;
                v55 = (uint64_t)v53 & 0xff;
                if (v55 != 255) {
                    v56 = (uint64_t)((uint32_t)v55 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v56 + 5008) >> ((uint64_t)v53 & 0x3f)) & 1) goto L_141c06e70;
                    v57 = (uint64_t)1 << ((uint8_t)v53 & 0x3f);
                    v58 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v59 = *(uint64_u *)(((char *)((void *)v58)) + v56 + 5016);
                    if ((v59 & v57) != 0) {
                        *(uint64_u *)(((char *)((void *)v58)) + 5016 + v56) = ~v57 & v59;
                        v60 = (uint8_t)v51->f0x20_16;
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
                                        v66 = v64 == v65;
                                        *(uint32_u *)v62 = v66 ? v64 & 0xffff00ff : v65;
                                        v67 = v66 ? (uint64_t)v64 : (uint64_t)v65;
                                        if (v64 != v65) {
                                            v64 = v67;
                                        } else {
                                            break;
                                        }
                                    }
                                    v68 = (v67 >> 8) & 0xff;
                                    if (v68 != 0) {
                                        v69 = ((char *)((void *)g_14a9b3710)) + v61;
                                        v70 = *(uint64_u *)v69;
                                        *(uint64_u *)local_318 = v70;
                                        for (;;) {
                                            if (v70 < 0) {
                                                if ((uint8_t)sub_1400062d0(v69, v68, local_318) != 0) break;
                                                v70 = *(uint64_u *)local_318;
                                            } else {
                                                v71 = *(uint64_u *)v69;
                                                v72 = v70 == v71;
                                                *(uint64_u *)v69 = v72 ? v70 + ((uint64_t)v68 << 32) : (uint64_t)v71;
                                                v70 = v72 ? v70 : v71;
                                                if (*(uint64_u *)local_318 == (uint64_t)v70) break;
                                                *(uint64_u *)local_318 = v70;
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
                                            *(uint64_u *)local_318 = v78;
                                            for (;;) {
                                                if (v78 > -1) {
                                                    v79 = *(uint64_u *)v73;
                                                    v80 = v78 == v79;
                                                    *(uint64_u *)v73 = v80 ? v78 + 4294967296 : v79;
                                                    v78 = v80 ? v78 : v79;
                                                    if (*(uint64_u *)local_318 == (uint64_t)v78) goto break_b346;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v73, 1, local_318) != 0) goto break_b346;
                                                v78 = *(uint64_u *)local_318;
                                            }
                                        }
                                    }
                                break_b346:
                                    if (!v77) break;
                                }
                            }
                        }
                        v81 = v51->f0x21_8;
                        v82 = v51->f0x20_8;
                        v83 = (uint64_t)v81 - 1;
                        v84 = ((uint32_t)v81 << 8) | v82;
                        v85 = v51->f0x20_16;
                        v86 = (uint16_t)v84 == v85;
                        v51->f0x20_16 = v86 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v83 == 0) | v82) | ((uint32_t)(uint8_t)v83 << 8)) : v85;
                        if (v86) {
                            v87 = v83;
                        } else {
                            v88 = v86 ? (uint64_t)v84 : ((uint64_t)v84 & 0xffffffffffff0000) | v85;
                            for (;;) {
                                v89 = (uint8_t)(v88 >> 8) - 1;
                                v90 = v51->f0x20_16;
                                v91 = (uint16_t)v88 == v90;
                                v51->f0x20_16 = v91 ? (uint16_t)(((uint8_t)(v88 >> 8) == 1 ? 255 : (uint32_t)v88 & 0xff) | ((uint32_t)v89 << 8)) : v90;
                                if ((uint16_t)v88 != v90) {
                                    v88 = v91 ? v88 : (v88 & 0xffffffffffff0000) | v90;
                                } else {
                                    v87 = v89;
                                    break;
                                }
                            }
                        }
                        if (v87 == 0) {
                            v92 = *(uint16_u *)&g_14a9b3dac;
                            v93 = *(uint16_u *)&g_14a9b3dae;
                            v94 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v95 = v92;
                                *(uint16_u *)(g_14a9b3d20 + (v60 << 1)) = v92;
                                v96 = (uint32_t)v94;
                                v97 = (v95 << 32) | ((uint64_t)v93 << 48) | v96;
                                v98 = *(uint64_u *)&g_14a9b3da8;
                                v99 = v97 == v98;
                                *(uint64_u *)&g_14a9b3da8 = v99 ? (v95 << 48) | (v60 << 32) | v96 : v98;
                                v94 = v99 ? v97 : v98;
                                v92 = v94 >> 32;
                                v93 = v94 >> 48;
                            } while (v97 != v98);
                        }
                        v54 = 0;
                    }
                }
                v100 = v51->f0x21_8;
                v101 = v51->f0x20_8;
                v102 = ((uint32_t)v100 << 8) | v101;
                v103 = v51->f0x20_16;
                v104 = (uint16_t)v102 == v103;
                v51->f0x20_16 = v104 ? (uint16_t)(((uint32_t)(uint8_t)(v100 + 1) << 8) | v101) : v103;
                if (v104) {
                    v105 = v100;
                    v106 = v101;
                } else {
                    v107 = v104 ? (uint64_t)v102 : ((uint64_t)v102 & 0xffffffffffff0000) | v103;
                    for (;;) {
                        v108 = v51->f0x20_16;
                        v109 = (uint16_t)v107 == v108;
                        v51->f0x20_16 = v109 ? (uint16_t)((uint32_t)v107 + 256) : v108;
                        if ((uint16_t)v107 != v108) {
                            v107 = v109 ? v107 : (v107 & 0xffffffffffff0000) | v108;
                        } else {
                            break;
                        }
                    }
                    v105 = (uint32_t)v107 >> 8;
                    v106 = v107;
                }
                *(uint32_u *)&local_381[65] = v54;
                if (v105 == 0) {
                    for (;;) {
                    continue_141c06ea3:
                        v110 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v110 >> 32) == 64) continue;
                        v111 = v110 >> 48;
                        v112 = *(uint64_u *)&g_14a9b3da8;
                        v113 = v110 == v112;
                        *(uint64_u *)&g_14a9b3da8 = v113 ? (uint32_t)(v110 + 1) | ((v111 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v111 << 1)) << 48)) : v112;
                        if (v113) {
                            v114 = v110 >> 32;
                        } else {
                            v115 = v113 ? v110 : v112;
                            for (;;) {
                                if ((uint16_t)(v115 >> 32) == 64) goto continue_141c06ea3;
                                v116 = v115 >> 48;
                                v117 = *(uint64_u *)&g_14a9b3da8;
                                v118 = v115 == v117;
                                *(uint64_u *)&g_14a9b3da8 = v118 ? (uint32_t)(v115 + 1) | ((v116 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v116 << 1)) << 48)) : v117;
                                if (v115 != v117) {
                                    v115 = v118 ? v115 : v117;
                                } else {
                                    v114 = v115 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v114 <= 63) break;
                    }
                    v119 = (uint8_t)v114;
                    v120 = v119 | 0x100;
                    v121 = (uint32_t)v106 | 0x100;
                    for (;;) {
                        v122 = v51->f0x20_16;
                        v123 = (uint16_t)v121 == v122;
                        v51->f0x20_16 = v123 ? v120 : v122;
                        v121 = v123 ? v121 : (v121 & 0xffffffffffff0000) | v122;
                        if (v123) break;
                        v120 = ((uint32_t)v121 & 0xffffff00) | v119;
                    }
                    v106 = v114;
                } else {
                    for (; v106 == 255; v106 = v51->f0x20_16) {
                    }
                }
                v124 = (uint64_t)v106 * 24;
                v125 = v124 + (uint64_t)g_14a9b3708;
                v126 = ((char *)((void *)g_14a9b3718)) + v124;
                v127 = *(uint32_u *)v125;
                for (;;) {
                continue_b63:
                    v128 = v127;
                    if ((v127 & 0x10000ff) == 0) {
                        v129 = *(uint32_u *)v125;
                        v130 = v127 == v129;
                        *(uint32_u *)v125 = v130 ? v127 | 0x1000000 : v129;
                        if (v127 == v129) break;
                        v127 = v130 ? v128 : (uint64_t)v129;
                    } else {
                        v131 = *(uint32_u *)v125;
                        v132 = v127 == v131;
                        *(uint32_u *)v125 = v132 ? v127 + 0x10000 : v131;
                        if (v127 != v131) {
                            v127 = v132 ? v128 : (uint64_t)v131;
                            continue;
                        }
                        v133 = ((uint32_t)*(uint64_u *)v126 >> 7) & 0xffffff;
                        v134 = *(uint64_u *)v126;
                        v135 = v133;
                        while (v135 != 0) {
                            if (v134 < 4294967296) {
                                pause();
                                v134 = *(uint64_u *)v126;
                            } else {
                                v136 = *(uint64_u *)v126;
                                v137 = v134 == v136;
                                *(uint64_u *)v126 = v137 ? v134 + -4294967296 : v136;
                                v138 = v137 ? v134 : v136;
                                if (v134 == v138) {
                                    v127 = v128;
                                    goto continue_b63;
                                }
                                v134 = v138;
                            }
                            v135 = v135 - 1;
                        }
                        v139 = *(uint64_u *)v126;
                        do {
                            *(uint64_u *)local_318 = v139;
                            for (; v139 <= 4294967295; v139 = *(uint64_u *)local_318) {
                                if ((uint8_t)sub_140006180(v126, 1, local_318) != 0) {
                                    v127 = v128;
                                    goto continue_b63;
                                }
                            }
                            v140 = *(uint64_u *)v126;
                            v141 = v139 == v140;
                            *(uint64_u *)v126 = v141 ? v139 + -4294967296 : v140;
                            v139 = v141 ? v139 : v140;
                        } while (*(uint64_u *)local_318 != (uint64_t)v139);
                        v127 = v128;
                    }
                }
                v142 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v143 = (uint64_t)1 << (v106 & 0x3f);
                v144 = ((char *)((void *)v142)) + ((uint32_t)v106 >> 6 << 3);
                v145 = ((char *)(v144)) + 5016;
                *(uint64_u *)v145 = *(uint64_u *)v145 | v143;
                v146 = ((char *)(v144)) + 5008;
                *(uint64_u *)v146 = *(uint64_u *)v146 | v143;
                v147 = ((char *)((void *)v142)) + 5016;
                if (*(float_u *)(*(uint64_u *)&local_381[1] + 16) > 0.0f) {
                    v51->f0xe58_8 = v51->f0xe58_8 | 4;
                }
                v148 = v51->f0x20_16;
                *(ptr_u *)&local_381[73] = v147;
                v149 = rol64(0xfffffffffffffffe, v148 & 0x3f);
                v150 = (uint32_t)v148 >> 6 << 3;
                v151 = ((char *)(v147)) + v150;
                *(uint64_u *)v151 = *(uint64_u *)v151 & v149;
                v152 = (uint64_t)v142 + 5008 + v150;
                *(uint64_u *)v152 = *(uint64_u *)v152 & v149;
                v153 = (uint8_t)v51->f0x20_16;
                v154 = v153 * 24;
                v155 = v154 + (uint64_t)g_14a9b3708;
                v156 = *(uint32_u *)v155;
                for (;;) {
                    v157 = *(uint32_u *)v155;
                    v158 = v156 == v157;
                    *(uint32_u *)v155 = v158 ? v156 & 0xfeffffff : v157;
                    v159 = v158 ? (uint64_t)v156 : (uint64_t)v157;
                    if (v156 != v157) {
                        v156 = v159;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)&local_381[81] = v153;
                if ((v159 & 0xff0000) == 0) {
                    if ((v159 & 0xff00) != 0) {
                        v160 = *(uint32_u *)v155;
                        for (;;) {
                            v161 = *(uint32_u *)v155;
                            v162 = v160 == v161;
                            *(uint32_u *)v155 = v162 ? v160 & 0xffff00ff : v161;
                            v163 = v162 ? (uint64_t)v160 : (uint64_t)v161;
                            if (v160 != v161) {
                                v160 = v163;
                            } else {
                                break;
                            }
                        }
                        v164 = (v163 >> 8) & 0xff;
                        if (v164 != 0) {
                            v165 = ((char *)((void *)g_14a9b3710)) + v154;
                            v166 = *(uint64_u *)v165;
                            *(uint64_u *)local_318 = v166;
                            for (;;) {
                                if (v166 < 0) {
                                    if ((uint8_t)sub_1400062d0(v165, v164, local_318) != 0) {
                                        v128 = (uint64_t)local_318;
                                        break;
                                    }
                                    v166 = *(uint64_u *)local_318;
                                } else {
                                    v167 = *(uint64_u *)v165;
                                    v168 = v166 == v167;
                                    *(uint64_u *)v165 = v168 ? v166 + ((uint64_t)v164 << 32) : (uint64_t)v167;
                                    v166 = v168 ? v166 : v167;
                                    if (*(uint64_u *)local_318 == (uint64_t)v166) {
                                        v128 = (uint64_t)local_318;
                                        break;
                                    }
                                    *(uint64_u *)local_318 = v166;
                                }
                            }
                        }
                    }
                } else {
                    v128 = v154 + (uint64_t)g_14a9b3718;
                    v169 = v159 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v169 & 0xff0000) == 0) break;
                        v170 = *(uint32_u *)v155;
                        v171 = (uint32_t)v169 == v170;
                        *(uint32_u *)v155 = v171 ? (uint32_t)(v169 - 0x10000) : v170;
                        v172 = (uint32_t)v169 != v170;
                        if (v172) {
                            v169 = v171 ? (uint64_t)(uint32_t)v169 : (uint64_t)v170;
                        } else {
                            v173 = *(uint64_u *)v128;
                            for (;;) {
                                *(uint64_u *)local_318 = v173;
                                for (;;) {
                                    if (v173 > -1) {
                                        v174 = *(uint64_u *)v128;
                                        v175 = v173 == v174;
                                        *(uint64_u *)v128 = v175 ? v173 + 4294967296 : v174;
                                        v173 = v175 ? v173 : v174;
                                        if (*(uint64_u *)local_318 == (uint64_t)v173) goto break_b94;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(((void *)(v128)), 1, local_318) != 0) goto break_b94;
                                    v173 = *(uint64_u *)local_318;
                                }
                            }
                        }
                    break_b94:
                        if (!v172) break;
                    }
                }
                v176 = v51->f0x21_8;
                v177 = v51->f0x20_8;
                v178 = (uint64_t)v176 - 1;
                v179 = ((uint32_t)v176 << 8) | v177;
                v180 = v51->f0x20_16;
                v181 = (uint16_t)v179 == v180;
                v51->f0x20_16 = v181 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v178 == 0) | v177) | ((uint32_t)(uint8_t)v178 << 8)) : v180;
                if (v181) {
                    v182 = v178;
                } else {
                    v183 = v181 ? (uint64_t)v179 : ((uint64_t)v179 & 0xffffffffffff0000) | v180;
                    for (;;) {
                        v184 = (uint8_t)(v183 >> 8) - 1;
                        v185 = v51->f0x20_16;
                        v186 = (uint16_t)v183 == v185;
                        v51->f0x20_16 = v186 ? (uint16_t)(((uint8_t)(v183 >> 8) == 1 ? 255 : (uint32_t)v183 & 0xff) | ((uint32_t)v184 << 8)) : v185;
                        if ((uint16_t)v183 != v185) {
                            v183 = v186 ? v183 : (v183 & 0xffffffffffff0000) | v185;
                        } else {
                            v182 = v184;
                            break;
                        }
                    }
                }
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v12 = (struct s_141c06840_34 *)local_3a8;
                v27 = (v128 & 0xffffffffffffff00) | local_3ac;
                v187 = *(uint64_u *)&local_381[81];
                if (v182 == 0) {
                    v188 = *(uint16_u *)&g_14a9b3dac;
                    v189 = *(uint16_u *)&g_14a9b3dae;
                    v190 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v191 = v188;
                        *(uint16_u *)(g_14a9b3d20 + (v187 << 1)) = v188;
                        v192 = (uint32_t)v190;
                        v193 = (v191 << 32) | ((uint64_t)v189 << 48) | v192;
                        v194 = *(uint64_u *)&g_14a9b3da8;
                        v195 = v193 == v194;
                        *(uint64_u *)&g_14a9b3da8 = v195 ? (v191 << 48) | (v187 << 32) | v192 : v194;
                        v190 = v195 ? v193 : v194;
                        v188 = v190 >> 32;
                        v189 = v190 >> 48;
                    } while (v193 != v194);
                }
                if (*(uint8_t *)&local_381[65] != 0) goto L_b157;
                v196 = v51->f0x21_8;
                v197 = v51->f0x20_8;
                v198 = ((uint32_t)v196 << 8) | v197;
                v199 = v51->f0x20_16;
                v200 = (uint16_t)v198 == v199;
                v51->f0x20_16 = v200 ? (uint16_t)(((uint32_t)(uint8_t)(v196 + 1) << 8) | v197) : v199;
                if (v200) {
                    v201 = v196;
                    v202 = v197;
                } else {
                    v203 = v200 ? (uint64_t)v198 : ((uint64_t)v198 & 0xffffffffffff0000) | v199;
                    for (;;) {
                        v204 = v51->f0x20_16;
                        v205 = (uint16_t)v203 == v204;
                        v51->f0x20_16 = v205 ? (uint16_t)((uint32_t)v203 + 256) : v204;
                        if ((uint16_t)v203 != v204) {
                            v203 = v205 ? v203 : (v203 & 0xffffffffffff0000) | v204;
                        } else {
                            break;
                        }
                    }
                    v201 = (uint32_t)v203 >> 8;
                    v202 = v203;
                }
                if (v201 == 0) {
                    for (;;) {
                    continue_141c07491:
                        v206 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v206 >> 32) == 64) continue;
                        v207 = v206 >> 48;
                        v208 = *(uint64_u *)&g_14a9b3da8;
                        v209 = v206 == v208;
                        *(uint64_u *)&g_14a9b3da8 = v209 ? (uint32_t)(v206 + 1) | ((v207 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v207 << 1)) << 48)) : v208;
                        if (v209) {
                            v210 = v206 >> 32;
                        } else {
                            v211 = v209 ? v206 : v208;
                            for (;;) {
                                if ((uint16_t)(v211 >> 32) == 64) goto continue_141c07491;
                                v212 = v211 >> 48;
                                v213 = *(uint64_u *)&g_14a9b3da8;
                                v214 = v211 == v213;
                                *(uint64_u *)&g_14a9b3da8 = v214 ? (uint32_t)(v211 + 1) | ((v212 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v212 << 1)) << 48)) : v213;
                                if (v211 != v213) {
                                    v211 = v214 ? v211 : v213;
                                } else {
                                    v210 = v211 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v210 <= 63) break;
                    }
                    v215 = (uint8_t)v210;
                    v216 = v215 | 0x100;
                    v217 = (uint32_t)v202 | 0x100;
                    for (;;) {
                        v218 = v51->f0x20_16;
                        v219 = (uint16_t)v217 == v218;
                        v51->f0x20_16 = v219 ? v216 : v218;
                        v217 = v219 ? v217 : (v217 & 0xffffffffffff0000) | v218;
                        if (v219) break;
                        v216 = ((uint32_t)v217 & 0xffffff00) | v215;
                    }
                    v202 = v210;
                } else {
                    for (; v202 == 255; v202 = v51->f0x20_16) {
                    }
                }
                v220 = (uint64_t)v202 * 24;
                v221 = v220 + (uint64_t)g_14a9b3708;
                v222 = ((char *)((void *)g_14a9b3710)) + v220;
                v223 = *(uint32_u *)v221;
                for (;;) {
                continue_b139:
                    if ((v223 & 0x1ff0000) == 0) {
                        v224 = *(uint32_u *)v221;
                        v225 = v223 == v224;
                        *(uint32_u *)v221 = v225 ? v223 + 1 : v224;
                        if (v223 == v224) break;
                        v223 = v225 ? (uint64_t)v223 : (uint64_t)v224;
                    } else {
                        v226 = v223;
                        v227 = *(uint32_u *)v221;
                        v228 = v223 == v227;
                        *(uint32_u *)v221 = v228 ? v223 + 256 : v227;
                        if (v223 != v227) {
                            v223 = v228 ? v226 : (uint64_t)v227;
                            continue;
                        }
                        v229 = ((uint32_t)*(uint64_u *)v222 >> 7) & 0xffffff;
                        v230 = *(uint64_u *)v222;
                        v231 = v229;
                        while (v231 != 0) {
                            if (v230 < 4294967296) {
                                pause();
                                v230 = *(uint64_u *)v222;
                            } else {
                                v232 = *(uint64_u *)v222;
                                v233 = v230 == v232;
                                *(uint64_u *)v222 = v233 ? v230 + -4294967296 : v232;
                                v234 = v233 ? v230 : v232;
                                if (v230 == v234) {
                                    v223 = v226;
                                    goto continue_b139;
                                }
                                v230 = v234;
                            }
                            v231 = v231 - 1;
                        }
                        v235 = *(uint64_u *)v222;
                        do {
                            *(uint64_u *)local_318 = v235;
                            for (; v235 <= 4294967295; v235 = *(uint64_u *)local_318) {
                                if ((uint8_t)sub_140006180(v222, 1, local_318) != 0) {
                                    v223 = v226;
                                    goto continue_b139;
                                }
                            }
                            v236 = *(uint64_u *)v222;
                            v237 = v235 == v236;
                            *(uint64_u *)v222 = v237 ? v235 + -4294967296 : v236;
                            v235 = v237 ? v235 : v236;
                        } while (*(uint64_u *)local_318 != (uint64_t)v235);
                        v223 = v226;
                    }
                }
                v238 = *(uint64_u *)&local_381[73] + ((uint64_t)((uint32_t)v202 >> 6) << 3);
                v239 = (uint64_t)1 << (v202 & 0x3f);
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v12 = (struct s_141c06840_34 *)local_3a8;
                v27 = (v221 & 0xffffffffffffff00) | local_3ac;
                *(uint64_u *)v238 = *(uint64_u *)v238 | v239;
                goto L_b157;
            }
        L_141c06e70:
            if (v52) {
            } else if (!(a2->f0x10_f32 > 0.0f)) {
            } else {
                v240 = ((char *)((void *)v51)) + 3672;
                v241 = 4;
                *(uint64_u *)v240 = *(uint64_u *)v240 | v241;
            }
        }
    L_b157:
        v242 = local_3a9;
        v243 = ((struct s_140bde490_36 *)(*(ptr_u *)&local_381[25]));
        v244 = v242 != 0;
        if (!v244) {
            v243->f0x14_32 = (v243->f0x14_32 & 0xfffdffff) | ((uint32_t)(int8_t)(a2->f0x9_8 << 4) & 0x20000);
        }
        if ((*(uint8_t *)(*(uint64_u *)&local_381[9] + 3) & 0x40) != 0 && (a1->f0x19_8 & 2) == 0) {
            v245 = (struct s_142b7ed30_0 *)sub_141fc7d90(v12->f0x9c_32);
            if (v245 != NULL) {
                sub_142b7ed30(v245, a2->f0x50_32);
            }
        }
        if ((uint32_t)sub_144e23940(v12->f0x9c_32) == 6) {
            v246 = a1->f0x10_64;
            v247 = a2->f0xc_8;
            v248 = (struct s_1426d9d90_1 *)sub_14167ee90(a1->f0x64_32);
            sub_1426d9d90(v12, v248, a2->f0x60_64, ((struct s_140001830_35 *)(*(uint64_u *)&local_381[57])), v247 >> 7, v246);
        }
        v249 = a2->f0x8_8;
        if ((v249 & 4) != 0) {
            if (!v244) {
                if (((uint8_t)v27 & 4) == 0 && (a2->f0x9_8 & 8) != 0) {
                    v243->f0x14_8 = v243->f0x14_8 | 0x80;
                }
                v250 = (struct s_141c06840_49 *)sub_144e591d0(v12->f0x9c_32);
                if (v250 != NULL && (v250->f0x10_8 & 1) != 0) {
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v12->f0x20_64 + 612)) != 0) {
                        sub_142f38d50(v12);
                    }
                }
            }
            sub_140019da0(a1->f0x7c_32, local_318);
            v251 = (v243->f0x14_32 & 0xffffffbf) | ((uint32_t)(*(uint32_u *)local_318 == 0xa7c6fe59) << 6);
            v243->f0x14_32 = v251;
            sub_140019da0(a1->f0x7c_32, &local_31c);
            v243->f0x14_32 = (v251 & 0xfffffeff) | ((uint32_t)(uint8_t)sub_140c75890(local_31c) << 8);
            v252 = v12->f0x9c_32;
            v253 = (struct s_141c06840_51 *)sub_144d9f7c0(v252);
            if (v253 != NULL) {
                if ((uint8_t)sub_144eada70(v253->f0x14_32, v253->f0x40_8, 4) != 0) {
                    v254 = (struct s_141c06840_52 *)sub_144ef6280(v252);
                    if (v254 != NULL) {
                        v254->f0x44_8 = v254->f0x44_8 | 4;
                    }
                }
            }
            if ((a2->f0x9_8 & 4) == 0) {
                v255 = sub_144eb3780(v12->f0x9c_32);
                if (v255 != 0) {
                    v256 = (struct s_141c06840_53 *)sub_144eb37f0(((void *)(v255 + 64)));
                    if (v256 != NULL) {
                        v257 = sub_144dd7540(v256->f0x9c_32);
                        sub_142dbc520(((struct s_142dbc520_0 *)(v257)), 0.0, ((struct s_1400016d0_33 *)(local_390)));
                    }
                }
            }
        } else if ((v249 & 0x20) != 0) {
            sub_140019da0(a1->f0x7c_32, local_318);
            v258 = (v243->f0x14_32 & 0xffffffbf) | ((uint32_t)(*(uint32_u *)local_318 == 0xa7c6fe59) << 6);
            v243->f0x14_32 = v258;
            sub_140019da0(a1->f0x7c_32, &local_320);
            v243->f0x14_32 = (v258 & 0xfffffeff) | ((uint32_t)(uint8_t)sub_140c75890(local_320) << 8);
        }
        v259 = (struct s_141c06840_54 *)local_398;
        v260 = *(uint32_u *)&g_14abbef40;
        v261 = v242 ^ 1;
        if (((v259 == NULL) | v261) != 0 || v259->f0x118_16 == 0) {
            v262 = 0x3f800000;
        } else {
            v263 = ((struct s_141c06840_55 *)(*(ptr_u *)v259->f0x110_64));
            if (v263 == NULL || *(uint32_u *)(v263->f0x10_64 + 28) != 10) {
                v262 = 0x3f800000;
            } else {
                v264 = (struct s_141c06840_58 *)sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(*(uint64_u *)&local_381[49] + 1640))), 304);
                if (v264 == NULL) {
                    v262 = 0x3f800000;
                } else {
                    v265 = f32_fma((float)(int64_t)(uint64_t)(v260 - v264->f0x640_32), 0.0025f, -1.5f);
                    v262 = v_select32x4(insert128(0x3b23d70a, (uint32_t)-(int32_t)(v265 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v265), 9.0f, 1.0f)), 0, 32));
                }
            }
        }
        v266 = v12->f0x9c_32;
        v267 = sub_145430e70(v266, 42);
        if (((uint8_t)sub_144e23920(v266) | (uint8_t)v267) == 0) {
            sub_14112d8b0(v242, insert128(v262, as_u32(f32_fma(a2->f0x10_f32, as_f32((uint32_t)v262), a2->f0x14_f32)), 0, 32));
        }
        v268 = sub_145073ad0(1, 1, 0);
        v269 = (struct s_141c06840_59 *)local_398;
        v270 = local_3ac;
        if ((uint8_t)v268 != 0) {
            v271 = local_390 != 0;
            if (v269->f0x118_16 != 0) {
                if ((v271 & v242) != 0) {
                    v272 = ((struct s_141c06840_60 *)(*(ptr_u *)v269->f0x110_64));
                    if (v272 != NULL) {
                        if (*(uint32_u *)(v272->f0x10_64 + 28) == 7) {
                            local_148 = *(uint128_t *)(local_390 + 112);
                            sub_144dc3790(&local_148, local_318);
                            v273 = (uint128_t)as_u32(a2->f0x14_f32 + a2->f0x10_f32);
                            v274 = (a2->f0x8_8 & 4) >> 2;
                            local_138 = *(uint128_t *)local_318;
                            sub_1426d9fc0(&local_138, 1, v273, 7, 0, v274, 0);
                            v269 = (struct s_141c06840_59 *)local_398;
                        }
                    }
                }
            }
        }
        v275 = local_3aa;
        *(uint8_t *)&local_381[25] = v261;
        if (v275 == 0) {
            v276 = (struct s_141c06840_64 *)local_3a0;
        } else {
            v277 = (struct s_141c06840_62 *)sub_144da6540(v12->f0x9c_32);
            if (v277 != NULL) {
                v277->f0x1a8_32 = v260;
            }
            v269 = (struct s_141c06840_59 *)local_398;
            v278 = (struct s_141c06840_63 *)local_390;
            if (v269 != NULL && v269->f0x118_16 != 0) {
                v279 = ((struct s_141c06840_60 *)(*(ptr_u *)v269->f0x110_64));
                if (v279 != NULL && v278 != NULL) {
                    if (*(uint32_u *)(v279->f0x10_64 + 28) == 10) {
                        v276 = (struct s_141c06840_64 *)local_3a0;
                        if (v278->f0x30_8 != 3) goto L_b221;
                        a1->f0x60_32 = 0x1ffff;
                        local_390 = 0;
                        goto L_b221;
                    }
                }
            }
            v276 = (struct s_141c06840_64 *)local_3a0;
            if (v278 == NULL) {
                local_390 = 0;
            } else if (v278->f0x30_8 == 3) {
                v280 = (struct s_141c06840_65 *)sub_144da6540(v12->f0x9c_32);
                if (v280 != NULL) {
                    v281 = (struct s_1440f2540_0 *)v280->f0x1078_64;
                    if (v281 != NULL) {
                        v282 = sub_1452f70d0(a1->f0x78_32, a1->f0x7c_32, 0, a1->f0x10_64);
                        if ((a2->f0xa_8 & 0x10) == 0) {
                            sub_1440f2540(v281, ((struct s_140001440_32 *)(local_390)), (uint32_t)v282);
                        }
                        if ((((uint32_t)v282 != 2) | (v276 == NULL)) == 0) {
                            sub_145cc6790(*(uint32_u *)(local_3a8 + 156), v276->f0x9c_32, a2->f0x14_f32 + a2->f0x10_f32);
                            v269 = (struct s_141c06840_59 *)local_398;
                        } else {
                            v269 = (struct s_141c06840_59 *)local_398;
                        }
                        v270 = local_3ac;
                        goto L_b221;
                    }
                }
                v269 = (struct s_141c06840_59 *)local_398;
            }
        }
    L_b221:
        v283 = (struct s_14088b860_0 *)local_3a8;
        v284 = *(uint64_u *)&local_381[9];
        v285 = v276 == NULL;
        v286 = (v270 & 0x10) >> 4;
        v287 = (v270 & 4) >> 2;
        sub_141832f20(a1, v283, v276, v269, v284, ((uint64_t)(a2)));
        v288 = local_3ab;
        *(uint8_t *)&local_381[49] = v286;
        sub_1426da030(a1, v283, v276, a2, v287, v288 != 0, v286, v284);
        if ((v285 | *(uint8_t *)&local_381[25]) == 0) {
            if ((uint8_t)sub_144e72530(v276->f0x9c_32) != 0) {
                sub_142d47340(v283, v276);
            }
        }
        if (((uint8_t)*(uint32_u *)&local_381[33] & *(uint8_t *)&local_381[69]) == 1) {
            v289 = a2->f0x8_8;
            v290 = local_3ac;
            if ((v289 & 0x30) != 0 && ((v289 & 4) | (v290 & 0x1c)) == 0 && (a2->f0xc_8 & 0x40) == 0) {
                sub_140c4abf0(v276, 0x668cf0c1, v283);
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_381[9] + 2) & 2) != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(v283,   &v291);
                if ((a2->f0x8_8 & 0x40) != 0) {
                    if (a2->f0x10_f32 >= as_f32((uint32_t)v291)) {
                        sub_140c4abf0(v276, 0xf9e66d4b, v283);
                    }
                }
                if ((v290 & 4) == 0) {
                    sub_140c4abf0(v276, 0xd1894f9d, v283);
                }
            } else if ((v290 & 4) == 0) {
                if ((a2->f0x8_8 & 4) == 0) {
                    sub_140c4abf0(v276, 0xd1894f9d, v283);
                } else {
                    sub_140c4abf0(v276, 0x7169a46, v283);
                    if ((a2->f0x9_8 & 8) == 0) {
                        sub_140c4abf0(v276, 0xd1894f9d, v283);
                    } else {
                        sub_140c4abf0(v276, 0x51109753, v283);
                        sub_140c4abf0(v276, 0xd1894f9d, v283);
                    }
                }
            }
        }
        v292 = a1->f0x7c_32;
        sub_140019da0(v292, local_318);
        if (*(uint32_u *)local_318 == 0x4c9ef866) {
            v293 = a1->f0x70_f32;
        } else {
            sub_140019da0(v292, local_1c8);
            if (*(uint32_u *)local_1c8 != 0xcef2385b) {
                sub_140019da0(v292, &local_100);
                v293 = a1->f0x70_f32;
                if (local_100 != 0x2335d2e1) {
                    v294 = (struct s_141c06840_69 *)local_398;
                    v295 = (struct s_141c06840_68 *)local_390;
                    v296 = (struct s_141c06840_67 *)local_3a8;
                    goto L_b254;
                }
            } else {
                v293 = a1->f0x70_f32;
            }
        }
        v296 = (struct s_141c06840_67 *)local_3a8;
        v295 = (struct s_141c06840_68 *)local_390;
        if (!(v293 > 3.0f)) {
            v294 = (struct s_141c06840_69 *)local_398;
        L_b254:
            v297 = (void *)v294->f0x10_64;
            if ((*(uint8_t *)(((char *)(v297)) + 840) & 0x10) == 0 || (*(uint8_t *)(((char *)(v297)) + 845) & 0x20) == 0) {
                if (v294->f0x118_16 == 0) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                v301 = ((struct s_141c06840_72 *)(*(ptr_u *)v294->f0x110_64));
                if (v301 == NULL) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                if ((*(uint32_u *)(v301->f0x10_64 + 28) & 0xfffffffe) != 2) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                if (!(v293 > 3.0f)) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
            }
        }
        v302 = 1;
        if (v295 == NULL) {
            v303 = 1;
        } else {
            v303 = v295->f0x30_8 != 1;
        }
        if (!v285 && v303 != 0) {
            v304 = sub_1450a0e20(v296, v276);
            v302 = (uint8_t)v304 ^ 1;
        }
        v305 = (struct s_141c06840_70 *)sub_144ef6280(v296->f0x9c_32);
        if (v305 == NULL) {
            v306 = ((struct s_141c06840_71 *)(*(ptr_u *)&local_381[41]));
        } else {
            v306 = ((struct s_141c06840_71 *)(*(ptr_u *)&local_381[41]));
            if ((v305->f0x97_8 & 0x10) != 0 || (v305->f0x120_32 >> 28) & 1) {
                v302 = 0;
            }
        }
        if (v306 == NULL) {
            v307 = 0;
        } else {
            v307 = (uint8_t)sub_1414036b0(v306->f0x0_32, v306->f0x33_8);
        }
        if (v302 != 0) {
            v308 = (struct s_141c06840_75 *)local_3a8;
            ((struct class_146265ec0 *)((struct class_146265ec0 *)local_318))->ctor_2(v308, ((struct s_1400016d0_33 *)(v303 != 0 ? local_390 : 0)), *(uint32_u *)(local_398 + 32), v307);
            v309 = (struct s_141c06840_76 *)v308->f0x20_64;
            v310 = as_f32((uint32_t)sub_140dbdfc0(v309->f0x1f8_32, v309->f0x264_32));
            if (v310 >= 0.0f) {
                *(float_u *)&local_318[76] = v310;
                *(float_u *)&local_318[80] = v310;
            }
            sub_140dbdf50(((struct s_140185da0_0 *)(local_c0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_318)), ((struct s_140057960_0 *)(local_c0)));
            *(ptr_u *)local_318 = (void *)&g_1467149b0;
            v311 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_218));
            if (v311 != NULL) {
                sub_1450cb0e0(v311, local_218);
            }
            *(uint64_u *)local_218 = 0;
            class_146209880__dtor((struct class_146209880 *)local_318);
        }
        v312 = a1->f0x7c_32;
        sub_140019da0(v312, local_318);
        if (*(uint32_u *)local_318 != 0xcef2385b) {
            sub_140019da0(v312, local_1c8);
            if (*(uint32_u *)local_1c8 != 0x2335d2e1) {
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v313 = *(ptr_u *)(local_398 + 16);
                if ((*(uint8_t *)(((char *)(v313)) + 840) & 0x10) != 0 && (*(uint8_t *)(((char *)(v313)) + 845) & 0x20) != 0 && (int8_t)a2->f0x8_8 >= 0) {
                    v314 = a2->f0x9_8;
                    v315 = v314 ^ 1;
                    if (((v307 | v315) & 1) != 0) {
                        v296 = (struct s_141c06840_67 *)local_3a8;
                        v298 = (v314 & 1) == 0 ? v276 : NULL;
                        v299 = (v276 != NULL) & v315;
                        v300 = 0;
                        goto L_b287;
                    }
                } else if (v307 != 0) {
                    v296 = (struct s_141c06840_67 *)local_3a8;
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                v296 = (struct s_141c06840_67 *)local_3a8;
                if ((*(uint8_t *)*(uint64_u *)&local_381[9] & 2) == 0) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                if (local_3a0 == 0) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                if (!(a1->f0x70_f32 > 3.0f)) {
                    v298 = NULL;
                    v299 = 0;
                    v300 = 0;
                    goto L_b287;
                }
                v298 = (struct s_141c06840_64 *)local_3a0;
                v316 = local_3aa;
                v299 = (v316 ^ 1) & ((void *)v298 != v296);
                v300 = v299;
                goto L_b287;
            }
        }
        v317 = (struct s_141c06840_77 *)local_390;
        if (v317 == NULL) {
            a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
            v296 = (struct s_141c06840_67 *)local_3a8;
            v298 = NULL;
            v299 = 0;
            v300 = 0;
        } else {
            v296 = (struct s_141c06840_67 *)local_3a8;
            if (v317->f0x30_8 != 2) {
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v298 = NULL;
                v299 = 0;
                v300 = 0;
            } else {
                v298 = (struct s_141c06840_64 *)sub_144eb3750(v317->f0x9c_32);
                a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
                v299 = v298 != NULL;
                v300 = 0;
            }
        }
    L_b287:
        v318 = a1->f0x70_f32;
        ((uint64_t (*)(FD_ANYARGS))sub_14088b860)(v296,   &v319);
        ((void (*)(FD_ANYARGS))sub_1407bc500)(v296,   &v320);
        if (((*(uint64_u *)&local_381[17] != 0) & ((a1->f0x10_64 & 0x800000000) != 0)) == 1) {
            v321 = sub_144e8f130(v318 / as_f32((uint32_t)v319), 0.0f, 1.0f);
            sub_1419bbef0(v296, *(uint32_u *)(*(uint64_u *)&local_381[17] + 120), v318 >= f32_max_x86(as_f32((uint32_t)v319) - as_f32((uint32_t)v320), 0.0f), insert128(v321, as_u32(as_f32((uint32_t)v321) * 100.0f), 0, 32));
        }
        v322 = a1->f0x7c_32;
        sub_140019da0(v322, local_318);
        if (*(uint32_u *)local_318 != 0x4c9ef866) {
            sub_140019da0(v322, local_1c8);
            if (*(uint32_u *)local_1c8 != 0xcef2385b) {
                sub_140019da0(v322, &local_100);
                if (local_100 != 0x2335d2e1) {
                    sub_140019da0(v322, local_318);
                    if (*(uint32_u *)local_318 != 0x25ae43ee) {
                        sub_140019da0(v322, local_318);
                        if (local_3a0 == 0 || *(uint32_u *)local_318 != 0xaa9a07a0) goto L_b294;
                        v323 = *(uint32_u *)(local_3a0 + 156);
                        if ((uint8_t)sub_144e72530(v323) == 0) goto L_b294;
                        v324 = (struct s_141c06840_92 *)sub_144fab120(v323);
                        if (v324 == NULL) goto L_b294;
                        if ((uint8_t)sub_1439884f0(*(uint32_u *)v324->f0x1a0_64) == 0) goto L_b294;
                        *(uint8_t *)local_3d8 = 0;
                        v325 = 0x1b61a002;
                    } else {
                        if (local_3a0 == 0) goto L_b294;
                        v326 = *(uint32_u *)(local_3a0 + 156);
                        if ((uint8_t)sub_144e72530(v326) == 0) goto L_b294;
                        v327 = (struct s_144fb8950_0 *)sub_144fab120(v326);
                        if (v327 == NULL) goto L_b294;
                        if ((uint8_t)sub_144eadaa0(v327) == 0) goto L_b294;
                        *(uint8_t *)local_3d8 = 0;
                        v325 = 0x593540ba;
                    }
                    sub_140b2cb00(v325, 0, 0, 1.0f, *(uint64_u *)local_3d8);
                    goto L_b294;
                }
            }
        }
        v328 = (void *)sub_14528ee90(*(uint32_u *)(local_3a8 + 156));
        if (v328 != NULL) {
            sub_140019da0(v322, &local_324);
            a2 = ((struct s_14128f0b0_3 *)(*(ptr_u *)&local_381[1]));
            sub_142dbe880(v328, local_324, (uint128_t)as_u32(v318) & insert128(0x40400000, (uint32_t)-(int32_t)(3.0f < v318), 0, 32));
        }
    L_b294:
        v329 = (struct s_141c06840_81 *)local_3a8;
        v330 = ((struct s_14003be70_32 *)(*(ptr_u *)&local_381[57]));
        if (((v299 ^ 1) | (v298 == NULL)) == 0) {
            v331 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v332 = v331->f0x0_64;
            v333 = v331->f0x8_32;
            v334 = (void *)v331->f0x28_64;
            v335 = (uint32_t)(((uint64_t)v298 - v332) / v333) & 0x1ffff;
            v336 = (uint32_t)(((uint64_t)v329 - v332) / v333) & 0x1ffff;
            ((struct class_146218dc0 *)((struct class_146218dc0 *)local_318))->ctor((*(uint32_u *)(((char *)(v334)) + ((uint64_t)v336 << 2)) & 0xfffe0000) | v336, (*(uint32_u *)(((char *)(v334)) + ((uint64_t)v335 << 2)) & 0xfffe0000) | v335);
            *(uint16_u *)&local_1c8[4] = 0;
            *(uint32_u *)local_1c8 = 0;
            *(uint32_u *)&local_1c8[7] = 0x1010000;
            *(uint64_u *)&local_1c8[16] = 0x44610000;
            *(uint32_u *)&local_1c8[24] = 0x1ffff;
            *(uint8_t *)&local_1c8[6] = 0;
            *(uint8_t *)&local_1c8[11] = 1;
            if (v300 != 0) {
                v337 = 0x40a00000;
            } else {
                v337 = 0x41200000;
            }
            *(uint32_u *)&local_1c8[12] = v337;
            sub_1408710a0(local_318, v329, ((struct s_1408710a0_2 *)(local_1c8)));
            sub_140557e50(((struct class_146209880 *)(local_318)));
        }
        sub_1413d7c10(((struct s_1413d7c10_0 *)(&local_100)), v329, ((struct s_14003d350_38 *)(local_390)), v330, ((uint64_t)(a2)), *(uint64_u *)&local_381[17], *(uint64_u *)*(uint64_u *)&local_381[9], v287);
        sub_1411c7ab0(&local_100);
        v338 = (struct s_141c06840_83 *)local_398;
        if (local_3aa != 0 && v338->f0x118_16 != 0) {
            v339 = ((struct s_141c06840_84 *)(*(ptr_u *)v338->f0x110_64));
            if (v339 != NULL && *(uint32_u *)(v339->f0x10_64 + 28) == 16) {
                sub_14283e770(((struct s_14283e770_0 *)(((char *)(sub_144da6540(v329->f0x9c_32))) + 160)));
            }
        }
        sub_142098c10();
        v340 = a2->f0x10_f32;
        v341 = (struct s_141c06840_86 *)local_3a0;
        v342 = *(uint64_u *)&local_381[9];
        if (v340 == 0.0f) {
            if ((uint8_t)sub_14111dcc0(a1->f0x78_32, a1->f0x7c_32, v341, v329) == 0) {
                if (!(a2->f0x14_f32 > 0.0f)) goto L_b368;
            }
            *(uint8_t *)local_381 = 1;
            local_382 = 1;
            if ((uint8_t)sub_1408dcb10(v329, local_381, &local_382) != 0) {
                v343 = a1->f0x68_32;
                v344 = a1->f0x10_64;
                v345 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v343 << 4);
                if (*(uint16_u *)(v345 + 8) != (uint16_t)(v343 >> 16)) {
                    v346 = 0;
                } else {
                    v347 = ((struct s_141c06840_87 *)(*(ptr_u *)v345));
                    if (v347 == NULL) {
                        v346 = 0;
                    } else {
                        v348 = ((struct s_141c06840_89 *)(*(ptr_u *)(v347->f0x8_64 + 32)));
                        if (v348 == NULL) {
                            v346 = 0;
                        } else if (v348->f0x10_8 != 6) {
                            v349 = a1->f0x6e_16;
                            v346 = VCALL(v348, 9)(v348, v349 != 0xffff ? (uint32_t)v349 : 0);
                        } else {
                            v350 = a1->f0x6c_16;
                            if (v350 == 0xfffe) {
                                v351 = a1->f0x6e_16;
                                v346 = VCALL(v348, 9)(v348, v351 != 0xffff ? (uint32_t)v351 : 0);
                            } else {
                                v352 = (uint16_t)sub_1403dc2f0(v347, v350);
                                if (v352 == 0xffff || v352 >= v348->f0x9a_16) {
                                    v341 = (struct s_141c06840_86 *)local_3a0;
                                    v346 = 0;
                                } else {
                                    v341 = (struct s_141c06840_86 *)local_3a0;
                                    v353 = ((struct s_141c06840_89 *)(*(ptr_u *)(v348->f0x70_64 + ((uint64_t)v352 << 3))));
                                    if (v353 == NULL) {
                                        v346 = 0;
                                    } else {
                                        v354 = a1->f0x6e_16;
                                        v346 = VCALL(v353, 9)(v353, v354 != 0xffff ? (uint32_t)v354 : 0);
                                    }
                                }
                            }
                        }
                    }
                }
                sub_14111f240(((struct s_14111f430_0 *)(local_1c8)), v330, a2->f0x10_32, v346, 0, 0, v344, 0);
                v355 = ((struct s_141c06840_94 *)(*(ptr_u *)&local_381[17]));
                *(uint32_u *)&local_1c8[48] = a2->f0x40_32;
                *(uint32_u *)&local_1c8[52] = a2->f0x14_32;
                if (v355 == NULL) {
                    v356 = NULL;
                } else {
                    v356 = (void *)sub_1413d7da0(v355->f0xf0_32);
                }
                sub_1426dd4a0(((struct s_1426dd960_0 *)(local_1c8)), v356);
                v357 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_1466e27b0 *)((struct class_1466e27b0 *)local_318))->ctor(((struct s_1400016d0_33 *)(local_3a8)), v341, *(uint8_t *)local_381, local_382, ((uint64_t)(local_1c8)));
                v357->vt->vf1(v357, local_318, 0);
                class_146209880__dtor((struct class_146209880 *)local_318);
                if (v341 == NULL) {
                    v329 = (struct s_141c06840_81 *)local_3a8;
                } else if ((uint8_t)sub_144e238f0(v341->f0x9c_32) == 0) {
                    v329 = (struct s_141c06840_81 *)local_3a8;
                } else {
                    v358 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                    ((struct class_146209880 *)((struct class_146209880 *)local_318))->ctor();
                    v359 = *(v256_u *)&local_1c8[32];
                    v360 = *(v256_u *)&local_1c8[64];
                    v361 = *(v256_u *)&local_1c8[96];
                    v362 = (struct s_141c06840_95 *)local_3a8;
                    *(v256_u *)local_278 = *(v256_u *)local_1c8;
                    *(v256_u *)&local_278[32] = v359;
                    *(v256_u *)&local_278[64] = v360;
                    *(v256_u *)local_218 = v361;
                    *(uint32_u *)&local_318[16] = 698;
                    *(ptr_u *)local_318 = (void *)&g_1466e3090;
                    *(uint32_u *)&local_218[32] = 0x1ffff;
                    v363 = v362->f0x30_8;
                    v364 = ((struct s_1400016d0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v363 << 3))));
                    v365 = (uint32_t)(((uint64_t)v362 - v364->f0x0_64) / v364->f0x8_32) & 0x1ffff;
                    v366 = (struct s_141c06840_97 *)local_3a0;
                    *(uint32_u *)&local_218[32] = (((uint32_t)v363 & 0x1f) << 17) | v365 | ((*(uint32_u *)(v364->f0x28_64 + ((uint64_t)v365 << 2)) << 5) & 0xffc00000);
                    *(uint32_u *)&local_218[36] = 0x1ffff;
                    v367 = v366->f0x30_8;
                    v368 = ((struct s_1406e2860_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v367 << 3))));
                    v369 = (uint32_t)((local_3a0 - v368->f0x0_64) / v368->f0x8_32) & 0x1ffff;
                    v341 = (struct s_141c06840_86 *)local_3a0;
                    *(uint32_u *)&local_218[36] = (((uint32_t)v367 & 0x1f) << 17) | v369 | ((*(uint32_u *)(v368->f0x28_64 + ((uint64_t)v369 << 2)) << 5) & 0xffc00000);
                    sub_1410c8590(((struct s_1410c8590_0 *)(local_278)), ((struct s_1400016d0_33 *)(v362)));
                    v358->vt->vf1(v358, local_318, 0);
                    class_146209880__dtor((struct class_146209880 *)local_318);
                    v329 = (struct s_141c06840_81 *)local_3a8;
                }
            }
        }
    L_b368:
        if (((uint8_t)*(uint32_u *)&local_381[37] | local_3a9) == 1) {
            sub_141bd1440(v341, v329, a2, v330, v342, local_3ab != 0, *(uint8_t *)&local_381[49]);
        }
    }
    return;
}
