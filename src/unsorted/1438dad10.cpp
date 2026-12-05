#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438dad10.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140877700.h"
#include "unsorted/1410eef20.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144fe6520.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145410810.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1438dad10(struct s_1438dad10_0 *a1, void *a2, uint32_t a3)
{
    struct s_1438dad10_33 *v1;
    uint8_t v2, v3, v4, v13, v39, v62, v63, v68, v70, v93, v103, v128, v151, v152, v157, v159, v182, v192,
        v218, v241, v242, v247, v249, v272, v280, v306, v329, v330, v335, v337;
    struct s_1438dad10_38 *v5;
    uint16_t v6, v8, v11, v14, v25, v28, v66, v71, v73, v74, v96, v98, v101, v104, v115, v118, v155, v160,
        v162, v163, v185, v187, v190, v193, v204, v207, v245, v250, v252, v253, v273, v275, v278, v281,
        v292, v295, v333, v338, v340, v341;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v35, v36, v38, v40, v41, v42, v43, v55,
        v69, v75, v76, v77, v78, v79, v81, v97, v99, v105, v106, v107, v109, v110, v111, v117, v119, v120,
        v127, v129, v130, v131, v132, v144, v158, v164, v165, v166, v167, v168, v170, v186, v188, v194,
        v195, v196, v198, v199, v200, v206, v208, v209, v215, v217, v219, v220, v221, v222, v234, v248,
        v254, v255, v256, v257, v258, v260, v274, v276, v282, v283, v284, v286, v287, v288, v294, v296,
        v297, v302, v303, v305, v307, v308, v309, v310, v322, v336, v342, v343, v344, v345, v346, v348;
    uint32_t v10, v23, v24, v32, v33, v44, v45, v46, v48, v49, v56, v64, v65, v82, v84, v86, v100, v113,
        v114, v122, v123, v133, v134, v135, v137, v138, v145, v153, v154, v171, v173, v175, v189, v202,
        v203, v211, v212, v223, v224, v225, v227, v228, v235, v243, v244, v261, v263, v265, v277, v290,
        v291, v299, v300, v311, v312, v313, v315, v316, v323, v331, v332, v349, v351, v353;
    bool v12, v18, v22, v26, v34, v47, v53, v57, v58, v61, v67, v72, v80, v83, v88, v92, v95, v102, v108,
        v112, v116, v124, v136, v142, v146, v147, v150, v156, v161, v169, v172, v177, v181, v184, v191,
        v197, v201, v205, v213, v226, v232, v236, v237, v240, v246, v251, v259, v262, v267, v271, v279,
        v285, v289, v293, v301, v314, v320, v324, v325, v328, v334, v339, v347, v350, v355, v359;
    void *v31, *v50, *v54, *v121, *v125, *v139, *v143, *v210, *v214, *v229, *v233, *v298, *v317, *v321;
    struct s_1438dad10_35 *v37, *v126, *v216, *v304;
    int64_t v51, v52, v59, v60, v85, v87, v89, v90, v91, v140, v141, v148, v149, v174, v176, v178, v179,
        v180, v230, v231, v238, v239, v264, v266, v268, v269, v270, v318, v319, v326, v327, v352, v354,
        v356, v357, v358;
    struct s_1438dad10_37 *v94;
    struct s_1438dad10_36 *v183;
    uint8_t local_58[24];

    v1 = (struct s_1438dad10_33 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        sub_1410eef20(__noarg, a2);
        return (uint64_t)a2;
    }
    v2 = v1->f0x30_8;
    v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v2 == 2) {
        if (v3 == 0) {
            sub_1455db994();
        }
        v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_1438dad10_38 *)sub_144db7a10(v1->f0x9c_32);
        if (v5 != NULL && v4 != 0) {
            v6 = v5->f0x214_16;
            v7 = (uint64_t)v6 & 0xff;
            if (v7 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                VCALL(v5, 44)(v5, a2, a1, a3);
                return (uint64_t)a2;
            }
            v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
            v9 = v6;
            v10 = v6;
            for (;;) {
                v11 = v5->f0x214_16;
                v12 = (uint16_t)v9 == v11;
                v5->f0x214_16 = v12 ? v8 : v11;
                v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
                if (v12) break;
                v8 = (uint32_t)v9 + 256;
                v10 = v9;
            }
            *(ptr_u *)&local_58[8] = a2;
            *(uint32_u *)&local_58[20] = a3;
            if ((uint16_t)v10 > 255) {
                if ((uint8_t)v10 != 255) {
                    v13 = v10;
                } else {
                    do {
                        v14 = v5->f0x214_16;
                    } while ((uint8_t)v14 == 255);
                    v13 = v14;
                }
            } else {
                for (;;) {
                continue_1438db16a:
                    v15 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v15 >> 32) == 64) continue;
                    v16 = v15 >> 48;
                    v17 = *(uint64_u *)&g_14a9b3da8;
                    v18 = v15 == v17;
                    *(uint64_u *)&g_14a9b3da8 = v18 ? (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48)) : v17;
                    if (v18) {
                        v13 = v15 >> 32;
                    } else {
                        v19 = v18 ? v15 : v17;
                        for (;;) {
                            if ((uint16_t)(v19 >> 32) == 64) goto continue_1438db16a;
                            v20 = v19 >> 48;
                            v21 = *(uint64_u *)&g_14a9b3da8;
                            v22 = v19 == v21;
                            *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                            if (v19 != v21) {
                                v19 = v22 ? v19 : v21;
                            } else {
                                v13 = v19 >> 32;
                                break;
                            }
                        }
                    }
                    if (v13 <= 63) break;
                }
                v23 = v13;
                v24 = v10 | 0x100;
                v25 = v5->f0x214_16;
                v26 = (uint16_t)v24 == v25;
                v5->f0x214_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
                v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
                while (!v26) {
                    v28 = v5->f0x214_16;
                    v26 = (uint16_t)v27 == v28;
                    v5->f0x214_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                    v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                }
            }
            v29 = (uint64_t)v13 * 24;
            v30 = v29 + (uint64_t)g_14a9b3708;
            v31 = ((char *)((void *)g_14a9b3710)) + v29;
            v32 = *(uint32_u *)v30;
            for (;;) {
                if ((v32 & 0x1ff0000) == 0) {
                    v33 = *(uint32_u *)v30;
                    v34 = v32 == v33;
                    *(uint32_u *)v30 = v34 ? v32 + 1 : v33;
                    if (v32 != v33) {
                        v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                        continue;
                    }
                    v35 = *(uint64_u *)&local_58[8];
                    v36 = *(uint32_u *)&local_58[20];
                    v37 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v38 = (uint64_t)v37 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
                    *(uint64_u *)v38 = *(uint64_u *)v38 | ((uint64_t)1 << (v13 & 0x3f));
                    VCALL(v5, 44)(v5, v35, a1, v36);
                    v39 = v5->f0x214_16;
                    v40 = (uint64_t)v37 + ((uint64_t)((uint32_t)v39 >> 6) << 3) + 5016;
                    *(uint64_u *)v40 = *(uint64_u *)v40 & rol64(0xfffffffffffffffe, v39 & 0x3f);
                    v41 = (uint8_t)v5->f0x214_16;
                    v42 = v41 * 24;
                    v43 = v42 + (uint64_t)g_14a9b3708;
                    v44 = *(uint32_u *)v43 - 1;
                    *(uint32_u *)v43 = v44;
                    if ((uint8_t)v44 == 0) {
                        if ((v44 & 0xff0000) == 0) {
                            if ((v44 & 0xff00) != 0) {
                                v45 = *(uint32_u *)v43;
                                for (;;) {
                                    v46 = *(uint32_u *)v43;
                                    v47 = v45 == v46;
                                    *(uint32_u *)v43 = v47 ? v45 & 0xffff00ff : v46;
                                    v48 = v47 ? (uint64_t)v45 : (uint64_t)v46;
                                    if (v45 != v46) {
                                        v45 = v48;
                                    } else {
                                        break;
                                    }
                                }
                                v49 = (v48 >> 8) & 0xff;
                                if (v49 != 0) {
                                    v50 = ((char *)((void *)g_14a9b3710)) + v42;
                                    v51 = *(uint64_u *)v50;
                                    *(uint64_u *)local_58 = v51;
                                    for (;;) {
                                        if (v51 < 0) {
                                            if ((uint8_t)sub_1400062d0(v50, v49, local_58) != 0) break;
                                            v51 = *(uint64_u *)local_58;
                                        } else {
                                            v52 = *(uint64_u *)v50;
                                            v53 = v51 == v52;
                                            *(uint64_u *)v50 = v53 ? v51 + ((uint64_t)v49 << 32) : (uint64_t)v52;
                                            v51 = v53 ? v51 : v52;
                                            if (*(uint64_u *)local_58 == (uint64_t)v51) break;
                                            *(uint64_u *)local_58 = v51;
                                        }
                                    }
                                }
                            }
                        } else {
                            v54 = ((char *)((void *)g_14a9b3718)) + v42;
                            v55 = v44;
                            for (;;) {
                                if (((uint32_t)v55 & 0xff0000) == 0) break;
                                v56 = *(uint32_u *)v43;
                                v57 = (uint32_t)v55 == v56;
                                *(uint32_u *)v43 = v57 ? (uint32_t)(v55 - 0x10000) : v56;
                                v58 = (uint32_t)v55 != v56;
                                if (v58) {
                                    v55 = v57 ? (uint64_t)(uint32_t)v55 : (uint64_t)v56;
                                } else {
                                    v59 = *(uint64_u *)v54;
                                    for (;;) {
                                        *(uint64_u *)local_58 = v59;
                                        for (;;) {
                                            if (v59 > -1) {
                                                v60 = *(uint64_u *)v54;
                                                v61 = v59 == v60;
                                                *(uint64_u *)v54 = v61 ? v59 + 4294967296 : v60;
                                                v59 = v61 ? v59 : v60;
                                                if (*(uint64_u *)local_58 == (uint64_t)v59) goto break_b219;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v54, 1, local_58) != 0) goto break_b219;
                                            v59 = *(uint64_u *)local_58;
                                        }
                                    }
                                }
                            break_b219:
                                if (!v58) break;
                            }
                        }
                    }
                    v62 = v5->f0x215_8;
                    v63 = v5->f0x214_8;
                    v64 = (uint64_t)v62 - 1;
                    v65 = ((uint32_t)v62 << 8) | v63;
                    v66 = v5->f0x214_16;
                    v67 = (uint16_t)v65 == v66;
                    v5->f0x214_16 = v67 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v64 == 0) | v63) | ((uint32_t)(uint8_t)v64 << 8)) : v66;
                    if (v67) {
                        v68 = v64;
                    } else {
                        v69 = v67 ? (uint64_t)v65 : ((uint64_t)v65 & 0xffffffffffff0000) | v66;
                        for (;;) {
                            v70 = (uint8_t)(v69 >> 8) - 1;
                            v71 = v5->f0x214_16;
                            v72 = (uint16_t)v69 == v71;
                            v5->f0x214_16 = v72 ? (uint16_t)(((uint8_t)(v69 >> 8) == 1 ? 255 : (uint32_t)v69 & 0xff) | ((uint32_t)v70 << 8)) : v71;
                            if ((uint16_t)v69 != v71) {
                                v69 = v72 ? v69 : (v69 & 0xffffffffffff0000) | v71;
                            } else {
                                v68 = v70;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_58[8];
                    if (v68 != 0) {
                        return (uint64_t)a2;
                    }
                    v73 = *(uint16_u *)&g_14a9b3dac;
                    v74 = *(uint16_u *)&g_14a9b3dae;
                    v75 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v76 = v73;
                        *(uint16_u *)(g_14a9b3d20 + (v41 << 1)) = v73;
                        v77 = (uint32_t)v75;
                        v78 = (v76 << 32) | ((uint64_t)v74 << 48) | v77;
                        v79 = *(uint64_u *)&g_14a9b3da8;
                        v80 = v78 == v79;
                        *(uint64_u *)&g_14a9b3da8 = v80 ? (v76 << 48) | (v41 << 32) | v77 : v79;
                        v75 = v80 ? v78 : v79;
                        v73 = v75 >> 32;
                        v74 = v75 >> 48;
                    } while (v78 != v79);
                    return (uint64_t)a2;
                }
                v81 = v32;
                v82 = *(uint32_u *)v30;
                v83 = v32 == v82;
                *(uint32_u *)v30 = v83 ? v32 + 256 : v82;
                if (v32 != v82) {
                    v32 = v83 ? v81 : (uint64_t)v82;
                    continue;
                }
                v84 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                v85 = *(uint64_u *)v31;
                v86 = v84;
                while (v86 != 0) {
                    if (v85 < 4294967296) {
                        pause();
                        v85 = *(uint64_u *)v31;
                    } else {
                        v87 = *(uint64_u *)v31;
                        v88 = v85 == v87;
                        *(uint64_u *)v31 = v88 ? v85 + -4294967296 : v87;
                        v89 = v88 ? v85 : v87;
                        if (v85 == v89) goto L_b133;
                        v85 = v89;
                    }
                    v86 = v86 - 1;
                }
                v90 = *(uint64_u *)v31;
                do {
                    *(uint64_u *)local_58 = v90;
                    for (; v90 <= 4294967295; v90 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v31, 1, local_58) != 0) goto L_b133;
                    }
                    v91 = *(uint64_u *)v31;
                    v92 = v90 == v91;
                    *(uint64_u *)v31 = v92 ? v90 + -4294967296 : v91;
                    v90 = v92 ? v90 : v91;
                } while (*(uint64_u *)local_58 != (uint64_t)v90);
            L_b133:
                v32 = v81;
            }
        }
    } else {
        if (v2 == 4) {
            if (v3 == 0) {
                sub_1455db994();
            }
            v93 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v94 = (struct s_1438dad10_37 *)sub_144dd11e0(v1->f0x9c_32);
            v95 = v94 == NULL;
            if (v95 || v93 == 0) {
                if (v95) {
                    sub_1410eef20(__noarg, a2);
                    return (uint64_t)a2;
                }
            } else {
                v96 = v94->f0x214_16;
                v97 = (uint64_t)v96 & 0xff;
                if (v97 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v97 >> 6) << 3) + 5016) >> ((uint64_t)v96 & 0x3f)) & 1) {
                    ((struct class_146535450 *)((struct class_146535450 *)v94))->vf44(a2);
                    return (uint64_t)a2;
                }
                v98 = ((uint32_t)v96 & 0xffffff00) + v97 + 256;
                v99 = v96;
                v100 = v96;
                for (;;) {
                    v101 = v94->f0x214_16;
                    v102 = (uint16_t)v99 == v101;
                    v94->f0x214_16 = v102 ? v98 : v101;
                    v99 = v102 ? v99 : (v99 & 0xffffffffffff0000) | v101;
                    if (v102) break;
                    v98 = (uint32_t)v99 + 256;
                    v100 = v99;
                }
                *(ptr_u *)&local_58[8] = a2;
                if ((uint16_t)v100 > 255) {
                    if ((uint8_t)v100 != 255) {
                        v103 = v100;
                    } else {
                        do {
                            v104 = v94->f0x214_16;
                        } while ((uint8_t)v104 == 255);
                        v103 = v104;
                    }
                } else {
                    for (;;) {
                    continue_1438db097:
                        v105 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v105 >> 32) == 64) continue;
                        v106 = v105 >> 48;
                        v107 = *(uint64_u *)&g_14a9b3da8;
                        v108 = v105 == v107;
                        *(uint64_u *)&g_14a9b3da8 = v108 ? (uint32_t)(v105 + 1) | ((v106 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v106 << 1)) << 48)) : v107;
                        if (v108) {
                            v103 = v105 >> 32;
                        } else {
                            v109 = v108 ? v105 : v107;
                            for (;;) {
                                if ((uint16_t)(v109 >> 32) == 64) goto continue_1438db097;
                                v110 = v109 >> 48;
                                v111 = *(uint64_u *)&g_14a9b3da8;
                                v112 = v109 == v111;
                                *(uint64_u *)&g_14a9b3da8 = v112 ? (uint32_t)(v109 + 1) | ((v110 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v110 << 1)) << 48)) : v111;
                                if (v109 != v111) {
                                    v109 = v112 ? v109 : v111;
                                } else {
                                    v103 = v109 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v103 <= 63) break;
                    }
                    v113 = v103;
                    v114 = v100 | 0x100;
                    v115 = v94->f0x214_16;
                    v116 = (uint16_t)v114 == v115;
                    v94->f0x214_16 = v116 ? (uint16_t)(v113 | 0x100) : v115;
                    v117 = v116 ? (uint64_t)v114 : ((uint64_t)v114 & 0xffffffffffff0000) | v115;
                    while (!v116) {
                        v118 = v94->f0x214_16;
                        v116 = (uint16_t)v117 == v118;
                        v94->f0x214_16 = v116 ? (uint16_t)(((uint32_t)v117 & 0xffffff00) | v113) : v118;
                        v117 = v116 ? v117 : (v117 & 0xffffffffffff0000) | v118;
                    }
                }
                v119 = (uint64_t)v103 * 24;
                v120 = v119 + (uint64_t)g_14a9b3708;
                v121 = ((char *)((void *)g_14a9b3710)) + v119;
                v122 = *(uint32_u *)v120;
                for (;;) {
                    if ((v122 & 0x1ff0000) == 0) {
                        v123 = *(uint32_u *)v120;
                        v124 = v122 == v123;
                        *(uint32_u *)v120 = v124 ? v122 + 1 : v123;
                        if (v122 != v123) {
                            v122 = v124 ? (uint64_t)v122 : (uint64_t)v123;
                            continue;
                        }
                        v125 = *(ptr_u *)&local_58[8];
                        v126 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v127 = (uint64_t)v126 + ((uint64_t)((uint32_t)v103 >> 6) << 3) + 5016;
                        *(uint64_u *)v127 = *(uint64_u *)v127 | ((uint64_t)1 << (v103 & 0x3f));
                        ((struct class_146535450 *)((struct class_146535450 *)v94))->vf44(v125);
                        v128 = v94->f0x214_16;
                        v129 = (uint64_t)v126 + ((uint64_t)((uint32_t)v128 >> 6) << 3) + 5016;
                        *(uint64_u *)v129 = *(uint64_u *)v129 & rol64(0xfffffffffffffffe, v128 & 0x3f);
                        v130 = (uint8_t)v94->f0x214_16;
                        v131 = v130 * 24;
                        v132 = v131 + (uint64_t)g_14a9b3708;
                        v133 = *(uint32_u *)v132 - 1;
                        *(uint32_u *)v132 = v133;
                        if ((uint8_t)v133 == 0) {
                            if ((v133 & 0xff0000) == 0) {
                                if ((v133 & 0xff00) != 0) {
                                    v134 = *(uint32_u *)v132;
                                    for (;;) {
                                        v135 = *(uint32_u *)v132;
                                        v136 = v134 == v135;
                                        *(uint32_u *)v132 = v136 ? v134 & 0xffff00ff : v135;
                                        v137 = v136 ? (uint64_t)v134 : (uint64_t)v135;
                                        if (v134 != v135) {
                                            v134 = v137;
                                        } else {
                                            break;
                                        }
                                    }
                                    v138 = (v137 >> 8) & 0xff;
                                    if (v138 != 0) {
                                        v139 = ((char *)((void *)g_14a9b3710)) + v131;
                                        v140 = *(uint64_u *)v139;
                                        *(uint64_u *)local_58 = v140;
                                        for (;;) {
                                            if (v140 < 0) {
                                                if ((uint8_t)sub_1400062d0(v139, v138, local_58) != 0) break;
                                                v140 = *(uint64_u *)local_58;
                                            } else {
                                                v141 = *(uint64_u *)v139;
                                                v142 = v140 == v141;
                                                *(uint64_u *)v139 = v142 ? v140 + ((uint64_t)v138 << 32) : (uint64_t)v141;
                                                v140 = v142 ? v140 : v141;
                                                if (*(uint64_u *)local_58 == (uint64_t)v140) break;
                                                *(uint64_u *)local_58 = v140;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v143 = ((char *)((void *)g_14a9b3718)) + v131;
                                v144 = v133;
                                for (;;) {
                                    if (((uint32_t)v144 & 0xff0000) == 0) break;
                                    v145 = *(uint32_u *)v132;
                                    v146 = (uint32_t)v144 == v145;
                                    *(uint32_u *)v132 = v146 ? (uint32_t)(v144 - 0x10000) : v145;
                                    v147 = (uint32_t)v144 != v145;
                                    if (v147) {
                                        v144 = v146 ? (uint64_t)(uint32_t)v144 : (uint64_t)v145;
                                    } else {
                                        v148 = *(uint64_u *)v143;
                                        for (;;) {
                                            *(uint64_u *)local_58 = v148;
                                            for (;;) {
                                                if (v148 > -1) {
                                                    v149 = *(uint64_u *)v143;
                                                    v150 = v148 == v149;
                                                    *(uint64_u *)v143 = v150 ? v148 + 4294967296 : v149;
                                                    v148 = v150 ? v148 : v149;
                                                    if (*(uint64_u *)local_58 == (uint64_t)v148) goto break_b205;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v143, 1, local_58) != 0) goto break_b205;
                                                v148 = *(uint64_u *)local_58;
                                            }
                                        }
                                    }
                                break_b205:
                                    if (!v147) break;
                                }
                            }
                        }
                        v151 = v94->f0x215_8;
                        v152 = v94->f0x214_8;
                        v153 = (uint64_t)v151 - 1;
                        v154 = ((uint32_t)v151 << 8) | v152;
                        v155 = v94->f0x214_16;
                        v156 = (uint16_t)v154 == v155;
                        v94->f0x214_16 = v156 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v153 == 0) | v152) | ((uint32_t)(uint8_t)v153 << 8)) : v155;
                        if (v156) {
                            v157 = v153;
                        } else {
                            v158 = v156 ? (uint64_t)v154 : ((uint64_t)v154 & 0xffffffffffff0000) | v155;
                            for (;;) {
                                v159 = (uint8_t)(v158 >> 8) - 1;
                                v160 = v94->f0x214_16;
                                v161 = (uint16_t)v158 == v160;
                                v94->f0x214_16 = v161 ? (uint16_t)(((uint8_t)(v158 >> 8) == 1 ? 255 : (uint32_t)v158 & 0xff) | ((uint32_t)v159 << 8)) : v160;
                                if ((uint16_t)v158 != v160) {
                                    v158 = v161 ? v158 : (v158 & 0xffffffffffff0000) | v160;
                                } else {
                                    v157 = v159;
                                    break;
                                }
                            }
                        }
                        a2 = *(ptr_u *)&local_58[8];
                        if (v157 != 0) {
                            return (uint64_t)a2;
                        }
                        v162 = *(uint16_u *)&g_14a9b3dac;
                        v163 = *(uint16_u *)&g_14a9b3dae;
                        v164 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v165 = v162;
                            *(uint16_u *)(g_14a9b3d20 + (v130 << 1)) = v162;
                            v166 = (uint32_t)v164;
                            v167 = (v165 << 32) | ((uint64_t)v163 << 48) | v166;
                            v168 = *(uint64_u *)&g_14a9b3da8;
                            v169 = v167 == v168;
                            *(uint64_u *)&g_14a9b3da8 = v169 ? (v165 << 48) | (v130 << 32) | v166 : v168;
                            v164 = v169 ? v167 : v168;
                            v162 = v164 >> 32;
                            v163 = v164 >> 48;
                        } while (v167 != v168);
                        return (uint64_t)a2;
                    }
                    v170 = v122;
                    v171 = *(uint32_u *)v120;
                    v172 = v122 == v171;
                    *(uint32_u *)v120 = v172 ? v122 + 256 : v171;
                    if (v122 != v171) {
                        v122 = v172 ? v170 : (uint64_t)v171;
                        continue;
                    }
                    v173 = ((uint32_t)*(uint64_u *)v121 >> 7) & 0xffffff;
                    v174 = *(uint64_u *)v121;
                    v175 = v173;
                    while (v175 != 0) {
                        if (v174 < 4294967296) {
                            pause();
                            v174 = *(uint64_u *)v121;
                        } else {
                            v176 = *(uint64_u *)v121;
                            v177 = v174 == v176;
                            *(uint64_u *)v121 = v177 ? v174 + -4294967296 : v176;
                            v178 = v177 ? v174 : v176;
                            if (v174 == v178) goto L_b107;
                            v174 = v178;
                        }
                        v175 = v175 - 1;
                    }
                    v179 = *(uint64_u *)v121;
                    do {
                        *(uint64_u *)local_58 = v179;
                        for (; v179 <= 4294967295; v179 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v121, 1, local_58) != 0) goto L_b107;
                        }
                        v180 = *(uint64_u *)v121;
                        v181 = v179 == v180;
                        *(uint64_u *)v121 = v181 ? v179 + -4294967296 : v180;
                        v179 = v181 ? v179 : v180;
                    } while (*(uint64_u *)local_58 != (uint64_t)v179);
                L_b107:
                    v122 = v170;
                }
            }
            ((struct class_146535450 *)((struct class_146535450 *)v94))->vf44(a2);
            return (uint64_t)a2;
        }
        if (v2 == 3) {
            if (v3 == 0) {
                sub_1455db994();
            }
            v182 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v183 = (struct s_1438dad10_36 *)sub_144e63d10(v1->f0x9c_32);
            v184 = v183 == NULL;
            if (v184 || v182 == 0) {
                if (v184) {
                    sub_1410eef20(__noarg, a2);
                    return (uint64_t)a2;
                }
            } else {
                v185 = v183->f0x214_16;
                v186 = (uint64_t)v185 & 0xff;
                if (v186 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v186 >> 6) << 3) + 5016) >> ((uint64_t)v185 & 0x3f)) & 1) {
                    ((struct class_14653e240 *)((struct class_14653e240 *)v183))->vf44(a2, a1, a3);
                    return (uint64_t)a2;
                }
                v187 = ((uint32_t)v185 & 0xffffff00) + v186 + 256;
                v188 = v185;
                v189 = v185;
                for (;;) {
                    v190 = v183->f0x214_16;
                    v191 = (uint16_t)v188 == v190;
                    v183->f0x214_16 = v191 ? v187 : v190;
                    v188 = v191 ? v188 : (v188 & 0xffffffffffff0000) | v190;
                    if (v191) break;
                    v187 = (uint32_t)v188 + 256;
                    v189 = v188;
                }
                *(ptr_u *)&local_58[8] = a2;
                *(uint32_u *)&local_58[20] = a3;
                if ((uint16_t)v189 > 255) {
                    if ((uint8_t)v189 != 255) {
                        v192 = v189;
                    } else {
                        do {
                            v193 = v183->f0x214_16;
                        } while ((uint8_t)v193 == 255);
                        v192 = v193;
                    }
                } else {
                    for (;;) {
                    continue_1438db23e:
                        v194 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v194 >> 32) == 64) continue;
                        v195 = v194 >> 48;
                        v196 = *(uint64_u *)&g_14a9b3da8;
                        v197 = v194 == v196;
                        *(uint64_u *)&g_14a9b3da8 = v197 ? (uint32_t)(v194 + 1) | ((v195 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v195 << 1)) << 48)) : v196;
                        if (v197) {
                            v192 = v194 >> 32;
                        } else {
                            v198 = v197 ? v194 : v196;
                            for (;;) {
                                if ((uint16_t)(v198 >> 32) == 64) goto continue_1438db23e;
                                v199 = v198 >> 48;
                                v200 = *(uint64_u *)&g_14a9b3da8;
                                v201 = v198 == v200;
                                *(uint64_u *)&g_14a9b3da8 = v201 ? (uint32_t)(v198 + 1) | ((v199 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v199 << 1)) << 48)) : v200;
                                if (v198 != v200) {
                                    v198 = v201 ? v198 : v200;
                                } else {
                                    v192 = v198 >> 32;
                                    break;
                                }
                            }
                        }
                        if (v192 <= 63) break;
                    }
                    v202 = v192;
                    v203 = v189 | 0x100;
                    v204 = v183->f0x214_16;
                    v205 = (uint16_t)v203 == v204;
                    v183->f0x214_16 = v205 ? (uint16_t)(v202 | 0x100) : v204;
                    v206 = v205 ? (uint64_t)v203 : ((uint64_t)v203 & 0xffffffffffff0000) | v204;
                    while (!v205) {
                        v207 = v183->f0x214_16;
                        v205 = (uint16_t)v206 == v207;
                        v183->f0x214_16 = v205 ? (uint16_t)(((uint32_t)v206 & 0xffffff00) | v202) : v207;
                        v206 = v205 ? v206 : (v206 & 0xffffffffffff0000) | v207;
                    }
                }
                v208 = (uint64_t)v192 * 24;
                v209 = v208 + (uint64_t)g_14a9b3708;
                v210 = ((char *)((void *)g_14a9b3710)) + v208;
                v211 = *(uint32_u *)v209;
                for (;;) {
                    if ((v211 & 0x1ff0000) == 0) {
                        v212 = *(uint32_u *)v209;
                        v213 = v211 == v212;
                        *(uint32_u *)v209 = v213 ? v211 + 1 : v212;
                        if (v211 != v212) {
                            v211 = v213 ? (uint64_t)v211 : (uint64_t)v212;
                            continue;
                        }
                        v214 = *(ptr_u *)&local_58[8];
                        v215 = *(uint32_u *)&local_58[20];
                        v216 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v217 = (uint64_t)v216 + ((uint64_t)((uint32_t)v192 >> 6) << 3) + 5016;
                        *(uint64_u *)v217 = *(uint64_u *)v217 | ((uint64_t)1 << (v192 & 0x3f));
                        ((struct class_14653e240 *)((struct class_14653e240 *)v183))->vf44(v214, a1, v215);
                        v218 = v183->f0x214_16;
                        v219 = (uint64_t)v216 + ((uint64_t)((uint32_t)v218 >> 6) << 3) + 5016;
                        *(uint64_u *)v219 = *(uint64_u *)v219 & rol64(0xfffffffffffffffe, v218 & 0x3f);
                        v220 = (uint8_t)v183->f0x214_16;
                        v221 = v220 * 24;
                        v222 = v221 + (uint64_t)g_14a9b3708;
                        v223 = *(uint32_u *)v222 - 1;
                        *(uint32_u *)v222 = v223;
                        if ((uint8_t)v223 == 0) {
                            if ((v223 & 0xff0000) == 0) {
                                if ((v223 & 0xff00) != 0) {
                                    v224 = *(uint32_u *)v222;
                                    for (;;) {
                                        v225 = *(uint32_u *)v222;
                                        v226 = v224 == v225;
                                        *(uint32_u *)v222 = v226 ? v224 & 0xffff00ff : v225;
                                        v227 = v226 ? (uint64_t)v224 : (uint64_t)v225;
                                        if (v224 != v225) {
                                            v224 = v227;
                                        } else {
                                            break;
                                        }
                                    }
                                    v228 = (v227 >> 8) & 0xff;
                                    if (v228 != 0) {
                                        v229 = ((char *)((void *)g_14a9b3710)) + v221;
                                        v230 = *(uint64_u *)v229;
                                        *(uint64_u *)local_58 = v230;
                                        for (;;) {
                                            if (v230 < 0) {
                                                if ((uint8_t)sub_1400062d0(v229, v228, local_58) != 0) break;
                                                v230 = *(uint64_u *)local_58;
                                            } else {
                                                v231 = *(uint64_u *)v229;
                                                v232 = v230 == v231;
                                                *(uint64_u *)v229 = v232 ? v230 + ((uint64_t)v228 << 32) : (uint64_t)v231;
                                                v230 = v232 ? v230 : v231;
                                                if (*(uint64_u *)local_58 == (uint64_t)v230) break;
                                                *(uint64_u *)local_58 = v230;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v233 = ((char *)((void *)g_14a9b3718)) + v221;
                                v234 = v223;
                                for (;;) {
                                    if (((uint32_t)v234 & 0xff0000) == 0) break;
                                    v235 = *(uint32_u *)v222;
                                    v236 = (uint32_t)v234 == v235;
                                    *(uint32_u *)v222 = v236 ? (uint32_t)(v234 - 0x10000) : v235;
                                    v237 = (uint32_t)v234 != v235;
                                    if (v237) {
                                        v234 = v236 ? (uint64_t)(uint32_t)v234 : (uint64_t)v235;
                                    } else {
                                        v238 = *(uint64_u *)v233;
                                        for (;;) {
                                            *(uint64_u *)local_58 = v238;
                                            for (;;) {
                                                if (v238 > -1) {
                                                    v239 = *(uint64_u *)v233;
                                                    v240 = v238 == v239;
                                                    *(uint64_u *)v233 = v240 ? v238 + 4294967296 : v239;
                                                    v238 = v240 ? v238 : v239;
                                                    if (*(uint64_u *)local_58 == (uint64_t)v238) goto break_b233;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v233, 1, local_58) != 0) goto break_b233;
                                                v238 = *(uint64_u *)local_58;
                                            }
                                        }
                                    }
                                break_b233:
                                    if (!v237) break;
                                }
                            }
                        }
                        v241 = v183->f0x215_8;
                        v242 = v183->f0x214_8;
                        v243 = (uint64_t)v241 - 1;
                        v244 = ((uint32_t)v241 << 8) | v242;
                        v245 = v183->f0x214_16;
                        v246 = (uint16_t)v244 == v245;
                        v183->f0x214_16 = v246 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v243 == 0) | v242) | ((uint32_t)(uint8_t)v243 << 8)) : v245;
                        if (v246) {
                            v247 = v243;
                        } else {
                            v248 = v246 ? (uint64_t)v244 : ((uint64_t)v244 & 0xffffffffffff0000) | v245;
                            for (;;) {
                                v249 = (uint8_t)(v248 >> 8) - 1;
                                v250 = v183->f0x214_16;
                                v251 = (uint16_t)v248 == v250;
                                v183->f0x214_16 = v251 ? (uint16_t)(((uint8_t)(v248 >> 8) == 1 ? 255 : (uint32_t)v248 & 0xff) | ((uint32_t)v249 << 8)) : v250;
                                if ((uint16_t)v248 != v250) {
                                    v248 = v251 ? v248 : (v248 & 0xffffffffffff0000) | v250;
                                } else {
                                    v247 = v249;
                                    break;
                                }
                            }
                        }
                        a2 = *(ptr_u *)&local_58[8];
                        if (v247 != 0) {
                            return (uint64_t)a2;
                        }
                        v252 = *(uint16_u *)&g_14a9b3dac;
                        v253 = *(uint16_u *)&g_14a9b3dae;
                        v254 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v255 = v252;
                            *(uint16_u *)(g_14a9b3d20 + (v220 << 1)) = v252;
                            v256 = (uint32_t)v254;
                            v257 = (v255 << 32) | ((uint64_t)v253 << 48) | v256;
                            v258 = *(uint64_u *)&g_14a9b3da8;
                            v259 = v257 == v258;
                            *(uint64_u *)&g_14a9b3da8 = v259 ? (v255 << 48) | (v220 << 32) | v256 : v258;
                            v254 = v259 ? v257 : v258;
                            v252 = v254 >> 32;
                            v253 = v254 >> 48;
                        } while (v257 != v258);
                        return (uint64_t)a2;
                    }
                    v260 = v211;
                    v261 = *(uint32_u *)v209;
                    v262 = v211 == v261;
                    *(uint32_u *)v209 = v262 ? v211 + 256 : v261;
                    if (v211 != v261) {
                        v211 = v262 ? v260 : (uint64_t)v261;
                        continue;
                    }
                    v263 = ((uint32_t)*(uint64_u *)v210 >> 7) & 0xffffff;
                    v264 = *(uint64_u *)v210;
                    v265 = v263;
                    while (v265 != 0) {
                        if (v264 < 4294967296) {
                            pause();
                            v264 = *(uint64_u *)v210;
                        } else {
                            v266 = *(uint64_u *)v210;
                            v267 = v264 == v266;
                            *(uint64_u *)v210 = v267 ? v264 + -4294967296 : v266;
                            v268 = v267 ? v264 : v266;
                            if (v264 == v268) goto L_b159;
                            v264 = v268;
                        }
                        v265 = v265 - 1;
                    }
                    v269 = *(uint64_u *)v210;
                    do {
                        *(uint64_u *)local_58 = v269;
                        for (; v269 <= 4294967295; v269 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v210, 1, local_58) != 0) goto L_b159;
                        }
                        v270 = *(uint64_u *)v210;
                        v271 = v269 == v270;
                        *(uint64_u *)v210 = v271 ? v269 + -4294967296 : v270;
                        v269 = v271 ? v269 : v270;
                    } while (*(uint64_u *)local_58 != (uint64_t)v269);
                L_b159:
                    v211 = v260;
                }
            }
            ((struct class_14653e240 *)((struct class_14653e240 *)v183))->vf44(a2, a1, a3);
            return (uint64_t)a2;
        }
        if (v3 == 0) {
            sub_1455db994();
        }
        v272 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_1438dad10_38 *)sub_1450bb780(v1->f0x9c_32);
        if (v5 != NULL && v272 != 0) {
            v273 = v5->f0x214_16;
            v274 = (uint64_t)v273 & 0xff;
            if (v274 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v274 >> 6) << 3) + 5016) >> ((uint64_t)v273 & 0x3f)) & 1) {
                VCALL(v5, 44)(v5, a2, a1, a3);
                return (uint64_t)a2;
            }
            v275 = ((uint32_t)v273 & 0xffffff00) + v274 + 256;
            v276 = v273;
            v277 = v273;
            for (;;) {
                v278 = v5->f0x214_16;
                v279 = (uint16_t)v276 == v278;
                v5->f0x214_16 = v279 ? v275 : v278;
                v276 = v279 ? v276 : (v276 & 0xffffffffffff0000) | v278;
                if (v279) break;
                v275 = (uint32_t)v276 + 256;
                v277 = v276;
            }
            *(ptr_u *)&local_58[8] = a2;
            *(uint32_u *)&local_58[20] = a3;
            if ((uint16_t)v277 > 255) {
                if ((uint8_t)v277 != 255) {
                    v280 = v277;
                } else {
                    do {
                        v281 = v5->f0x214_16;
                    } while ((uint8_t)v281 == 255);
                    v280 = v281;
                }
            } else {
                for (;;) {
                continue_1438db312:
                    v282 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v282 >> 32) == 64) continue;
                    v283 = v282 >> 48;
                    v284 = *(uint64_u *)&g_14a9b3da8;
                    v285 = v282 == v284;
                    *(uint64_u *)&g_14a9b3da8 = v285 ? (uint32_t)(v282 + 1) | ((v283 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v283 << 1)) << 48)) : v284;
                    if (v285) {
                        v280 = v282 >> 32;
                    } else {
                        v286 = v285 ? v282 : v284;
                        for (;;) {
                            if ((uint16_t)(v286 >> 32) == 64) goto continue_1438db312;
                            v287 = v286 >> 48;
                            v288 = *(uint64_u *)&g_14a9b3da8;
                            v289 = v286 == v288;
                            *(uint64_u *)&g_14a9b3da8 = v289 ? (uint32_t)(v286 + 1) | ((v287 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v287 << 1)) << 48)) : v288;
                            if (v286 != v288) {
                                v286 = v289 ? v286 : v288;
                            } else {
                                v280 = v286 >> 32;
                                break;
                            }
                        }
                    }
                    if (v280 <= 63) break;
                }
                v290 = v280;
                v291 = v277 | 0x100;
                v292 = v5->f0x214_16;
                v293 = (uint16_t)v291 == v292;
                v5->f0x214_16 = v293 ? (uint16_t)(v290 | 0x100) : v292;
                v294 = v293 ? (uint64_t)v291 : ((uint64_t)v291 & 0xffffffffffff0000) | v292;
                while (!v293) {
                    v295 = v5->f0x214_16;
                    v293 = (uint16_t)v294 == v295;
                    v5->f0x214_16 = v293 ? (uint16_t)(((uint32_t)v294 & 0xffffff00) | v290) : v295;
                    v294 = v293 ? v294 : (v294 & 0xffffffffffff0000) | v295;
                }
            }
            v296 = (uint64_t)v280 * 24;
            v297 = v296 + (uint64_t)g_14a9b3708;
            v298 = ((char *)((void *)g_14a9b3710)) + v296;
            v299 = *(uint32_u *)v297;
            for (;;) {
                if ((v299 & 0x1ff0000) == 0) {
                    v300 = *(uint32_u *)v297;
                    v301 = v299 == v300;
                    *(uint32_u *)v297 = v301 ? v299 + 1 : v300;
                    if (v299 != v300) {
                        v299 = v301 ? (uint64_t)v299 : (uint64_t)v300;
                        continue;
                    }
                    v302 = *(uint64_u *)&local_58[8];
                    v303 = *(uint32_u *)&local_58[20];
                    v304 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v305 = (uint64_t)v304 + ((uint64_t)((uint32_t)v280 >> 6) << 3) + 5016;
                    *(uint64_u *)v305 = *(uint64_u *)v305 | ((uint64_t)1 << (v280 & 0x3f));
                    VCALL(v5, 44)(v5, v302, a1, v303);
                    v306 = v5->f0x214_16;
                    v307 = (uint64_t)v304 + ((uint64_t)((uint32_t)v306 >> 6) << 3) + 5016;
                    *(uint64_u *)v307 = *(uint64_u *)v307 & rol64(0xfffffffffffffffe, v306 & 0x3f);
                    v308 = (uint8_t)v5->f0x214_16;
                    v309 = v308 * 24;
                    v310 = v309 + (uint64_t)g_14a9b3708;
                    v311 = *(uint32_u *)v310 - 1;
                    *(uint32_u *)v310 = v311;
                    if ((uint8_t)v311 == 0) {
                        if ((v311 & 0xff0000) == 0) {
                            if ((v311 & 0xff00) != 0) {
                                v312 = *(uint32_u *)v310;
                                for (;;) {
                                    v313 = *(uint32_u *)v310;
                                    v314 = v312 == v313;
                                    *(uint32_u *)v310 = v314 ? v312 & 0xffff00ff : v313;
                                    v315 = v314 ? (uint64_t)v312 : (uint64_t)v313;
                                    if (v312 != v313) {
                                        v312 = v315;
                                    } else {
                                        break;
                                    }
                                }
                                v316 = (v315 >> 8) & 0xff;
                                if (v316 != 0) {
                                    v317 = ((char *)((void *)g_14a9b3710)) + v309;
                                    v318 = *(uint64_u *)v317;
                                    *(uint64_u *)local_58 = v318;
                                    for (;;) {
                                        if (v318 < 0) {
                                            if ((uint8_t)sub_1400062d0(v317, v316, local_58) != 0) break;
                                            v318 = *(uint64_u *)local_58;
                                        } else {
                                            v319 = *(uint64_u *)v317;
                                            v320 = v318 == v319;
                                            *(uint64_u *)v317 = v320 ? v318 + ((uint64_t)v316 << 32) : (uint64_t)v319;
                                            v318 = v320 ? v318 : v319;
                                            if (*(uint64_u *)local_58 == (uint64_t)v318) break;
                                            *(uint64_u *)local_58 = v318;
                                        }
                                    }
                                }
                            }
                        } else {
                            v321 = ((char *)((void *)g_14a9b3718)) + v309;
                            v322 = v311;
                            for (;;) {
                                if (((uint32_t)v322 & 0xff0000) == 0) break;
                                v323 = *(uint32_u *)v310;
                                v324 = (uint32_t)v322 == v323;
                                *(uint32_u *)v310 = v324 ? (uint32_t)(v322 - 0x10000) : v323;
                                v325 = (uint32_t)v322 != v323;
                                if (v325) {
                                    v322 = v324 ? (uint64_t)(uint32_t)v322 : (uint64_t)v323;
                                } else {
                                    v326 = *(uint64_u *)v321;
                                    for (;;) {
                                        *(uint64_u *)local_58 = v326;
                                        for (;;) {
                                            if (v326 > -1) {
                                                v327 = *(uint64_u *)v321;
                                                v328 = v326 == v327;
                                                *(uint64_u *)v321 = v328 ? v326 + 4294967296 : v327;
                                                v326 = v328 ? v326 : v327;
                                                if (*(uint64_u *)local_58 == (uint64_t)v326) goto break_b247;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v321, 1, local_58) != 0) goto break_b247;
                                            v326 = *(uint64_u *)local_58;
                                        }
                                    }
                                }
                            break_b247:
                                if (!v325) break;
                            }
                        }
                    }
                    v329 = v5->f0x215_8;
                    v330 = v5->f0x214_8;
                    v331 = (uint64_t)v329 - 1;
                    v332 = ((uint32_t)v329 << 8) | v330;
                    v333 = v5->f0x214_16;
                    v334 = (uint16_t)v332 == v333;
                    v5->f0x214_16 = v334 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v331 == 0) | v330) | ((uint32_t)(uint8_t)v331 << 8)) : v333;
                    if (v334) {
                        v335 = v331;
                    } else {
                        v336 = v334 ? (uint64_t)v332 : ((uint64_t)v332 & 0xffffffffffff0000) | v333;
                        for (;;) {
                            v337 = (uint8_t)(v336 >> 8) - 1;
                            v338 = v5->f0x214_16;
                            v339 = (uint16_t)v336 == v338;
                            v5->f0x214_16 = v339 ? (uint16_t)(((uint8_t)(v336 >> 8) == 1 ? 255 : (uint32_t)v336 & 0xff) | ((uint32_t)v337 << 8)) : v338;
                            if ((uint16_t)v336 != v338) {
                                v336 = v339 ? v336 : (v336 & 0xffffffffffff0000) | v338;
                            } else {
                                v335 = v337;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_58[8];
                    if (v335 != 0) {
                        return (uint64_t)a2;
                    }
                    v340 = *(uint16_u *)&g_14a9b3dac;
                    v341 = *(uint16_u *)&g_14a9b3dae;
                    v342 = *(uint32_u *)&g_14a9b3da8;
                    for (;;) {
                        v343 = v340;
                        *(uint16_u *)(g_14a9b3d20 + (v308 << 1)) = v340;
                        v344 = (uint32_t)v342;
                        v345 = (v343 << 32) | ((uint64_t)v341 << 48) | v344;
                        v346 = *(uint64_u *)&g_14a9b3da8;
                        v347 = v345 == v346;
                        *(uint64_u *)&g_14a9b3da8 = v347 ? (v343 << 48) | (v308 << 32) | v344 : v346;
                        v342 = v347 ? v345 : v346;
                        if (v345 == v346) {
                            return (uint64_t)a2;
                        }
                        v340 = v342 >> 32;
                        v341 = v342 >> 48;
                    }
                } else {
                    v348 = v299;
                    v349 = *(uint32_u *)v297;
                    v350 = v299 == v349;
                    *(uint32_u *)v297 = v350 ? v299 + 256 : v349;
                    if (v299 != v349) {
                        v299 = v350 ? v348 : (uint64_t)v349;
                        continue;
                    }
                    v351 = ((uint32_t)*(uint64_u *)v298 >> 7) & 0xffffff;
                    v352 = *(uint64_u *)v298;
                    v353 = v351;
                    while (v353 != 0) {
                        if (v352 < 4294967296) {
                            pause();
                            v352 = *(uint64_u *)v298;
                        } else {
                            v354 = *(uint64_u *)v298;
                            v355 = v352 == v354;
                            *(uint64_u *)v298 = v355 ? v352 + -4294967296 : v354;
                            v356 = v355 ? v352 : v354;
                            if (v352 == v356) goto L_b185;
                            v352 = v356;
                        }
                        v353 = v353 - 1;
                    }
                    v357 = *(uint64_u *)v298;
                    do {
                        *(uint64_u *)local_58 = v357;
                        for (; v357 <= 4294967295; v357 = *(uint64_u *)local_58) {
                            if ((uint8_t)sub_140006180(v298, 1, local_58) != 0) goto L_b185;
                        }
                        v358 = *(uint64_u *)v298;
                        v359 = v357 == v358;
                        *(uint64_u *)v298 = v359 ? v357 + -4294967296 : v358;
                        v357 = v359 ? v357 : v358;
                    } while (*(uint64_u *)local_58 != (uint64_t)v357);
                L_b185:
                    v299 = v348;
                }
            }
        }
    }
    if (v5 != NULL) {
        VCALL(v5, 44)(v5, a2, a1, a3);
        return (uint64_t)a2;
    }
    sub_1410eef20(__noarg, a2);
    return (uint64_t)a2;
}
