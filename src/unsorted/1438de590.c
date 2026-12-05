#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438de590.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/141b934d0.h"
#include "unsorted/142076b40.h"
#include "unsorted/142094c00.h"
#include "unsorted/143cae340.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

void sub_1438de590(struct s_1438de590_0 *a1, struct s_1438de590_1 *a2)
{
    struct s_1438de590_33 *v1;
    uint8_t v2, v3, v13, v50, v73, v74, v79, v81, v92, v102, v139, v162, v163, v168, v170, v181, v191,
        v228, v251, v252, v257, v259;
    struct s_1438de590_41 *v4;
    bool v5, v12, v18, v22, v26, v34, v37, v42, v46, v58, v64, v68, v69, v72, v78, v83, v91, v94, v101,
        v107, v111, v115, v123, v126, v131, v135, v147, v153, v157, v158, v161, v167, v172, v180, v183,
        v190, v196, v200, v204, v212, v215, v220, v224, v236, v242, v246, v247, v250, v256, v261, v269;
    uint16_t v6, v8, v11, v14, v25, v28, v77, v82, v84, v85, v95, v97, v100, v103, v114, v117, v166, v171,
        v173, v174, v184, v186, v189, v192, v203, v206, v255, v260, v262, v263;
    uint64_t v7, v9, v15, v16, v17, v19, v20, v21, v27, v29, v30, v35, v49, v51, v52, v53, v54, v66, v80,
        v86, v87, v88, v89, v90, v96, v98, v104, v105, v106, v108, v109, v110, v116, v118, v119, v124,
        v138, v140, v141, v142, v143, v155, v169, v175, v176, v177, v178, v179, v185, v187, v193, v194,
        v195, v197, v198, v199, v205, v207, v208, v213, v227, v229, v230, v231, v232, v244, v258, v264,
        v265, v266, v267, v268;
    uint32_t v10, v23, v24, v32, v33, v36, v38, v40, v55, v56, v57, v59, v60, v67, v75, v76, v99, v112,
        v113, v121, v122, v125, v127, v129, v144, v145, v146, v148, v149, v156, v164, v165, v188, v201,
        v202, v210, v211, v214, v216, v218, v233, v234, v235, v237, v238, v245, v253, v254;
    void *v31, *v61, *v65, *v120, *v150, *v154, *v209, *v239, *v243;
    int64_t v39, v41, v43, v44, v45, v62, v63, v70, v71, v128, v130, v132, v133, v134, v151, v152, v159,
        v160, v217, v219, v221, v222, v223, v240, v241, v248, v249;
    struct s_142094c00_2 *v47;
    struct s_1438de590_36 *v48, *v137, *v226;
    struct s_1438de590_39 *v93;
    struct s_142076b40_1 *v136;
    struct s_1438de590_37 *v182;
    struct s_143cae560_2 *v225;
    struct s_1438de590_34 *v270;
    uint8_t local_50[16];

    v1 = (struct s_1438de590_33 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0) {
        v2 = v1->f0x30_8;
        if (v2 == 2) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v4 = (struct s_1438de590_41 *)sub_144db7a10(v1->f0x9c_32);
            v5 = v4 == NULL;
            if (v5 || v3 == 0) {
                if (!v5) {
                    sub_142094c00(v4->f0x8_64, a1->f0x155_8, a2);
                }
            } else {
                v6 = v4->f0x214_16;
                v7 = (uint64_t)v6 & 0xff;
                if (v7 != 255) {
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                        sub_142094c00(v4->f0x8_64, a1->f0x155_8, a2);
                        goto L_b1;
                    }
                }
                v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
                v9 = v6;
                v10 = v6;
                for (;;) {
                    v11 = v4->f0x214_16;
                    v12 = (uint16_t)v9 == v11;
                    v4->f0x214_16 = v12 ? v8 : v11;
                    v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
                    if (v12) break;
                    v8 = (uint32_t)v9 + 256;
                    v10 = v9;
                }
                *(ptr_u *)&local_50[8] = a2;
                if ((uint16_t)v10 > 255) {
                    if ((uint8_t)v10 != 255) {
                        v13 = v10;
                    } else {
                        do {
                            v14 = v4->f0x214_16;
                        } while ((uint8_t)v14 == 255);
                        v13 = v14;
                    }
                } else {
                    for (;;) {
                    continue_1438de976:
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
                                if ((uint16_t)(v19 >> 32) == 64) goto continue_1438de976;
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
                    v25 = v4->f0x214_16;
                    v26 = (uint16_t)v24 == v25;
                    v4->f0x214_16 = v26 ? (uint16_t)(v23 | 0x100) : v25;
                    v27 = v26 ? (uint64_t)v24 : ((uint64_t)v24 & 0xffffffffffff0000) | v25;
                    while (!v26) {
                        v28 = v4->f0x214_16;
                        v26 = (uint16_t)v27 == v28;
                        v4->f0x214_16 = v26 ? (uint16_t)(((uint32_t)v27 & 0xffffff00) | v23) : v28;
                        v27 = v26 ? v27 : (v27 & 0xffffffffffff0000) | v28;
                    }
                }
                v29 = (uint64_t)v13 * 24;
                v30 = v29 + (uint64_t)g_14a9b3708;
                v31 = (void *)g_14a9b3710 + v29;
                v32 = *(uint32_u *)v30;
                for (;;) {
                continue_b100:
                    if ((v32 & 0x1ff0000) == 0) {
                        v33 = *(uint32_u *)v30;
                        v34 = v32 == v33;
                        *(uint32_u *)v30 = v34 ? v32 + 1 : v33;
                        if (v32 == v33) break;
                        v32 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                    } else {
                        v35 = v32;
                        v36 = *(uint32_u *)v30;
                        v37 = v32 == v36;
                        *(uint32_u *)v30 = v37 ? v32 + 256 : v36;
                        if (v32 != v36) {
                            v32 = v37 ? v35 : (uint64_t)v36;
                            continue;
                        }
                        v38 = ((uint32_t)*(uint64_u *)v31 >> 7) & 0xffffff;
                        v39 = *(uint64_u *)v31;
                        v40 = v38;
                        while (v40 != 0) {
                            if (v39 < 4294967296) {
                                pause();
                                v39 = *(uint64_u *)v31;
                            } else {
                                v41 = *(uint64_u *)v31;
                                v42 = v39 == v41;
                                *(uint64_u *)v31 = v42 ? v39 + -4294967296 : v41;
                                v43 = v42 ? v39 : v41;
                                if (v39 == v43) {
                                    v32 = v35;
                                    goto continue_b100;
                                }
                                v39 = v43;
                            }
                            v40 = v40 - 1;
                        }
                        v44 = *(uint64_u *)v31;
                        do {
                            *(uint64_u *)local_50 = v44;
                            for (; v44 <= 4294967295; v44 = *(uint64_u *)local_50) {
                                if ((uint8_t)sub_140006180(v31, 1, local_50) != 0) {
                                    v32 = v35;
                                    goto continue_b100;
                                }
                            }
                            v45 = *(uint64_u *)v31;
                            v46 = v44 == v45;
                            *(uint64_u *)v31 = v46 ? v44 + -4294967296 : v45;
                            v44 = v46 ? v44 : v45;
                        } while (*(uint64_u *)local_50 != (uint64_t)v44);
                        v32 = v35;
                    }
                }
                v47 = *(ptr_u *)&local_50[8];
                v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
                *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
                sub_142094c00(v4->f0x8_64, a1->f0x155_8, v47);
                v50 = v4->f0x214_16;
                v51 = (uint64_t)v48 + ((uint64_t)((uint32_t)v50 >> 6) << 3) + 5016;
                *(uint64_u *)v51 = *(uint64_u *)v51 & rol64(0xfffffffffffffffe, v50 & 0x3f);
                v52 = (uint8_t)v4->f0x214_16;
                v53 = v52 * 24;
                v54 = v53 + (uint64_t)g_14a9b3708;
                v55 = *(uint32_u *)v54 - 1;
                *(uint32_u *)v54 = v55;
                if ((uint8_t)v55 == 0) {
                    if ((v55 & 0xff0000) == 0) {
                        if ((v55 & 0xff00) != 0) {
                            v56 = *(uint32_u *)v54;
                            for (;;) {
                                v57 = *(uint32_u *)v54;
                                v58 = v56 == v57;
                                *(uint32_u *)v54 = v58 ? v56 & 0xffff00ff : v57;
                                v59 = v58 ? (uint64_t)v56 : (uint64_t)v57;
                                if (v56 != v57) {
                                    v56 = v59;
                                } else {
                                    break;
                                }
                            }
                            v60 = (v59 >> 8) & 0xff;
                            if (v60 != 0) {
                                v61 = (void *)g_14a9b3710 + v53;
                                v62 = *(uint64_u *)v61;
                                *(uint64_u *)local_50 = v62;
                                for (;;) {
                                    if (v62 < 0) {
                                        if ((uint8_t)sub_1400062d0(v61, v60, local_50) != 0) break;
                                        v62 = *(uint64_u *)local_50;
                                    } else {
                                        v63 = *(uint64_u *)v61;
                                        v64 = v62 == v63;
                                        *(uint64_u *)v61 = v64 ? v62 + ((uint64_t)v60 << 32) : (uint64_t)v63;
                                        v62 = v64 ? v62 : v63;
                                        if (*(uint64_u *)local_50 == (uint64_t)v62) break;
                                        *(uint64_u *)local_50 = v62;
                                    }
                                }
                            }
                        }
                    } else {
                        v65 = (void *)g_14a9b3718 + v53;
                        v66 = v55;
                        for (;;) {
                            if (((uint32_t)v66 & 0xff0000) == 0) break;
                            v67 = *(uint32_u *)v54;
                            v68 = (uint32_t)v66 == v67;
                            *(uint32_u *)v54 = v68 ? (uint32_t)(v66 - 0x10000) : v67;
                            v69 = (uint32_t)v66 != v67;
                            if (v69) {
                                v66 = v68 ? (uint64_t)(uint32_t)v66 : (uint64_t)v67;
                            } else {
                                v70 = *(uint64_u *)v65;
                                for (;;) {
                                    *(uint64_u *)local_50 = v70;
                                    for (;;) {
                                        if (v70 > -1) {
                                            v71 = *(uint64_u *)v65;
                                            v72 = v70 == v71;
                                            *(uint64_u *)v65 = v72 ? v70 + 4294967296 : v71;
                                            v70 = v72 ? v70 : v71;
                                            if (*(uint64_u *)local_50 == (uint64_t)v70) goto break_b176;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v65, 1, local_50) != 0) goto break_b176;
                                        v70 = *(uint64_u *)local_50;
                                    }
                                }
                            }
                        break_b176:
                            if (!v69) break;
                        }
                    }
                }
                v73 = v4->f0x215_8;
                v74 = v4->f0x214_8;
                v75 = (uint64_t)v73 - 1;
                v76 = ((uint32_t)v73 << 8) | v74;
                v77 = v4->f0x214_16;
                v78 = (uint16_t)v76 == v77;
                v4->f0x214_16 = v78 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v75 == 0) | v74) | ((uint32_t)(uint8_t)v75 << 8)) : v77;
                if (v78) {
                    v79 = v75;
                } else {
                    v80 = v78 ? (uint64_t)v76 : ((uint64_t)v76 & 0xffffffffffff0000) | v77;
                    for (;;) {
                        v81 = (uint8_t)(v80 >> 8) - 1;
                        v82 = v4->f0x214_16;
                        v83 = (uint16_t)v80 == v82;
                        v4->f0x214_16 = v83 ? (uint16_t)(((uint8_t)(v80 >> 8) == 1 ? 255 : (uint32_t)v80 & 0xff) | ((uint32_t)v81 << 8)) : v82;
                        if ((uint16_t)v80 != v82) {
                            v80 = v83 ? v80 : (v80 & 0xffffffffffff0000) | v82;
                        } else {
                            v79 = v81;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_50[8];
                if (v79 == 0) {
                    v84 = *(uint16_u *)&g_14a9b3dac;
                    v85 = *(uint16_u *)&g_14a9b3dae;
                    v86 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v87 = v84;
                        *(uint16_u *)(g_14a9b3d20 + (v52 << 1)) = v84;
                        v88 = (uint32_t)v86;
                        v89 = (v87 << 32) | ((uint64_t)v85 << 48) | v88;
                        v90 = *(uint64_u *)&g_14a9b3da8;
                        v91 = v89 == v90;
                        *(uint64_u *)&g_14a9b3da8 = v91 ? (v87 << 48) | (v52 << 32) | v88 : v90;
                        v86 = v91 ? v89 : v90;
                        v84 = v86 >> 32;
                        v85 = v86 >> 48;
                    } while (v89 != v90);
                }
            }
        } else if (v2 == 4) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v92 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v93 = (struct s_1438de590_39 *)sub_144dd11e0(v1->f0x9c_32);
            v94 = v93 == NULL;
            if (v94 || v92 == 0) {
                if (!v94) {
                    sub_142076b40(v93, a2);
                }
            } else {
                v95 = v93->f0x214_16;
                v96 = (uint64_t)v95 & 0xff;
                if (v96 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v96 >> 6) << 3) + 5016) >> ((uint64_t)v95 & 0x3f)) & 1)) {
                    v97 = ((uint32_t)v95 & 0xffffff00) + v96 + 256;
                    v98 = v95;
                    v99 = v95;
                    for (;;) {
                        v100 = v93->f0x214_16;
                        v101 = (uint16_t)v98 == v100;
                        v93->f0x214_16 = v101 ? v97 : v100;
                        v98 = v101 ? v98 : (v98 & 0xffffffffffff0000) | v100;
                        if (v101) break;
                        v97 = (uint32_t)v98 + 256;
                        v99 = v98;
                    }
                    *(ptr_u *)&local_50[8] = a2;
                    if ((uint16_t)v99 > 255) {
                        if ((uint8_t)v99 != 255) {
                            v102 = v99;
                        } else {
                            do {
                                v103 = v93->f0x214_16;
                            } while ((uint8_t)v103 == 255);
                            v102 = v103;
                        }
                    } else {
                        for (;;) {
                        continue_1438de8a7:
                            v104 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v104 >> 32) == 64) continue;
                            v105 = v104 >> 48;
                            v106 = *(uint64_u *)&g_14a9b3da8;
                            v107 = v104 == v106;
                            *(uint64_u *)&g_14a9b3da8 = v107 ? (uint32_t)(v104 + 1) | ((v105 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v105 << 1)) << 48)) : v106;
                            if (v107) {
                                v102 = v104 >> 32;
                            } else {
                                v108 = v107 ? v104 : v106;
                                for (;;) {
                                    if ((uint16_t)(v108 >> 32) == 64) goto continue_1438de8a7;
                                    v109 = v108 >> 48;
                                    v110 = *(uint64_u *)&g_14a9b3da8;
                                    v111 = v108 == v110;
                                    *(uint64_u *)&g_14a9b3da8 = v111 ? (uint32_t)(v108 + 1) | ((v109 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v109 << 1)) << 48)) : v110;
                                    if (v108 != v110) {
                                        v108 = v111 ? v108 : v110;
                                    } else {
                                        v102 = v108 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v102 <= 63) break;
                        }
                        v112 = v102;
                        v113 = v99 | 0x100;
                        v114 = v93->f0x214_16;
                        v115 = (uint16_t)v113 == v114;
                        v93->f0x214_16 = v115 ? (uint16_t)(v112 | 0x100) : v114;
                        v116 = v115 ? (uint64_t)v113 : ((uint64_t)v113 & 0xffffffffffff0000) | v114;
                        while (!v115) {
                            v117 = v93->f0x214_16;
                            v115 = (uint16_t)v116 == v117;
                            v93->f0x214_16 = v115 ? (uint16_t)(((uint32_t)v116 & 0xffffff00) | v112) : v117;
                            v116 = v115 ? v116 : (v116 & 0xffffffffffff0000) | v117;
                        }
                    }
                    v118 = (uint64_t)v102 * 24;
                    v119 = v118 + (uint64_t)g_14a9b3708;
                    v120 = (void *)g_14a9b3710 + v118;
                    v121 = *(uint32_u *)v119;
                    for (;;) {
                    continue_b74:
                        if ((v121 & 0x1ff0000) == 0) {
                            v122 = *(uint32_u *)v119;
                            v123 = v121 == v122;
                            *(uint32_u *)v119 = v123 ? v121 + 1 : v122;
                            if (v121 == v122) break;
                            v121 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                        } else {
                            v124 = v121;
                            v125 = *(uint32_u *)v119;
                            v126 = v121 == v125;
                            *(uint32_u *)v119 = v126 ? v121 + 256 : v125;
                            if (v121 != v125) {
                                v121 = v126 ? v124 : (uint64_t)v125;
                                continue;
                            }
                            v127 = ((uint32_t)*(uint64_u *)v120 >> 7) & 0xffffff;
                            v128 = *(uint64_u *)v120;
                            v129 = v127;
                            while (v129 != 0) {
                                if (v128 < 4294967296) {
                                    pause();
                                    v128 = *(uint64_u *)v120;
                                } else {
                                    v130 = *(uint64_u *)v120;
                                    v131 = v128 == v130;
                                    *(uint64_u *)v120 = v131 ? v128 + -4294967296 : v130;
                                    v132 = v131 ? v128 : v130;
                                    if (v128 == v132) {
                                        v121 = v124;
                                        goto continue_b74;
                                    }
                                    v128 = v132;
                                }
                                v129 = v129 - 1;
                            }
                            v133 = *(uint64_u *)v120;
                            do {
                                *(uint64_u *)local_50 = v133;
                                for (; v133 <= 4294967295; v133 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180(v120, 1, local_50) != 0) {
                                        v121 = v124;
                                        goto continue_b74;
                                    }
                                }
                                v134 = *(uint64_u *)v120;
                                v135 = v133 == v134;
                                *(uint64_u *)v120 = v135 ? v133 + -4294967296 : v134;
                                v133 = v135 ? v133 : v134;
                            } while (*(uint64_u *)local_50 != (uint64_t)v133);
                            v121 = v124;
                        }
                    }
                    v136 = *(ptr_u *)&local_50[8];
                    v137 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v138 = (uint64_t)v137 + ((uint64_t)((uint32_t)v102 >> 6) << 3) + 5016;
                    *(uint64_u *)v138 = *(uint64_u *)v138 | ((uint64_t)1 << (v102 & 0x3f));
                    sub_142076b40(v93, v136);
                    v139 = v93->f0x214_16;
                    v140 = (uint64_t)v137 + ((uint64_t)((uint32_t)v139 >> 6) << 3) + 5016;
                    *(uint64_u *)v140 = *(uint64_u *)v140 & rol64(0xfffffffffffffffe, v139 & 0x3f);
                    v141 = (uint8_t)v93->f0x214_16;
                    v142 = v141 * 24;
                    v143 = v142 + (uint64_t)g_14a9b3708;
                    v144 = *(uint32_u *)v143 - 1;
                    *(uint32_u *)v143 = v144;
                    if ((uint8_t)v144 == 0) {
                        if ((v144 & 0xff0000) == 0) {
                            if ((v144 & 0xff00) != 0) {
                                v145 = *(uint32_u *)v143;
                                for (;;) {
                                    v146 = *(uint32_u *)v143;
                                    v147 = v145 == v146;
                                    *(uint32_u *)v143 = v147 ? v145 & 0xffff00ff : v146;
                                    v148 = v147 ? (uint64_t)v145 : (uint64_t)v146;
                                    if (v145 != v146) {
                                        v145 = v148;
                                    } else {
                                        break;
                                    }
                                }
                                v149 = (v148 >> 8) & 0xff;
                                if (v149 != 0) {
                                    v150 = (void *)g_14a9b3710 + v142;
                                    v151 = *(uint64_u *)v150;
                                    *(uint64_u *)local_50 = v151;
                                    for (;;) {
                                        if (v151 < 0) {
                                            if ((uint8_t)sub_1400062d0(v150, v149, local_50) != 0) break;
                                            v151 = *(uint64_u *)local_50;
                                        } else {
                                            v152 = *(uint64_u *)v150;
                                            v153 = v151 == v152;
                                            *(uint64_u *)v150 = v153 ? v151 + ((uint64_t)v149 << 32) : (uint64_t)v152;
                                            v151 = v153 ? v151 : v152;
                                            if (*(uint64_u *)local_50 == (uint64_t)v151) break;
                                            *(uint64_u *)local_50 = v151;
                                        }
                                    }
                                }
                            }
                        } else {
                            v154 = (void *)g_14a9b3718 + v142;
                            v155 = v144;
                            for (;;) {
                                if (((uint32_t)v155 & 0xff0000) == 0) break;
                                v156 = *(uint32_u *)v143;
                                v157 = (uint32_t)v155 == v156;
                                *(uint32_u *)v143 = v157 ? (uint32_t)(v155 - 0x10000) : v156;
                                v158 = (uint32_t)v155 != v156;
                                if (v158) {
                                    v155 = v157 ? (uint64_t)(uint32_t)v155 : (uint64_t)v156;
                                } else {
                                    v159 = *(uint64_u *)v154;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v159;
                                        for (;;) {
                                            if (v159 > -1) {
                                                v160 = *(uint64_u *)v154;
                                                v161 = v159 == v160;
                                                *(uint64_u *)v154 = v161 ? v159 + 4294967296 : v160;
                                                v159 = v161 ? v159 : v160;
                                                if (*(uint64_u *)local_50 == (uint64_t)v159) goto break_b162;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v154, 1, local_50) != 0) goto break_b162;
                                            v159 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b162:
                                if (!v158) break;
                            }
                        }
                    }
                    v162 = v93->f0x215_8;
                    v163 = v93->f0x214_8;
                    v164 = (uint64_t)v162 - 1;
                    v165 = ((uint32_t)v162 << 8) | v163;
                    v166 = v93->f0x214_16;
                    v167 = (uint16_t)v165 == v166;
                    v93->f0x214_16 = v167 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v164 == 0) | v163) | ((uint32_t)(uint8_t)v164 << 8)) : v166;
                    if (v167) {
                        v168 = v164;
                    } else {
                        v169 = v167 ? (uint64_t)v165 : ((uint64_t)v165 & 0xffffffffffff0000) | v166;
                        for (;;) {
                            v170 = (uint8_t)(v169 >> 8) - 1;
                            v171 = v93->f0x214_16;
                            v172 = (uint16_t)v169 == v171;
                            v93->f0x214_16 = v172 ? (uint16_t)(((uint8_t)(v169 >> 8) == 1 ? 255 : (uint32_t)v169 & 0xff) | ((uint32_t)v170 << 8)) : v171;
                            if ((uint16_t)v169 != v171) {
                                v169 = v172 ? v169 : (v169 & 0xffffffffffff0000) | v171;
                            } else {
                                v168 = v170;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_50[8];
                    if (v168 == 0) {
                        v173 = *(uint16_u *)&g_14a9b3dac;
                        v174 = *(uint16_u *)&g_14a9b3dae;
                        v175 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v176 = v173;
                            *(uint16_u *)(g_14a9b3d20 + (v141 << 1)) = v173;
                            v177 = (uint32_t)v175;
                            v178 = (v176 << 32) | ((uint64_t)v174 << 48) | v177;
                            v179 = *(uint64_u *)&g_14a9b3da8;
                            v180 = v178 == v179;
                            *(uint64_u *)&g_14a9b3da8 = v180 ? (v176 << 48) | (v141 << 32) | v177 : v179;
                            v175 = v180 ? v178 : v179;
                            v173 = v175 >> 32;
                            v174 = v175 >> 48;
                        } while (v178 != v179);
                    }
                } else {
                    sub_142076b40(v93, a2);
                }
            }
        } else if (v2 == 3) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v181 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v182 = (struct s_1438de590_37 *)sub_144e63d10(v1->f0x9c_32);
            v183 = v182 == NULL;
            if (v183 || v181 == 0) {
                if (!v183) {
                    sub_143cae560(v182->f0x860_64, a1, a2);
                }
            } else {
                v184 = v182->f0x214_16;
                v185 = (uint64_t)v184 & 0xff;
                if (v185 == 255 || !((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v185 >> 6) << 3) + 5016) >> ((uint64_t)v184 & 0x3f)) & 1)) {
                    v186 = ((uint32_t)v184 & 0xffffff00) + v185 + 256;
                    v187 = v184;
                    v188 = v184;
                    for (;;) {
                        v189 = v182->f0x214_16;
                        v190 = (uint16_t)v187 == v189;
                        v182->f0x214_16 = v190 ? v186 : v189;
                        v187 = v190 ? v187 : (v187 & 0xffffffffffff0000) | v189;
                        if (v190) break;
                        v186 = (uint32_t)v187 + 256;
                        v188 = v187;
                    }
                    *(ptr_u *)&local_50[8] = a2;
                    if ((uint16_t)v188 > 255) {
                        if ((uint8_t)v188 != 255) {
                            v191 = v188;
                        } else {
                            do {
                                v192 = v182->f0x214_16;
                            } while ((uint8_t)v192 == 255);
                            v191 = v192;
                        }
                    } else {
                        for (;;) {
                        continue_1438dea45:
                            v193 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v193 >> 32) == 64) continue;
                            v194 = v193 >> 48;
                            v195 = *(uint64_u *)&g_14a9b3da8;
                            v196 = v193 == v195;
                            *(uint64_u *)&g_14a9b3da8 = v196 ? (uint32_t)(v193 + 1) | ((v194 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v194 << 1)) << 48)) : v195;
                            if (v196) {
                                v191 = v193 >> 32;
                            } else {
                                v197 = v196 ? v193 : v195;
                                for (;;) {
                                    if ((uint16_t)(v197 >> 32) == 64) goto continue_1438dea45;
                                    v198 = v197 >> 48;
                                    v199 = *(uint64_u *)&g_14a9b3da8;
                                    v200 = v197 == v199;
                                    *(uint64_u *)&g_14a9b3da8 = v200 ? (uint32_t)(v197 + 1) | ((v198 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v198 << 1)) << 48)) : v199;
                                    if (v197 != v199) {
                                        v197 = v200 ? v197 : v199;
                                    } else {
                                        v191 = v197 >> 32;
                                        break;
                                    }
                                }
                            }
                            if (v191 <= 63) break;
                        }
                        v201 = v191;
                        v202 = v188 | 0x100;
                        v203 = v182->f0x214_16;
                        v204 = (uint16_t)v202 == v203;
                        v182->f0x214_16 = v204 ? (uint16_t)(v201 | 0x100) : v203;
                        v205 = v204 ? (uint64_t)v202 : ((uint64_t)v202 & 0xffffffffffff0000) | v203;
                        while (!v204) {
                            v206 = v182->f0x214_16;
                            v204 = (uint16_t)v205 == v206;
                            v182->f0x214_16 = v204 ? (uint16_t)(((uint32_t)v205 & 0xffffff00) | v201) : v206;
                            v205 = v204 ? v205 : (v205 & 0xffffffffffff0000) | v206;
                        }
                    }
                    v207 = (uint64_t)v191 * 24;
                    v208 = v207 + (uint64_t)g_14a9b3708;
                    v209 = (void *)g_14a9b3710 + v207;
                    v210 = *(uint32_u *)v208;
                    for (;;) {
                    continue_b127:
                        if ((v210 & 0x1ff0000) == 0) {
                            v211 = *(uint32_u *)v208;
                            v212 = v210 == v211;
                            *(uint32_u *)v208 = v212 ? v210 + 1 : v211;
                            if (v210 == v211) break;
                            v210 = v212 ? (uint64_t)v210 : (uint64_t)v211;
                        } else {
                            v213 = v210;
                            v214 = *(uint32_u *)v208;
                            v215 = v210 == v214;
                            *(uint32_u *)v208 = v215 ? v210 + 256 : v214;
                            if (v210 != v214) {
                                v210 = v215 ? v213 : (uint64_t)v214;
                                continue;
                            }
                            v216 = ((uint32_t)*(uint64_u *)v209 >> 7) & 0xffffff;
                            v217 = *(uint64_u *)v209;
                            v218 = v216;
                            while (v218 != 0) {
                                if (v217 < 4294967296) {
                                    pause();
                                    v217 = *(uint64_u *)v209;
                                } else {
                                    v219 = *(uint64_u *)v209;
                                    v220 = v217 == v219;
                                    *(uint64_u *)v209 = v220 ? v217 + -4294967296 : v219;
                                    v221 = v220 ? v217 : v219;
                                    if (v217 == v221) {
                                        v210 = v213;
                                        goto continue_b127;
                                    }
                                    v217 = v221;
                                }
                                v218 = v218 - 1;
                            }
                            v222 = *(uint64_u *)v209;
                            do {
                                *(uint64_u *)local_50 = v222;
                                for (; v222 <= 4294967295; v222 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180(v209, 1, local_50) != 0) {
                                        v210 = v213;
                                        goto continue_b127;
                                    }
                                }
                                v223 = *(uint64_u *)v209;
                                v224 = v222 == v223;
                                *(uint64_u *)v209 = v224 ? v222 + -4294967296 : v223;
                                v222 = v224 ? v222 : v223;
                            } while (*(uint64_u *)local_50 != (uint64_t)v222);
                            v210 = v213;
                        }
                    }
                    v225 = *(ptr_u *)&local_50[8];
                    v226 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v227 = (uint64_t)v226 + ((uint64_t)((uint32_t)v191 >> 6) << 3) + 5016;
                    *(uint64_u *)v227 = *(uint64_u *)v227 | ((uint64_t)1 << (v191 & 0x3f));
                    sub_143cae560(v182->f0x860_64, a1, v225);
                    v228 = v182->f0x214_16;
                    v229 = (uint64_t)v226 + ((uint64_t)((uint32_t)v228 >> 6) << 3) + 5016;
                    *(uint64_u *)v229 = *(uint64_u *)v229 & rol64(0xfffffffffffffffe, v228 & 0x3f);
                    v230 = (uint8_t)v182->f0x214_16;
                    v231 = v230 * 24;
                    v232 = v231 + (uint64_t)g_14a9b3708;
                    v233 = *(uint32_u *)v232 - 1;
                    *(uint32_u *)v232 = v233;
                    if ((uint8_t)v233 == 0) {
                        if ((v233 & 0xff0000) == 0) {
                            if ((v233 & 0xff00) != 0) {
                                v234 = *(uint32_u *)v232;
                                for (;;) {
                                    v235 = *(uint32_u *)v232;
                                    v236 = v234 == v235;
                                    *(uint32_u *)v232 = v236 ? v234 & 0xffff00ff : v235;
                                    v237 = v236 ? (uint64_t)v234 : (uint64_t)v235;
                                    if (v234 != v235) {
                                        v234 = v237;
                                    } else {
                                        break;
                                    }
                                }
                                v238 = (v237 >> 8) & 0xff;
                                if (v238 != 0) {
                                    v239 = (void *)g_14a9b3710 + v231;
                                    v240 = *(uint64_u *)v239;
                                    *(uint64_u *)local_50 = v240;
                                    for (;;) {
                                        if (v240 < 0) {
                                            if ((uint8_t)sub_1400062d0(v239, v238, local_50) != 0) break;
                                            v240 = *(uint64_u *)local_50;
                                        } else {
                                            v241 = *(uint64_u *)v239;
                                            v242 = v240 == v241;
                                            *(uint64_u *)v239 = v242 ? v240 + ((uint64_t)v238 << 32) : (uint64_t)v241;
                                            v240 = v242 ? v240 : v241;
                                            if (*(uint64_u *)local_50 == (uint64_t)v240) break;
                                            *(uint64_u *)local_50 = v240;
                                        }
                                    }
                                }
                            }
                        } else {
                            v243 = (void *)g_14a9b3718 + v231;
                            v244 = v233;
                            for (;;) {
                                if (((uint32_t)v244 & 0xff0000) == 0) break;
                                v245 = *(uint32_u *)v232;
                                v246 = (uint32_t)v244 == v245;
                                *(uint32_u *)v232 = v246 ? (uint32_t)(v244 - 0x10000) : v245;
                                v247 = (uint32_t)v244 != v245;
                                if (v247) {
                                    v244 = v246 ? (uint64_t)(uint32_t)v244 : (uint64_t)v245;
                                } else {
                                    v248 = *(uint64_u *)v243;
                                    for (;;) {
                                        *(uint64_u *)local_50 = v248;
                                        for (;;) {
                                            if (v248 > -1) {
                                                v249 = *(uint64_u *)v243;
                                                v250 = v248 == v249;
                                                *(uint64_u *)v243 = v250 ? v248 + 4294967296 : v249;
                                                v248 = v250 ? v248 : v249;
                                                if (*(uint64_u *)local_50 == (uint64_t)v248) goto break_b190;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v243, 1, local_50) != 0) goto break_b190;
                                            v248 = *(uint64_u *)local_50;
                                        }
                                    }
                                }
                            break_b190:
                                if (!v247) break;
                            }
                        }
                    }
                    v251 = v182->f0x215_8;
                    v252 = v182->f0x214_8;
                    v253 = (uint64_t)v251 - 1;
                    v254 = ((uint32_t)v251 << 8) | v252;
                    v255 = v182->f0x214_16;
                    v256 = (uint16_t)v254 == v255;
                    v182->f0x214_16 = v256 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v253 == 0) | v252) | ((uint32_t)(uint8_t)v253 << 8)) : v255;
                    if (v256) {
                        v257 = v253;
                    } else {
                        v258 = v256 ? (uint64_t)v254 : ((uint64_t)v254 & 0xffffffffffff0000) | v255;
                        for (;;) {
                            v259 = (uint8_t)(v258 >> 8) - 1;
                            v260 = v182->f0x214_16;
                            v261 = (uint16_t)v258 == v260;
                            v182->f0x214_16 = v261 ? (uint16_t)(((uint8_t)(v258 >> 8) == 1 ? 255 : (uint32_t)v258 & 0xff) | ((uint32_t)v259 << 8)) : v260;
                            if ((uint16_t)v258 != v260) {
                                v258 = v261 ? v258 : (v258 & 0xffffffffffff0000) | v260;
                            } else {
                                v257 = v259;
                                break;
                            }
                        }
                    }
                    a2 = *(ptr_u *)&local_50[8];
                    if (v257 == 0) {
                        v262 = *(uint16_u *)&g_14a9b3dac;
                        v263 = *(uint16_u *)&g_14a9b3dae;
                        v264 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v265 = v262;
                            *(uint16_u *)(g_14a9b3d20 + (v230 << 1)) = v262;
                            v266 = (uint32_t)v264;
                            v267 = (v265 << 32) | ((uint64_t)v263 << 48) | v266;
                            v268 = *(uint64_u *)&g_14a9b3da8;
                            v269 = v267 == v268;
                            *(uint64_u *)&g_14a9b3da8 = v269 ? (v265 << 48) | (v230 << 32) | v266 : v268;
                            v264 = v269 ? v267 : v268;
                            v262 = v264 >> 32;
                            v263 = v264 >> 48;
                        } while (v267 != v268);
                    }
                } else {
                    sub_143cae560(v182->f0x860_64, a1, a2);
                }
            }
        }
    }
L_b1:
    v270 = (struct s_1438de590_34 *)sub_1450bb7f0(a1);
    if (v270 != NULL && v270->f0x30_8 == 4) {
        a2->f0x4_32 = 0;
    }
    return;
}
