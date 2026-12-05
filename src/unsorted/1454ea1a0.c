#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454ea1a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1401083f0.h"
#include "unsorted/141063cf0.h"
#include "unsorted/1419f79d0.h"
#include "unsorted/144079cb0.h"
#include "unsorted/144079e00.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fc2280.h"
#include "unsorted/145270e30.h"
#include "unsorted/1454eda80.h"
#include "unsorted/14553ba10.h"
#include "unsorted/145bb51f0.h"

__regs_t sub_1454ea1a0(struct s_1454ea1a0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint128_t xmm0;
    uint64_t r11;
    uint8_t v1, v2, v4, v5, v9, v11, v12, v18, v27, v31, v35, v37, v42, v43, v55, v56, v70, v71, v75,
        v102, v103, v105, v110, v113, v114, v120, v124, v127, v129, v130, v132, v135, v139, v142, v145,
        v148, v152, v155, v156, v157, v159, v162, v165, v168, v172, v175, v176, v177, v179, v182, v184,
        v187, v190, v192, v193, v195, v197, v199, v203, v205, v207, v211, v213, v215, v219, v221, v223,
        v227, v229, v231, v235, v237, v239, v243, v245, v247, v251, v253, v255, v259, v262, v265, v266,
        v268, v270, v272, v276, v278, v280, v284, v286, v288, v292, v294, v296, v300, v302, v304, v308,
        v310, v312, v316, v318, v320, v324, v326, v328, v332, v334, v336, v341, v343, v345, v349, v351,
        v353, v357, v360, v363, v365, v368, v371, v374, v376, v379, v383, v386, v389, v391, v392, v408;
    void *v3, *v10, *v16, *v26, *v30, *v32, *v34, *v36, *v39, *v41, *v44, *v46, *v48, *v52, *v53, *v54,
        *v63, *v64, *v65, *v66, *v68, *v73, *v74, *v84, *v87, *v101, *v112, *v115, *v131, *v144, *v164,
        *v191, *v264, *v340, *v364, *v375, *v387, *v388, *v393, *v395, *v397, *v401, *v402, *v403, *v404,
        *v407;
    uint64_t v6, v7, v13, v19, v21, v24, v25, v28, v29, v33, v38, v40, v45, v49, v50, v51, v72, v76, v81,
        v86, v89, v91, v99, v100, v104, v107, v108, v111, v116, v117, v118, v119, v121, v122, v123, v125,
        v126, v133, v134, v136, v137, v140, v141, v146, v147, v149, v150, v153, v154, v160, v161, v166,
        v167, v169, v170, v173, v174, v180, v181, v196, v198, v200, v201, v204, v206, v208, v209, v212,
        v214, v216, v217, v220, v222, v224, v225, v228, v230, v232, v233, v236, v238, v240, v241, v244,
        v246, v248, v249, v252, v254, v256, v257, v260, v261, v269, v271, v273, v274, v277, v279, v281,
        v282, v285, v287, v289, v290, v293, v295, v297, v298, v301, v303, v305, v306, v309, v311, v313,
        v314, v317, v319, v321, v322, v325, v327, v329, v330, v333, v335, v337, v338, v342, v344, v346,
        v347, v350, v352, v354, v355, v358, v359, v366, v367, v369, v370, v372, v373, v377, v378, v380,
        v381, v384, v385, v394, v398, v399, v400;
    struct s_1454ea1a0_33 *v8, *v77, *v80;
    struct s_1454ea1a0_35 *v14;
    uint32_t v15, v22, v23, v57, v58, v59, v60, v67, v69, v78, v79, v83, v85, v88, v90, v93, v97, v106,
        v128, v361, v406;
    struct s_1454ea1a0_0 *v17, *v20, *v62, *v96;
    bool v47, v396;
    struct s_1454ea1a0_37 *v61;
    struct s_1454ea1a0_38 *v82;
    struct s_1454ea1a0_39 *v92;
    struct s_1454ea1a0_40 *v94, *v95, *v98;
    struct s_1454ea1a0_36 *v109, *v390;
    uint128_t v138, v151, v158, v171, v178, v185, v186, v188, v189, v194, v202, v210, v218, v226, v234,
        v242, v250, v258, v267, v275, v283, v291, v299, v307, v315, v323, v331, v339, v348, v356, v382;
    float v143, v163, v183, v263, v362;
    struct s_1454ea1a0_34 *v405;
    uint8_t local_368[40];
    uint8_t local_340[40];
    uint8_t local_318[56];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    *(ptr_u *)local_340 = a2;
    if (*(uint8_t *)a2 == 239 && *(uint8_t *)(a2 + 1) == 187 && *(uint8_t *)(a2 + 2) == 191) {
        a2 = a2 + 3;
        *(ptr_u *)local_340 = a2;
    }
    for (;;) {
        v1 = *(uint8_t *)a2;
        if (v1 != 60) {
            if (v1 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v1 & 0x3f)) & 1)) break;
            a2 = a2 + 1;
            *(ptr_u *)local_340 = a2;
        } else {
            v2 = *(uint8_t *)(a2 + 1);
            if (v2 == 63) {
                v3 = a2 + 2;
                for (;;) {
                    *(ptr_u *)local_340 = v3;
                    v4 = *(uint8_t *)v3;
                    if (v4 == 63) {
                        if (*(uint8_t *)(v3 + 1) == 62) break;
                    } else if (v4 == 0) break;
                    v3 = v3 + 1;
                }
                a2 = v3 + 2;
                *(ptr_u *)local_340 = a2;
                break;
            }
            if (v2 != 33) break;
            if (*(uint8_t *)(a2 + 2) != 45) break;
            if (*(uint8_t *)(a2 + 3) != 45) break;
            a2 = a2 + 4;
            for (;;) {
                *(ptr_u *)local_340 = a2;
                v5 = *(uint8_t *)a2;
                if (v5 == 45) {
                    if (*(uint8_t *)(a2 + 1) == 45 && *(uint8_t *)(a2 + 2) == 62) {
                        a2 = a2 + 3;
                        *(ptr_u *)local_340 = a2;
                        break;
                    }
                } else if (v5 == 0) break;
                a2 = a2 + 1;
            }
        }
    }
    *(uint64_u *)&local_318[48] = 0;
    *(ptr_u *)&local_318[40] = a1;
    *(uint8_t *)&local_368[38] = a4;
    *(uint8_t *)&local_368[39] = a3;
    v6 = 0;
    v7 = (uint32_t)a3;
    v8 = (struct s_1454ea1a0_33 *)(uint64_t)(uint32_t)a4;
    for (;;) {
    break_b21:
        for (;;) {
            if ((uint64_t)&a1->f0x8_32 >= (uint64_t)a2) {
                return __regs(  0,   xmm0);
            }
            for (;;) {
            continue_b25:
                v9 = *(uint8_t *)a2;
                if (v9 > 60) {
                    return __regs(  0,   xmm0);
                }
                if (!(((uint64_t)0x100002600 >> ((uint64_t)v9 & 0x3f)) & 1)) {
                    if (v9 != 60) {
                        return __regs(  0,   xmm0);
                    }
                    v10 = a2 + 1;
                    v11 = *(uint8_t *)v10;
                    if (v11 == 47) break;
                    if (v11 == 33) {
                        if (*(uint8_t *)(a2 + 2) == 45) {
                            if (*(uint8_t *)(a2 + 3) == 45) {
                                a2 = a2 + 4;
                                for (;;) {
                                    *(ptr_u *)local_340 = a2;
                                    v12 = *(uint8_t *)a2;
                                    if (v12 == 45) {
                                        if (*(uint8_t *)(a2 + 1) == 45 && *(uint8_t *)(a2 + 2) == 62) {
                                            a2 = a2 + 3;
                                            *(ptr_u *)local_340 = a2;
                                            goto continue_b25;
                                        }
                                    } else if (v12 == 0) goto continue_b25;
                                    a2 = a2 + 1;
                                }
                            }
                        }
                    }
                    *(uint64_u *)&local_340[8] = v6;
                    v13 = (uint64_t)local_368 + ((uint64_t)(uint32_t)v6 << 3) + 128;
                    v14 = *(ptr_u *)v13;
                    *(ptr_u *)local_340 = v10;
                    if (v14 != NULL) {
                        v15 = (uint32_t)(((uint64_t)a1 - (uint64_t)v14 - 8) >> 2);
                        v14->f0x4_32 = (v14->f0x4_32 & 0x1fff) | (v15 << 13);
                        if (v15 > 0x7ffff) {
                            return __regs(  0,   xmm0);
                        }
                        r10 = 8191;
                    }
                    *(ptr_u *)v13 = a1;
                    a1->f0x4_32 = 0;
                    v16 = *(ptr_u *)local_340;
                    v17 = (void *)a1 + 8;
                    for (;;) {
                        v18 = *(uint8_t *)v16;
                        if (v18 <= 62 && ((uint64_t)0x4000800100002601 >> ((uint64_t)v18 & 0x3f)) & 1) break;
                        if ((uint8_t)v7 != 0) {
                            v17->f0x0_8 = v18;
                            v16 = *(ptr_u *)local_340;
                            v17 = (void *)v17 + 1;
                        }
                        v16 = v16 + 1;
                        *(ptr_u *)local_340 = v16;
                    }
                    if ((uint8_t)v7 == 0) {
                        v19 = v18;
                        v20 = v17;
                    } else {
                        v20 = (void *)v17 + 1;
                        v17->f0x0_8 = 0;
                        if (((uint8_t)(uint64_t)v20 & 3) != 0) {
                            v21 = (2 - (uint32_t)(uint64_t)v17) & 3;
                            memset(v20, 0, v21 + 1);
                            v20 = (void *)v17 + v21 + 2;
                            r10 = __clobbered_r10;
                            xmm0 = __clobbered_xmm0;
                            r11 = __clobbered_r11;
                        }
                        v22 = (uint32_t)(((uint64_t)v20 - (uint64_t)&a1->f0x8_32) >> 2);
                        v23 = (a1->f0x4_32 & 0xffffffe0) | (v22 & 0x1f);
                        a1->f0x4_32 = v23;
                        if (v22 > 31) {
                            return __regs(  0,   xmm0);
                        }
                        v16 = *(ptr_u *)local_340;
                        v19 = ((uint64_t)v23 & 0xffffffffffffff00) | *(uint8_t *)v16;
                    }
                    if ((uint8_t)v19 > 47) {
                        v24 = 0;
                    } else {
                        if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v19 & 0x3f)) & 1) {
                            *(ptr_u *)local_340 = v16 + 1;
                            *(uint8_t *)v16 = 0;
                            if ((uint8_t)(uint64_t)v8 == 0) {
                                v25 = sub_144fc21d0(v10, 0);
                            } else {
                                v25 = sub_144fc2280(v10, 0);
                            }
                            a1->f0x0_32 = v25;
                            v26 = *(ptr_u *)local_340;
                            v27 = *(uint8_t *)v26;
                            if (v27 == 62) {
                                v24 = 0;
                            } else {
                                v28 = (__clobbered_rdx & 0xffffffffffffff00) | v27;
                                v29 = 0;
                                for (;;) {
                                    v30 = v26 + 1;
                                    if ((uint8_t)v28 <= 47) {
                                        if ((uint8_t)v28 != 47) {
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v28 & 0x3f)) & 1) {
                                                *(ptr_u *)local_340 = v30;
                                                v26 = v30;
                                                v28 = *(uint8_t *)v30;
                                                continue;
                                            }
                                        } else if (*(uint8_t *)v30 == 62) {
                                            v24 = (v29 & 0xffffffffffffff00) | 1;
                                            break;
                                        }
                                    }
                                    for (;;) {
                                        *(ptr_u *)local_340 = v30;
                                        v31 = *(uint8_t *)v30;
                                        v32 = v30 + 1;
                                        if (v31 < 61) {
                                            if (v31 == 32) break;
                                            if (v31 == 0) {
                                                return __regs(  0,   xmm0);
                                            }
                                            if (v31 == 9) break;
                                            v30 = v32;
                                        } else {
                                            if (v31 == 61) break;
                                            v30 = v32;
                                        }
                                    }
                                    *(ptr_u *)local_340 = v32;
                                    *(uint8_t *)v30 = 0;
                                    if ((uint8_t)(uint64_t)v8 == 0) {
                                        v33 = sub_144fc21d0(v26, 0);
                                    } else {
                                        v33 = sub_144fc2280(v26, 0);
                                    }
                                    v20->f0x0_32 = v33;
                                    v34 = *(ptr_u *)local_340;
                                    for (;;) {
                                        v35 = *(uint8_t *)v34;
                                        if (v35 == 34 || v35 == 0) break;
                                        v34 = v34 + 1;
                                        *(ptr_u *)local_340 = v34;
                                    }
                                    v36 = v34 + 1;
                                    *(ptr_u *)local_340 = v36;
                                    if (*(uint8_t *)v34 != 34) {
                                        return __regs(  0,   xmm0);
                                    }
                                    v37 = 2 - (uint8_t)(uint64_t)v20;
                                    v38 = ((uint64_t)v8 & 0xffffffffffffff00) | v37;
                                    v39 = (void *)v20 + 4;
                                    v40 = 0;
                                    v41 = (void *)v20 + 6;
                                    v29 = (uint32_t)v38;
                                    for (;;) {
                                        v42 = *(uint8_t *)v36;
                                        if (v42 == 34) break;
                                        if (v42 == 38) {
                                            v43 = *(uint8_t *)(v36 + 1);
                                            if (v43 != 97) {
                                                if (v43 > 107) {
                                                    if (v43 != 108) {
                                                        if (v43 == 113 && *(uint8_t *)(v36 + 5) == 59) {
                                                            v44 = v36 + 6;
                                                            *(ptr_u *)local_340 = v44;
                                                            v45 = ((uint64_t)v44 & 0xffffffffffffff00) | 34;
                                                            goto continue_b85;
                                                        }
                                                    } else if (*(uint8_t *)(v36 + 3) == 59) {
                                                        v46 = v36 + 4;
                                                        *(ptr_u *)local_340 = v46;
                                                        v45 = ((uint64_t)v46 & 0xffffffffffffff00) | 60;
                                                        goto continue_b85;
                                                    }
                                                } else {
                                                    if (v43 == 35) {
                                                        v47 = (*(uint8_t *)(v36 + 2) & 0xdf) == 88;
                                                        v48 = v36 + v47 + 2;
                                                        *(ptr_u *)local_340 = v48;
                                                        if (*(uint8_t *)v48 != 59) {
                                                            v49 = 0;
                                                            for (;;) {
                                                                v50 = (uint64_t)v36 + ((uint64_t)v47 | 2) + 1 + v49;
                                                                *(uint64_u *)local_340 = v50;
                                                                v51 = v49 + 1;
                                                                *(uint8_t *)(local_368 + v49 + 80) = *(uint8_t *)(v50 - 1);
                                                                if (*(uint8_t *)v50 == 59 || v49 >= 14) {
                                                                    break;
                                                                } else {
                                                                    v49 = v51;
                                                                }
                                                            }
                                                            v48 = v48 + v51;
                                                        } else {
                                                            v51 = 0;
                                                        }
                                                        *(uint8_t *)(local_368 + v51 + 80) = 0;
                                                        *(ptr_u *)local_340 = v48 + 1;
                                                        v45 = strtol(local_318, 0, v47 ? (uint32_t)16 : 10);
                                                        r10 = __clobbered_r10;
                                                        xmm0 = __clobbered_xmm0;
                                                        r11 = __clobbered_r11;
                                                        goto continue_b85;
                                                    }
                                                    if (v43 == 103 && *(uint8_t *)(v36 + 3) == 59) {
                                                        v52 = v36 + 4;
                                                        *(ptr_u *)local_340 = v52;
                                                        v45 = ((uint64_t)v52 & 0xffffffffffffff00) | 62;
                                                        goto continue_b85;
                                                    }
                                                }
                                            } else {
                                                v53 = v36 + 5;
                                                if (*(uint8_t *)(v36 + 4) == 59) {
                                                    *(ptr_u *)local_340 = v53;
                                                    v45 = ((uint64_t)v36 & 0xffffffffffffff00) | 38;
                                                    goto continue_b85;
                                                }
                                                if (*(uint8_t *)v53 == 59) {
                                                    v54 = v36 + 6;
                                                    *(ptr_u *)local_340 = v54;
                                                    v45 = ((uint64_t)v54 & 0xffffffffffffff00) | 39;
                                                    goto continue_b85;
                                                }
                                            }
                                        } else if (v42 == 0) break;
                                        *(ptr_u *)local_340 = v36 + 1;
                                        v45 = *(uint8_t *)v36;
                                    continue_b85:
                                        *(uint8_t *)v39 = v45;
                                        v36 = *(ptr_u *)local_340;
                                        v39 = v39 + 1;
                                        v40 = (v40 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v40 + 1);
                                        v41 = v41 + 1;
                                        v29 = (v29 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v29 + 3);
                                    }
                                    *(ptr_u *)local_340 = v36 + 1;
                                    if (*(uint8_t *)v36 == 0) {
                                        return __regs(  0,   xmm0);
                                    }
                                    *(uint8_t *)v39 = 0;
                                    v20 = v39 + 1;
                                    if (((uint8_t)(uint64_t)v20 & 3) != 0) {
                                        v55 = v37 - (uint8_t)v40;
                                        memset(v20, 0, (uint64_t)((uint32_t)v55 & 3) + 1);
                                        v38 = ((uint64_t)v8 & 0xffffffffffffff00) | v55;
                                        v20 = v41 + ((uint32_t)(uint8_t)v29 & 3);
                                        r10 = __clobbered_r10;
                                        xmm0 = __clobbered_xmm0;
                                        r11 = __clobbered_r11;
                                    }
                                    v8 = (struct s_1454ea1a0_33 *)((v38 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                    v26 = *(ptr_u *)local_340;
                                    for (;;) {
                                        v56 = *(uint8_t *)v26;
                                        if (v56 > 62) {
                                            v28 = v56;
                                            break;
                                        }
                                        if (((uint64_t)0x100002600 >> ((uint64_t)v56 & 0x3f)) & 1) goto continue_1454ea6d0;
                                        if (v56 != 62) {
                                            v28 = v56;
                                            break;
                                        }
                                        v24 = 0;
                                        goto break_b133;
                                    continue_1454ea6d0:
                                        v26 = v26 + 1;
                                        *(ptr_u *)local_340 = v26;
                                    }
                                }
                            }
                        break_b133:
                            v57 = a1->f0x4_32;
                            v58 = (uint32_t)(((uint64_t)v20 - (uint64_t)&a1->f0x8_32) >> 2);
                            v59 = v57 & 0x1f;
                            v60 = v58 - v59;
                            a1->f0x4_32 = (v57 & 0xfffff81f) | ((v60 & 0x3f) << 5);
                            if (v60 > 63) {
                                return __regs(  0,   xmm0);
                            }
                            if (a1->f0x0_32 != 0x671ed6fb) {
                                v61 = (void *)a1 + 8;
                                v62 = a1;
                                a1 = v20;
                                v6 = *(uint64_u *)&local_340[8];
                                goto L_b100;
                            }
                            if (v58 == v59) {
                                return __regs(  0,   xmm0);
                            }
                            v63 = (void *)a1 + 8 + ((uint64_t)v59 << 2);
                            v64 = v63 + ((uint64_t)v60 << 2);
                            v65 = v63;
                            for (;;) {
                                v66 = v65 + 4;
                                if (*(uint32_u *)v65 == 0x8e926f4b) break;
                                v65 = v66;
                                do {
                                    v67 = *(uint32_u *)v65;
                                    v65 = v65 + 4;
                                } while ((~((0x1010100 - v67) | v67) & 0x80808080) == 0);
                                if (v65 == v64) {
                                    v66 = NULL;
                                    break;
                                }
                            }
                            for (;;) {
                                v68 = v63 + 4;
                                if (*(uint32_u *)v63 == 0xae65b254) break;
                                v63 = v68;
                                do {
                                    v69 = *(uint32_u *)v63;
                                    v63 = v63 + 4;
                                } while ((~((0x1010100 - v69) | v69) & 0x80808080) == 0);
                                if (v63 == v64) {
                                    v68 = NULL;
                                    break;
                                }
                            }
                            if (v66 == NULL) {
                                return __regs(  0,   xmm0);
                            }
                            v70 = *(uint8_t *)&local_368[39];
                            v71 = *(uint8_t *)&local_368[38];
                            v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            *(uint64_u *)&local_318[32] = v61->f0x1058_64;
                            v72 = ((void * (*)(FD_ANYARGS))sub_1419f79d0)(v66, &g_14678d1bb, v70, v71,   &xmm0);
                            *(uint64_u *)&local_340[32] = v72;
                            if (v72 != 0) {
                                if (v68 == NULL) {
                                    v73 = NULL;
                                } else {
                                    v74 = v68;
                                    for (;;) {
                                        v75 = *(uint8_t *)v74;
                                        if (v75 == 0 || v75 == 41) break;
                                        v74 = v74 + 1;
                                    }
                                    *(uint8_t *)v74 = 0;
                                    v73 = v68 + 9;
                                }
                                v76 = *(uint64_u *)&local_340[32];
                                *(ptr_u *)&local_318[24] = (void *)v61 + 4184;
                                v77 = (struct s_1454ea1a0_33 *)sub_14553ba10(v76, v73);
                                if (v77 != NULL) {
                                    v78 = v77->f0x0_32;
                                    *(uint64_u *)&local_340[24] = 0;
                                    *(uint32_u *)&local_340[20] = v78;
                                    do {
                                        v79 = v77->f0x4_32;
                                        v80 = (void *)v77 + ((uint64_t)(v79 >> 13) << 2) + 8;
                                        if (v77->f0x0_32 != *(uint32_u *)&local_340[20]) goto continue_b415;
                                        if (v79 < 8192) {
                                            v81 = (uint32_t)sub_145bb5270(v77);
                                        } else {
                                            v81 = (uint64_t)v80 - (uint64_t)v77;
                                        }
                                        if ((uint64_t)v20 + v81 >= *(uint64_u *)local_340) {
                                            ((void (*)(FD_ANYARGS))sub_1401086f0)(*(uint64_u *)&local_340[32],   &xmm0);
                                            return __regs(  0,   xmm0);
                                        }
                                        memcpy(a1, v77, v81);
                                        if (*(uint64_u *)&local_340[24] != 0) {
                                            v82 = *(ptr_u *)&local_340[24];
                                            v83 = (uint32_t)(((uint64_t)a1 - (uint64_t)v82 - 8) >> 2);
                                            v82->f0x4_32 = (v82->f0x4_32 & 0x1fff) | (v83 << 13);
                                            if (v83 > 0x7ffff) {
                                                xmm0 = __clobbered_xmm0;
                                                return __regs(  0,   xmm0);
                                            }
                                        }
                                        a1->f0x4_32 = a1->f0x4_32 & 0x1fff;
                                        v20 = (void *)a1 + v81;
                                        *(ptr_u *)&local_340[24] = a1;
                                        a1 = v20;
                                    continue_b415:
                                        v77 = v80;
                                    } while (v79 > 8191);
                                    v84 = *(ptr_u *)v13;
                                    v85 = *(uint32_u *)(v84 + 4);
                                    if (v85 >= 8192) {
                                        v86 = v85;
                                        do {
                                            v87 = v84 + ((uint64_t)((uint32_t)v86 >> 13) << 2);
                                            v84 = v87 + 8;
                                            v88 = *(uint32_u *)(v87 + 12);
                                            v86 = v88;
                                        } while (v88 > 8191);
                                    }
                                    v89 = *(uint64_u *)&local_340[32];
                                    *(ptr_u *)v13 = v84;
                                    ((void (*)(FD_ANYARGS))sub_1401086f0)(v89,   &xmm0);
                                    *(uint64_u *)*(uint64_u *)&local_318[24] = *(uint64_u *)&local_318[32];
                                    v61 = (struct s_1454ea1a0_37 *)(uint64_t)v79;
                                    r10 = __clobbered_r10;
                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v80 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                    r11 = __clobbered_r11;
                                    v62 = a1;
                                    a1 = v20;
                                    v6 = *(uint64_u *)&local_340[8];
                                    goto L_b100;
                                }
                                ((void (*)(FD_ANYARGS))sub_1401086f0)(*(uint64_u *)&local_340[32],   &xmm0);
                                *(uint64_u *)*(uint64_u *)&local_318[24] = *(uint64_u *)&local_318[32];
                            }
                            v90 = *(uint32_u *)&local_340[8];
                            a1->f0x0_64 = 0;
                            if (v90 == 0) {
                                if ((uint8_t)v24 == 0) {
                                    v62 = a1;
                                    r10 = __clobbered_r10;
                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                    v7 = (v24 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                    r11 = __clobbered_r11;
                                    v6 = *(uint64_u *)&local_340[8];
                                    goto L_b102;
                                }
                                v91 = a5;
                                *(uint32_u *)v91 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&local_318[40];
                                return __regs(  (v91 & 0xffffffffffffff00) | 1,   xmm0);
                            }
                            v92 = *(ptr_u *)(local_368 + ((uint64_t)((uint32_t)*(uint64_u *)&local_340[8] - 1) << 3) + 128);
                            v93 = v92->f0x4_32;
                            v94 = (struct s_1454ea1a0_40 *)((v93 >> 12) & 1 ? (uint64_t)v92 + ((uint64_t)(v93 & 0x1f) << 2) + ((uint64_t)((v93 >> 5) & 0x3f) << 2) + 8 : 0);
                            if ((void *)v94 == a1) {
                                v95 = NULL;
                                *(ptr_u *)v13 = v95;
                                v96 = a1;
                                r10 = __clobbered_r10;
                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                r11 = __clobbered_r11;
                            } else {
                                for (;;) {
                                    v97 = v94->f0x4_32;
                                    v98 = (struct s_1454ea1a0_40 *)(v97 > 8191 ? (uint64_t)v94 + ((uint64_t)(v97 >> 13) << 2) + 8 : 0);
                                    if ((void *)v98 != a1) {
                                        v94 = v98;
                                    } else {
                                        break;
                                    }
                                }
                                v94->f0x4_32 = v97 & 0x1fff;
                                *(ptr_u *)v13 = v94;
                                v96 = a1;
                                r10 = __clobbered_r10;
                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                r11 = __clobbered_r11;
                            }
                            v62 = a1;
                            a1 = v96;
                            v6 = *(uint64_u *)&local_340[8];
                            goto L_b100;
                        }
                        if ((uint8_t)v19 == 47) {
                            v24 = *(uint8_t *)(v16 + 1) == 62;
                        } else {
                            v24 = 0;
                        }
                    }
                    v6 = *(uint64_u *)&local_340[8];
                    *(uint8_t *)v16 = 0;
                    if ((uint8_t)(uint64_t)v8 == 0) {
                        v99 = sub_144fc21d0(v10, 0);
                        a1->f0x0_32 = v99;
                        v62 = a1;
                        v61 = (void *)a1 + 8;
                        a1 = v20;
                    } else {
                        v100 = sub_144fc2280(v10, 0);
                        a1->f0x0_32 = v100;
                        v62 = a1;
                        v61 = (void *)a1 + 8;
                        a1 = v20;
                    }
                L_b100:
                    if ((uint8_t)v24 != 0) {
                        v7 = (v24 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                        a2 = (void *)(*(uint64_u *)local_340 + 2);
                        *(ptr_u *)local_340 = a2;
                        if ((uint32_t)v6 != 0) goto break_b21;
                        v91 = a5;
                        *(uint32_u *)v91 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&local_318[40];
                        return __regs(  (v91 & 0xffffffffffffff00) | 1,   xmm0);
                    }
                    v7 = (v24 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                L_b102:
                    v101 = *(ptr_u *)local_340;
                    for (;;) {
                    break_b103:
                        v101 = v101 + 1;
                        for (;;) {
                            *(ptr_u *)local_340 = v101;
                            for (;;) {
                            continue_b105:
                                v102 = *(uint8_t *)v101;
                                if (v102 <= 60) {
                                    if (((uint64_t)0x100002600 >> ((uint64_t)v102 & 0x3f)) & 1) goto break_b103;
                                    if (v102 == 60) {
                                        v103 = *(uint8_t *)(v101 + 1);
                                        if (v103 == 47) {
                                            v104 = v6;
                                            goto break_b126;
                                        }
                                        if (v103 == 33) {
                                            if (*(uint8_t *)(v101 + 2) == 45) {
                                                if (*(uint8_t *)(v101 + 3) == 45) {
                                                    v101 = v101 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v101;
                                                        v105 = *(uint8_t *)v101;
                                                        if (v105 == 45) {
                                                            if (*(uint8_t *)(v101 + 1) == 45 && *(uint8_t *)(v101 + 2) == 62) goto break_1454eace3;
                                                        } else if (v105 == 0) goto continue_b105;
                                                        v101 = v101 + 1;
                                                    }
                                                }
                                            }
                                        }
                                        v62->f0x5_8 = v62->f0x5_8 | 0x10;
                                        v104 = v6;
                                        goto break_b126;
                                    }
                                }
                                v62->f0x5_8 = v62->f0x5_8 | 8;
                                v106 = (uint32_t)sub_1454eda80(v62);
                                if (v106 > 1) {
                                    v107 = v106 - 2;
                                    v108 = *(int32_u *)(g_1467631d0 + (v107 << 2)) + (uint64_t)g_1467631d0;
                                    switch (v107) {
                                    case 0: case 1: case 2: case 15: case 16:
                                        __trap("bp");
                                    case 3:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v110 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v110 == 0 || v110 == 60) goto L_b500;
                                            v109->f0x0_32 = (uint32_t)sub_144079cb0(local_340);
                                            v109 = (void *)v109 + 4;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 4:
                                        v111 = ((uint64_t)g_1467631d0 & 0xffffffffffffff00) | *(uint8_t *)*(uint64_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            if ((uint8_t)v111 == 0 || (uint8_t)v111 == 60) goto L_b500;
                                            v109->f0x0_8 = (uint8_t)sub_144079cb0(local_340);
                                            v112 = *(ptr_u *)local_340;
                                            for (;;) {
                                                v113 = *(uint8_t *)v112;
                                                if (v113 > 60) {
                                                    v111 = v113;
                                                    break;
                                                }
                                                if (((uint64_t)0x100002600 >> ((uint64_t)v113 & 0x3f)) & 1) {
                                                    v112 = v112 + 1;
                                                    *(ptr_u *)local_340 = v112;
                                                } else {
                                                    if (v113 != 60) {
                                                        v111 = v113;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v112 + 1) != 33) {
                                                        v111 = 60;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v112 + 2) != 45) {
                                                        v111 = 60;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v112 + 3) != 45) {
                                                        v111 = 60;
                                                        break;
                                                    }
                                                    v112 = v112 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v112;
                                                        v114 = *(uint8_t *)v112;
                                                        if (v114 == 45) {
                                                            if (*(uint8_t *)(v112 + 1) == 45 && *(uint8_t *)(v112 + 2) == 62) {
                                                                v112 = v112 + 3;
                                                                *(ptr_u *)local_340 = v112;
                                                                break;
                                                            }
                                                        } else if (v114 == 0) break;
                                                        v112 = v112 + 1;
                                                    }
                                                }
                                            }
                                            v109 = (void *)v109 + 1;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 5:
                                        v115 = *(ptr_u *)local_340;
                                        v116 = (v108 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                        v117 = (uint32_t)v116;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            if ((uint8_t)v117 == 60 || (uint8_t)v117 == 0) break;
                                            for (;;) {
                                            continue_b142:
                                                if ((uint8_t)v116 > 60) {
                                                    v118 = 0;
                                                    break;
                                                }
                                                v119 = (uint8_t)v116;
                                                if ((uint8_t)v116 == 45) {
                                                    v118 = 1;
                                                    break;
                                                }
                                                if (!(((uint64_t)0x100002600 >> (v119 & 0x3f)) & 1)) {
                                                    if ((uint8_t)v116 != 60) {
                                                        v118 = 0;
                                                        break;
                                                    }
                                                    if (*(uint8_t *)(v115 + 1) == 33) {
                                                        if (*(uint8_t *)(v115 + 2) == 45) {
                                                            if (*(uint8_t *)(v115 + 3) == 45) {
                                                                v115 = v115 + 4;
                                                                for (;;) {
                                                                    *(ptr_u *)local_340 = v115;
                                                                    v120 = *(uint8_t *)v115;
                                                                    if (v120 == 45) {
                                                                        if (*(uint8_t *)(v115 + 1) == 45 && *(uint8_t *)(v115 + 2) == 62) break;
                                                                    } else if (v120 == 0) {
                                                                        v121 = v120;
                                                                        v116 = (v121 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                                        goto continue_b142;
                                                                    }
                                                                    v115 = v115 + 1;
                                                                }
                                                                v115 = v115 + 3;
                                                                v122 = v120;
                                                                *(ptr_u *)local_340 = v115;
                                                                v116 = (v122 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                                continue;
                                                            }
                                                        }
                                                    }
                                                    v118 = 0;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                    break;
                                                }
                                                v115 = v115 + 1;
                                                *(ptr_u *)local_340 = v115;
                                                v116 = (v119 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v115 = v115 + (uint8_t)v118;
                                            *(ptr_u *)local_340 = v115;
                                            v123 = strtoul(v115, 0, (*(uint8_t *)(v115 + 1) & 0xdf) == 88 ? (uint32_t)16 : 10);
                                            for (;;) {
                                                v124 = *(uint8_t *)v115;
                                                if (v124 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v124 & 0x3f)) & 1) {
                                                    v125 = v124;
                                                    break;
                                                }
                                                v115 = v115 + 1;
                                                *(ptr_u *)local_340 = v115;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v125 != 32) {
                                                    v126 = (uint8_t)v125;
                                                    if ((uint32_t)(v126 - 9) >= 2 && (uint8_t)v125 != 13) {
                                                        if ((uint8_t)v125 != 60 || *(uint8_t *)(v115 + 1) != 33) break;
                                                        if (*(uint8_t *)(v115 + 2) != 45) break;
                                                        if (*(uint8_t *)(v115 + 3) != 45) break;
                                                        v115 = v115 + 4;
                                                        for (;;) {
                                                            *(ptr_u *)local_340 = v115;
                                                            v127 = *(uint8_t *)v115;
                                                            if (v127 == 45) {
                                                                if (*(uint8_t *)(v115 + 1) == 45 && *(uint8_t *)(v115 + 2) == 62) {
                                                                    v115 = v115 + 3;
                                                                    *(ptr_u *)local_340 = v115;
                                                                    break;
                                                                }
                                                            } else if (v127 == 0) break;
                                                            v115 = v115 + 1;
                                                        }
                                                        v125 = v127;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b154;
                                                    }
                                                    v125 = v126;
                                                }
                                                v115 = v115 + 1;
                                                *(ptr_u *)local_340 = v115;
                                            continue_b154:
                                                v125 = (v125 & 0xffffffffffffff00) | *(uint8_t *)v115;
                                            }
                                            v128 = (uint8_t)v118 == 0 ? (uint32_t)v123 : -(uint32_t)v123;
                                            v109->f0x0_16 = v128;
                                            v117 = v128;
                                            for (;;) {
                                                v129 = *(uint8_t *)v115;
                                                if (v129 <= 60) {
                                                    if (v129 == 60) {
                                                        v117 = (v117 & 0xffffffffffffff00) | 60;
                                                        if (*(uint8_t *)(v115 + 1) != 33) break;
                                                        if (*(uint8_t *)(v115 + 2) != 45) {
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            break;
                                                        }
                                                        if (*(uint8_t *)(v115 + 3) != 45) {
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            break;
                                                        }
                                                        v115 = v115 + 4;
                                                        for (;;) {
                                                            *(ptr_u *)local_340 = v115;
                                                            v130 = *(uint8_t *)v115;
                                                            if (v130 == 45) {
                                                                if (*(uint8_t *)(v115 + 1) == 45 && *(uint8_t *)(v115 + 2) == 62) {
                                                                    v115 = v115 + 3;
                                                                    *(ptr_u *)local_340 = v115;
                                                                    break;
                                                                }
                                                            } else if (v130 == 0) break;
                                                            v115 = v115 + 1;
                                                        }
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        continue;
                                                    }
                                                    if (((uint64_t)0x100002600 >> ((uint64_t)v129 & 0x3f)) & 1) {
                                                        v115 = v115 + 1;
                                                        *(ptr_u *)local_340 = v115;
                                                        continue;
                                                    }
                                                }
                                                v117 = v129;
                                                break;
                                            }
                                            v116 = v129;
                                            v109 = (void *)v109 + 2;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 6:
                                        v131 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v132 = *(uint8_t *)v131;
                                            if (v132 == 60 || v132 == 0) break;
                                            v133 = v132;
                                            for (;;) {
                                            continue_b251:
                                                if ((uint8_t)v133 > 60) break;
                                                v134 = (uint8_t)v133;
                                                if (((uint64_t)0x100002600 >> (v134 & 0x3f)) & 1) {
                                                    v131 = v131 + 1;
                                                    *(ptr_u *)local_340 = v131;
                                                    v133 = (v134 & 0xffffffffffffff00) | *(uint8_t *)v131;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v133 != 60 || *(uint8_t *)(v131 + 1) != 33) break;
                                                    if (*(uint8_t *)(v131 + 2) != 45) break;
                                                    if (*(uint8_t *)(v131 + 3) != 45) break;
                                                    v131 = v131 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v131;
                                                        v135 = *(uint8_t *)v131;
                                                        if (v135 == 45) {
                                                            if (*(uint8_t *)(v131 + 1) == 45 && *(uint8_t *)(v131 + 2) == 62) break;
                                                        } else if (v135 == 0) {
                                                            v136 = v135;
                                                            v133 = (v136 & 0xffffffffffffff00) | *(uint8_t *)v131;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b251;
                                                        }
                                                        v131 = v131 + 1;
                                                    }
                                                    v131 = v131 + 3;
                                                    v137 = v135;
                                                    *(ptr_u *)local_340 = v131;
                                                    v133 = (v137 & 0xffffffffffffff00) | *(uint8_t *)v131;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v131, 0,   &v138);
                                            for (;;) {
                                                v139 = *(uint8_t *)v131;
                                                if (v139 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v139 & 0x3f)) & 1) {
                                                    v140 = v139;
                                                    break;
                                                }
                                                v131 = v131 + 1;
                                                *(ptr_u *)local_340 = v131;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v140 >= 61) break;
                                                v141 = (uint8_t)v140;
                                                if (((uint64_t)0x100002600 >> (v141 & 0x3f)) & 1) {
                                                    v131 = v131 + 1;
                                                    *(ptr_u *)local_340 = v131;
                                                } else {
                                                    if ((uint8_t)v140 != 60 || *(uint8_t *)(v131 + 1) != 33) break;
                                                    if (*(uint8_t *)(v131 + 2) != 45) break;
                                                    if (*(uint8_t *)(v131 + 3) != 45) break;
                                                    v131 = v131 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v131;
                                                        v142 = *(uint8_t *)v131;
                                                        if (v142 == 45) {
                                                            if (*(uint8_t *)(v131 + 1) == 45 && *(uint8_t *)(v131 + 2) == 62) {
                                                                v131 = v131 + 3;
                                                                *(ptr_u *)local_340 = v131;
                                                                break;
                                                            }
                                                        } else if (v142 == 0) break;
                                                        v131 = v131 + 1;
                                                    }
                                                    v141 = v142;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v140 = (v141 & 0xffffffffffffff00) | *(uint8_t *)v131;
                                            }
                                            v143 = (float)as_f64((uint64_t)v138);
                                            v109->f0x0_f32 = v143;
                                            v109 = (void *)v109 + 4;
                                            r10 = __clobbered_r10;
                                            xmm0 = insert128(v138, as_u32(v143), 0, 32);
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 7:
                                        v144 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v145 = *(uint8_t *)v144;
                                            if (v145 == 60 || v145 == 0) break;
                                            v146 = v145;
                                            for (;;) {
                                            continue_b303:
                                                if ((uint8_t)v146 > 60) break;
                                                v147 = (uint8_t)v146;
                                                if (((uint64_t)0x100002600 >> (v147 & 0x3f)) & 1) {
                                                    v144 = v144 + 1;
                                                    *(ptr_u *)local_340 = v144;
                                                    v146 = (v147 & 0xffffffffffffff00) | *(uint8_t *)v144;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v146 != 60 || *(uint8_t *)(v144 + 1) != 33) break;
                                                    if (*(uint8_t *)(v144 + 2) != 45) break;
                                                    if (*(uint8_t *)(v144 + 3) != 45) break;
                                                    v144 = v144 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v144;
                                                        v148 = *(uint8_t *)v144;
                                                        if (v148 == 45) {
                                                            if (*(uint8_t *)(v144 + 1) == 45 && *(uint8_t *)(v144 + 2) == 62) break;
                                                        } else if (v148 == 0) {
                                                            v149 = v148;
                                                            v146 = (v149 & 0xffffffffffffff00) | *(uint8_t *)v144;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b303;
                                                        }
                                                        v144 = v144 + 1;
                                                    }
                                                    v144 = v144 + 3;
                                                    v150 = v148;
                                                    *(ptr_u *)local_340 = v144;
                                                    v146 = (v150 & 0xffffffffffffff00) | *(uint8_t *)v144;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v144, 0,   &v151);
                                            for (;;) {
                                                v152 = *(uint8_t *)v144;
                                                if (v152 > 60) goto continue_1454eafbd;
                                                if (((uint64_t)0x1000000100002601 >> ((uint64_t)v152 & 0x3f)) & 1) {
                                                    v153 = v152;
                                                    break;
                                                }
                                            continue_1454eafbd:
                                                v144 = v144 + 1;
                                                *(ptr_u *)local_340 = v144;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v153 >= 61) break;
                                                v154 = (uint8_t)v153;
                                                if (((uint64_t)0x100002600 >> (v154 & 0x3f)) & 1) {
                                                    v144 = v144 + 1;
                                                    *(ptr_u *)local_340 = v144;
                                                } else {
                                                    if ((uint8_t)v153 != 60 || *(uint8_t *)(v144 + 1) != 33) break;
                                                    if (*(uint8_t *)(v144 + 2) != 45) break;
                                                    if (*(uint8_t *)(v144 + 3) != 45) break;
                                                    v144 = v144 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v144;
                                                        v155 = *(uint8_t *)v144;
                                                        if (v155 == 45) {
                                                            if (*(uint8_t *)(v144 + 1) == 45 && *(uint8_t *)(v144 + 2) == 62) {
                                                                v144 = v144 + 3;
                                                                *(ptr_u *)local_340 = v144;
                                                                break;
                                                            }
                                                        } else if (v155 == 0) break;
                                                        v144 = v144 + 1;
                                                    }
                                                    v154 = v155;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v153 = (v154 & 0xffffffffffffff00) | *(uint8_t *)v144;
                                            }
                                            v109->f0x0_f32 = (float)as_f64((uint64_t)v151);
                                            for (;;) {
                                                v156 = *(uint8_t *)v144;
                                                if (v156 > 60) break;
                                                if (((uint64_t)0x100002600 >> ((uint64_t)v156 & 0x3f)) & 1) {
                                                    v144 = v144 + 1;
                                                    *(ptr_u *)local_340 = v144;
                                                } else {
                                                    if (v156 != 60 || *(uint8_t *)(v144 + 1) != 33) break;
                                                    if (*(uint8_t *)(v144 + 2) != 45) break;
                                                    if (*(uint8_t *)(v144 + 3) != 45) break;
                                                    v144 = v144 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v144;
                                                        v157 = *(uint8_t *)v144;
                                                        if (v157 == 45) {
                                                            if (*(uint8_t *)(v144 + 1) == 45 && *(uint8_t *)(v144 + 2) == 62) {
                                                                v144 = v144 + 3;
                                                                *(ptr_u *)local_340 = v144;
                                                                break;
                                                            }
                                                        } else if (v157 == 0) break;
                                                        v144 = v144 + 1;
                                                    }
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v144, 0,   &v158);
                                            for (;;) {
                                                v159 = *(uint8_t *)v144;
                                                if (v159 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v159 & 0x3f)) & 1) {
                                                    v160 = v159;
                                                    break;
                                                }
                                                v144 = v144 + 1;
                                                *(ptr_u *)local_340 = v144;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v160 >= 61) break;
                                                v161 = (uint8_t)v160;
                                                if (((uint64_t)0x100002600 >> (v161 & 0x3f)) & 1) {
                                                    v144 = v144 + 1;
                                                    *(ptr_u *)local_340 = v144;
                                                } else {
                                                    if ((uint8_t)v160 != 60 || *(uint8_t *)(v144 + 1) != 33) break;
                                                    if (*(uint8_t *)(v144 + 2) != 45) break;
                                                    if (*(uint8_t *)(v144 + 3) != 45) break;
                                                    v144 = v144 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v144;
                                                        v162 = *(uint8_t *)v144;
                                                        if (v162 == 45) {
                                                            if (*(uint8_t *)(v144 + 1) == 45 && *(uint8_t *)(v144 + 2) == 62) {
                                                                v144 = v144 + 3;
                                                                *(ptr_u *)local_340 = v144;
                                                                break;
                                                            }
                                                        } else if (v162 == 0) break;
                                                        v144 = v144 + 1;
                                                    }
                                                    v161 = v162;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v160 = (v161 & 0xffffffffffffff00) | *(uint8_t *)v144;
                                            }
                                            v163 = (float)as_f64((uint64_t)v158);
                                            v109->f0x4_f32 = v163;
                                            v109 = (void *)v109 + 8;
                                            r10 = __clobbered_r10;
                                            xmm0 = insert128(v158, as_u32(v163), 0, 32);
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 8:
                                        v164 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v165 = *(uint8_t *)v164;
                                            if (v165 == 60 || v165 == 0) break;
                                            v166 = v165;
                                            for (;;) {
                                            continue_b189:
                                                if ((uint8_t)v166 > 60) break;
                                                v167 = (uint8_t)v166;
                                                if (((uint64_t)0x100002600 >> (v167 & 0x3f)) & 1) {
                                                    v164 = v164 + 1;
                                                    *(ptr_u *)local_340 = v164;
                                                    v166 = (v167 & 0xffffffffffffff00) | *(uint8_t *)v164;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v166 != 60 || *(uint8_t *)(v164 + 1) != 33) break;
                                                    if (*(uint8_t *)(v164 + 2) != 45) break;
                                                    if (*(uint8_t *)(v164 + 3) != 45) break;
                                                    v164 = v164 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v164;
                                                        v168 = *(uint8_t *)v164;
                                                        if (v168 == 45) {
                                                            if (*(uint8_t *)(v164 + 1) == 45 && *(uint8_t *)(v164 + 2) == 62) break;
                                                        } else if (v168 == 0) {
                                                            v169 = v168;
                                                            v166 = (v169 & 0xffffffffffffff00) | *(uint8_t *)v164;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b189;
                                                        }
                                                        v164 = v164 + 1;
                                                    }
                                                    v164 = v164 + 3;
                                                    v170 = v168;
                                                    *(ptr_u *)local_340 = v164;
                                                    v166 = (v170 & 0xffffffffffffff00) | *(uint8_t *)v164;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v164, 0,   &v171);
                                            for (;;) {
                                                v172 = *(uint8_t *)v164;
                                                if (v172 > 60) goto continue_1454eab10;
                                                if (((uint64_t)0x1000000100002601 >> ((uint64_t)v172 & 0x3f)) & 1) {
                                                    v173 = v172;
                                                    break;
                                                }
                                            continue_1454eab10:
                                                v164 = v164 + 1;
                                                *(ptr_u *)local_340 = v164;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v173 >= 61) break;
                                                v174 = (uint8_t)v173;
                                                if (((uint64_t)0x100002600 >> (v174 & 0x3f)) & 1) {
                                                    v164 = v164 + 1;
                                                    *(ptr_u *)local_340 = v164;
                                                } else {
                                                    if ((uint8_t)v173 != 60 || *(uint8_t *)(v164 + 1) != 33) break;
                                                    if (*(uint8_t *)(v164 + 2) != 45) break;
                                                    if (*(uint8_t *)(v164 + 3) != 45) break;
                                                    v164 = v164 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v164;
                                                        v175 = *(uint8_t *)v164;
                                                        if (v175 == 45) {
                                                            if (*(uint8_t *)(v164 + 1) == 45 && *(uint8_t *)(v164 + 2) == 62) {
                                                                v164 = v164 + 3;
                                                                *(ptr_u *)local_340 = v164;
                                                                break;
                                                            }
                                                        } else if (v175 == 0) break;
                                                        v164 = v164 + 1;
                                                    }
                                                    v174 = v175;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v173 = (v174 & 0xffffffffffffff00) | *(uint8_t *)v164;
                                            }
                                            v109->f0x0_f32 = (float)as_f64((uint64_t)v171);
                                            for (;;) {
                                                v176 = *(uint8_t *)v164;
                                                if (v176 > 60) break;
                                                if (((uint64_t)0x100002600 >> ((uint64_t)v176 & 0x3f)) & 1) {
                                                    v164 = v164 + 1;
                                                    *(ptr_u *)local_340 = v164;
                                                } else {
                                                    if (v176 != 60 || *(uint8_t *)(v164 + 1) != 33) break;
                                                    if (*(uint8_t *)(v164 + 2) != 45) break;
                                                    if (*(uint8_t *)(v164 + 3) != 45) break;
                                                    v164 = v164 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v164;
                                                        v177 = *(uint8_t *)v164;
                                                        if (v177 == 45) {
                                                            if (*(uint8_t *)(v164 + 1) == 45 && *(uint8_t *)(v164 + 2) == 62) {
                                                                v164 = v164 + 3;
                                                                *(ptr_u *)local_340 = v164;
                                                                break;
                                                            }
                                                        } else if (v177 == 0) break;
                                                        v164 = v164 + 1;
                                                    }
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v164, 0,   &v178);
                                            for (;;) {
                                                v179 = *(uint8_t *)v164;
                                                if (v179 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v179 & 0x3f)) & 1) {
                                                    v180 = v179;
                                                    break;
                                                }
                                                v164 = v164 + 1;
                                                *(ptr_u *)local_340 = v164;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v180 >= 61) break;
                                                v181 = (uint8_t)v180;
                                                if (((uint64_t)0x100002600 >> (v181 & 0x3f)) & 1) {
                                                    v164 = v164 + 1;
                                                    *(ptr_u *)local_340 = v164;
                                                } else {
                                                    if ((uint8_t)v180 != 60 || *(uint8_t *)(v164 + 1) != 33) break;
                                                    if (*(uint8_t *)(v164 + 2) != 45) break;
                                                    if (*(uint8_t *)(v164 + 3) != 45) break;
                                                    v164 = v164 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v164;
                                                        v182 = *(uint8_t *)v164;
                                                        if (v182 == 45) {
                                                            if (*(uint8_t *)(v164 + 1) == 45 && *(uint8_t *)(v164 + 2) == 62) {
                                                                v164 = v164 + 3;
                                                                *(ptr_u *)local_340 = v164;
                                                                break;
                                                            }
                                                        } else if (v182 == 0) break;
                                                        v164 = v164 + 1;
                                                    }
                                                    v181 = v182;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v180 = (v181 & 0xffffffffffffff00) | *(uint8_t *)v164;
                                            }
                                            v183 = (float)as_f64((uint64_t)v178);
                                            v109->f0x4_f32 = v183;
                                            v109->f0x8_64 = 0x3f80000000000000;
                                            v109 = (void *)v109 + 16;
                                            r10 = __clobbered_r10;
                                            xmm0 = insert128(v178, as_u32(v183), 0, 32);
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 9:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v184 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v184 == 0 || v184 == 60) goto L_b500;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v185);
                                            v109->f0x0_32 = v185;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v186);
                                            v109->f0x4_32 = v186;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &xmm0);
                                            v109->f0x8_32 = xmm0;
                                            v109 = (void *)v109 + 12;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 10:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v187 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v187 == 60 || v187 == 0) break;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v188);
                                            v109->f0x0_32 = v188;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &v189);
                                            v109->f0x4_32 = v189;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &xmm0);
                                            v109->f0x8_32 = xmm0;
                                            v109->f0xc_32 = 0x3f800000;
                                            v109 = (void *)v109 + 16;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 11: case 12: case 19: case 20:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v190 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v190 == 0 || v190 == 60) goto L_b500;
                                            ((void (*)(FD_ANYARGS))sub_141063cf0)(local_340,   &xmm0);
                                            v109->f0x0_32 = xmm0;
                                            v109 = (void *)v109 + 4;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 13:
                                        v191 = *(ptr_u *)local_340;
                                        for (;;) {
                                            v192 = *(uint8_t *)v191;
                                            if (v192 > 60) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)v192 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if (v192 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v193 = *(uint8_t *)v191;
                                                    if (v193 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v193 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v194);
                                        for (;;) {
                                            v195 = *(uint8_t *)v191;
                                            if (v195 > 60) goto continue_1454eb210;
                                            if (((uint64_t)0x1000000100002601 >> ((uint64_t)v195 & 0x3f)) & 1) {
                                                v196 = v195;
                                                break;
                                            }
                                        continue_1454eb210:
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v196 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v196 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v196 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v197 = *(uint8_t *)v191;
                                                    if (v197 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v197 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v196 = v197;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v196 = (v196 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b704:
                                            if ((uint8_t)v196 > 60) break;
                                            v198 = (uint8_t)v196;
                                            if (((uint64_t)0x100002600 >> (v198 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v196 = (v198 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v196 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v199 = *(uint8_t *)v191;
                                                    if (v199 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v199 == 0) {
                                                        v200 = v199;
                                                        v196 = (v200 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b704;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v201 = v199;
                                                *(ptr_u *)local_340 = v191;
                                                v196 = (v201 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v202);
                                        for (;;) {
                                            v203 = *(uint8_t *)v191;
                                            if (v203 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v203 & 0x3f)) & 1) {
                                                v204 = v203;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v204 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v204 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v204 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v205 = *(uint8_t *)v191;
                                                    if (v205 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v205 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v204 = v205;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v204 = (v204 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b741:
                                            if ((uint8_t)v204 > 60) break;
                                            v206 = (uint8_t)v204;
                                            if (((uint64_t)0x100002600 >> (v206 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v204 = (v206 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v204 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v207 = *(uint8_t *)v191;
                                                    if (v207 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v207 == 0) {
                                                        v208 = v207;
                                                        v204 = (v208 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b741;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v209 = v207;
                                                *(ptr_u *)local_340 = v191;
                                                v204 = (v209 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v210);
                                        for (;;) {
                                            v211 = *(uint8_t *)v191;
                                            if (v211 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v211 & 0x3f)) & 1) {
                                                v212 = v211;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v212 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v212 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v212 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v213 = *(uint8_t *)v191;
                                                    if (v213 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v213 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v212 = v213;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v212 = (v212 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b778:
                                            if ((uint8_t)v212 > 60) break;
                                            v214 = (uint8_t)v212;
                                            if (((uint64_t)0x100002600 >> (v214 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v212 = (v214 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v212 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v215 = *(uint8_t *)v191;
                                                    if (v215 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v215 == 0) {
                                                        v216 = v215;
                                                        v212 = (v216 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b778;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v217 = v215;
                                                *(ptr_u *)local_340 = v191;
                                                v212 = (v217 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v218);
                                        for (;;) {
                                            v219 = *(uint8_t *)v191;
                                            if (v219 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v219 & 0x3f)) & 1) {
                                                v220 = v219;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v220 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v220 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v220 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v221 = *(uint8_t *)v191;
                                                    if (v221 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v221 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v220 = v221;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v220 = (v220 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b815:
                                            if ((uint8_t)v220 > 60) break;
                                            v222 = (uint8_t)v220;
                                            if (((uint64_t)0x100002600 >> (v222 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v220 = (v222 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v220 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v223 = *(uint8_t *)v191;
                                                    if (v223 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v223 == 0) {
                                                        v224 = v223;
                                                        v220 = (v224 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b815;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v225 = v223;
                                                *(ptr_u *)local_340 = v191;
                                                v220 = (v225 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v226);
                                        for (;;) {
                                            v227 = *(uint8_t *)v191;
                                            if (v227 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v227 & 0x3f)) & 1) {
                                                v228 = v227;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v228 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v228 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v228 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v229 = *(uint8_t *)v191;
                                                    if (v229 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v229 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v228 = v229;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v228 = (v228 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b852:
                                            if ((uint8_t)v228 > 60) break;
                                            v230 = (uint8_t)v228;
                                            if (((uint64_t)0x100002600 >> (v230 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v228 = (v230 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v228 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v231 = *(uint8_t *)v191;
                                                    if (v231 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v231 == 0) {
                                                        v232 = v231;
                                                        v228 = (v232 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b852;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v233 = v231;
                                                *(ptr_u *)local_340 = v191;
                                                v228 = (v233 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v234);
                                        for (;;) {
                                            v235 = *(uint8_t *)v191;
                                            if (v235 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v235 & 0x3f)) & 1) {
                                                v236 = v235;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v236 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v236 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v236 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v237 = *(uint8_t *)v191;
                                                    if (v237 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v237 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v236 = v237;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v236 = (v236 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b889:
                                            if ((uint8_t)v236 > 60) break;
                                            v238 = (uint8_t)v236;
                                            if (((uint64_t)0x100002600 >> (v238 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v236 = (v238 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v236 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v239 = *(uint8_t *)v191;
                                                    if (v239 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v239 == 0) {
                                                        v240 = v239;
                                                        v236 = (v240 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b889;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v241 = v239;
                                                *(ptr_u *)local_340 = v191;
                                                v236 = (v241 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v242);
                                        for (;;) {
                                            v243 = *(uint8_t *)v191;
                                            if (v243 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v243 & 0x3f)) & 1) {
                                                v244 = v243;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v244 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v244 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v244 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v245 = *(uint8_t *)v191;
                                                    if (v245 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v245 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v244 = v245;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v244 = (v244 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b926:
                                            if ((uint8_t)v244 > 60) break;
                                            v246 = (uint8_t)v244;
                                            if (((uint64_t)0x100002600 >> (v246 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v244 = (v246 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v244 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v247 = *(uint8_t *)v191;
                                                    if (v247 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v247 == 0) {
                                                        v248 = v247;
                                                        v244 = (v248 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b926;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v249 = v247;
                                                *(ptr_u *)local_340 = v191;
                                                v244 = (v249 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v250);
                                        for (;;) {
                                            v251 = *(uint8_t *)v191;
                                            if (v251 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v251 & 0x3f)) & 1) {
                                                v252 = v251;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v252 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v252 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v252 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v253 = *(uint8_t *)v191;
                                                    if (v253 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v253 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v252 = v253;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v252 = (v252 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        for (;;) {
                                        continue_b963:
                                            if ((uint8_t)v252 > 60) break;
                                            v254 = (uint8_t)v252;
                                            if (((uint64_t)0x100002600 >> (v254 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                                v252 = (v254 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v252 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v255 = *(uint8_t *)v191;
                                                    if (v255 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) break;
                                                    } else if (v255 == 0) {
                                                        v256 = v255;
                                                        v252 = (v256 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b963;
                                                    }
                                                    v191 = v191 + 1;
                                                }
                                                v191 = v191 + 3;
                                                v257 = v255;
                                                *(ptr_u *)local_340 = v191;
                                                v252 = (v257 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v191, 0,   &v258);
                                        for (;;) {
                                            v259 = *(uint8_t *)v191;
                                            if (v259 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v259 & 0x3f)) & 1) {
                                                v260 = v259;
                                                break;
                                            }
                                            v191 = v191 + 1;
                                            *(ptr_u *)local_340 = v191;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v260 >= 61) break;
                                            v261 = (uint8_t)v260;
                                            if (((uint64_t)0x100002600 >> (v261 & 0x3f)) & 1) {
                                                v191 = v191 + 1;
                                                *(ptr_u *)local_340 = v191;
                                            } else {
                                                if ((uint8_t)v260 != 60 || *(uint8_t *)(v191 + 1) != 33) break;
                                                if (*(uint8_t *)(v191 + 2) != 45) break;
                                                if (*(uint8_t *)(v191 + 3) != 45) break;
                                                v191 = v191 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v191;
                                                    v262 = *(uint8_t *)v191;
                                                    if (v262 == 45) {
                                                        if (*(uint8_t *)(v191 + 1) == 45 && *(uint8_t *)(v191 + 2) == 62) {
                                                            v191 = v191 + 3;
                                                            *(ptr_u *)local_340 = v191;
                                                            break;
                                                        }
                                                    } else if (v262 == 0) break;
                                                    v191 = v191 + 1;
                                                }
                                                v261 = v262;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v260 = (v261 & 0xffffffffffffff00) | *(uint8_t *)v191;
                                        }
                                        v263 = (float)as_f64((uint64_t)v258);
                                        a1->f0x4_f32 = (float)as_f64((uint64_t)v194);
                                        a1->f0x14_f32 = (float)as_f64((uint64_t)v202);
                                        a1->f0x24_f32 = (float)as_f64((uint64_t)v210);
                                        a1->f0x8_f32 = (float)as_f64((uint64_t)v218);
                                        a1->f0x18_f32 = (float)as_f64((uint64_t)v226);
                                        a1->f0x28_f32 = (float)as_f64((uint64_t)v234);
                                        a1->f0xc_f32 = (float)as_f64((uint64_t)v242);
                                        a1->f0x1c_f32 = (float)as_f64((uint64_t)v250);
                                        a1->f0x2c_f32 = v263;
                                        a1->f0x10_32 = 0;
                                        a1->f0x20_32 = 0;
                                        a1->f0x30_32 = 0;
                                        v109 = (void *)a1 + 52;
                                        r10 = __clobbered_r10;
                                        xmm0 = insert128(v258, as_u32(v263), 0, 32);
                                        r11 = __clobbered_r11;
                                        break;
                                    case 14:
                                        v264 = *(ptr_u *)local_340;
                                        for (;;) {
                                            v265 = *(uint8_t *)v264;
                                            if (v265 > 60) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)v265 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if (v265 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v266 = *(uint8_t *)v264;
                                                    if (v266 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v266 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v267);
                                        for (;;) {
                                            v268 = *(uint8_t *)v264;
                                            if (v268 > 60) goto continue_1454eada7;
                                            if (((uint64_t)0x1000000100002601 >> ((uint64_t)v268 & 0x3f)) & 1) {
                                                v269 = v268;
                                                break;
                                            }
                                        continue_1454eada7:
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v269 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v269 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v269 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v270 = *(uint8_t *)v264;
                                                    if (v270 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v270 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v269 = v270;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v269 = (v269 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        *(float_u *)&local_340[24] = (float)as_f64((uint64_t)v267);
                                        for (;;) {
                                        continue_b1017:
                                            if ((uint8_t)v269 > 60) break;
                                            v271 = (uint8_t)v269;
                                            if (((uint64_t)0x100002600 >> (v271 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v269 = (v271 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v269 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v272 = *(uint8_t *)v264;
                                                    if (v272 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v272 == 0) {
                                                        v273 = v272;
                                                        v269 = (v273 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1017;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v274 = v272;
                                                *(ptr_u *)local_340 = v264;
                                                v269 = (v274 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v275);
                                        for (;;) {
                                            v276 = *(uint8_t *)v264;
                                            if (v276 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v276 & 0x3f)) & 1) {
                                                v277 = v276;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v277 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v277 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v277 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v278 = *(uint8_t *)v264;
                                                    if (v278 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v278 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v277 = v278;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v277 = (v277 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        *(float_u *)&local_340[20] = (float)as_f64((uint64_t)v275);
                                        for (;;) {
                                        continue_b1051:
                                            if ((uint8_t)v277 > 60) break;
                                            v279 = (uint8_t)v277;
                                            if (((uint64_t)0x100002600 >> (v279 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v277 = (v279 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v277 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v280 = *(uint8_t *)v264;
                                                    if (v280 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v280 == 0) {
                                                        v281 = v280;
                                                        v277 = (v281 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1051;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v282 = v280;
                                                *(ptr_u *)local_340 = v264;
                                                v277 = (v282 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v283);
                                        for (;;) {
                                            v284 = *(uint8_t *)v264;
                                            if (v284 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v284 & 0x3f)) & 1) {
                                                v285 = v284;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v285 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v285 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v285 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v286 = *(uint8_t *)v264;
                                                    if (v286 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v286 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v285 = v286;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v285 = (v285 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1085:
                                            if ((uint8_t)v285 > 60) break;
                                            v287 = (uint8_t)v285;
                                            if (((uint64_t)0x100002600 >> (v287 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v285 = (v287 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v285 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v288 = *(uint8_t *)v264;
                                                    if (v288 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v288 == 0) {
                                                        v289 = v288;
                                                        v285 = (v289 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1085;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v290 = v288;
                                                *(ptr_u *)local_340 = v264;
                                                v285 = (v290 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v291);
                                        for (;;) {
                                            v292 = *(uint8_t *)v264;
                                            if (v292 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v292 & 0x3f)) & 1) {
                                                v293 = v292;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v293 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v293 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v293 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v294 = *(uint8_t *)v264;
                                                    if (v294 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v294 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v293 = v294;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v293 = (v293 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1119:
                                            if ((uint8_t)v293 > 60) break;
                                            v295 = (uint8_t)v293;
                                            if (((uint64_t)0x100002600 >> (v295 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v293 = (v295 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v293 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v296 = *(uint8_t *)v264;
                                                    if (v296 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v296 == 0) {
                                                        v297 = v296;
                                                        v293 = (v297 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1119;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v298 = v296;
                                                *(ptr_u *)local_340 = v264;
                                                v293 = (v298 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v299);
                                        for (;;) {
                                            v300 = *(uint8_t *)v264;
                                            if (v300 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v300 & 0x3f)) & 1) {
                                                v301 = v300;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v301 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v301 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v301 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v302 = *(uint8_t *)v264;
                                                    if (v302 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v302 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v301 = v302;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v301 = (v301 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1153:
                                            if ((uint8_t)v301 > 60) break;
                                            v303 = (uint8_t)v301;
                                            if (((uint64_t)0x100002600 >> (v303 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v301 = (v303 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v301 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v304 = *(uint8_t *)v264;
                                                    if (v304 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v304 == 0) {
                                                        v305 = v304;
                                                        v301 = (v305 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1153;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v306 = v304;
                                                *(ptr_u *)local_340 = v264;
                                                v301 = (v306 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v307);
                                        for (;;) {
                                            v308 = *(uint8_t *)v264;
                                            if (v308 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v308 & 0x3f)) & 1) {
                                                v309 = v308;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v309 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v309 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v309 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v310 = *(uint8_t *)v264;
                                                    if (v310 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v310 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v309 = v310;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v309 = (v309 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1187:
                                            if ((uint8_t)v309 > 60) break;
                                            v311 = (uint8_t)v309;
                                            if (((uint64_t)0x100002600 >> (v311 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v309 = (v311 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v309 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v312 = *(uint8_t *)v264;
                                                    if (v312 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v312 == 0) {
                                                        v313 = v312;
                                                        v309 = (v313 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1187;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v314 = v312;
                                                *(ptr_u *)local_340 = v264;
                                                v309 = (v314 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v315);
                                        for (;;) {
                                            v316 = *(uint8_t *)v264;
                                            if (v316 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v316 & 0x3f)) & 1) {
                                                v317 = v316;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v317 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v317 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v317 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v318 = *(uint8_t *)v264;
                                                    if (v318 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v318 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v317 = v318;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v317 = (v317 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1221:
                                            if ((uint8_t)v317 > 60) break;
                                            v319 = (uint8_t)v317;
                                            if (((uint64_t)0x100002600 >> (v319 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v317 = (v319 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v317 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v320 = *(uint8_t *)v264;
                                                    if (v320 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v320 == 0) {
                                                        v321 = v320;
                                                        v317 = (v321 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1221;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v322 = v320;
                                                *(ptr_u *)local_340 = v264;
                                                v317 = (v322 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v323);
                                        for (;;) {
                                            v324 = *(uint8_t *)v264;
                                            if (v324 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v324 & 0x3f)) & 1) {
                                                v325 = v324;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v325 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v325 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v325 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v326 = *(uint8_t *)v264;
                                                    if (v326 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v326 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v325 = v326;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v325 = (v325 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1255:
                                            if ((uint8_t)v325 > 60) break;
                                            v327 = (uint8_t)v325;
                                            if (((uint64_t)0x100002600 >> (v327 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v325 = (v327 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v325 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v328 = *(uint8_t *)v264;
                                                    if (v328 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v328 == 0) {
                                                        v329 = v328;
                                                        v325 = (v329 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1255;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v330 = v328;
                                                *(ptr_u *)local_340 = v264;
                                                v325 = (v330 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v331);
                                        for (;;) {
                                            v332 = *(uint8_t *)v264;
                                            if (v332 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v332 & 0x3f)) & 1) {
                                                v333 = v332;
                                                break;
                                            }
                                            v264 = v264 + 1;
                                            *(ptr_u *)local_340 = v264;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v333 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v333 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                            } else {
                                                if ((uint8_t)v333 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v334 = *(uint8_t *)v264;
                                                    if (v334 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) {
                                                            v264 = v264 + 3;
                                                            *(ptr_u *)local_340 = v264;
                                                            break;
                                                        }
                                                    } else if (v334 == 0) break;
                                                    v264 = v264 + 1;
                                                }
                                                v333 = v334;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v333 = (v333 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                        }
                                        for (;;) {
                                        continue_b1289:
                                            if ((uint8_t)v333 > 60) break;
                                            v335 = (uint8_t)v333;
                                            if (((uint64_t)0x100002600 >> (v335 & 0x3f)) & 1) {
                                                v264 = v264 + 1;
                                                *(ptr_u *)local_340 = v264;
                                                v333 = (v335 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v333 != 60 || *(uint8_t *)(v264 + 1) != 33) break;
                                                if (*(uint8_t *)(v264 + 2) != 45) break;
                                                if (*(uint8_t *)(v264 + 3) != 45) break;
                                                v264 = v264 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v264;
                                                    v336 = *(uint8_t *)v264;
                                                    if (v336 == 45) {
                                                        if (*(uint8_t *)(v264 + 1) == 45 && *(uint8_t *)(v264 + 2) == 62) break;
                                                    } else if (v336 == 0) {
                                                        v337 = v336;
                                                        v333 = (v337 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1289;
                                                    }
                                                    v264 = v264 + 1;
                                                }
                                                v264 = v264 + 3;
                                                v338 = v336;
                                                *(ptr_u *)local_340 = v264;
                                                v333 = (v338 & 0xffffffffffffff00) | *(uint8_t *)v264;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v264, 0,   &v339);
                                        v340 = *(ptr_u *)local_340;
                                        for (;;) {
                                            v341 = *(uint8_t *)v340;
                                            if (v341 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v341 & 0x3f)) & 1) {
                                                v342 = v341;
                                                break;
                                            }
                                            v340 = v340 + 1;
                                            *(ptr_u *)local_340 = v340;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v342 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v342 & 0x3f)) & 1) {
                                                v340 = v340 + 1;
                                                *(ptr_u *)local_340 = v340;
                                            } else {
                                                if ((uint8_t)v342 != 60 || *(uint8_t *)(v340 + 1) != 33) break;
                                                if (*(uint8_t *)(v340 + 2) != 45) break;
                                                if (*(uint8_t *)(v340 + 3) != 45) break;
                                                v340 = v340 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v340;
                                                    v343 = *(uint8_t *)v340;
                                                    if (v343 == 45) {
                                                        if (*(uint8_t *)(v340 + 1) == 45 && *(uint8_t *)(v340 + 2) == 62) {
                                                            v340 = v340 + 3;
                                                            *(ptr_u *)local_340 = v340;
                                                            break;
                                                        }
                                                    } else if (v343 == 0) break;
                                                    v340 = v340 + 1;
                                                }
                                                v342 = v343;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v342 = (v342 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                        }
                                        for (;;) {
                                        continue_b1323:
                                            if ((uint8_t)v342 > 60) break;
                                            v344 = (uint8_t)v342;
                                            if (((uint64_t)0x100002600 >> (v344 & 0x3f)) & 1) {
                                                v340 = v340 + 1;
                                                *(ptr_u *)local_340 = v340;
                                                v342 = (v344 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v342 != 60 || *(uint8_t *)(v340 + 1) != 33) break;
                                                if (*(uint8_t *)(v340 + 2) != 45) break;
                                                if (*(uint8_t *)(v340 + 3) != 45) break;
                                                v340 = v340 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v340;
                                                    v345 = *(uint8_t *)v340;
                                                    if (v345 == 45) {
                                                        if (*(uint8_t *)(v340 + 1) == 45 && *(uint8_t *)(v340 + 2) == 62) break;
                                                    } else if (v345 == 0) {
                                                        v346 = v345;
                                                        v342 = (v346 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1323;
                                                    }
                                                    v340 = v340 + 1;
                                                }
                                                v340 = v340 + 3;
                                                v347 = v345;
                                                *(ptr_u *)local_340 = v340;
                                                v342 = (v347 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v340, 0,   &v348);
                                        for (;;) {
                                            v349 = *(uint8_t *)v340;
                                            if (v349 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v349 & 0x3f)) & 1) {
                                                v350 = v349;
                                                break;
                                            }
                                            v340 = v340 + 1;
                                            *(ptr_u *)local_340 = v340;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v350 >= 61) break;
                                            if (((uint64_t)0x100002600 >> ((uint64_t)(uint8_t)v350 & 0x3f)) & 1) {
                                                v340 = v340 + 1;
                                                *(ptr_u *)local_340 = v340;
                                            } else {
                                                if ((uint8_t)v350 != 60 || *(uint8_t *)(v340 + 1) != 33) break;
                                                if (*(uint8_t *)(v340 + 2) != 45) break;
                                                if (*(uint8_t *)(v340 + 3) != 45) break;
                                                v340 = v340 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v340;
                                                    v351 = *(uint8_t *)v340;
                                                    if (v351 == 45) {
                                                        if (*(uint8_t *)(v340 + 1) == 45 && *(uint8_t *)(v340 + 2) == 62) {
                                                            v340 = v340 + 3;
                                                            *(ptr_u *)local_340 = v340;
                                                            break;
                                                        }
                                                    } else if (v351 == 0) break;
                                                    v340 = v340 + 1;
                                                }
                                                v350 = v351;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v350 = (v350 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                        }
                                        for (;;) {
                                        continue_b1357:
                                            if ((uint8_t)v350 > 60) break;
                                            v352 = (uint8_t)v350;
                                            if (((uint64_t)0x100002600 >> (v352 & 0x3f)) & 1) {
                                                v340 = v340 + 1;
                                                *(ptr_u *)local_340 = v340;
                                                v350 = (v352 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            } else {
                                                if ((uint8_t)v350 != 60 || *(uint8_t *)(v340 + 1) != 33) break;
                                                if (*(uint8_t *)(v340 + 2) != 45) break;
                                                if (*(uint8_t *)(v340 + 3) != 45) break;
                                                v340 = v340 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v340;
                                                    v353 = *(uint8_t *)v340;
                                                    if (v353 == 45) {
                                                        if (*(uint8_t *)(v340 + 1) == 45 && *(uint8_t *)(v340 + 2) == 62) break;
                                                    } else if (v353 == 0) {
                                                        v354 = v353;
                                                        v350 = (v354 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        goto continue_b1357;
                                                    }
                                                    v340 = v340 + 1;
                                                }
                                                v340 = v340 + 3;
                                                v355 = v353;
                                                *(ptr_u *)local_340 = v340;
                                                v350 = (v355 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                        }
                                        ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v340, 0,   &v356);
                                        for (;;) {
                                            v357 = *(uint8_t *)v340;
                                            if (v357 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v357 & 0x3f)) & 1) {
                                                v358 = v357;
                                                break;
                                            }
                                            v340 = v340 + 1;
                                            *(ptr_u *)local_340 = v340;
                                        }
                                        for (;;) {
                                            if ((uint8_t)v358 >= 61) break;
                                            v359 = (uint8_t)v358;
                                            if (((uint64_t)0x100002600 >> (v359 & 0x3f)) & 1) {
                                                v340 = v340 + 1;
                                                *(ptr_u *)local_340 = v340;
                                            } else {
                                                if ((uint8_t)v358 != 60 || *(uint8_t *)(v340 + 1) != 33) break;
                                                if (*(uint8_t *)(v340 + 2) != 45) break;
                                                if (*(uint8_t *)(v340 + 3) != 45) break;
                                                v340 = v340 + 4;
                                                for (;;) {
                                                    *(ptr_u *)local_340 = v340;
                                                    v360 = *(uint8_t *)v340;
                                                    if (v360 == 45) {
                                                        if (*(uint8_t *)(v340 + 1) == 45 && *(uint8_t *)(v340 + 2) == 62) {
                                                            v340 = v340 + 3;
                                                            *(ptr_u *)local_340 = v340;
                                                            break;
                                                        }
                                                    } else if (v360 == 0) break;
                                                    v340 = v340 + 1;
                                                }
                                                v359 = v360;
                                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                            }
                                            v358 = (v359 & 0xffffffffffffff00) | *(uint8_t *)v340;
                                        }
                                        v361 = *(uint32_u *)&local_340[20];
                                        v362 = (float)as_f64((uint64_t)v356);
                                        a1->f0x4_32 = *(uint32_u *)&local_340[24];
                                        a1->f0x14_32 = v361;
                                        a1->f0x24_f32 = (float)as_f64((uint64_t)v283);
                                        a1->f0x34_f32 = (float)as_f64((uint64_t)v291);
                                        a1->f0x8_f32 = (float)as_f64((uint64_t)v299);
                                        a1->f0x18_f32 = (float)as_f64((uint64_t)v307);
                                        a1->f0x28_f32 = (float)as_f64((uint64_t)v315);
                                        a1->f0x38_f32 = (float)as_f64((uint64_t)v323);
                                        a1->f0xc_f32 = (float)as_f64((uint64_t)v331);
                                        a1->f0x1c_f32 = (float)as_f64((uint64_t)v339);
                                        a1->f0x2c_f32 = (float)as_f64((uint64_t)v348);
                                        a1->f0x3c_f32 = v362;
                                        a1->f0x10_32 = 0;
                                        a1->f0x20_32 = 0;
                                        a1->f0x30_32 = 0;
                                        a1->f0x40_32 = 0;
                                        v109 = (void *)a1 + 68;
                                        r10 = __clobbered_r10;
                                        xmm0 = insert128(v356, as_u32(v362), 0, 32);
                                        r11 = __clobbered_r11;
                                        break;
                                    case 17:
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v363 = *(uint8_t *)*(uint64_u *)local_340;
                                            if (v363 == 0 || v363 == 60) goto L_b500;
                                            v109->f0x0_64 = sub_144079e00(local_340);
                                            v109 = (void *)v109 + 8;
                                            r10 = __clobbered_r10;
                                            xmm0 = __clobbered_xmm0;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 18:
                                        v364 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v365 = *(uint8_t *)v364;
                                            if (v365 == 60 || v365 == 0) break;
                                            v366 = v365;
                                            for (;;) {
                                            continue_b224:
                                                if ((uint8_t)v366 > 60) break;
                                                v367 = (uint8_t)v366;
                                                if (((uint64_t)0x100002600 >> (v367 & 0x3f)) & 1) {
                                                    v364 = v364 + 1;
                                                    *(ptr_u *)local_340 = v364;
                                                    v366 = (v367 & 0xffffffffffffff00) | *(uint8_t *)v364;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v366 != 60 || *(uint8_t *)(v364 + 1) != 33) break;
                                                    if (*(uint8_t *)(v364 + 2) != 45) break;
                                                    if (*(uint8_t *)(v364 + 3) != 45) break;
                                                    v364 = v364 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v364;
                                                        v368 = *(uint8_t *)v364;
                                                        if (v368 == 45) {
                                                            if (*(uint8_t *)(v364 + 1) == 45 && *(uint8_t *)(v364 + 2) == 62) break;
                                                        } else if (v368 == 0) {
                                                            v369 = v368;
                                                            v366 = (v369 & 0xffffffffffffff00) | *(uint8_t *)v364;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b224;
                                                        }
                                                        v364 = v364 + 1;
                                                    }
                                                    v364 = v364 + 3;
                                                    v370 = v368;
                                                    *(ptr_u *)local_340 = v364;
                                                    v366 = (v370 & 0xffffffffffffff00) | *(uint8_t *)v364;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v364, 0,   &xmm0);
                                            for (;;) {
                                                v371 = *(uint8_t *)v364;
                                                if (v371 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v371 & 0x3f)) & 1) {
                                                    v372 = v371;
                                                    break;
                                                }
                                                v364 = v364 + 1;
                                                *(ptr_u *)local_340 = v364;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v372 > 60) break;
                                                v373 = (uint8_t)v372;
                                                if (((uint64_t)0x100002600 >> (v373 & 0x3f)) & 1) {
                                                    v364 = v364 + 1;
                                                    *(ptr_u *)local_340 = v364;
                                                } else {
                                                    if ((uint8_t)v372 != 60 || *(uint8_t *)(v364 + 1) != 33) break;
                                                    if (*(uint8_t *)(v364 + 2) != 45) break;
                                                    if (*(uint8_t *)(v364 + 3) != 45) break;
                                                    v364 = v364 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v364;
                                                        v374 = *(uint8_t *)v364;
                                                        if (v374 == 45) {
                                                            if (*(uint8_t *)(v364 + 1) == 45 && *(uint8_t *)(v364 + 2) == 62) {
                                                                v364 = v364 + 3;
                                                                *(ptr_u *)local_340 = v364;
                                                                break;
                                                            }
                                                        } else if (v374 == 0) break;
                                                        v364 = v364 + 1;
                                                    }
                                                    v373 = v374;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v372 = (v373 & 0xffffffffffffff00) | *(uint8_t *)v364;
                                            }
                                            v109->f0x0_64 = xmm0;
                                            v109 = (void *)v109 + 8;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    case 21:
                                        v375 = *(ptr_u *)local_340;
                                        v109 = (void *)a1 + 4;
                                        for (;;) {
                                            v376 = *(uint8_t *)v375;
                                            if (v376 == 60 || v376 == 0) break;
                                            v377 = v376;
                                            for (;;) {
                                            continue_b171:
                                                if ((uint8_t)v377 > 60) break;
                                                v378 = (uint8_t)v377;
                                                if (((uint64_t)0x100002600 >> (v378 & 0x3f)) & 1) {
                                                    v375 = v375 + 1;
                                                    *(ptr_u *)local_340 = v375;
                                                    v377 = (v378 & 0xffffffffffffff00) | *(uint8_t *)v375;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                } else {
                                                    if ((uint8_t)v377 != 60 || *(uint8_t *)(v375 + 1) != 33) break;
                                                    if (*(uint8_t *)(v375 + 2) != 45) break;
                                                    if (*(uint8_t *)(v375 + 3) != 45) break;
                                                    v375 = v375 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v375;
                                                        v379 = *(uint8_t *)v375;
                                                        if (v379 == 45) {
                                                            if (*(uint8_t *)(v375 + 1) == 45 && *(uint8_t *)(v375 + 2) == 62) break;
                                                        } else if (v379 == 0) {
                                                            v380 = v379;
                                                            v377 = (v380 & 0xffffffffffffff00) | *(uint8_t *)v375;
                                                            v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                            v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                            goto continue_b171;
                                                        }
                                                        v375 = v375 + 1;
                                                    }
                                                    v375 = v375 + 3;
                                                    v381 = v379;
                                                    *(ptr_u *)local_340 = v375;
                                                    v377 = (v381 & 0xffffffffffffff00) | *(uint8_t *)v375;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                            }
                                            ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(v375, 0,   &v382);
                                            for (;;) {
                                                v383 = *(uint8_t *)v375;
                                                if (v383 <= 60 && ((uint64_t)0x1000000100002601 >> ((uint64_t)v383 & 0x3f)) & 1) {
                                                    v384 = v383;
                                                    break;
                                                }
                                                v375 = v375 + 1;
                                                *(ptr_u *)local_340 = v375;
                                            }
                                            for (;;) {
                                                if ((uint8_t)v384 >= 61) break;
                                                v385 = (uint8_t)v384;
                                                if (((uint64_t)0x100002600 >> (v385 & 0x3f)) & 1) {
                                                    v375 = v375 + 1;
                                                    *(ptr_u *)local_340 = v375;
                                                } else {
                                                    if ((uint8_t)v384 != 60 || *(uint8_t *)(v375 + 1) != 33) break;
                                                    if (*(uint8_t *)(v375 + 2) != 45) break;
                                                    if (*(uint8_t *)(v375 + 3) != 45) break;
                                                    v375 = v375 + 4;
                                                    for (;;) {
                                                        *(ptr_u *)local_340 = v375;
                                                        v386 = *(uint8_t *)v375;
                                                        if (v386 == 45) {
                                                            if (*(uint8_t *)(v375 + 1) == 45 && *(uint8_t *)(v375 + 2) == 62) {
                                                                v375 = v375 + 3;
                                                                *(ptr_u *)local_340 = v375;
                                                                break;
                                                            }
                                                        } else if (v386 == 0) break;
                                                        v375 = v375 + 1;
                                                    }
                                                    v385 = v386;
                                                    v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                    v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                }
                                                v384 = (v385 & 0xffffffffffffff00) | *(uint8_t *)v375;
                                            }
                                            __unknown("unlifted vcvtps2ph",   insert128(v382, as_u32((float)as_f64((uint64_t)v382)), 0, 32),   &xmm0);
                                            v109->f0x0_16 = xmm0;
                                            v109 = (void *)v109 + 2;
                                            r10 = __clobbered_r10;
                                            r11 = __clobbered_r11;
                                        }
                                        break;
                                    default:
                                        __indirect_jump(__undef64(),   v108,   g_1467631d0,   a1,   v8,   v61,   0x100002600,   r10,   r11,   (void *)a1 + 4,   v7,   v6,   v62);
                                    }
                                } else {
                                    v387 = *(ptr_u *)local_340;
                                    for (;;) {
                                        v388 = v387 - 1;
                                        v389 = *(uint8_t *)v388;
                                        if (v389 > 32 || !(((uint64_t)0x100002600 >> ((uint64_t)v389 & 0x3f)) & 1)) break;
                                        *(ptr_u *)local_340 = v388;
                                        v387 = v388;
                                    }
                                    v390 = (void *)a1 + 4;
                                    for (;;) {
                                        v391 = *(uint8_t *)v387;
                                        if (v391 == 60) break;
                                        if (v391 == 38) {
                                            v392 = *(uint8_t *)(v387 + 1);
                                            if (v392 != 97) {
                                                if (v392 > 107) {
                                                    if (v392 != 108) {
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        if (v392 == 113 && *(uint8_t *)(v387 + 5) == 59) {
                                                            v393 = v387 + 6;
                                                            *(ptr_u *)local_340 = v393;
                                                            v394 = ((uint64_t)v393 & 0xffffffffffffff00) | 34;
                                                            goto continue_b121;
                                                        }
                                                    } else {
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        if (*(uint8_t *)(v387 + 3) == 59) {
                                                            v395 = v387 + 4;
                                                            *(ptr_u *)local_340 = v395;
                                                            v394 = ((uint64_t)v395 & 0xffffffffffffff00) | 60;
                                                            goto continue_b121;
                                                        }
                                                    }
                                                } else if (v392 != 103) {
                                                    if (v392 == 35) {
                                                        v396 = (*(uint8_t *)(v387 + 2) & 0xdf) == 88;
                                                        v397 = v387 + v396 + 2;
                                                        *(ptr_u *)local_340 = v397;
                                                        if (*(uint8_t *)v397 != 59) {
                                                            v398 = 0;
                                                            for (;;) {
                                                                v399 = (uint64_t)v387 + ((uint64_t)v396 | 2) + 1 + v398;
                                                                *(uint64_u *)local_340 = v399;
                                                                v400 = v398 + 1;
                                                                *(uint8_t *)(local_368 + v398 + 80) = *(uint8_t *)(v399 - 1);
                                                                if (*(uint8_t *)v399 == 59 || v398 >= 14) {
                                                                    break;
                                                                } else {
                                                                    v398 = v400;
                                                                }
                                                            }
                                                            v397 = v397 + v400;
                                                        } else {
                                                            v400 = 0;
                                                        }
                                                        *(uint8_t *)(local_368 + v400 + 80) = 0;
                                                        *(ptr_u *)local_340 = v397 + 1;
                                                        v394 = strtol(local_318, 0, v396 ? (uint32_t)16 : 10);
                                                        r10 = __clobbered_r10;
                                                        v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                                        v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                                        xmm0 = __clobbered_xmm0;
                                                        r11 = __clobbered_r11;
                                                        goto continue_b121;
                                                    }
                                                } else if (*(uint8_t *)(v387 + 3) == 59) {
                                                    v401 = v387 + 4;
                                                    *(ptr_u *)local_340 = v401;
                                                    v394 = ((uint64_t)v401 & 0xffffffffffffff00) | 62;
                                                    goto continue_b121;
                                                }
                                            } else {
                                                v402 = v387 + 5;
                                                if (*(uint8_t *)(v387 + 4) == 59) {
                                                    *(ptr_u *)local_340 = v402;
                                                    v394 = ((uint64_t)v387 & 0xffffffffffffff00) | 38;
                                                    goto continue_b121;
                                                }
                                                if (*(uint8_t *)v402 == 59) {
                                                    v403 = v387 + 6;
                                                    *(ptr_u *)local_340 = v403;
                                                    v394 = ((uint64_t)v403 & 0xffffffffffffff00) | 39;
                                                    goto continue_b121;
                                                }
                                            }
                                        } else if (v391 == 0) {
                                            v390->f0x0_8 = 0;
                                            v109 = (void *)v390 + 1;
                                            goto L_b123;
                                        }
                                        *(ptr_u *)local_340 = v387 + 1;
                                        v394 = *(uint8_t *)v387;
                                    continue_b121:
                                        v390->f0x0_8 = v394;
                                        v387 = *(ptr_u *)local_340;
                                        v390 = (void *)v390 + 1;
                                    }
                                    v390->f0x0_8 = 0;
                                    v109 = (void *)v390 + 1;
                                }
                            L_b123:
                                a1->f0x0_32 = (uint32_t)(uint64_t)v109 - (uint32_t)(uint64_t)&a1->f0x4_32;
                                v404 = *(ptr_u *)local_340;
                                if (*(uint8_t *)v404 == 0 || *(uint8_t *)(v404 + 1) != 47) {
                                    return __regs(  0,   xmm0);
                                }
                                v104 = *(uint64_u *)&local_340[8];
                                a1 = (struct s_1454ea1a0_0 *)(((uint64_t)v109 + 3) & 0xfffffffffffffffc);
                                goto break_b126;
                            L_b500:
                                v7 = (v7 & 0xffffffffffffff00) | *(uint8_t *)&local_368[39];
                                v8 = (struct s_1454ea1a0_33 *)(((uint64_t)v8 & 0xffffffffffffff00) | *(uint8_t *)&local_368[38]);
                                goto L_b123;
                            }
                        break_1454eace3:
                            v101 = v101 + 3;
                        }
                    }
                break_b126:
                    v6 = (uint32_t)v104 + 1;
                    if ((uint32_t)v104 == 63) {
                        return __regs(  0,   xmm0);
                    }
                    a2 = *(ptr_u *)local_340;
                    *(uint64_u *)(local_368 + (v6 << 3) + 128) = 0;
                    goto break_b21;
                }
                a2 = a2 + 1;
                *(ptr_u *)local_340 = a2;
            }
            if ((uint32_t)v6 != 0) {
                v405 = *(ptr_u *)(local_368 + ((uint64_t)(uint32_t)(v6 - 1) << 3) + 128);
                v406 = v405->f0x4_32;
                if (((v406 >> 12) & 1 ? (uint64_t)v405 + ((uint64_t)(v406 & 0x1f) << 2) + ((uint64_t)((v406 >> 5) & 0x3f) << 2) + 8 : 0) == (uint64_t)a1) {
                    v405->f0x4_32 = v406 & 0xffffefff;
                    a2 = *(ptr_u *)local_340;
                }
            }
            v407 = a2 + 2;
            for (;;) {
                *(ptr_u *)local_340 = v407;
                v408 = *(uint8_t *)v407;
                if (v408 == 62) goto continue_1454ea3bc;
                if (v408 == 0) break;
                v407 = v407 + 1;
            }
            return __regs(  0,   xmm0);
        continue_1454ea3bc:
            a2 = v407 + 1;
            *(ptr_u *)local_340 = a2;
            if ((uint32_t)v6 == 1) {
                v91 = a5;
                *(uint32_u *)v91 = (uint32_t)(uint64_t)a1 - *(uint32_u *)&local_318[40];
                return __regs(  (v91 & 0xffffffffffffff00) | 1,   xmm0);
            }
            v6 = (uint32_t)v6 - 1;
        }
    }
}
