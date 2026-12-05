#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ef4f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/140acfe80.h"
#include "unsorted/140c4abf0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/141ac8ea0.h"
#include "unsorted/142089540.h"
#include "unsorted/142820540.h"
#include "unsorted/1428390b0.h"
#include "unsorted/142cf9820.h"
#include "unsorted/142cfa4a0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f01400.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

void sub_1419ef4f0(struct s_1419ef4f0_0 *a1, struct s_1419ef4f0_1 *a2, uint128_t a3)
{
    uint64_t rdi;
    uint128_t v1, v2, v3, v194, v195, v196, v399, v400, v401;
    uint64_t v4, v5, v10, v11, v12, v14, v15, v16, v17, v29, v43, v48, v49, v50, v51, v52, v61, v64, v65,
        v66, v69, v70, v71, v75, v78, v79, v84, v97, v102, v106, v107, v122, v136, v141, v142, v143, v144,
        v145, v154, v157, v158, v159, v162, v163, v164, v168, v171, v172, v177, v189, v201, v202, v203,
        v205, v206, v207, v208, v220, v234, v239, v240, v241, v242, v243, v252, v255, v256, v257, v260,
        v261, v262, v266, v269, v270, v275, v288, v293, v297, v298, v299, v314, v328, v333, v334, v335,
        v336, v337, v346, v349, v350, v351, v354, v355, v356, v360, v363, v364, v369, v381, v382, v403;
    uint8_t v6, v36, v37, v42, v44, v54, v55, v59, v60, v101, v129, v130, v135, v137, v147, v148, v152,
        v153, v190, v197, v227, v228, v233, v235, v245, v246, v250, v251, v292, v321, v322, v327, v329,
        v339, v340, v344, v345;
    struct s_1419ef4f0_35 *v7;
    uint16_t v8, v40, v45, v47, v57, v62, v74, v76, v133, v138, v140, v150, v155, v167, v169, v199, v231,
        v236, v238, v248, v253, v265, v267, v325, v330, v332, v342, v347, v359, v361;
    uint32_t v9, v18, v19, v20, v22, v23, v30, v38, v39, v56, v68, v73, v81, v82, v85, v87, v89, v108,
        v109, v111, v112, v113, v115, v116, v123, v131, v132, v149, v161, v166, v174, v175, v178, v180,
        v182, v191, v200, v209, v210, v211, v213, v214, v221, v229, v230, v247, v259, v264, v272, v273,
        v276, v278, v280, v300, v301, v303, v304, v305, v307, v308, v315, v323, v324, v341, v353, v358,
        v366, v367, v370, v372, v374, v385, v387, v388, v389, v391, v393, v394, v395, v397;
    struct s_1419ef4f0_34 *v13, *v96, *v204, *v287;
    bool v21, v27, v31, v32, v35, v41, v46, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v110, v114,
        v120, v124, v125, v128, v134, v139, v146, v151, v156, v160, v165, v170, v176, v179, v184, v188,
        v212, v218, v222, v223, v226, v232, v237, v244, v249, v254, v258, v263, v268, v274, v277, v282,
        v286, v302, v306, v312, v316, v317, v320, v326, v331, v338, v343, v348, v352, v357, v362, v368,
        v371, v376, v380;
    void *v24, *v28, *v80, *v98, *v99, *v100, *v103, *v104, *v105, *v117, *v121, *v173, *v215, *v219,
        *v271, *v289, *v290, *v291, *v294, *v295, *v296, *v309, *v313, *v365, *v390, *v396;
    int64_t v25, v26, v33, v34, v88, v90, v92, v93, v94, v118, v119, v126, v127, v181, v183, v185, v186,
        v187, v216, v217, v224, v225, v279, v281, v283, v284, v285, v310, v311, v318, v319, v373, v375,
        v377, v378, v379;
    struct s_1419ef4f0_38 *v192;
    struct s_144e40a00_0 *v193;
    struct s_1419ef4f0_40 *v198;
    struct s_1419ef4f0_36 *v383;
    struct s_1419ef4f0_1 *v384;
    struct s_1419ef4f0_37 *v386;
    struct s_1419ef4f0_41 *v392;
    struct s_1419ef4f0_42 *v398;
    struct s_1419ef4f0_43 *v402;
    struct s_1419ef4f0_44 *v404;
    struct s_142821270_0 *v405;
    uint8_t local_b8[64];
    uint128_t local_78;
    uint128_t local_68;

    sub_144e40a00(sub_1450bb780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)), &local_68);
    v1 = local_68;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(0.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        v4 = __clobbered_r9;
    } else {
        v5 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v5 == 0) {
            v4 = __clobbered_r9;
        } else {
            v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            rdi = (rdi & 0xffffffffffffff00) | v6;
            v7 = (struct s_1419ef4f0_35 *)sub_144f3aef0(*(uint32_u *)(v5 + 156));
            if (v7 == NULL || v6 == 0) {
                if (v7 != NULL) {
                    sub_142089540(v7);
                    v4 = __clobbered_r9;
                } else {
                    v4 = __clobbered_r9;
                }
            } else {
                v8 = v7->f0xab4_16;
                v9 = (v5 & 0xffffffffffffff00) | 1;
                v10 = (uint64_t)v8 & 0xff;
                if (v10 != 255) {
                    v11 = (uint64_t)((uint32_t)v10 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v11 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                        sub_142089540(v7);
                        v4 = __clobbered_r9;
                        goto L_b119;
                    }
                    v12 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
                    v13 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v14 = *(uint64_u *)((void *)v13 + v11 + 5016);
                    if ((v14 & v12) == 0) {
                        v4 = __clobbered_r9;
                    } else {
                        *(ptr_u *)&local_b8[24] = a1;
                        *(uint64_u *)((void *)v13 + 5016 + v11) = ~v12 & v14;
                        v15 = (uint8_t)v7->f0xab4_16;
                        v16 = v15 * 24;
                        v17 = v16 + (uint64_t)g_14a9b3708;
                        v18 = *(uint32_u *)v17 - 1;
                        *(uint32_u *)v17 = v18;
                        if ((uint8_t)v18 == 0) {
                            if ((v18 & 0xff0000) == 0) {
                                if ((v18 & 0xff00) != 0) {
                                    v19 = *(uint32_u *)v17;
                                    for (;;) {
                                        v20 = *(uint32_u *)v17;
                                        v21 = v19 == v20;
                                        *(uint32_u *)v17 = v21 ? v19 & 0xffff00ff : v20;
                                        v22 = v21 ? (uint64_t)v19 : (uint64_t)v20;
                                        if (v19 != v20) {
                                            v19 = v22;
                                        } else {
                                            break;
                                        }
                                    }
                                    v23 = (v22 >> 8) & 0xff;
                                    if (v23 != 0) {
                                        v24 = (void *)g_14a9b3710 + v16;
                                        v25 = *(uint64_u *)v24;
                                        *(uint64_u *)local_b8 = v25;
                                        for (;;) {
                                            if (v25 < 0) {
                                                if ((uint8_t)sub_1400062d0(v24, v23, local_b8) != 0) break;
                                                v25 = *(uint64_u *)local_b8;
                                            } else {
                                                v26 = *(uint64_u *)v24;
                                                v27 = v25 == v26;
                                                *(uint64_u *)v24 = v27 ? v25 + ((uint64_t)v23 << 32) : (uint64_t)v26;
                                                v25 = v27 ? v25 : v26;
                                                if (*(uint64_u *)local_b8 == (uint64_t)v25) break;
                                                *(uint64_u *)local_b8 = v25;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v28 = (void *)g_14a9b3718 + v16;
                                v29 = v18;
                                for (;;) {
                                    if (((uint32_t)v29 & 0xff0000) == 0) break;
                                    v30 = *(uint32_u *)v17;
                                    v31 = (uint32_t)v29 == v30;
                                    *(uint32_u *)v17 = v31 ? (uint32_t)(v29 - 0x10000) : v30;
                                    v32 = (uint32_t)v29 != v30;
                                    if (v32) {
                                        v29 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                                    } else {
                                        v33 = *(uint64_u *)v28;
                                        for (;;) {
                                            *(uint64_u *)local_b8 = v33;
                                            for (;;) {
                                                if (v33 > -1) {
                                                    v34 = *(uint64_u *)v28;
                                                    v35 = v33 == v34;
                                                    *(uint64_u *)v28 = v35 ? v33 + 4294967296 : v34;
                                                    v33 = v35 ? v33 : v34;
                                                    if (*(uint64_u *)local_b8 == (uint64_t)v33) goto break_b176;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v28, 1, local_b8) != 0) goto break_b176;
                                                v33 = *(uint64_u *)local_b8;
                                            }
                                        }
                                    }
                                break_b176:
                                    if (!v32) break;
                                }
                            }
                        }
                        v36 = v7->f0xab5_8;
                        v37 = v7->f0xab4_8;
                        v38 = (uint64_t)v36 - 1;
                        v39 = ((uint32_t)v36 << 8) | v37;
                        v40 = v7->f0xab4_16;
                        v41 = (uint16_t)v39 == v40;
                        v7->f0xab4_16 = v41 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v38 == 0) | v37) | ((uint32_t)(uint8_t)v38 << 8)) : v40;
                        if (v41) {
                            v42 = v38;
                            v4 = __clobbered_r9;
                        } else {
                            v43 = v41 ? (uint64_t)v39 : ((uint64_t)v39 & 0xffffffffffff0000) | v40;
                            for (;;) {
                                v44 = (uint8_t)(v43 >> 8) - 1;
                                v45 = v7->f0xab4_16;
                                v46 = (uint16_t)v43 == v45;
                                v7->f0xab4_16 = v46 ? (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v44 << 8)) : v45;
                                if ((uint16_t)v43 != v45) {
                                    v43 = v46 ? v43 : (v43 & 0xffffffffffff0000) | v45;
                                } else {
                                    v42 = v44;
                                    v4 = v44;
                                    break;
                                }
                            }
                        }
                        a1 = *(ptr_u *)&local_b8[24];
                        if (v42 == 0) {
                            v47 = *(uint16_u *)&g_14a9b3dac;
                            v4 = *(uint16_u *)&g_14a9b3dae;
                            v48 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v49 = v47;
                                *(uint16_u *)(g_14a9b3d20 + (v15 << 1)) = v47;
                                v50 = (uint32_t)v48;
                                v51 = (v49 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v50;
                                v52 = *(uint64_u *)&g_14a9b3da8;
                                v53 = v51 == v52;
                                *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v15 << 32) | v50 : v52;
                                v48 = v53 ? v51 : v52;
                                v4 = v48 >> 48;
                                v47 = v48 >> 32;
                            } while (v51 != v52);
                        }
                        v9 = 0;
                    }
                } else {
                    v4 = __clobbered_r9;
                }
                v54 = v7->f0xab5_8;
                v55 = v7->f0xab4_8;
                v56 = ((uint32_t)v54 << 8) | v55;
                v57 = v7->f0xab4_16;
                v58 = (uint16_t)v56 == v57;
                v7->f0xab4_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
                if (v58) {
                    v59 = v54;
                    v60 = v55;
                } else {
                    v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                    for (;;) {
                        v62 = v7->f0xab4_16;
                        v63 = (uint16_t)v61 == v62;
                        v7->f0xab4_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                        if ((uint16_t)v61 != v62) {
                            v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                        } else {
                            break;
                        }
                    }
                    v59 = (uint32_t)v61 >> 8;
                    v60 = v61;
                }
                *(ptr_u *)&local_b8[48] = a2;
                *(ptr_u *)&local_b8[24] = a1;
                *(uint32_u *)&local_b8[32] = v9;
                if (v59 == 0) {
                    for (;;) {
                    continue_1419ef694:
                        v64 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v64 >> 32) == 64) continue;
                        v65 = v64 >> 48;
                        v66 = *(uint64_u *)&g_14a9b3da8;
                        v67 = v64 == v66;
                        *(uint64_u *)&g_14a9b3da8 = v67 ? (uint32_t)(v64 + 1) | ((v65 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v65 << 1)) << 48)) : v66;
                        if (v67) {
                            v68 = v64 >> 32;
                        } else {
                            v69 = v67 ? v64 : v66;
                            for (;;) {
                                if ((uint16_t)(v69 >> 32) == 64) goto continue_1419ef694;
                                v70 = v69 >> 48;
                                v71 = *(uint64_u *)&g_14a9b3da8;
                                v72 = v69 == v71;
                                *(uint64_u *)&g_14a9b3da8 = v72 ? (uint32_t)(v69 + 1) | ((v70 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v70 << 1)) << 48)) : v71;
                                if (v69 != v71) {
                                    v69 = v72 ? v69 : v71;
                                } else {
                                    v68 = v69 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v68 <= 63) break;
                    }
                    v73 = (uint8_t)v68;
                    v74 = v73 | 0x100;
                    v75 = (uint32_t)v60 | 0x100;
                    for (;;) {
                        v76 = v7->f0xab4_16;
                        v77 = (uint16_t)v75 == v76;
                        v7->f0xab4_16 = v77 ? v74 : v76;
                        v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                        if (v77) break;
                        v74 = ((uint32_t)v75 & 0xffffff00) | v73;
                    }
                    v60 = v68;
                    v4 = (uint8_t)v68;
                } else {
                    for (; v60 == 255; v60 = v7->f0xab4_16) {
                    }
                }
                v78 = (uint64_t)v60 * 24;
                v79 = v78 + (uint64_t)g_14a9b3708;
                v80 = (void *)g_14a9b3718 + v78;
                v81 = *(uint32_u *)v79;
                for (;;) {
                continue_b28:
                    if ((v81 & 0x10000ff) == 0) {
                        v82 = *(uint32_u *)v79;
                        v83 = v81 == v82;
                        *(uint32_u *)v79 = v83 ? v81 | 0x1000000 : v82;
                        if (v81 == v82) break;
                        v81 = v83 ? (uint64_t)v81 : (uint64_t)v82;
                    } else {
                        v84 = v81;
                        v85 = *(uint32_u *)v79;
                        v86 = v81 == v85;
                        *(uint32_u *)v79 = v86 ? v81 + 0x10000 : v85;
                        if (v81 != v85) {
                            v81 = v86 ? v84 : (uint64_t)v85;
                            continue;
                        }
                        v87 = ((uint32_t)*(uint64_u *)v80 >> 7) & 0xffffff;
                        v88 = *(uint64_u *)v80;
                        v89 = v87;
                        while (v89 != 0) {
                            if (v88 < 4294967296) {
                                pause();
                                v88 = *(uint64_u *)v80;
                            } else {
                                v90 = *(uint64_u *)v80;
                                v91 = v88 == v90;
                                *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                                v92 = v91 ? v88 : v90;
                                if (v88 == v92) {
                                    v81 = v84;
                                    goto continue_b28;
                                }
                                v88 = v92;
                            }
                            v89 = v89 - 1;
                        }
                        v93 = *(uint64_u *)v80;
                        do {
                            *(uint64_u *)local_b8 = v93;
                            for (; v93 <= 4294967295; v93 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                if ((uint8_t)sub_140006180(v80, 1, local_b8) != 0) {
                                    v4 = __clobbered_r9;
                                    v81 = v84;
                                    goto continue_b28;
                                }
                            }
                            v94 = *(uint64_u *)v80;
                            v95 = v93 == v94;
                            *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                            v93 = v95 ? v93 : v94;
                        } while (*(uint64_u *)local_b8 != (uint64_t)v93);
                        v81 = v84;
                    }
                }
                v96 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_b8[40] = (void *)v96 + 5016;
                v97 = (uint64_t)1 << (v60 & 0x3f);
                v98 = (void *)v96 + ((uint32_t)v60 >> 6 << 3);
                v99 = v98 + 5016;
                *(uint64_u *)v99 = *(uint64_u *)v99 | v97;
                v100 = v98 + 5008;
                *(uint64_u *)v100 = *(uint64_u *)v100 | v97;
                sub_142089540(v7);
                v101 = v7->f0xab4_16;
                v102 = rol64(0xfffffffffffffffe, v101 & 0x3f);
                v103 = (void *)v96 + ((uint32_t)v101 >> 6 << 3);
                v104 = v103 + 5016;
                *(uint64_u *)v104 = *(uint64_u *)v104 & v102;
                v105 = v103 + 5008;
                *(uint64_u *)v105 = *(uint64_u *)v105 & v102;
                rdi = (uint8_t)v7->f0xab4_16;
                v106 = rdi * 24;
                v107 = v106 + (uint64_t)g_14a9b3708;
                v108 = *(uint32_u *)v107;
                for (;;) {
                    v109 = *(uint32_u *)v107;
                    v110 = v108 == v109;
                    *(uint32_u *)v107 = v110 ? v108 & 0xfeffffff : v109;
                    v111 = v110 ? (uint64_t)v108 : (uint64_t)v109;
                    if (v108 != v109) {
                        v108 = v111;
                    } else {
                        break;
                    }
                }
                if ((v111 & 0xff0000) == 0) {
                    if ((v111 & 0xff00) != 0) {
                        v112 = *(uint32_u *)v107;
                        for (;;) {
                            v113 = *(uint32_u *)v107;
                            v114 = v112 == v113;
                            *(uint32_u *)v107 = v114 ? v112 & 0xffff00ff : v113;
                            v115 = v114 ? (uint64_t)v112 : (uint64_t)v113;
                            if (v112 != v113) {
                                v112 = v115;
                            } else {
                                break;
                            }
                        }
                        v116 = (v115 >> 8) & 0xff;
                        if (v116 != 0) {
                            v117 = (void *)g_14a9b3710 + v106;
                            v118 = *(uint64_u *)v117;
                            *(uint64_u *)local_b8 = v118;
                            for (;;) {
                                if (v118 < 0) {
                                    if ((uint8_t)sub_1400062d0(v117, v116, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        break;
                                    }
                                    v118 = *(uint64_u *)local_b8;
                                    v4 = __clobbered_r9;
                                } else {
                                    v119 = *(uint64_u *)v117;
                                    v120 = v118 == v119;
                                    *(uint64_u *)v117 = v120 ? v118 + ((uint64_t)v116 << 32) : (uint64_t)v119;
                                    v118 = v120 ? v118 : v119;
                                    if (*(uint64_u *)local_b8 == (uint64_t)v118) break;
                                    *(uint64_u *)local_b8 = v118;
                                }
                            }
                        }
                    }
                } else {
                    v121 = (void *)g_14a9b3718 + v106;
                    v122 = v111 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v122 & 0xff0000) == 0) break;
                        v123 = *(uint32_u *)v107;
                        v124 = (uint32_t)v122 == v123;
                        *(uint32_u *)v107 = v124 ? (uint32_t)(v122 - 0x10000) : v123;
                        v125 = (uint32_t)v122 != v123;
                        if (v125) {
                            v122 = v124 ? (uint64_t)(uint32_t)v122 : (uint64_t)v123;
                        } else {
                            v126 = *(uint64_u *)v121;
                            for (;;) {
                                *(uint64_u *)local_b8 = v126;
                                for (;;) {
                                    if (v126 > -1) {
                                        v127 = *(uint64_u *)v121;
                                        v128 = v126 == v127;
                                        *(uint64_u *)v121 = v128 ? v126 + 4294967296 : v127;
                                        v126 = v128 ? v126 : v127;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v126) goto break_b57;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v121, 1, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        goto break_b57;
                                    }
                                    v126 = *(uint64_u *)local_b8;
                                    v4 = __clobbered_r9;
                                }
                            }
                        }
                    break_b57:
                        if (!v125) break;
                    }
                }
                v129 = v7->f0xab5_8;
                v130 = v7->f0xab4_8;
                v131 = (uint64_t)v129 - 1;
                v132 = ((uint32_t)v129 << 8) | v130;
                v133 = v7->f0xab4_16;
                v134 = (uint16_t)v132 == v133;
                v7->f0xab4_16 = v134 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v131 == 0) | v130) | ((uint32_t)(uint8_t)v131 << 8)) : v133;
                if (v134) {
                    v135 = v131;
                } else {
                    v136 = v134 ? (uint64_t)v132 : ((uint64_t)v132 & 0xffffffffffff0000) | v133;
                    for (;;) {
                        v137 = (uint8_t)(v136 >> 8) - 1;
                        v138 = v7->f0xab4_16;
                        v139 = (uint16_t)v136 == v138;
                        v7->f0xab4_16 = v139 ? (uint16_t)(((uint8_t)(v136 >> 8) == 1 ? 255 : (uint32_t)v136 & 0xff) | ((uint32_t)v137 << 8)) : v138;
                        if ((uint16_t)v136 != v138) {
                            v136 = v139 ? v136 : (v136 & 0xffffffffffff0000) | v138;
                        } else {
                            v135 = v137;
                            v4 = v137;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_b8[48];
                a1 = *(ptr_u *)&local_b8[24];
                if (v135 == 0) {
                    v140 = *(uint16_u *)&g_14a9b3dac;
                    v4 = *(uint16_u *)&g_14a9b3dae;
                    v141 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v142 = v140;
                        *(uint16_u *)(g_14a9b3d20 + (rdi << 1)) = v140;
                        v143 = (uint32_t)v141;
                        v144 = (v142 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v143;
                        v145 = *(uint64_u *)&g_14a9b3da8;
                        v146 = v144 == v145;
                        *(uint64_u *)&g_14a9b3da8 = v146 ? (v142 << 48) | (rdi << 32) | v143 : v145;
                        v141 = v146 ? v144 : v145;
                        v4 = v141 >> 48;
                        v140 = v141 >> 32;
                    } while (v144 != v145);
                }
                if (*(uint8_t *)&local_b8[32] == 0) {
                    v147 = v7->f0xab5_8;
                    v148 = v7->f0xab4_8;
                    v149 = ((uint32_t)v147 << 8) | v148;
                    v150 = v7->f0xab4_16;
                    v151 = (uint16_t)v149 == v150;
                    v7->f0xab4_16 = v151 ? (uint16_t)(((uint32_t)(uint8_t)(v147 + 1) << 8) | v148) : v150;
                    if (v151) {
                        v152 = v147;
                        v153 = v148;
                    } else {
                        v154 = v151 ? (uint64_t)v149 : ((uint64_t)v149 & 0xffffffffffff0000) | v150;
                        for (;;) {
                            v155 = v7->f0xab4_16;
                            v156 = (uint16_t)v154 == v155;
                            v7->f0xab4_16 = v156 ? (uint16_t)((uint32_t)v154 + 256) : v155;
                            if ((uint16_t)v154 != v155) {
                                v154 = v156 ? v154 : (v154 & 0xffffffffffff0000) | v155;
                            } else {
                                break;
                            }
                        }
                        v152 = (uint32_t)v154 >> 8;
                        v153 = v154;
                    }
                    if (v152 == 0) {
                        for (;;) {
                        continue_1419efc70:
                            v157 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v157 >> 32) == 64) continue;
                            v158 = v157 >> 48;
                            v159 = *(uint64_u *)&g_14a9b3da8;
                            v160 = v157 == v159;
                            *(uint64_u *)&g_14a9b3da8 = v160 ? (uint32_t)(v157 + 1) | ((v158 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v158 << 1)) << 48)) : v159;
                            if (v160) {
                                v161 = v157 >> 32;
                            } else {
                                v162 = v160 ? v157 : v159;
                                for (;;) {
                                    if ((uint16_t)(v162 >> 32) == 64) goto continue_1419efc70;
                                    v163 = v162 >> 48;
                                    v164 = *(uint64_u *)&g_14a9b3da8;
                                    v165 = v162 == v164;
                                    *(uint64_u *)&g_14a9b3da8 = v165 ? (uint32_t)(v162 + 1) | ((v163 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v163 << 1)) << 48)) : v164;
                                    if (v162 != v164) {
                                        v162 = v165 ? v162 : v164;
                                    } else {
                                        v161 = v162 >> 32;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v161 <= 63) break;
                        }
                        v166 = (uint8_t)v161;
                        v167 = v166 | 0x100;
                        v168 = (uint32_t)v153 | 0x100;
                        for (;;) {
                            v169 = v7->f0xab4_16;
                            v170 = (uint16_t)v168 == v169;
                            v7->f0xab4_16 = v170 ? v167 : v169;
                            v168 = v170 ? v168 : (v168 & 0xffffffffffff0000) | v169;
                            if (v170) break;
                            v167 = ((uint32_t)v168 & 0xffffff00) | v166;
                        }
                        v153 = v161;
                        v4 = (uint8_t)v161;
                    } else {
                        for (; v153 == 255; v153 = v7->f0xab4_16) {
                        }
                    }
                    v171 = (uint64_t)v153 * 24;
                    v172 = v171 + (uint64_t)g_14a9b3708;
                    v173 = (void *)g_14a9b3710 + v171;
                    v174 = *(uint32_u *)v172;
                    for (;;) {
                    continue_b102:
                        if ((v174 & 0x1ff0000) == 0) {
                            v175 = *(uint32_u *)v172;
                            v176 = v174 == v175;
                            *(uint32_u *)v172 = v176 ? v174 + 1 : v175;
                            if (v174 == v175) break;
                            v174 = v176 ? (uint64_t)v174 : (uint64_t)v175;
                        } else {
                            v177 = v174;
                            v178 = *(uint32_u *)v172;
                            v179 = v174 == v178;
                            *(uint32_u *)v172 = v179 ? v174 + 256 : v178;
                            if (v174 != v178) {
                                v174 = v179 ? v177 : (uint64_t)v178;
                                continue;
                            }
                            v180 = ((uint32_t)*(uint64_u *)v173 >> 7) & 0xffffff;
                            v181 = *(uint64_u *)v173;
                            v182 = v180;
                            while (v182 != 0) {
                                if (v181 < 4294967296) {
                                    pause();
                                    v181 = *(uint64_u *)v173;
                                } else {
                                    v183 = *(uint64_u *)v173;
                                    v184 = v181 == v183;
                                    *(uint64_u *)v173 = v184 ? v181 + -4294967296 : v183;
                                    v185 = v184 ? v181 : v183;
                                    if (v181 == v185) {
                                        v174 = v177;
                                        goto continue_b102;
                                    }
                                    v181 = v185;
                                }
                                v182 = v182 - 1;
                            }
                            v186 = *(uint64_u *)v173;
                            do {
                                *(uint64_u *)local_b8 = v186;
                                for (; v186 <= 4294967295; v186 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                    if ((uint8_t)sub_140006180(v173, 1, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        v174 = v177;
                                        goto continue_b102;
                                    }
                                }
                                v187 = *(uint64_u *)v173;
                                v188 = v186 == v187;
                                *(uint64_u *)v173 = v188 ? v186 + -4294967296 : v187;
                                v186 = v188 ? v186 : v187;
                            } while (*(uint64_u *)local_b8 != (uint64_t)v186);
                            v174 = v177;
                        }
                    }
                    a1 = *(ptr_u *)&local_b8[24];
                    rdi = (uint32_t)v153 >> 6;
                    v189 = *(uint64_u *)&local_b8[40] + (rdi << 3);
                    *(uint64_u *)v189 = *(uint64_u *)v189 | ((uint64_t)1 << (v153 & 0x3f));
                }
            }
        }
    }
