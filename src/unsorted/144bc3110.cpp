#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc3110.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400804c0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fba90.h"
#include "unsorted/140294b60.h"
#include "unsorted/140333a20.h"
#include "unsorted/14033c250.h"
#include "unsorted/1403e36d0.h"
#include "unsorted/140557b60.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/1406b7ae0.h"
#include "unsorted/140c4abf0.h"
#include "unsorted/140f0a560.h"
#include "unsorted/140f0a580.h"
#include "unsorted/1412953a0.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/1418b3f70.h"
#include "unsorted/1418b4060.h"
#include "unsorted/141924ff0.h"
#include "unsorted/141ca3f70.h"
#include "unsorted/14205f860.h"
#include "unsorted/14207fea0.h"
#include "unsorted/14337e7f0.h"
#include "unsorted/143ba6b30.h"
#include "unsorted/1441f9900.h"
#include "unsorted/14421e8b0.h"
#include "unsorted/14445ab90.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144db7b40.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e589b0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb1320.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ee9d60.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/144f666d0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/1450021f0.h"
#include "unsorted/14503f360.h"
#include "unsorted/145049640.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451f53e0.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145c31fd0.h"

void class_146335c50__vf6(uint64_t a1, struct s_144bc3110_1 *a2, struct s_144bc3110_2 *a3)
{
    uint64_t r11;
    uint32_t v1, v6, v13, v17, v20, v29, v31, v35, v36, v46, v47, v48, v50, v51, v58, v66, v67, v85, v97,
        v102, v110, v111, v114, v116, v118, v130, v133, v143, v144, v146, v147, v148, v150, v151, v158,
        v166, v167, v175, v187, v199, v204, v212, v213, v216, v218, v220, v228, v234, v235, v251, v269;
    void *v2, *v7, *v11, *v42, *v52, *v56, *v109, *v125, *v129, *v136, *v139, *v152, *v156, *v211;
    struct s_144bc3110_33 *v3;
    uint64_t v4, v14, v19, v21, v38, v39, v40, v41, v43, v44, v45, v57, v71, v77, v78, v79, v80, v81,
        v90, v93, v94, v95, v98, v99, v100, v104, v107, v108, v113, v126, v127, v128, v135, v137, v138,
        v140, v141, v142, v157, v171, v176, v179, v180, v181, v182, v183, v192, v195, v196, v197, v200,
        v201, v202, v206, v209, v210, v215, v227, v236, v237, v245, v252, v270, v272, v273, v274, v275;
    struct s_144bc3110_34 *v5;
    struct s_144bc3110_36 *v8;
    struct s_144bc3110_37 *v9;
    uint8_t v10, v32, v34, v64, v65, v70, v72, v83, v84, v88, v89, v131, v134, v164, v165, v170, v172,
        v185, v186, v190, v191, v232, v238, v243, v266, v268, v277, v278, v279;
    struct s_144bc3110_40 *v12, *v240, *v241, *v242, *v247, *v259;
    struct s_144bc3110_39 *v15;
    struct s_144bc3110_41 *v16;
    struct s_144f515e0_0 *v18;
    uint16_t v22, v37, v68, v73, v75, v76, v86, v91, v103, v105, v168, v173, v177, v178, v188, v193, v205,
        v207;
    float v23, v25, v28, v257;
    struct s_144bc3110_42 *v24;
    struct s_144bc3110_35 *v26;
    struct s_144bc3110_43 *v27;
    struct s_144bc3110_45 *v30;
    struct s_144bc3110_47 *v33;
    bool v49, v55, v59, v60, v63, v69, v74, v82, v87, v92, v96, v101, v106, v112, v115, v120, v124, v145,
        v149, v155, v159, v160, v163, v169, v174, v184, v189, v194, v198, v203, v208, v214, v217, v222,
        v226;
    int64_t v53, v54, v61, v62, v117, v119, v121, v122, v123, v153, v154, v161, v162, v219, v221, v223,
        v224, v225;
    struct s_144bc3110_48 *v132;
    v256_t v229, v230, v263;
    int32_t v231;
    struct s_144bc3110_50 *v233;
    struct s_144bc3110_51 *v239;
    struct s_144bc3110_52 *v244;
    struct s_144bc3110_53 *v246;
    struct s_144e258f0_0 *v248;
    struct s_1412953a0_1 *v249;
    uint128_t v250, v254, v255, v256, v262, v264, v265, v276;
    struct s_144bc3110_55 *v253;
    struct s_144e589b0_0 *v258;
    struct s_145c31fd0_1 *v260;
    struct s_140f0a560_0 *v261;
    struct s_144bc3110_49 *v267;
    struct s_144bc3110_56 *v271;
    uint8_t local_f2c[4];
    uint64_t local_f28;
    uint64_t local_f20;
    uint8_t local_f18[8];
    uint64_t local_f10;
    uint8_t local_f08[8];
    uint64_t local_f00;
    uint32_t local_ef4;
    uint64_t local_ef0;
    uint8_t local_ee8[56];
    uint8_t local_eac[4];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[24];
    uint128_t local_e68;
    uint128_t local_e58;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[24];
    uint8_t local_e00[224];
    uint8_t local_d20[124];
    uint8_t local_ca4[36];
    uint8_t local_c78[1152];
    uint8_t local_5e8[64];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    v3 = (struct s_144bc3110_33 *)a2->f0x18_64;
    *(ptr_u *)&local_ee8[24] = ((char *)((void *)a3)) + (uint64_t)v1 * 120 + 32;
    v4 = *(uint64_u *)v2;
    local_f28 = (uint64_t)v3;
    *(uint64_u *)&local_ee8[16] = v4 + 5003;
    local_f00 = v4 + 5008;
    local_f10 = v4 + 5016;
    v5 = ((struct s_14000b5b0_32 *)(((char *)((void *)a3)) + 32));
    do {
        v6 = v5->f0x4c_32;
        local_ef0 = (uint64_t)v5;
        if (v6 == 0) goto continue_b250;
        v7 = *(ptr_u *)(local_ef0 + 80);
        *(ptr_u *)&local_ee8[48] = ((char *)(v7)) + ((uint64_t)v6 << 3);
        do {
            v8 = ((struct s_144bc3110_36 *)(*(ptr_u *)v7));
            if ((uint8_t)sub_1400c71d0(v8->f0x15f0_8) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_144bc3110_37 *)((v8->f0x6b0_8 & 2) != 0 ? (uint64_t)v8 + 64 : 0);
            }
            if ((v9->f0x81_8 & 0x8e) == 0) goto continue_b218;
            v10 = v9->f0x230_8 & 0x10;
            v11 = ((char *)((void *)v9)) + 576;
            *(ptr_u *)&local_ee8[40] = v11;
            if (v10 == 0) {
                v12 = NULL;
            } else {
                sub_1406b7ae0(((struct s_1406b7ae0_0 *)(v11)), ((struct s_1402c5990_0 *)(local_c78)));
                v13 = *(uint32_u *)local_c78;
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) {
                    r11 = __clobbered_r11;
                    v12 = NULL;
                } else {
                    v15 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v14));
                    if (v15 == NULL) {
                        r11 = __clobbered_r11;
                        v12 = NULL;
                    } else if ((v15->f0x154_8 & 1) == 0) {
                        r11 = __clobbered_r11;
                        v12 = NULL;
                    } else {
                        v12 = (struct s_144bc3110_40 *)v15->f0x48_64;
                        r11 = __clobbered_r11;
                    }
                }
            }
            v16 = (struct s_144bc3110_41 *)sub_144e63d10(v3->f0x9c_32);
            if (v12 != NULL) {
                *(uint32_u *)local_f2c = 0;
                if (v16 == NULL) {
                    v17 = 0;
                    goto L_b27;
                }
                if ((v16->f0xb79_8 & 8) != 0) {
                    if ((uint64_t)v12 == ((uint64_t)(sub_1450021b0(v16->f0x688_64)))) {
                        *(uint32_u *)local_f2c = 0;
                        v17 = 0;
                        goto L_b27;
                    }
                    v18 = (struct s_144f515e0_0 *)sub_144f515e0(((struct class_1462e68f0 *)(v12)));
                    if ((uint64_t)v18 == ((uint64_t)(sub_1450021b0(v16->f0x688_64)))) {
                        *(uint32_u *)local_f2c = 0;
                        v17 = 0;
                        goto L_b27;
                    }
                }
                v19 = ((uint64_t)(sub_1450021f0(v16->f0x234_32, v16->f0xb30_32)));
                if ((uint64_t)v12 != v19) {
                    if (((uint64_t)(sub_144f515e0(((struct class_1462e68f0 *)(v12))))) != v19) {
                        v20 = v12->f0x9c_32;
                        if ((~v20 & 0x1ffff) != 0) {
                            *(uint32_u *)local_f2c = (uint32_t)sub_144f666d0(v20);
                            v21 = __clobbered_rcx;
                        } else {
                            *(uint32_u *)local_f2c = 0;
                            v21 = v20;
                        }
                        v17 = (v21 & 0xffffffffffffff00) | (uint8_t)(v12->f0x30_8 == 4);
                        goto L_b27;
                    }
                }
            }
            *(uint32_u *)local_f2c = 0;
            v17 = 0;
        L_b27:
            v22 = v9->f0x80_64;
            local_ef4 = v17;
            if ((v22 >> 9) & 1) {
                if ((v22 >> 8) & 1) {
                    v23 = 2.0f;
                } else {
                    v23 = 0.0f;
                }
                v24 = (struct s_144bc3110_42 *)v9->f0x228_64;
                if (v24 != NULL) {
                    if ((uint8_t)sub_144da28f0(v24->f0x9c_32) != 0) {
                        v25 = v9->f0x1f8_f32;
                        if (v25 > v23) {
                            if ((~(uint8_t)*(uint32_u *)local_f2c & (v9->f0x48_64 != 0)) == 0) {
                                sub_14421e8b0(((struct s_14012fcd0_2 *)(local_c78)), v24, v25);
                                sub_1441f9f20(((struct s_14012fcd0_2 *)(local_c78)));
                                v26 = ((struct s_140096f50_48 *)(*(ptr_u *)local_c78));
                                if (v26 == NULL) {
                                    r11 = __clobbered_r11;
                                } else {
                                    sub_1450cb0e0(((struct s_1400016d0_33 *)(v26)), local_c78);
                                    r11 = __clobbered_r11;
                                }
                            }
                        }
                    }
                }
                if (*(uint8_t *)local_f2c != 0) {
                    v27 = (struct s_144bc3110_43 *)sub_144eb37f0(((void *)(sub_144eb3780(v12->f0x9c_32) + 64)));
                    if (v27 != NULL) {
                        if ((uint8_t)sub_144da28f0(v27->f0x9c_32) != 0) {
                            sub_140c4abf0(v27, 0x6c183b39, 0);
                            r11 = __clobbered_r11;
                        }
                    }
                }
                if (v9->f0x1f8_f32 > 0.0f) {
                    if ((v9->f0x1e4_8 & 0x40) != 0 && (v8->f0x568_8 & 4) != 0 && (v9->f0x230_8 & 2) == 0) {
                        sub_14337e7f0(((struct s_1400016d0_33 *)(local_f28)));
                        r11 = __clobbered_r11;
                    }
                    v28 = v8->f0x580_f32;
                    if (v28 == 0.0f) {
                        v29 = *(uint32_u *)(local_f28 + 156);
                        if ((uint8_t)sub_144eb1320(v29) != 0) {
                            v30 = (struct s_144bc3110_45 *)local_f28;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                v31 = v29;
                            } else {
                                sub_1455db994();
                                v31 = v30->f0x9c_32;
                                r11 = __clobbered_r11;
                            }
                            v32 = *(uint8_t *)*(uint64_u *)&local_ee8[16];
                            v33 = (struct s_144bc3110_47 *)sub_145049640(v31);
                            v34 = (v33 != NULL) & v32;
                            r11 = (r11 & 0xffffffffffffff00) | v34;
                            if (v34 != 1) {
                                v35 = 0;
                            } else {
                                *(uint32_u *)local_f08 = r11;
                                v36 = ((uint64_t)v30 & 0xffffffffffffff00) | 1;
                                v37 = v33->f0x2be_16;
                                v38 = (uint64_t)v37 & 0xff;
                                if (v38 != 255) {
                                    v39 = (uint64_t)((uint32_t)v38 >> 6) << 3;
                                    if ((*(uint64_u *)(local_f00 + v39) >> ((uint64_t)v37 & 0x3f)) & 1) {
                                        r11 = 0;
                                        v35 = 0;
                                        goto L_b89;
                                    }
                                    v40 = (uint64_t)1 << ((uint8_t)v37 & 0x3f);
                                    v41 = *(uint64_u *)(local_f10 + v39);
                                    if ((v41 & v40) != 0) {
                                        v42 = (void *)local_f10;
                                        local_f20 = (uint64_t)v12;
                                        *(ptr_u *)local_f18 = v33;
                                        *(uint64_u *)(((char *)(v42)) + v39) = ~v40 & v41;
                                        v43 = (uint8_t)v33->f0x2be_16;
                                        v44 = v43 * 24;
                                        v45 = v44 + (uint64_t)g_14a9b3708;
                                        v46 = *(uint32_u *)v45 - 1;
                                        *(uint32_u *)v45 = v46;
                                        if ((uint8_t)v46 == 0) {
                                            if ((v46 & 0xff0000) == 0) {
                                                if ((v46 & 0xff00) != 0) {
                                                    v47 = *(uint32_u *)v45;
                                                    for (;;) {
                                                        v48 = *(uint32_u *)v45;
                                                        v49 = v47 == v48;
                                                        *(uint32_u *)v45 = v49 ? v47 & 0xffff00ff : v48;
                                                        v50 = v49 ? (uint64_t)v47 : (uint64_t)v48;
                                                        if (v47 != v48) {
                                                            v47 = v50;
                                                        } else {
                                                            break;
                                                        }
                                                    }
                                                    v51 = (v50 >> 8) & 0xff;
                                                    if (v51 != 0) {
                                                        v52 = ((char *)((void *)g_14a9b3710)) + v44;
                                                        v53 = *(uint64_u *)v52;
                                                        *(uint64_u *)local_c78 = v53;
                                                        for (;;) {
                                                            if (v53 < 0) {
                                                                if ((uint8_t)sub_1400062d0(v52, v51, local_c78) != 0) break;
                                                                v53 = *(uint64_u *)local_c78;
                                                            } else {
                                                                v54 = *(uint64_u *)v52;
                                                                v55 = v53 == v54;
                                                                *(uint64_u *)v52 = v55 ? v53 + ((uint64_t)v51 << 32) : (uint64_t)v54;
                                                                v53 = v55 ? v53 : v54;
                                                                if (*(uint64_u *)local_c78 == (uint64_t)v53) break;
                                                                *(uint64_u *)local_c78 = v53;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                v56 = ((char *)((void *)g_14a9b3718)) + v44;
                                                v57 = v46;
                                                for (;;) {
                                                    if (((uint32_t)v57 & 0xff0000) == 0) break;
                                                    v58 = *(uint32_u *)v45;
                                                    v59 = (uint32_t)v57 == v58;
                                                    *(uint32_u *)v45 = v59 ? (uint32_t)(v57 - 0x10000) : v58;
                                                    v60 = (uint32_t)v57 != v58;
                                                    if (v60) {
                                                        v57 = v59 ? (uint64_t)(uint32_t)v57 : (uint64_t)v58;
                                                    } else {
                                                        v61 = *(uint64_u *)v56;
                                                        for (;;) {
                                                            *(uint64_u *)local_c78 = v61;
                                                            for (;;) {
                                                                if (v61 > -1) {
                                                                    v62 = *(uint64_u *)v56;
                                                                    v63 = v61 == v62;
                                                                    *(uint64_u *)v56 = v63 ? v61 + 4294967296 : v62;
                                                                    v61 = v63 ? v61 : v62;
                                                                    if (*(uint64_u *)local_c78 == (uint64_t)v61) goto break_b237;
                                                                    break;
                                                                }
                                                                if ((uint8_t)sub_1400062d0(v56, 1, local_c78) != 0) goto break_b237;
                                                                v61 = *(uint64_u *)local_c78;
                                                            }
                                                        }
                                                    }
                                                break_b237:
                                                    if (!v60) break;
                                                }
                                            }
                                        }
                                        v33 = ((struct s_144bc3110_47 *)(*(ptr_u *)local_f18));
                                        v64 = v33->f0x2bf_8;
                                        v65 = v33->f0x2be_8;
                                        v66 = (uint64_t)v64 - 1;
                                        v67 = ((uint32_t)v64 << 8) | v65;
                                        v68 = v33->f0x2be_16;
                                        v69 = (uint16_t)v67 == v68;
                                        v33->f0x2be_16 = v69 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v66 == 0) | v65) | ((uint32_t)(uint8_t)v66 << 8)) : v68;
                                        if (v69) {
                                            v70 = v66;
                                        } else {
                                            v71 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
                                            for (;;) {
                                                v72 = (uint8_t)(v71 >> 8) - 1;
                                                v73 = v33->f0x2be_16;
                                                v74 = (uint16_t)v71 == v73;
                                                v33->f0x2be_16 = v74 ? (uint16_t)(((uint8_t)(v71 >> 8) == 1 ? 255 : (uint32_t)v71 & 0xff) | ((uint32_t)v72 << 8)) : v73;
                                                if ((uint16_t)v71 != v73) {
                                                    v71 = v74 ? v71 : (v71 & 0xffffffffffff0000) | v73;
                                                } else {
                                                    v70 = v72;
                                                    break;
                                                }
                                            }
                                        }
                                        v12 = (struct s_144bc3110_40 *)local_f20;
                                        if (v70 == 0) {
                                            v75 = *(uint16_u *)&g_14a9b3dac;
                                            v76 = *(uint16_u *)&g_14a9b3dae;
                                            v77 = *(uint32_u *)&g_14a9b3da8;
                                            do {
                                                v78 = v75;
                                                *(uint16_u *)(g_14a9b3d20 + (v43 << 1)) = v75;
                                                v79 = (uint32_t)v77;
                                                v80 = (v78 << 32) | ((uint64_t)v76 << 48) | v79;
                                                v81 = *(uint64_u *)&g_14a9b3da8;
                                                v82 = v80 == v81;
                                                *(uint64_u *)&g_14a9b3da8 = v82 ? (v78 << 48) | (v43 << 32) | v79 : v81;
                                                v77 = v82 ? v80 : v81;
                                                v75 = v77 >> 32;
                                                v76 = v77 >> 48;
                                            } while (v80 != v81);
                                        }
                                        v36 = 0;
                                    }
                                }
                                v83 = v33->f0x2bf_8;
                                v84 = v33->f0x2be_8;
                                v85 = ((uint32_t)v83 << 8) | v84;
                                v86 = v33->f0x2be_16;
                                v87 = (uint16_t)v85 == v86;
                                v33->f0x2be_16 = v87 ? (uint16_t)(((uint32_t)(uint8_t)(v83 + 1) << 8) | v84) : v86;
                                if (v87) {
                                    v88 = v83;
                                    v89 = v84;
                                } else {
                                    v90 = v87 ? (uint64_t)v85 : ((uint64_t)v85 & 0xffffffffffff0000) | v86;
                                    for (;;) {
                                        v91 = v33->f0x2be_16;
                                        v92 = (uint16_t)v90 == v91;
                                        v33->f0x2be_16 = v92 ? (uint16_t)((uint32_t)v90 + 256) : v91;
                                        if ((uint16_t)v90 != v91) {
                                            v90 = v92 ? v90 : (v90 & 0xffffffffffff0000) | v91;
                                        } else {
                                            break;
                                        }
                                    }
                                    v88 = (uint32_t)v90 >> 8;
                                    v89 = v90;
                                }
                                local_f20 = (uint64_t)v12;
                                *(uint32_u *)local_f18 = v36;
                                if (v88 == 0) {
                                    for (;;) {
                                    continue_144bc35dd:
                                        v93 = *(uint64_u *)&g_14a9b3da8;
                                        if ((uint16_t)(v93 >> 32) == 64) continue;
                                        v94 = v93 >> 48;
                                        v95 = *(uint64_u *)&g_14a9b3da8;
                                        v96 = v93 == v95;
                                        *(uint64_u *)&g_14a9b3da8 = v96 ? (uint32_t)(v93 + 1) | ((v94 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v94 << 1)) << 48)) : v95;
                                        if (v96) {
                                            v97 = v93 >> 32;
                                        } else {
                                            v98 = v96 ? v93 : v95;
                                            for (;;) {
                                                if ((uint16_t)(v98 >> 32) == 64) goto continue_144bc35dd;
                                                v99 = v98 >> 48;
                                                v100 = *(uint64_u *)&g_14a9b3da8;
                                                v101 = v98 == v100;
                                                *(uint64_u *)&g_14a9b3da8 = v101 ? (uint32_t)(v98 + 1) | ((v99 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v99 << 1)) << 48)) : v100;
                                                if (v98 != v100) {
                                                    v98 = v101 ? v98 : v100;
                                                } else {
                                                    v97 = v98 >> 32;
                                                    break;
                                                }
                                            }
                                        }
                                        if ((uint8_t)v97 <= 63) break;
                                    }
                                    v102 = (uint8_t)v97;
                                    v103 = v102 | 0x100;
                                    v104 = (uint32_t)v89 | 0x100;
                                    for (;;) {
                                        v105 = v33->f0x2be_16;
                                        v106 = (uint16_t)v104 == v105;
                                        v33->f0x2be_16 = v106 ? v103 : v105;
                                        v104 = v106 ? v104 : (v104 & 0xffffffffffff0000) | v105;
                                        if (v106) break;
                                        v103 = ((uint32_t)v104 & 0xffffff00) | v102;
                                    }
                                    v89 = v97;
                                } else {
                                    for (; v89 == 255; v89 = v33->f0x2be_16) {
                                    }
                                }
                                v107 = (uint64_t)v89 * 24;
                                v108 = v107 + (uint64_t)g_14a9b3708;
                                v109 = ((char *)((void *)g_14a9b3718)) + v107;
                                v110 = *(uint32_u *)v108;
                                for (;;) {
                                continue_b72:
                                    if ((v110 & 0x10000ff) == 0) {
                                        v111 = *(uint32_u *)v108;
                                        v112 = v110 == v111;
                                        *(uint32_u *)v108 = v112 ? v110 | 0x1000000 : v111;
                                        if (v110 == v111) break;
                                        v110 = v112 ? (uint64_t)v110 : (uint64_t)v111;
                                    } else {
                                        v113 = v110;
                                        v114 = *(uint32_u *)v108;
                                        v115 = v110 == v114;
                                        *(uint32_u *)v108 = v115 ? v110 + 0x10000 : v114;
                                        if (v110 != v114) {
                                            v110 = v115 ? v113 : (uint64_t)v114;
                                            continue;
                                        }
                                        v116 = ((uint32_t)*(uint64_u *)v109 >> 7) & 0xffffff;
                                        v117 = *(uint64_u *)v109;
                                        v118 = v116;
                                        while (v118 != 0) {
                                            if (v117 < 4294967296) {
                                                pause();
                                                v117 = *(uint64_u *)v109;
                                            } else {
                                                v119 = *(uint64_u *)v109;
                                                v120 = v117 == v119;
                                                *(uint64_u *)v109 = v120 ? v117 + -4294967296 : v119;
                                                v121 = v120 ? v117 : v119;
                                                if (v117 == v121) {
                                                    v110 = v113;
                                                    goto continue_b72;
                                                }
                                                v117 = v121;
                                            }
                                            v118 = v118 - 1;
                                        }
                                        v122 = *(uint64_u *)v109;
                                        do {
                                            *(uint64_u *)local_c78 = v122;
                                            for (; v122 <= 4294967295; v122 = *(uint64_u *)local_c78) {
                                                if ((uint8_t)sub_140006180(v109, 1, local_c78) != 0) {
                                                    v110 = v113;
                                                    goto continue_b72;
                                                }
                                            }
                                            v123 = *(uint64_u *)v109;
                                            v124 = v122 == v123;
                                            *(uint64_u *)v109 = v124 ? v122 + -4294967296 : v123;
                                            v122 = v124 ? v122 : v123;
                                        } while (*(uint64_u *)local_c78 != (uint64_t)v122);
                                        v110 = v113;
                                    }
                                }
                                v125 = (void *)local_f00;
                                v12 = (struct s_144bc3110_40 *)local_f20;
                                v35 = *(uint32_u *)local_f18;
                                r11 = *(uint32_u *)local_f08;
                                v126 = (uint64_t)1 << (v89 & 0x3f);
                                v127 = (uint32_t)v89 >> 6 << 3;
                                v128 = local_f10 + v127;
                                *(uint64_u *)v128 = *(uint64_u *)v128 | v126;
                                v129 = ((char *)(v125)) + v127;
                                *(uint64_u *)v129 = *(uint64_u *)v129 | v126;
                            }
                            if (v33 == NULL) goto L_b168;
                        L_b89:
                            v33->f0x544_32 = *(uint32_u *)&g_14abbef40;
                            if ((v9->f0x230_8 & 8) == 0) {
                                if (v12 == NULL) {
                                    v130 = 0x1ffff;
                                } else {
                                    v131 = v12->f0x30_8;
                                    v132 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v131 << 3))));
                                    v133 = (uint32_t)(((uint64_t)v12 - v132->f0x0_64) / v132->f0x8_32) & 0x1ffff;
                                    v130 = (((uint32_t)v131 & 0x1f) << 17) | v133 | ((*(uint32_u *)(v132->f0x28_64 + ((uint64_t)v133 << 2)) << 5) & 0xffc00000);
                                }
                                v33->f0x548_32 = v130;
                            }
                            if ((uint8_t)r11 != 0) {
                                *(uint32_u *)local_f18 = v35;
                                local_f20 = (uint64_t)v12;
                                v134 = v33->f0x2be_16;
                                v135 = rol64(0xfffffffffffffffe, v134 & 0x3f);
                                v136 = (void *)local_f10;
                                v137 = (uint32_t)v134 >> 6 << 3;
                                v138 = local_f00 + v137;
                                *(uint64_u *)v138 = *(uint64_u *)v138 & v135;
                                v139 = ((char *)(v136)) + v137;
                                *(uint64_u *)v139 = *(uint64_u *)v139 & v135;
                                v140 = (uint8_t)v33->f0x2be_16;
                                *(uint64_u *)local_f08 = v140;
                                v141 = v140 * 24;
                                v142 = v141 + (uint64_t)g_14a9b3708;
                                v143 = *(uint32_u *)v142;
                                for (;;) {
                                    v144 = *(uint32_u *)v142;
                                    v145 = v143 == v144;
                                    *(uint32_u *)v142 = v145 ? v143 & 0xfeffffff : v144;
                                    v146 = v145 ? (uint64_t)v143 : (uint64_t)v144;
                                    if (v143 != v144) {
                                        v143 = v146;
                                    } else {
                                        break;
                                    }
                                }
                                if ((v146 & 0xff0000) == 0) {
                                    if ((v146 & 0xff00) != 0) {
                                        v147 = *(uint32_u *)v142;
                                        for (;;) {
                                            v148 = *(uint32_u *)v142;
                                            v149 = v147 == v148;
                                            *(uint32_u *)v142 = v149 ? v147 & 0xffff00ff : v148;
                                            v150 = v149 ? (uint64_t)v147 : (uint64_t)v148;
                                            if (v147 != v148) {
                                                v147 = v150;
                                            } else {
                                                break;
                                            }
                                        }
                                        v151 = (v150 >> 8) & 0xff;
                                        if (v151 != 0) {
                                            v152 = ((char *)((void *)g_14a9b3710)) + v141;
                                            v153 = *(uint64_u *)v152;
                                            *(uint64_u *)local_c78 = v153;
                                            for (;;) {
                                                if (v153 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v152, v151, local_c78) != 0) break;
                                                    v153 = *(uint64_u *)local_c78;
                                                } else {
                                                    v154 = *(uint64_u *)v152;
                                                    v155 = v153 == v154;
                                                    *(uint64_u *)v152 = v155 ? v153 + ((uint64_t)v151 << 32) : (uint64_t)v154;
                                                    v153 = v155 ? v153 : v154;
                                                    if (*(uint64_u *)local_c78 == (uint64_t)v153) break;
                                                    *(uint64_u *)local_c78 = v153;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v156 = ((char *)((void *)g_14a9b3718)) + v141;
                                    v157 = v146 & 0xfeffffff;
                                    for (;;) {
                                        if (((uint32_t)v157 & 0xff0000) == 0) break;
                                        v158 = *(uint32_u *)v142;
                                        v159 = (uint32_t)v157 == v158;
                                        *(uint32_u *)v142 = v159 ? (uint32_t)(v157 - 0x10000) : v158;
                                        v160 = (uint32_t)v157 != v158;
                                        if (v160) {
                                            v157 = v159 ? (uint64_t)(uint32_t)v157 : (uint64_t)v158;
                                        } else {
                                            v161 = *(uint64_u *)v156;
                                            for (;;) {
                                                *(uint64_u *)local_c78 = v161;
                                                for (;;) {
                                                    if (v161 > -1) {
                                                        v162 = *(uint64_u *)v156;
                                                        v163 = v161 == v162;
                                                        *(uint64_u *)v156 = v163 ? v161 + 4294967296 : v162;
                                                        v161 = v163 ? v161 : v162;
                                                        if (*(uint64_u *)local_c78 == (uint64_t)v161) goto break_b109;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v156, 1, local_c78) != 0) goto break_b109;
                                                    v161 = *(uint64_u *)local_c78;
                                                }
                                            }
                                        }
                                    break_b109:
                                        if (!v160) break;
                                    }
                                }
                                v164 = v33->f0x2bf_8;
                                v165 = v33->f0x2be_8;
                                v166 = (uint64_t)v164 - 1;
                                v167 = ((uint32_t)v164 << 8) | v165;
                                v168 = v33->f0x2be_16;
                                v169 = (uint16_t)v167 == v168;
                                v33->f0x2be_16 = v169 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v166 == 0) | v165) | ((uint32_t)(uint8_t)v166 << 8)) : v168;
                                if (v169) {
                                    v170 = v166;
                                } else {
                                    v171 = v169 ? (uint64_t)v167 : ((uint64_t)v167 & 0xffffffffffff0000) | v168;
                                    for (;;) {
                                        v172 = (uint8_t)(v171 >> 8) - 1;
                                        v173 = v33->f0x2be_16;
                                        v174 = (uint16_t)v171 == v173;
                                        v33->f0x2be_16 = v174 ? (uint16_t)(((uint8_t)(v171 >> 8) == 1 ? 255 : (uint32_t)v171 & 0xff) | ((uint32_t)v172 << 8)) : v173;
                                        if ((uint16_t)v171 != v173) {
                                            v171 = v174 ? v171 : (v171 & 0xffffffffffff0000) | v173;
                                        } else {
                                            v170 = v172;
                                            break;
                                        }
                                    }
                                }
                                v12 = (struct s_144bc3110_40 *)local_f20;
                                v175 = *(uint32_u *)local_f18;
                                v176 = *(uint64_u *)local_f08;
                                if (v170 == 0) {
                                    v177 = *(uint16_u *)&g_14a9b3dac;
                                    v178 = *(uint16_u *)&g_14a9b3dae;
                                    v179 = *(uint32_u *)&g_14a9b3da8;
                                    do {
                                        v180 = v177;
                                        *(uint16_u *)(g_14a9b3d20 + (v176 << 1)) = v177;
                                        v181 = (uint32_t)v179;
                                        v182 = (v180 << 32) | ((uint64_t)v178 << 48) | v181;
                                        v183 = *(uint64_u *)&g_14a9b3da8;
                                        v184 = v182 == v183;
                                        *(uint64_u *)&g_14a9b3da8 = v184 ? (v180 << 48) | (v176 << 32) | v181 : v183;
                                        v179 = v184 ? v182 : v183;
                                        v177 = v179 >> 32;
                                        v178 = v179 >> 48;
                                    } while (v182 != v183);
                                }
                                if ((uint8_t)v175 != 0) {
                                    r11 = v175;
                                } else {
                                    v185 = v33->f0x2bf_8;
                                    v186 = v33->f0x2be_8;
                                    v187 = ((uint32_t)v185 << 8) | v186;
                                    v188 = v33->f0x2be_16;
                                    v189 = (uint16_t)v187 == v188;
                                    v33->f0x2be_16 = v189 ? (uint16_t)(((uint32_t)(uint8_t)(v185 + 1) << 8) | v186) : v188;
                                    if (v189) {
                                        v190 = v185;
                                        v191 = v186;
                                    } else {
                                        v192 = v189 ? (uint64_t)v187 : ((uint64_t)v187 & 0xffffffffffff0000) | v188;
                                        for (;;) {
                                            v193 = v33->f0x2be_16;
                                            v194 = (uint16_t)v192 == v193;
                                            v33->f0x2be_16 = v194 ? (uint16_t)((uint32_t)v192 + 256) : v193;
                                            if ((uint16_t)v192 != v193) {
                                                v192 = v194 ? v192 : (v192 & 0xffffffffffff0000) | v193;
                                            } else {
                                                break;
                                            }
                                        }
                                        v190 = (uint32_t)v192 >> 8;
                                        v191 = v192;
                                    }
                                    if (v190 != 0) {
                                        for (; v191 == 255; v191 = v33->f0x2be_16) {
                                        }
                                    } else {
                                        for (;;) {
                                        continue_144bc3b78:
                                            v195 = *(uint64_u *)&g_14a9b3da8;
                                            if ((uint16_t)(v195 >> 32) == 64) continue;
                                            v196 = v195 >> 48;
                                            v197 = *(uint64_u *)&g_14a9b3da8;
                                            v198 = v195 == v197;
                                            *(uint64_u *)&g_14a9b3da8 = v198 ? (uint32_t)(v195 + 1) | ((v196 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v196 << 1)) << 48)) : v197;
                                            if (v198) {
                                                v199 = v195 >> 32;
                                            } else {
                                                v200 = v198 ? v195 : v197;
                                                for (;;) {
                                                    if ((uint16_t)(v200 >> 32) == 64) goto continue_144bc3b78;
                                                    v201 = v200 >> 48;
                                                    v202 = *(uint64_u *)&g_14a9b3da8;
                                                    v203 = v200 == v202;
                                                    *(uint64_u *)&g_14a9b3da8 = v203 ? (uint32_t)(v200 + 1) | ((v201 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v201 << 1)) << 48)) : v202;
                                                    if (v200 != v202) {
                                                        v200 = v203 ? v200 : v202;
                                                    } else {
                                                        v199 = v200 >> 32;
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((uint8_t)v199 <= 63) break;
                                        }
                                        v204 = (uint8_t)v199;
                                        v205 = v204 | 0x100;
                                        v206 = (uint32_t)v191 | 0x100;
                                        for (;;) {
                                            v207 = v33->f0x2be_16;
                                            v208 = (uint16_t)v206 == v207;
                                            v33->f0x2be_16 = v208 ? v205 : v207;
                                            v206 = v208 ? v206 : (v206 & 0xffffffffffff0000) | v207;
                                            if (v208) break;
                                            v205 = ((uint32_t)v206 & 0xffffff00) | v204;
                                        }
                                        v191 = v199;
                                    }
                                    v209 = (uint64_t)v191 * 24;
                                    v210 = v209 + (uint64_t)g_14a9b3708;
                                    v211 = ((char *)((void *)g_14a9b3710)) + v209;
                                    v212 = *(uint32_u *)v210;
                                    r11 = (uint64_t)g_14a9b3d20;
                                    for (;;) {
                                    continue_b152:
                                        if ((v212 & 0x1ff0000) == 0) {
                                            v213 = *(uint32_u *)v210;
                                            v214 = v212 == v213;
                                            *(uint32_u *)v210 = v214 ? v212 + 1 : v213;
                                            if (v212 == v213) break;
                                            v212 = v214 ? (uint64_t)v212 : (uint64_t)v213;
                                        } else {
                                            v215 = v212;
                                            v216 = *(uint32_u *)v210;
                                            v217 = v212 == v216;
                                            *(uint32_u *)v210 = v217 ? v212 + 256 : v216;
                                            if (v212 != v216) {
                                                v212 = v217 ? v215 : (uint64_t)v216;
                                                continue;
                                            }
                                            v218 = ((uint32_t)*(uint64_u *)v211 >> 7) & 0xffffff;
                                            v219 = *(uint64_u *)v211;
                                            v220 = v218;
                                            while (v220 != 0) {
                                                if (v219 < 4294967296) {
                                                    pause();
                                                    v219 = *(uint64_u *)v211;
                                                } else {
                                                    v221 = *(uint64_u *)v211;
                                                    v222 = v219 == v221;
                                                    *(uint64_u *)v211 = v222 ? v219 + -4294967296 : v221;
                                                    v223 = v222 ? v219 : v221;
                                                    if (v219 == v223) {
                                                        v212 = v215;
                                                        goto continue_b152;
                                                    }
                                                    v219 = v223;
                                                }
                                                v220 = v220 - 1;
                                            }
                                            v224 = *(uint64_u *)v211;
                                            do {
                                                *(uint64_u *)local_c78 = v224;
                                                for (; v224 <= 4294967295; v224 = *(uint64_u *)local_c78, r11 = __clobbered_r11) {
                                                    if ((uint8_t)sub_140006180(v211, 1, local_c78) != 0) {
                                                        r11 = __clobbered_r11;
                                                        v212 = v215;
                                                        goto continue_b152;
                                                    }
                                                }
                                                v225 = *(uint64_u *)v211;
                                                v226 = v224 == v225;
                                                *(uint64_u *)v211 = v226 ? v224 + -4294967296 : v225;
                                                v224 = v226 ? v224 : v225;
                                            } while (*(uint64_u *)local_c78 != (uint64_t)v224);
                                            v212 = v215;
                                        }
                                    }
                                    v12 = (struct s_144bc3110_40 *)local_f20;
                                    v227 = local_f10 + ((uint64_t)((uint32_t)v191 >> 6) << 3);
                                    *(uint64_u *)v227 = *(uint64_u *)v227 | ((uint64_t)1 << (v191 & 0x3f));
                                }
                            }
                        }
                    }
                }
            }
        L_b168:
            v3 = (struct s_144bc3110_33 *)local_f28;
            if ((v9->f0x81_8 & 0x8c) == 0) goto continue_b218;
            v228 = *(uint32_u *)&g_14abbef40;
            *(uint128_t *)local_e18 = *(uint128_u *)(((char *)((void *)v9)) + 400);
            *(uint64_u *)&local_e18[16] = v9->f0x1a0_64;
            ((struct class_146209ce0 *)((struct class_146209ce0 *)local_e00))->ctor_2(((struct s_1400016d0_33 *)(v9->f0x40_64)), v228, ((struct s_140001830_35 *)(local_e18)));
            v229 = *(v256_u *)&v8->f0x568_8;
            v230 = *(v256_u *)(((char *)((void *)v8)) + 1436);
            *(v256_u *)&local_d20[40] = *(v256_u *)(((char *)((void *)v8)) + 1416);
            *(v256_u *)&local_d20[8] = v229;
            *(v256_u *)&local_d20[60] = v230;
            *(uint64_u *)&local_d20[96] = v8->f0x5c0_64;
            *(uint32_u *)&local_d20[120] = v8->f0x5d8_32;
            *(uint128_u *)&local_d20[104] = *(uint128_u *)(((char *)((void *)v8)) + 1480);
            if ((uint64_t)local_d20 != (uint64_t)v8 + 1376) {
                v231 = v8->f0x5fc_32;
                *(uint32_u *)&local_ca4[32] = v231;
                if (v231 != 0) {
                    memcpy(local_ca4, ((char *)((void *)v8)) + 1500, (int64_t)v231 << 2);
                }
            }
            v232 = v3->f0x30_8;
            v233 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v232 << 3))));
            v234 = (uint32_t)(((uint64_t)v3 - v233->f0x0_64) / v233->f0x8_32) & 0x1ffff;
            *(uint32_u *)&local_e00[188] = (((uint32_t)v232 & 0x1f) << 17) | v234 | ((*(uint32_u *)(v233->f0x28_64 + ((uint64_t)v234 << 2)) << 5) & 0xffc00000);
            v235 = v9->f0x80_64;
            if ((uint8_t)sub_14506d5a0(v3->f0x9c_32) == 0) {
                if (!((v235 >> 11) & 1)) {
                    sub_140557e50(((struct class_146209880 *)(local_e00)));
                    return;
                }
            } else {
                v236 = sub_1418b4060(local_e00, v3, local_eac);
                if (!((v235 >> 11) & 1) && (uint8_t)v236 == 0) {
                    sub_140557e50(((struct class_146209880 *)(local_e00)));
                    return;
                }
            }
            v237 = sub_14205f860(v12);
            v238 = (uint8_t)local_ef4 | *(uint8_t *)local_f2c;
            *(ptr_u *)&local_ee8[32] = v7;
            if ((v238 | (uint8_t)v237) == 0) {
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_5e8)), ((struct s_1400016d0_33 *)(v3)));
                sub_1451f54f0(((struct s_1451f54f0_0 *)(local_c78)), ((struct class_1461bf888 *)(local_5e8)), 0);
                *(ptr_u *)local_5e8 = local_c78;
                *(uint64_u *)&local_5e8[8] = 0;
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_5e8)));
                v239 = ((struct s_140080650_33 *)(*(ptr_u *)local_5e8));
                if (v239 == NULL) {
                    v240 = NULL;
                    v241 = NULL;
                    v242 = NULL;
                } else {
                    v240 = NULL;
                    v241 = NULL;
                    for (;;) {
                        v242 = (struct s_144bc3110_40 *)sub_1451f53e0(v239->f0x664_32);
                        if (v242 == NULL) goto continue_b190;
                        v243 = v242->f0x30_8;
                        if (v243 != 3) {
                            v240 = (struct s_144bc3110_40 *)(v243 == 2 ? (v240 != NULL ? (uint64_t)v240 : (uint64_t)v242) : (uint64_t)v240);
                        } else {
                            if ((uint8_t)sub_14205f860(v242) != 0) break;
                            v244 = (struct s_144bc3110_52 *)sub_144fab120(v242->f0x9c_32);
                            if (v244 == NULL) goto continue_b190;
                            v245 = v244->f0x8_64;
                            if ((uint8_t)sub_141924ff0(v245) != 0) {
                                v241 = v242;
                            } else {
                                v246 = (struct s_144bc3110_53 *)local_f28;
                                if ((uint8_t)sub_140333a20(v245, ((struct class_1463e5de0 *)(v246->f0x20_64)), v246->f0x9c_32) != 0) {
                                    v241 = v242;
                                }
                            }
                        }
                    continue_b190:
                        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_5e8)));
                        v239 = ((struct s_140080650_33 *)(*(ptr_u *)local_5e8));
                        if (v239 == NULL) {
                            v242 = NULL;
                            break;
                        }
                    }
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_c78)));
                v247 = (struct s_144bc3110_40 *)(v242 != NULL ? (uint64_t)v242 : (v240 == NULL ? (uint64_t)v242 : (uint64_t)v240));
                if (v247 == NULL) {
                    v248 = (struct s_144e258f0_0 *)local_f28;
                    local_e98 = *(uint128_t *)(((char *)((void *)v248)) + 112);
                    sub_144dc3790(&local_e98, local_ee8);
                    v247 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
                    if (v247 != NULL) {
                        local_ea8 = *(uint128_t *)(((char *)((void *)v247)) + 112);
                        sub_144dc3790(&local_ea8, &local_e28);
                        if ((void *)v248 == v247) {
                            *(v256_u *)&local_c78[16] = v256(0, 0, 0, 0);
                            *(v256_u *)local_c78 = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_c78[32] = 0xffffffff00000000;
                            *(uint16_u *)&local_c78[40] = 0xffff;
                            v249 = (struct s_1412953a0_1 *)sub_144e258f0(v248);
                            v250 = *(uint128_t *)local_ee8;
                            local_e38 = u128(0x3f19999a3f19999a, 0x3f19999a3f19999a);
                            local_e48 = v250;
                            if ((uint32_t)sub_14445abc0(&local_e48, &local_e38, ((uint64_t)(local_c78)), v249, 1) == 0) {
                                v247 = NULL;
                            } else {
                                v251 = *(uint32_u *)&local_c78[32];
                                v252 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v251 << 4);
                                if (*(uint16_u *)(v252 + 8) != (uint16_t)(v251 >> 16)) {
                                    v247 = NULL;
                                } else {
                                    v253 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v252));
                                    if (v253 == NULL) {
                                        v247 = NULL;
                                    } else {
                                        if ((v253->f0x154_8 & 1) != 0) {
                                            v247 = (struct s_144bc3110_40 *)v253->f0x48_64;
                                            goto L_b211;
                                        }
                                        v247 = NULL;
                                    }
                                }
                            }
                        } else {
                            v254 = v_fsub32x4(local_e28, *(uint128_u *)local_ee8);
                            v255 = v_shuffle32x4(v_fmul32x4(v254, v254), 0, 0, 1, 2, 7);
                            v256 = v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7));
                            v257 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v256, v256, 0, 2, 4, 6), v_shuffle32x4(v256, v256, 1, 3, 5, 7)));
                            if (25.0f > v257) {
                                v258 = (struct s_144e589b0_0 *)sub_144dd7540(v247->f0x9c_32);
                                if (v258 != NULL) {
                                    v259 = (struct s_144bc3110_40 *)sub_144e589b0(v258);
                                    if (v259 != NULL) {
                                        if (sub_144e258f0(((struct s_1400016d0_33 *)(local_f28))) != 0) {
                                            v260 = (struct s_145c31fd0_1 *)v259->f0x38_64;
                                            if (v260 != NULL) {
                                                sub_140f0a580(((struct s_140f0a580_0 *)(local_c78)));
                                                v261 = (struct s_140f0a560_0 *)sub_144febb80(local_c78);
                                                v262 = *(uint128_t *)local_ee8;
                                                local_e58 = u128(0x3f19999a3f19999a, 0x3f19999a3f19999a);
                                                local_e68 = v262;
                                                sub_140f0a560(v261, &local_e68, &local_e58);
                                                *(uint64_u *)&local_c78[1136] = 0x20000c0;
                                                *(uint64_u *)&local_c78[1144] = 0xffffffffffffffff;
                                                v263 = *(v256_u *)(((char *)((void *)v260)) + 80);
                                                *(v256_u *)&local_5e8[16] = *(v256_u *)(((char *)((void *)v260)) + 96);
                                                *(v256_u *)local_5e8 = v263;
                                                v264 = *(uint128_t *)(((char *)((void *)v260)) + 128);
                                                v265 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v264, v264, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                *(uint128_t *)&local_5e8[48] = v_fmuladd32x4(v_shuffle64x2(v265, v265, 1, 3), 0x4200000042000000, v264);
                                                if ((uint32_t)sub_145c31fd0(((struct s_140095710_0 *)(local_c78)), v260, local_5e8) != 0) {
                                                    v247 = v259;
                                                    goto L_b211;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (!(1.6384f > v257)) {
                                v247 = NULL;
                            }
                        }
                    }
                }
            L_b211:;
            } else {
                v241 = NULL;
                v247 = v12;
            }
            sub_140019da0(v9->f0x194_32, local_c78);
            if (*(uint32_u *)local_c78 == 0xcef2385b) {
                v266 = (uint8_t)(uint64_t)v12;
            } else {
                sub_140019da0(v9->f0x194_32, local_5e8);
                v266 = 1;
                if (*(uint32_u *)local_5e8 != 0x2335d2e1) goto L_b217;
            }
            v267 = (struct s_144bc3110_49 *)v9->f0x40_64;
            v268 = 1;
            if (v267 == NULL || v267->f0x30_8 != 2) {
                v266 = v268;
            } else {
                v269 = v267->f0x9c_32;
                if (sub_144eb3750(v269) == 0) {
                    v270 = sub_144eb3780(v269);
                    if (v270 == 0) {
                        v266 = v268;
                    } else {
                        v271 = (struct s_144bc3110_56 *)sub_14503f360(((struct s_1404e0980_0 *)(v270 + 64)));
                        if (v271 == NULL) {
                            v266 = 0;
                        } else {
                            v272 = sub_144f3aef0(v271->f0x9c_32);
                            if (v272 == 0) {
                                v266 = v268;
                            } else {
                                v273 = sub_1450e52e0(((void *)(v272 + 16)), 281);
                                v266 = (uint32_t)sub_144dc06c0((uint32_t)v273) < 2501;
                            }
                        }
                    }
                } else {
                    v266 = v268;
                }
            }
        L_b217:
            v3 = (struct s_144bc3110_33 *)local_f28;
            v274 = sub_144db7b40(v3->f0x9c_32);
            v275 = *(uint64_u *)&local_ee8[40];
            v276 = *(uint128_u *)&local_e00[200];
            v277 = ((*(uint8_t *)&local_d20[8] & 0x20) == 0) & (uint8_t)v274;
            v278 = (uint32_t)(v9->f0x1e0_64 >> 33) & 1;
            v279 = v9->f0x230_8 & 0x10;
            *(uint64_u *)&local_e88[16] = *(uint64_u *)&local_e00[216];
            *(uint128_t *)local_e88 = v276;
            ((struct class_1466e4b60 *)((struct class_1466e4b60 *)local_c78))->ctor_2(v12, ((struct s_140001830_35 *)(local_e88)), 0, v279 == 0 ? 0 : v275, 0, 0, v278);
            *(uint64_u *)local_5e8 = sub_143bae270(v3, ((uint64_t)(local_c78)), (*(uint8_t *)&local_d20[8] & 0xc) != 0, v277, (uint8_t)((v235 >> 11) & 1), v247 != NULL ? (uint64_t)v247 : (v241 == NULL ? (uint64_t)v12 : (uint64_t)v241), v9->f0x1f8_32, (uint8_t)*(uint32_u *)local_f2c);
            sub_1418b3f70(v3, local_5e8, ((struct class_14625c0a0 *)(v266 != 0 ? (uint64_t)local_e00 : 0)), (uint8_t)((uint32_t)v9->f0x80_16 >> 15));
            sub_140557e50(((struct class_146209880 *)(local_e00)));
            v7 = *(ptr_u *)&local_ee8[32];
            r11 = __clobbered_r11;
        continue_b218:
            v7 = ((char *)(v7)) + 8;
        } while ((uint64_t)v7 != *(uint64_u *)&local_ee8[48]);
    continue_b250:
        v5 = (struct s_144bc3110_34 *)(local_ef0 + 120);
    } while ((uint64_t)v5 != *(uint64_u *)&local_ee8[24]);
    return;
}