L_b119:
    v190 = a2->f0x30_8;
    if (v190 == 2) {
        v191 = a2->f0x9c_32;
        v192 = (struct s_1419ef4f0_38 *)sub_144eb3750(v191);
        if (v192 == NULL) {
            v4 = __clobbered_r9;
        } else if ((uint8_t)sub_144e238f0(v192->f0x9c_32) == 0) {
            v4 = __clobbered_r9;
        } else {
            if (0.0f > as_f32((uint32_t)a3)) {
                v193 = (struct s_144e40a00_0 *)sub_1450bb780(v191);
                if (v193 != NULL) {
                    sub_144e40a00(v193, &local_78);
                    v194 = local_78;
                    v195 = v_shuffle32x4(v_fmul32x4(v194, v194), 0, 0, 1, 2, 7);
                    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
                    a3 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                }
            }
            if (!(as_f32((uint32_t)a3) >= 0.040000003f)) {
                v4 = __clobbered_r9;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v197 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
                v198 = (struct s_1419ef4f0_40 *)sub_144da6540(v192->f0x9c_32);
                if (v198 == NULL || v197 == 0) {
                    if (v198 != NULL) {
                        sub_1428390b0((void *)v198 + 160);
                        v4 = __clobbered_r9;
                    } else {
                        v4 = __clobbered_r9;
                    }
                } else {
                    v199 = v198->f0x33ba_16;
                    v200 = (rdi & 0xffffffffffffff00) | 1;
                    *(ptr_u *)&local_b8[32] = v192;
                    v201 = (uint64_t)v199 & 0xff;
                    if (v201 != 255) {
                        v202 = (uint64_t)((uint32_t)v201 >> 6) << 3;
                        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v202 + 5008) >> ((uint64_t)v199 & 0x3f)) & 1) {
                            sub_1428390b0((void *)v198 + 160);
                            v4 = __clobbered_r9;
                            goto L_b280;
                        }
                        v203 = (uint64_t)1 << ((uint8_t)v199 & 0x3f);
                        v204 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v205 = *(uint64_u *)((void *)v204 + v202 + 5016);
                        if ((v205 & v203) == 0) {
                            v4 = __clobbered_r9;
                        } else {
                            *(ptr_u *)&local_b8[24] = a1;
                            *(uint64_u *)((void *)v204 + 5016 + v202) = ~v203 & v205;
                            v206 = (uint8_t)v198->f0x33ba_16;
                            v207 = v206 * 24;
                            v208 = v207 + (uint64_t)g_14a9b3708;
                            v209 = *(uint32_u *)v208 - 1;
                            *(uint32_u *)v208 = v209;
                            if ((uint8_t)v209 == 0) {
                                if ((v209 & 0xff0000) == 0) {
                                    if ((v209 & 0xff00) != 0) {
                                        v210 = *(uint32_u *)v208;
                                        for (;;) {
                                            v211 = *(uint32_u *)v208;
                                            v212 = v210 == v211;
                                            *(uint32_u *)v208 = v212 ? v210 & 0xffff00ff : v211;
                                            v213 = v212 ? (uint64_t)v210 : (uint64_t)v211;
                                            if (v210 != v211) {
                                                v210 = v213;
                                            } else {
                                                break;
                                            }
                                        }
                                        v214 = (v213 >> 8) & 0xff;
                                        if (v214 != 0) {
                                            v215 = (void *)g_14a9b3710 + v207;
                                            v216 = *(uint64_u *)v215;
                                            *(uint64_u *)local_b8 = v216;
                                            for (;;) {
                                                if (v216 < 0) {
                                                    if ((uint8_t)sub_1400062d0(v215, v214, local_b8) != 0) break;
                                                    v216 = *(uint64_u *)local_b8;
                                                } else {
                                                    v217 = *(uint64_u *)v215;
                                                    v218 = v216 == v217;
                                                    *(uint64_u *)v215 = v218 ? v216 + ((uint64_t)v214 << 32) : (uint64_t)v217;
                                                    v216 = v218 ? v216 : v217;
                                                    if (*(uint64_u *)local_b8 == (uint64_t)v216) break;
                                                    *(uint64_u *)local_b8 = v216;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v219 = (void *)g_14a9b3718 + v207;
                                    v220 = v209;
                                    for (;;) {
                                        if (((uint32_t)v220 & 0xff0000) == 0) break;
                                        v221 = *(uint32_u *)v208;
                                        v222 = (uint32_t)v220 == v221;
                                        *(uint32_u *)v208 = v222 ? (uint32_t)(v220 - 0x10000) : v221;
                                        v223 = (uint32_t)v220 != v221;
                                        if (v223) {
                                            v220 = v222 ? (uint64_t)(uint32_t)v220 : (uint64_t)v221;
                                        } else {
                                            v224 = *(uint64_u *)v219;
                                            for (;;) {
                                                *(uint64_u *)local_b8 = v224;
                                                for (;;) {
                                                    if (v224 > -1) {
                                                        v225 = *(uint64_u *)v219;
                                                        v226 = v224 == v225;
                                                        *(uint64_u *)v219 = v226 ? v224 + 4294967296 : v225;
                                                        v224 = v226 ? v224 : v225;
                                                        if (*(uint64_u *)local_b8 == (uint64_t)v224) goto break_b308;
                                                        break;
                                                    }
                                                    if ((uint8_t)sub_1400062d0(v219, 1, local_b8) != 0) goto break_b308;
                                                    v224 = *(uint64_u *)local_b8;
                                                }
                                            }
                                        }
                                    break_b308:
                                        if (!v223) break;
                                    }
                                }
                            }
                            v227 = v198->f0x33bb_8;
                            v228 = v198->f0x33ba_8;
                            v229 = (uint64_t)v227 - 1;
                            v230 = ((uint32_t)v227 << 8) | v228;
                            v231 = v198->f0x33ba_16;
                            v232 = (uint16_t)v230 == v231;
                            v198->f0x33ba_16 = v232 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v229 == 0) | v228) | ((uint32_t)(uint8_t)v229 << 8)) : v231;
                            if (v232) {
                                v233 = v229;
                                v4 = __clobbered_r9;
                            } else {
                                v234 = v232 ? (uint64_t)v230 : ((uint64_t)v230 & 0xffffffffffff0000) | v231;
                                for (;;) {
                                    v235 = (uint8_t)(v234 >> 8) - 1;
                                    v236 = v198->f0x33ba_16;
                                    v237 = (uint16_t)v234 == v236;
                                    v198->f0x33ba_16 = v237 ? (uint16_t)(((uint8_t)(v234 >> 8) == 1 ? 255 : (uint32_t)v234 & 0xff) | ((uint32_t)v235 << 8)) : v236;
                                    if ((uint16_t)v234 != v236) {
                                        v234 = v237 ? v234 : (v234 & 0xffffffffffff0000) | v236;
                                    } else {
                                        v233 = v235;
                                        v4 = v235;
                                        break;
                                    }
                                }
                            }
                            a1 = *(ptr_u *)&local_b8[24];
                            if (v233 == 0) {
                                v238 = *(uint16_u *)&g_14a9b3dac;
                                v4 = *(uint16_u *)&g_14a9b3dae;
                                v239 = *(uint32_u *)&g_14a9b3da8;
                                do {
                                    v240 = v238;
                                    *(uint16_u *)(g_14a9b3d20 + (v206 << 1)) = v238;
                                    v241 = (uint32_t)v239;
                                    v242 = (v240 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v241;
                                    v243 = *(uint64_u *)&g_14a9b3da8;
                                    v244 = v242 == v243;
                                    *(uint64_u *)&g_14a9b3da8 = v244 ? (v240 << 48) | (v206 << 32) | v241 : v243;
                                    v239 = v244 ? v242 : v243;
                                    v4 = v239 >> 48;
                                    v238 = v239 >> 32;
                                } while (v242 != v243);
                            }
                            v200 = 0;
                        }
                    } else {
                        v4 = __clobbered_r9;
                    }
                    v245 = v198->f0x33bb_8;
                    v246 = v198->f0x33ba_8;
                    v247 = ((uint32_t)v245 << 8) | v246;
                    v248 = v198->f0x33ba_16;
                    v249 = (uint16_t)v247 == v248;
                    v198->f0x33ba_16 = v249 ? (uint16_t)(((uint32_t)(uint8_t)(v245 + 1) << 8) | v246) : v248;
                    if (v249) {
                        v250 = v245;
                        v251 = v246;
                    } else {
                        v252 = v249 ? (uint64_t)v247 : ((uint64_t)v247 & 0xffffffffffff0000) | v248;
                        for (;;) {
                            v253 = v198->f0x33ba_16;
                            v254 = (uint16_t)v252 == v253;
                            v198->f0x33ba_16 = v254 ? (uint16_t)((uint32_t)v252 + 256) : v253;
                            if ((uint16_t)v252 != v253) {
                                v252 = v254 ? v252 : (v252 & 0xffffffffffff0000) | v253;
                            } else {
                                break;
                            }
                        }
                        v250 = (uint32_t)v252 >> 8;
                        v251 = v252;
                    }
                    *(ptr_u *)&local_b8[48] = a2;
                    *(ptr_u *)&local_b8[24] = a1;
                    *(uint32_u *)&local_b8[40] = v200;
                    if (v250 == 0) {
                        for (;;) {
                        continue_1419f01fb:
                            v255 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v255 >> 32) == 64) continue;
                            v256 = v255 >> 48;
                            v257 = *(uint64_u *)&g_14a9b3da8;
                            v258 = v255 == v257;
                            *(uint64_u *)&g_14a9b3da8 = v258 ? (uint32_t)(v255 + 1) | ((v256 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v256 << 1)) << 48)) : v257;
                            if (v258) {
                                v259 = v255 >> 32;
                            } else {
                                v260 = v258 ? v255 : v257;
                                for (;;) {
                                    if ((uint16_t)(v260 >> 32) == 64) goto continue_1419f01fb;
                                    v261 = v260 >> 48;
                                    v262 = *(uint64_u *)&g_14a9b3da8;
                                    v263 = v260 == v262;
                                    *(uint64_u *)&g_14a9b3da8 = v263 ? (uint32_t)(v260 + 1) | ((v261 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v261 << 1)) << 48)) : v262;
                                    if (v260 != v262) {
                                        v260 = v263 ? v260 : v262;
                                    } else {
                                        v259 = v260 >> 32;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v259 <= 63) break;
                        }
                        v264 = (uint8_t)v259;
                        v265 = v264 | 0x100;
                        v266 = (uint32_t)v251 | 0x100;
                        for (;;) {
                            v267 = v198->f0x33ba_16;
                            v268 = (uint16_t)v266 == v267;
                            v198->f0x33ba_16 = v268 ? v265 : v267;
                            v266 = v268 ? v266 : (v266 & 0xffffffffffff0000) | v267;
                            if (v268) break;
                            v265 = ((uint32_t)v266 & 0xffffff00) | v264;
                        }
                        v251 = v259;
                        v4 = (uint8_t)v259;
                    } else {
                        for (; v251 == 255; v251 = v198->f0x33ba_16) {
                        }
                    }
                    v269 = (uint64_t)v251 * 24;
                    v270 = v269 + (uint64_t)g_14a9b3708;
                    v271 = (void *)g_14a9b3718 + v269;
                    v272 = *(uint32_u *)v270;
                    for (;;) {
                    continue_b189:
                        if ((v272 & 0x10000ff) == 0) {
                            v273 = *(uint32_u *)v270;
                            v274 = v272 == v273;
                            *(uint32_u *)v270 = v274 ? v272 | 0x1000000 : v273;
                            if (v272 == v273) break;
                            v272 = v274 ? (uint64_t)v272 : (uint64_t)v273;
                        } else {
                            v275 = v272;
                            v276 = *(uint32_u *)v270;
                            v277 = v272 == v276;
                            *(uint32_u *)v270 = v277 ? v272 + 0x10000 : v276;
                            if (v272 != v276) {
                                v272 = v277 ? v275 : (uint64_t)v276;
                                continue;
                            }
                            v278 = ((uint32_t)*(uint64_u *)v271 >> 7) & 0xffffff;
                            v279 = *(uint64_u *)v271;
                            v280 = v278;
                            while (v280 != 0) {
                                if (v279 < 4294967296) {
                                    pause();
                                    v279 = *(uint64_u *)v271;
                                } else {
                                    v281 = *(uint64_u *)v271;
                                    v282 = v279 == v281;
                                    *(uint64_u *)v271 = v282 ? v279 + -4294967296 : v281;
                                    v283 = v282 ? v279 : v281;
                                    if (v279 == v283) {
                                        v272 = v275;
                                        goto continue_b189;
                                    }
                                    v279 = v283;
                                }
                                v280 = v280 - 1;
                            }
                            v284 = *(uint64_u *)v271;
                            do {
                                *(uint64_u *)local_b8 = v284;
                                for (; v284 <= 4294967295; v284 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                    if ((uint8_t)sub_140006180(v271, 1, local_b8) != 0) {
                                        v4 = __clobbered_r9;
                                        v272 = v275;
                                        goto continue_b189;
                                    }
                                }
                                v285 = *(uint64_u *)v271;
                                v286 = v284 == v285;
                                *(uint64_u *)v271 = v286 ? v284 + -4294967296 : v285;
                                v284 = v286 ? v284 : v285;
                            } while (*(uint64_u *)local_b8 != (uint64_t)v284);
                            v272 = v275;
                        }
                    }
                    v287 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_b8[56] = (void *)v287 + 5016;
                    v288 = (uint64_t)1 << (v251 & 0x3f);
                    v289 = (void *)v287 + ((uint32_t)v251 >> 6 << 3);
                    v290 = v289 + 5016;
                    *(uint64_u *)v290 = *(uint64_u *)v290 | v288;
                    v291 = v289 + 5008;
                    *(uint64_u *)v291 = *(uint64_u *)v291 | v288;
                    sub_1428390b0((void *)v198 + 160);
                    v292 = v198->f0x33ba_16;
                    v293 = rol64(0xfffffffffffffffe, v292 & 0x3f);
                    v294 = (void *)v287 + ((uint32_t)v292 >> 6 << 3);
                    v295 = v294 + 5016;
                    *(uint64_u *)v295 = *(uint64_u *)v295 & v293;
                    v296 = v294 + 5008;
                    *(uint64_u *)v296 = *(uint64_u *)v296 & v293;
                    v297 = (uint8_t)v198->f0x33ba_16;
                    v298 = v297 * 24;
                    v299 = v298 + (uint64_t)g_14a9b3708;
                    v300 = *(uint32_u *)v299;
                    for (;;) {
                        v301 = *(uint32_u *)v299;
                        v302 = v300 == v301;
                        *(uint32_u *)v299 = v302 ? v300 & 0xfeffffff : v301;
                        v303 = v302 ? (uint64_t)v300 : (uint64_t)v301;
                        if (v300 != v301) {
                            v300 = v303;
                        } else {
                            break;
                        }
                    }
                    if ((v303 & 0xff0000) == 0) {
                        if ((v303 & 0xff00) != 0) {
                            v304 = *(uint32_u *)v299;
                            for (;;) {
                                v305 = *(uint32_u *)v299;
                                v306 = v304 == v305;
                                *(uint32_u *)v299 = v306 ? v304 & 0xffff00ff : v305;
                                v307 = v306 ? (uint64_t)v304 : (uint64_t)v305;
                                if (v304 != v305) {
                                    v304 = v307;
                                } else {
                                    break;
                                }
                            }
                            v308 = (v307 >> 8) & 0xff;
                            if (v308 != 0) {
                                v309 = (void *)g_14a9b3710 + v298;
                                v310 = *(uint64_u *)v309;
                                *(uint64_u *)local_b8 = v310;
                                for (;;) {
                                    if (v310 < 0) {
                                        if ((uint8_t)sub_1400062d0(v309, v308, local_b8) != 0) {
                                            v4 = __clobbered_r9;
                                            break;
                                        }
                                        v310 = *(uint64_u *)local_b8;
                                        v4 = __clobbered_r9;
                                    } else {
                                        v311 = *(uint64_u *)v309;
                                        v312 = v310 == v311;
                                        *(uint64_u *)v309 = v312 ? v310 + ((uint64_t)v308 << 32) : (uint64_t)v311;
                                        v310 = v312 ? v310 : v311;
                                        if (*(uint64_u *)local_b8 == (uint64_t)v310) break;
                                        *(uint64_u *)local_b8 = v310;
                                    }
                                }
                            }
                        }
                    } else {
                        v313 = (void *)g_14a9b3718 + v298;
                        v314 = v303 & 0xfeffffff;
                        for (;;) {
                            if (((uint32_t)v314 & 0xff0000) == 0) break;
                            v315 = *(uint32_u *)v299;
                            v316 = (uint32_t)v314 == v315;
                            *(uint32_u *)v299 = v316 ? (uint32_t)(v314 - 0x10000) : v315;
                            v317 = (uint32_t)v314 != v315;
                            if (v317) {
                                v314 = v316 ? (uint64_t)(uint32_t)v314 : (uint64_t)v315;
                            } else {
                                v318 = *(uint64_u *)v313;
                                for (;;) {
                                    *(uint64_u *)local_b8 = v318;
                                    for (;;) {
                                        if (v318 > -1) {
                                            v319 = *(uint64_u *)v313;
                                            v320 = v318 == v319;
                                            *(uint64_u *)v313 = v320 ? v318 + 4294967296 : v319;
                                            v318 = v320 ? v318 : v319;
                                            if (*(uint64_u *)local_b8 == (uint64_t)v318) goto break_b219;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v313, 1, local_b8) != 0) {
                                            v4 = __clobbered_r9;
                                            goto break_b219;
                                        }
                                        v318 = *(uint64_u *)local_b8;
                                        v4 = __clobbered_r9;
                                    }
                                }
                            }
                        break_b219:
                            if (!v317) break;
                        }
                    }
                    v321 = v198->f0x33bb_8;
                    v322 = v198->f0x33ba_8;
                    v323 = (uint64_t)v321 - 1;
                    v324 = ((uint32_t)v321 << 8) | v322;
                    v325 = v198->f0x33ba_16;
                    v326 = (uint16_t)v324 == v325;
                    v198->f0x33ba_16 = v326 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v323 == 0) | v322) | ((uint32_t)(uint8_t)v323 << 8)) : v325;
                    if (v326) {
                        v327 = v323;
                    } else {
                        v328 = v326 ? (uint64_t)v324 : ((uint64_t)v324 & 0xffffffffffff0000) | v325;
                        for (;;) {
                            v329 = (uint8_t)(v328 >> 8) - 1;
                            v330 = v198->f0x33ba_16;
                            v331 = (uint16_t)v328 == v330;
                            v198->f0x33ba_16 = v331 ? (uint16_t)(((uint8_t)(v328 >> 8) == 1 ? 255 : (uint32_t)v328 & 0xff) | ((uint32_t)v329 << 8)) : v330;
                            if ((uint16_t)v328 != v330) {
                                v328 = v331 ? v328 : (v328 & 0xffffffffffff0000) | v330;
                            } else {
                                v327 = v329;
                                v4 = v329;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_b8[48];
                    a1 = *(ptr_u *)&local_b8[24];
                    v192 = *(ptr_u *)&local_b8[32];
                    if (v327 == 0) {
                        v332 = *(uint16_u *)&g_14a9b3dac;
                        v4 = *(uint16_u *)&g_14a9b3dae;
                        v333 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v334 = v332;
                            *(uint16_u *)(g_14a9b3d20 + (v297 << 1)) = v332;
                            v335 = (uint32_t)v333;
                            v336 = (v334 << 32) | ((uint64_t)(uint16_t)v4 << 48) | v335;
                            v337 = *(uint64_u *)&g_14a9b3da8;
                            v338 = v336 == v337;
                            *(uint64_u *)&g_14a9b3da8 = v338 ? (v334 << 48) | (v297 << 32) | v335 : v337;
                            v333 = v338 ? v336 : v337;
                            v4 = v333 >> 48;
                            v332 = v333 >> 32;
                        } while (v336 != v337);
                    }
                    if (*(uint8_t *)&local_b8[40] == 0) {
                        v339 = v198->f0x33bb_8;
                        v340 = v198->f0x33ba_8;
                        v341 = ((uint32_t)v339 << 8) | v340;
                        v342 = v198->f0x33ba_16;
                        v343 = (uint16_t)v341 == v342;
                        v198->f0x33ba_16 = v343 ? (uint16_t)(((uint32_t)(uint8_t)(v339 + 1) << 8) | v340) : v342;
                        if (v343) {
                            v344 = v339;
                            v345 = v340;
                        } else {
                            v346 = v343 ? (uint64_t)v341 : ((uint64_t)v341 & 0xffffffffffff0000) | v342;
                            for (;;) {
                                v347 = v198->f0x33ba_16;
                                v348 = (uint16_t)v346 == v347;
                                v198->f0x33ba_16 = v348 ? (uint16_t)((uint32_t)v346 + 256) : v347;
                                if ((uint16_t)v346 != v347) {
                                    v346 = v348 ? v346 : (v346 & 0xffffffffffff0000) | v347;
                                } else {
                                    break;
                                }
                            }
                            v344 = (uint32_t)v346 >> 8;
                            v345 = v346;
                        }
                        if (v344 == 0) {
                            for (;;) {
                            continue_1419f07ee:
                                v349 = *(uint64_u *)&g_14a9b3da8;
                                if ((uint16_t)(v349 >> 32) == 64) continue;
                                v350 = v349 >> 48;
                                v351 = *(uint64_u *)&g_14a9b3da8;
                                v352 = v349 == v351;
                                *(uint64_u *)&g_14a9b3da8 = v352 ? (uint32_t)(v349 + 1) | ((v350 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v350 << 1)) << 48)) : v351;
                                if (v352) {
                                    v353 = v349 >> 32;
                                } else {
                                    v354 = v352 ? v349 : v351;
                                    for (;;) {
                                        if ((uint16_t)(v354 >> 32) == 64) goto continue_1419f07ee;
                                        v355 = v354 >> 48;
                                        v356 = *(uint64_u *)&g_14a9b3da8;
                                        v357 = v354 == v356;
                                        *(uint64_u *)&g_14a9b3da8 = v357 ? (uint32_t)(v354 + 1) | ((v355 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v355 << 1)) << 48)) : v356;
                                        if (v354 != v356) {
                                            v354 = v357 ? v354 : v356;
                                        } else {
                                            v353 = v354 >> 32;
                                            break;
                                        }
                                    }
                                }
                                if ((uint8_t)v353 <= 63) break;
                            }
                            v358 = (uint8_t)v353;
                            v359 = v358 | 0x100;
                            v360 = (uint32_t)v345 | 0x100;
                            for (;;) {
                                v361 = v198->f0x33ba_16;
                                v362 = (uint16_t)v360 == v361;
                                v198->f0x33ba_16 = v362 ? v359 : v361;
                                v360 = v362 ? v360 : (v360 & 0xffffffffffff0000) | v361;
                                if (v362) break;
                                v359 = ((uint32_t)v360 & 0xffffff00) | v358;
                            }
                            v345 = v353;
                            v4 = (uint8_t)v353;
                        } else {
                            for (; v345 == 255; v345 = v198->f0x33ba_16) {
                            }
                        }
                        v363 = (uint64_t)v345 * 24;
                        v364 = v363 + (uint64_t)g_14a9b3708;
                        v365 = (void *)g_14a9b3710 + v363;
                        v366 = *(uint32_u *)v364;
                        for (;;) {
                        continue_b264:
                            if ((v366 & 0x1ff0000) == 0) {
                                v367 = *(uint32_u *)v364;
                                v368 = v366 == v367;
                                *(uint32_u *)v364 = v368 ? v366 + 1 : v367;
                                if (v366 == v367) break;
                                v366 = v368 ? (uint64_t)v366 : (uint64_t)v367;
                            } else {
                                v369 = v366;
                                v370 = *(uint32_u *)v364;
                                v371 = v366 == v370;
                                *(uint32_u *)v364 = v371 ? v366 + 256 : v370;
                                if (v366 != v370) {
                                    v366 = v371 ? v369 : (uint64_t)v370;
                                    continue;
                                }
                                v372 = ((uint32_t)*(uint64_u *)v365 >> 7) & 0xffffff;
                                v373 = *(uint64_u *)v365;
                                v374 = v372;
                                while (v374 != 0) {
                                    if (v373 < 4294967296) {
                                        pause();
                                        v373 = *(uint64_u *)v365;
                                    } else {
                                        v375 = *(uint64_u *)v365;
                                        v376 = v373 == v375;
                                        *(uint64_u *)v365 = v376 ? v373 + -4294967296 : v375;
                                        v377 = v376 ? v373 : v375;
                                        if (v373 == v377) {
                                            v366 = v369;
                                            goto continue_b264;
                                        }
                                        v373 = v377;
                                    }
                                    v374 = v374 - 1;
                                }
                                v378 = *(uint64_u *)v365;
                                do {
                                    *(uint64_u *)local_b8 = v378;
                                    for (; v378 <= 4294967295; v378 = *(uint64_u *)local_b8, v4 = __clobbered_r9) {
                                        if ((uint8_t)sub_140006180(v365, 1, local_b8) != 0) {
                                            v4 = __clobbered_r9;
                                            v366 = v369;
                                            goto continue_b264;
                                        }
                                    }
                                    v379 = *(uint64_u *)v365;
                                    v380 = v378 == v379;
                                    *(uint64_u *)v365 = v380 ? v378 + -4294967296 : v379;
                                    v378 = v380 ? v378 : v379;
                                } while (*(uint64_u *)local_b8 != (uint64_t)v378);
                                v366 = v369;
                            }
                        }
                        a1 = *(ptr_u *)&local_b8[24];
                        v192 = *(ptr_u *)&local_b8[32];
                        v381 = *(uint64_u *)&local_b8[56] + ((uint64_t)((uint32_t)v345 >> 6) << 3);
                        *(uint64_u *)v381 = *(uint64_u *)v381 | ((uint64_t)1 << (v345 & 0x3f));
                    }
                }
            L_b280:
                v382 = sub_144f01400(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                if (v382 != 0) {
                    sub_142cfa4a0(v382 + 16, v192);
                    v4 = __clobbered_r9;
                }
            }
        }
    } else if (v190 == 3) {
        v383 = (struct s_1419ef4f0_36 *)sub_144f03110(a2->f0x9c_32);
        if (v383 == NULL) {
            v384 = a2;
        } else {
            v385 = v383->f0x50_32;
            if (v385 != 0x1ffff) {
                v386 = *(ptr_u *)&g_14abb6918;
                v387 = v385 & 0x1ffff;
                v388 = *(uint32_u *)(v386->f0x28_64 + ((uint64_t)v387 << 2));
                if ((~v388 & v386->f0x30_32) != 0) {
                    v4 = v388;
                } else {
                    v389 = v388 & 0x7fe0000;
                    if (v389 != (v385 & 0xfffe0000)) {
                        v4 = v389;
                    } else {
                        v390 = (void *)v386->f0x0_64;
                        if (v390 != NULL) {
                            v384 = v390 + v387 * v386->f0x8_32;
                            v4 = v389;
                            goto L_b150;
                        }
                        v4 = v389;
                    }
                }
            }
            v391 = v383->f0x4c_32;
            if (v391 == 0x1ffff) {
                v384 = a2;
            } else {
                v392 = *(ptr_u *)&g_14abb6918;
                v393 = v391 & 0x1ffff;
                v394 = *(uint32_u *)(v392->f0x28_64 + ((uint64_t)v393 << 2));
                v395 = ~v394 & v392->f0x30_32;
                if (v395 != 0) {
                    v4 = v395;
                    v384 = a2;
                } else if ((v394 & 0x7fe0000) != (v391 & 0xfffe0000)) {
                    v4 = v395;
                    v384 = a2;
                } else {
                    v396 = (void *)v392->f0x0_64;
                    if (v396 == NULL) {
                        v4 = v395;
                        v384 = a2;
                    } else {
                        v384 = v396 + v393 * v392->f0x8_32;
                        v4 = v395;
                    }
                }
            }
        }
    L_b150:
        v397 = v384->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v397) != 0) {
            v398 = (struct s_1419ef4f0_42 *)sub_144e23bb0(v397);
            if (v398 == NULL || (v398->f0x10_8 & 3) == 0) {
                if (0.0f > as_f32((uint32_t)a3)) {
                    sub_141ac8ea0(sub_144e63d10(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)), local_b8, v384);
                    v399 = *(uint128_t *)local_b8;
                    v400 = v_shuffle32x4(v_fmul32x4(v399, v399), 0, 0, 1, 2, 7);
                    v401 = v_fadd32x4(v_shuffle32x4(v400, v400, 0, 2, 4, 6), v_shuffle32x4(v400, v400, 1, 3, 5, 7));
                    a3 = v_fadd32x4(v_shuffle32x4(v401, v401, 0, 2, 4, 6), v_shuffle32x4(v401, v401, 1, 3, 5, 7));
                    v4 = __clobbered_r9;
                }
                if (as_f32((uint32_t)a3) >= 0.010000001f) {
                    v402 = (struct s_1419ef4f0_43 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    v403 = sub_144f01400(v402->f0x9c_32);
                    if (v403 != 0) {
                        sub_142cf9820(v403 + 16, v384);
                        v402 = (struct s_1419ef4f0_43 *)(a1->f0x8_64 & 0xfffffffffffffff0);
                        v4 = __clobbered_r9;
                    }
                    if ((uint8_t)sub_144e23920(v402->f0x9c_32) == 0) {
                        sub_140c4abf0(v384, 0x5fffd3d2, 0);
                        v4 = __clobbered_r9;
                    }
                }
            }
        }
    }
    v404 = (struct s_1419ef4f0_44 *)sub_144da6540(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v404 != NULL) {
        v405 = (struct s_142821270_0 *)v404->f0x1130_64;
        if (v405 != NULL) {
            sub_142821270(v405, a2, a3, v4);
        }
    }
    return;
}
