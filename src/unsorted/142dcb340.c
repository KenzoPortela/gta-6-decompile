#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dcb340.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1403dc100.h"
#include "unsorted/140674c70.h"
#include "unsorted/14068e110.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/1414a6cf0.h"
#include "unsorted/141d45140.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14525ad80.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457cb3e0.h"

int8_t sub_142dcb340(struct s_142dcb340_0 *a1, struct s_142dcb340_1 *a2)
{
    uint64_t r13;
    uint64_t v1, v7, v8, v16, v17, v19, v21, v22, v23, v24, v36, v43, v51, v57, v58, v59, v60, v61, v70,
        v73, v74, v75, v78, v79, v80, v84, v87, v88, v91, v105, v106, v113, v117, v118, v119, v134, v148,
        v155, v156, v157, v158, v159, v168, v171, v172, v173, v176, v177, v178, v182, v185, v186, v191,
        v192, v206, v210, v211, v212, v218, v241, v248, v249, v250, v251, v252, v261, v264, v265, v266,
        v269, v270, v271, v275, v278, v279, v284, v296, v297;
    uint32_t v2, v3, v5, v6, v9, v13, v14, v25, v26, v27, v29, v30, v37, v46, v47, v65, v77, v82, v90,
        v92, v94, v96, v98, v120, v121, v123, v124, v125, v127, v128, v135, v143, v144, v163, v175, v180,
        v188, v189, v193, v195, v197, v213, v214, v216, v219, v225, v226, v228, v229, v236, v237, v256,
        v268, v273, v281, v282, v285, v287, v289;
    struct s_142dcb340_33 *v4;
    uint8_t v10, v12, v18, v44, v45, v50, v52, v63, v64, v68, v69, v112, v141, v142, v147, v149, v152,
        v161, v162, v166, v167, v205, v234, v235, v240, v242, v245, v254, v255, v259, v260;
    struct s_142dcb340_36 *v11;
    uint16_t v15, v48, v53, v55, v56, v66, v71, v83, v85, v145, v150, v153, v154, v164, v169, v181, v183,
        v238, v243, v246, v247, v257, v262, v274, v276;
    struct s_142dcb340_35 *v20, *v111, *v204;
    bool v28, v34, v38, v39, v42, v49, v54, v62, v67, v72, v76, v81, v86, v93, v95, v100, v104, v122,
        v126, v132, v136, v137, v140, v146, v151, v160, v165, v170, v174, v179, v184, v190, v194, v199,
        v203, v215, v220, v221, v224, v227, v233, v239, v244, v253, v258, v263, v267, v272, v277, v283,
        v286, v291, v295;
    void *v31, *v35, *v89, *v107, *v108, *v110, *v114, *v115, *v116, *v129, *v133, *v187, *v207, *v208,
        *v209, *v217, *v230, *v280;
    int64_t v32, v33, v40, v41, v97, v99, v101, v102, v103, v130, v131, v138, v139, v196, v198, v200,
        v201, v202, v222, v223, v231, v232, v288, v290, v292, v293, v294;
    struct s_1414a6cf0_3 *v109;
    uint8_t local_78[56];

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    if ((uint8_t)sub_1403dc100(v2) != 0) {
        return 0;
    }
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = v4->f0x0_64;
    if (v7 == 0) {
        return 0;
    }
    v8 = v5 * v4->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v9 = v2;
    } else {
        sub_1455db994();
        v9 = *(uint32_u *)v1;
    }
    v10 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v11 = (struct s_142dcb340_36 *)sub_144f3aef0(v9);
    v12 = (v11 != NULL) & v10;
    v13 = (r13 & 0xffffffffffffff00) | v12;
    if (v12 != 1) {
        v14 = 0;
    } else {
        v15 = v11->f0xab4_16;
        v16 = (uint64_t)v15 & 0xff;
        *(uint32_u *)&local_78[16] = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
        if (v16 != 255) {
            v17 = (uint64_t)((uint32_t)v16 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v17 + 5008) >> ((uint64_t)v15 & 0x3f)) & 1) {
                v18 = 0;
                v14 = 0;
                goto L_b54;
            }
            v19 = (uint64_t)1 << ((uint8_t)v15 & 0x3f);
            v20 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v21 = *(uint64_u *)((void *)v20 + v17 + 5016);
            if ((v21 & v19) != 0) {
                *(uint64_u *)&local_78[24] = v7;
                *(uint8_t *)&local_78[15] = v12;
                *(uint64_u *)&local_78[32] = v8;
                *(uint64_u *)((void *)v20 + 5016 + v17) = ~v19 & v21;
                v22 = (uint8_t)v11->f0xab4_16;
                v23 = v22 * 24;
                v24 = v23 + (uint64_t)g_14a9b3708;
                v25 = *(uint32_u *)v24 - 1;
                *(uint32_u *)v24 = v25;
                if ((uint8_t)v25 == 0) {
                    if ((v25 & 0xff0000) == 0) {
                        if ((v25 & 0xff00) != 0) {
                            v26 = *(uint32_u *)v24;
                            for (;;) {
                                v27 = *(uint32_u *)v24;
                                v28 = v26 == v27;
                                *(uint32_u *)v24 = v28 ? v26 & 0xffff00ff : v27;
                                v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
                                if (v26 != v27) {
                                    v26 = v29;
                                } else {
                                    break;
                                }
                            }
                            v30 = (v29 >> 8) & 0xff;
                            if (v30 != 0) {
                                v31 = (void *)g_14a9b3710 + v23;
                                v32 = *(uint64_u *)v31;
                                *(uint64_u *)local_78 = v32;
                                for (;;) {
                                    if (v32 < 0) {
                                        if ((uint8_t)sub_1400062d0(v31, v30, local_78) != 0) break;
                                        v32 = *(uint64_u *)local_78;
                                    } else {
                                        v33 = *(uint64_u *)v31;
                                        v34 = v32 == v33;
                                        *(uint64_u *)v31 = v34 ? v32 + ((uint64_t)v30 << 32) : (uint64_t)v33;
                                        v32 = v34 ? v32 : v33;
                                        if (*(uint64_u *)local_78 == (uint64_t)v32) break;
                                        *(uint64_u *)local_78 = v32;
                                    }
                                }
                            }
                        }
                    } else {
                        v35 = (void *)g_14a9b3718 + v23;
                        *(uint64_u *)&local_78[16] = v22;
                        v36 = v25;
                        for (;;) {
                            if (((uint32_t)v36 & 0xff0000) == 0) break;
                            v37 = *(uint32_u *)v24;
                            v38 = (uint32_t)v36 == v37;
                            *(uint32_u *)v24 = v38 ? (uint32_t)(v36 - 0x10000) : v37;
                            v39 = (uint32_t)v36 != v37;
                            if (v39) {
                                v36 = v38 ? (uint64_t)(uint32_t)v36 : (uint64_t)v37;
                            } else {
                                v40 = *(uint64_u *)v35;
                                for (;;) {
                                    *(uint64_u *)local_78 = v40;
                                    for (;;) {
                                        if (v40 > -1) {
                                            v41 = *(uint64_u *)v35;
                                            v42 = v40 == v41;
                                            *(uint64_u *)v35 = v42 ? v40 + 4294967296 : v41;
                                            v40 = v42 ? v40 : v41;
                                            if (*(uint64_u *)local_78 == (uint64_t)v40) goto break_b149;
                                            break;
                                        }
                                        v43 = sub_1400062d0(v35, 1, local_78);
                                        v22 = *(uint64_u *)&local_78[16];
                                        if ((uint8_t)v43 != 0) goto break_b149;
                                        v40 = *(uint64_u *)local_78;
                                    }
                                }
                            }
                        break_b149:
                            if (!v39) break;
                        }
                    }
                }
                v44 = v11->f0xab5_8;
                v45 = v11->f0xab4_8;
                v46 = (uint64_t)v44 - 1;
                v47 = ((uint32_t)v44 << 8) | v45;
                v48 = v11->f0xab4_16;
                v49 = (uint16_t)v47 == v48;
                v11->f0xab4_16 = v49 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v46 == 0) | v45) | ((uint32_t)(uint8_t)v46 << 8)) : v48;
                if (v49) {
                    v50 = v46;
                } else {
                    v51 = v49 ? (uint64_t)v47 : ((uint64_t)v47 & 0xffffffffffff0000) | v48;
                    for (;;) {
                        v52 = (uint8_t)(v51 >> 8) - 1;
                        v53 = v11->f0xab4_16;
                        v54 = (uint16_t)v51 == v53;
                        v11->f0xab4_16 = v54 ? (uint16_t)(((uint8_t)(v51 >> 8) == 1 ? 255 : (uint32_t)v51 & 0xff) | ((uint32_t)v52 << 8)) : v53;
                        if ((uint16_t)v51 != v53) {
                            v51 = v54 ? v51 : (v51 & 0xffffffffffff0000) | v53;
                        } else {
                            v50 = v52;
                            break;
                        }
                    }
                }
                v7 = *(uint64_u *)&local_78[24];
                v8 = *(uint64_u *)&local_78[32];
                if (v50 == 0) {
                    v55 = *(uint16_u *)&g_14a9b3dac;
                    v56 = *(uint16_u *)&g_14a9b3dae;
                    v57 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v58 = v55;
                        *(uint16_u *)(g_14a9b3d20 + (v22 << 1)) = v55;
                        v59 = (uint32_t)v57;
                        v60 = (v58 << 32) | ((uint64_t)v56 << 48) | v59;
                        v61 = *(uint64_u *)&g_14a9b3da8;
                        v62 = v60 == v61;
                        *(uint64_u *)&g_14a9b3da8 = v62 ? (v58 << 48) | (v22 << 32) | v59 : v61;
                        v57 = v62 ? v60 : v61;
                        v55 = v57 >> 32;
                        v56 = v57 >> 48;
                    } while (v60 != v61);
                }
                v13 = (v22 & 0xffffffffffffff00) | *(uint8_t *)&local_78[15];
                *(uint32_u *)&local_78[16] = 0;
            }
        }
        v63 = v11->f0xab5_8;
        v64 = v11->f0xab4_8;
        v65 = ((uint32_t)v63 << 8) | v64;
        v66 = v11->f0xab4_16;
        v67 = (uint16_t)v65 == v66;
        v11->f0xab4_16 = v67 ? (uint16_t)(((uint32_t)(uint8_t)(v63 + 1) << 8) | v64) : v66;
        if (v67) {
            v68 = v63;
            v69 = v64;
        } else {
            v70 = v67 ? (uint64_t)v65 : ((uint64_t)v65 & 0xffffffffffff0000) | v66;
            for (;;) {
                v71 = v11->f0xab4_16;
                v72 = (uint16_t)v70 == v71;
                v11->f0xab4_16 = v72 ? (uint16_t)((uint32_t)v70 + 256) : v71;
                if ((uint16_t)v70 != v71) {
                    v70 = v72 ? v70 : (v70 & 0xffffffffffff0000) | v71;
                } else {
                    break;
                }
            }
            v68 = (uint32_t)v70 >> 8;
            v69 = v70;
        }
        *(ptr_u *)&local_78[48] = a2;
        *(ptr_u *)&local_78[40] = a1;
        *(uint64_u *)&local_78[24] = v7;
        *(uint64_u *)&local_78[32] = v8;
        *(uint8_t *)&local_78[15] = v13;
        if (v68 == 0) {
            for (;;) {
            continue_142dcb671:
                v73 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v73 >> 32) == 64) continue;
                v74 = v73 >> 48;
                v75 = *(uint64_u *)&g_14a9b3da8;
                v76 = v73 == v75;
                *(uint64_u *)&g_14a9b3da8 = v76 ? (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48)) : v75;
                if (v76) {
                    v77 = v73 >> 32;
                } else {
                    v78 = v76 ? v73 : v75;
                    for (;;) {
                        if ((uint16_t)(v78 >> 32) == 64) goto continue_142dcb671;
                        v79 = v78 >> 48;
                        v80 = *(uint64_u *)&g_14a9b3da8;
                        v81 = v78 == v80;
                        *(uint64_u *)&g_14a9b3da8 = v81 ? (uint32_t)(v78 + 1) | ((v79 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v79 << 1)) << 48)) : v80;
                        if (v78 != v80) {
                            v78 = v81 ? v78 : v80;
                        } else {
                            v77 = v78 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v77 <= 63) break;
            }
            v82 = (uint8_t)v77;
            v83 = v82 | 0x100;
            v84 = (uint32_t)v69 | 0x100;
            for (;;) {
                v85 = v11->f0xab4_16;
                v86 = (uint16_t)v84 == v85;
                v11->f0xab4_16 = v86 ? v83 : v85;
                v84 = v86 ? v84 : (v84 & 0xffffffffffff0000) | v85;
                if (v86) break;
                v83 = ((uint32_t)v84 & 0xffffff00) | v82;
            }
            v69 = v77;
        } else {
            for (; v69 == 255; v69 = v11->f0xab4_16) {
            }
        }
        v87 = (uint64_t)v69 * 24;
        v88 = v87 + (uint64_t)g_14a9b3708;
        v89 = (void *)g_14a9b3718 + v87;
        v90 = *(uint32_u *)v88;
        for (;;) {
            v91 = v90;
            if ((v90 & 0x10000ff) == 0) {
                v92 = *(uint32_u *)v88;
                v93 = v90 == v92;
                *(uint32_u *)v88 = v93 ? v90 | 0x1000000 : v92;
                if (v90 == v92) break;
                v90 = v93 ? v91 : (uint64_t)v92;
            } else {
                v94 = *(uint32_u *)v88;
                v95 = v90 == v94;
                *(uint32_u *)v88 = v95 ? v90 + 0x10000 : v94;
                if (v90 != v94) {
                    v90 = v95 ? v91 : (uint64_t)v94;
                    continue;
                }
                v96 = ((uint32_t)*(uint64_u *)v89 >> 7) & 0xffffff;
                v97 = *(uint64_u *)v89;
                v98 = v96;
                while (v98 != 0) {
                    if (v97 < 4294967296) {
                        pause();
                        v97 = *(uint64_u *)v89;
                    } else {
                        v99 = *(uint64_u *)v89;
                        v100 = v97 == v99;
                        *(uint64_u *)v89 = v100 ? v97 + -4294967296 : v99;
                        v101 = v100 ? v97 : v99;
                        if (v97 == v101) goto L_b52;
                        v97 = v101;
                    }
                    v98 = v98 - 1;
                }
                v102 = *(uint64_u *)v89;
                do {
                    *(uint64_u *)local_78 = v102;
                    for (; v102 <= 4294967295; v102 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v89, 1, local_78) != 0) goto L_b52;
                    }
                    v103 = *(uint64_u *)v89;
                    v104 = v102 == v103;
                    *(uint64_u *)v89 = v104 ? v102 + -4294967296 : v103;
                    v102 = v104 ? v102 : v103;
                } while (*(uint64_u *)local_78 != (uint64_t)v102);
            L_b52:
                v90 = v91;
            }
        }
        a2 = *(ptr_u *)&local_78[48];
        a1 = *(ptr_u *)&local_78[40];
        v7 = *(uint64_u *)&local_78[24];
        v8 = *(uint64_u *)&local_78[32];
        v13 = (v91 & 0xffffffffffffff00) | *(uint8_t *)&local_78[15];
        v14 = *(uint32_u *)&local_78[16];
        v105 = (uint64_t)1 << (v69 & 0x3f);
        v106 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v69 >> 6 << 3);
        v107 = (void *)(v106 + 5016);
        *(uint64_u *)v107 = *(uint64_u *)v107 | v105;
        v108 = (void *)(v106 + 5008);
        *(uint64_u *)v108 = *(uint64_u *)v108 | v105;
    }
    if (v11 == NULL) {
        return 0;
    }
    v18 = v13;
L_b54:
    v109 = (struct s_1414a6cf0_3 *)(v7 + v8);
    v110 = (void *)v11 + 1232;
    if ((uint32_t)sub_14068e110(v110, 30) != 0) {
        if (sub_14525b1e0(v110, 30) == (uint64_t)v109) {
            if (v18 == 0) {
                return 0;
            }
            *(uint32_u *)&local_78[16] = v14;
            v111 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v112 = v11->f0xab4_16;
            v113 = rol64(0xfffffffffffffffe, v112 & 0x3f);
            v114 = (void *)v111 + ((uint32_t)v112 >> 6 << 3);
            v115 = v114 + 5016;
            *(uint64_u *)v115 = *(uint64_u *)v115 & v113;
            v116 = v114 + 5008;
            *(uint64_u *)v116 = *(uint64_u *)v116 & v113;
            *(ptr_u *)&local_78[24] = (void *)v111 + 5016;
            v117 = (uint8_t)v11->f0xab4_16;
            v118 = v117 * 24;
            v119 = v118 + (uint64_t)g_14a9b3708;
            v120 = *(uint32_u *)v119;
            for (;;) {
                v121 = *(uint32_u *)v119;
                v122 = v120 == v121;
                *(uint32_u *)v119 = v122 ? v120 & 0xfeffffff : v121;
                v123 = v122 ? (uint64_t)v120 : (uint64_t)v121;
                if (v120 != v121) {
                    v120 = v123;
                } else {
                    break;
                }
            }
            if ((v123 & 0xff0000) == 0) {
                if ((v123 & 0xff00) != 0) {
                    v124 = *(uint32_u *)v119;
                    for (;;) {
                        v125 = *(uint32_u *)v119;
                        v126 = v124 == v125;
                        *(uint32_u *)v119 = v126 ? v124 & 0xffff00ff : v125;
                        v127 = v126 ? (uint64_t)v124 : (uint64_t)v125;
                        if (v124 != v125) {
                            v124 = v127;
                        } else {
                            break;
                        }
                    }
                    v128 = (v127 >> 8) & 0xff;
                    if (v128 != 0) {
                        v129 = (void *)g_14a9b3710 + v118;
                        v130 = *(uint64_u *)v129;
                        *(uint64_u *)local_78 = v130;
                        for (;;) {
                            if (v130 < 0) {
                                if ((uint8_t)sub_1400062d0(v129, v128, local_78) != 0) break;
                                v130 = *(uint64_u *)local_78;
                            } else {
                                v131 = *(uint64_u *)v129;
                                v132 = v130 == v131;
                                *(uint64_u *)v129 = v132 ? v130 + ((uint64_t)v128 << 32) : (uint64_t)v131;
                                v130 = v132 ? v130 : v131;
                                if (*(uint64_u *)local_78 == (uint64_t)v130) break;
                                *(uint64_u *)local_78 = v130;
                            }
                        }
                    }
                }
            } else {
                v133 = (void *)g_14a9b3718 + v118;
                v134 = v123 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v134 & 0xff0000) == 0) break;
                    v135 = *(uint32_u *)v119;
                    v136 = (uint32_t)v134 == v135;
                    *(uint32_u *)v119 = v136 ? (uint32_t)(v134 - 0x10000) : v135;
                    v137 = (uint32_t)v134 != v135;
                    if (v137) {
                        v134 = v136 ? (uint64_t)(uint32_t)v134 : (uint64_t)v135;
                    } else {
                        v138 = *(uint64_u *)v133;
                        for (;;) {
                            *(uint64_u *)local_78 = v138;
                            for (;;) {
                                if (v138 > -1) {
                                    v139 = *(uint64_u *)v133;
                                    v140 = v138 == v139;
                                    *(uint64_u *)v133 = v140 ? v138 + 4294967296 : v139;
                                    v138 = v140 ? v138 : v139;
                                    if (*(uint64_u *)local_78 == (uint64_t)v138) goto break_b71;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v133, 1, local_78) != 0) goto break_b71;
                                v138 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b71:
                    if (!v137) break;
                }
            }
            v141 = v11->f0xab5_8;
            v142 = v11->f0xab4_8;
            v143 = (uint64_t)v141 - 1;
            v144 = ((uint32_t)v141 << 8) | v142;
            v145 = v11->f0xab4_16;
            v146 = (uint16_t)v144 == v145;
            v11->f0xab4_16 = v146 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v143 == 0) | v142) | ((uint32_t)(uint8_t)v143 << 8)) : v145;
            if (v146) {
                v147 = v143;
            } else {
                v148 = v146 ? (uint64_t)v144 : ((uint64_t)v144 & 0xffffffffffff0000) | v145;
                for (;;) {
                    v149 = (uint8_t)(v148 >> 8) - 1;
                    v150 = v11->f0xab4_16;
                    v151 = (uint16_t)v148 == v150;
                    v11->f0xab4_16 = v151 ? (uint16_t)(((uint8_t)(v148 >> 8) == 1 ? 255 : (uint32_t)v148 & 0xff) | ((uint32_t)v149 << 8)) : v150;
                    if ((uint16_t)v148 != v150) {
                        v148 = v151 ? v148 : (v148 & 0xffffffffffff0000) | v150;
                    } else {
                        v147 = v149;
                        break;
                    }
                }
            }
            v152 = *(uint32_u *)&local_78[16];
            if (v147 == 0) {
                v153 = *(uint16_u *)&g_14a9b3dac;
                v154 = *(uint16_u *)&g_14a9b3dae;
                v155 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v156 = v153;
                    *(uint16_u *)(g_14a9b3d20 + (v117 << 1)) = v153;
                    v157 = (uint32_t)v155;
                    v158 = (v156 << 32) | ((uint64_t)v154 << 48) | v157;
                    v159 = *(uint64_u *)&g_14a9b3da8;
                    v160 = v158 == v159;
                    *(uint64_u *)&g_14a9b3da8 = v160 ? (v156 << 48) | (v117 << 32) | v157 : v159;
                    v155 = v160 ? v158 : v159;
                    v153 = v155 >> 32;
                    v154 = v155 >> 48;
                } while (v158 != v159);
            }
            if (v152 != 0) {
                return 0;
            }
            v161 = v11->f0xab5_8;
            v162 = v11->f0xab4_8;
            v163 = ((uint32_t)v161 << 8) | v162;
            v164 = v11->f0xab4_16;
            v165 = (uint16_t)v163 == v164;
            v11->f0xab4_16 = v165 ? (uint16_t)(((uint32_t)(uint8_t)(v161 + 1) << 8) | v162) : v164;
            if (v165) {
                v166 = v161;
                v167 = v162;
            } else {
                v168 = v165 ? (uint64_t)v163 : ((uint64_t)v163 & 0xffffffffffff0000) | v164;
                for (;;) {
                    v169 = v11->f0xab4_16;
                    v170 = (uint16_t)v168 == v169;
                    v11->f0xab4_16 = v170 ? (uint16_t)((uint32_t)v168 + 256) : v169;
                    if ((uint16_t)v168 != v169) {
                        v168 = v170 ? v168 : (v168 & 0xffffffffffff0000) | v169;
                    } else {
                        break;
                    }
                }
                v166 = (uint32_t)v168 >> 8;
                v167 = v168;
            }
            if (v166 == 0) {
                for (;;) {
                continue_142dcbc9c:
                    v171 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v171 >> 32) == 64) continue;
                    v172 = v171 >> 48;
                    v173 = *(uint64_u *)&g_14a9b3da8;
                    v174 = v171 == v173;
                    *(uint64_u *)&g_14a9b3da8 = v174 ? (uint32_t)(v171 + 1) | ((v172 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v172 << 1)) << 48)) : v173;
                    if (v174) {
                        v175 = v171 >> 32;
                    } else {
                        v176 = v174 ? v171 : v173;
                        for (;;) {
                            if ((uint16_t)(v176 >> 32) == 64) goto continue_142dcbc9c;
                            v177 = v176 >> 48;
                            v178 = *(uint64_u *)&g_14a9b3da8;
                            v179 = v176 == v178;
                            *(uint64_u *)&g_14a9b3da8 = v179 ? (uint32_t)(v176 + 1) | ((v177 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v177 << 1)) << 48)) : v178;
                            if (v176 != v178) {
                                v176 = v179 ? v176 : v178;
                            } else {
                                v175 = v176 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v175 <= 63) break;
                }
                v180 = (uint8_t)v175;
                v181 = v180 | 0x100;
                v182 = (uint32_t)v167 | 0x100;
                for (;;) {
                    v183 = v11->f0xab4_16;
                    v184 = (uint16_t)v182 == v183;
                    v11->f0xab4_16 = v184 ? v181 : v183;
                    v182 = v184 ? v182 : (v182 & 0xffffffffffff0000) | v183;
                    if (v184) break;
                    v181 = ((uint32_t)v182 & 0xffffff00) | v180;
                }
                v167 = v175;
            } else {
                for (; v167 == 255; v167 = v11->f0xab4_16) {
                }
            }
            v185 = (uint64_t)v167 * 24;
            v186 = v185 + (uint64_t)g_14a9b3708;
            v187 = (void *)g_14a9b3710 + v185;
            v188 = *(uint32_u *)v186;
            for (;;) {
                if ((v188 & 0x1ff0000) == 0) {
                    v189 = *(uint32_u *)v186;
                    v190 = v188 == v189;
                    *(uint32_u *)v186 = v190 ? v188 + 1 : v189;
                    if (v188 == v189) {
                        v191 = *(uint64_u *)&local_78[24] + ((uint64_t)((uint32_t)v167 >> 6) << 3);
                        *(uint64_u *)v191 = *(uint64_u *)v191 | ((uint64_t)1 << (v167 & 0x3f));
                        return 0;
                    }
                    v188 = v190 ? (uint64_t)v188 : (uint64_t)v189;
                } else {
                    v192 = v188;
                    v193 = *(uint32_u *)v186;
                    v194 = v188 == v193;
                    *(uint32_u *)v186 = v194 ? v188 + 256 : v193;
                    if (v188 != v193) {
                        v188 = v194 ? v192 : (uint64_t)v193;
                        continue;
                    }
                    v195 = ((uint32_t)*(uint64_u *)v187 >> 7) & 0xffffff;
                    v196 = *(uint64_u *)v187;
                    v197 = v195;
                    while (v197 != 0) {
                        if (v196 < 4294967296) {
                            pause();
                            v196 = *(uint64_u *)v187;
                        } else {
                            v198 = *(uint64_u *)v187;
                            v199 = v196 == v198;
                            *(uint64_u *)v187 = v199 ? v196 + -4294967296 : v198;
                            v200 = v199 ? v196 : v198;
                            if (v196 == v200) goto L_b136;
                            v196 = v200;
                        }
                        v197 = v197 - 1;
                    }
                    v201 = *(uint64_u *)v187;
                    do {
                        *(uint64_u *)local_78 = v201;
                        for (; v201 <= 4294967295; v201 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v187, 1, local_78) != 0) goto L_b136;
                        }
                        v202 = *(uint64_u *)v187;
                        v203 = v201 == v202;
                        *(uint64_u *)v187 = v203 ? v201 + -4294967296 : v202;
                        v201 = v203 ? v201 : v202;
                    } while (*(uint64_u *)local_78 != (uint64_t)v201);
                L_b136:
                    v188 = v192;
                }
            }
        }
    }
    sub_1414a6cf0(v110, 30, *(uint32_u *)&g_14abbef40, v109, 0xffffffff);
    if (v18 != 0) {
        *(ptr_u *)&local_78[24] = v109;
        *(ptr_u *)&local_78[40] = a1;
        v204 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v205 = v11->f0xab4_16;
        v206 = rol64(0xfffffffffffffffe, v205 & 0x3f);
        v207 = (void *)v204 + ((uint32_t)v205 >> 6 << 3);
        v208 = v207 + 5016;
        *(uint64_u *)v208 = *(uint64_u *)v208 & v206;
        v209 = v207 + 5008;
        *(uint64_u *)v209 = *(uint64_u *)v209 & v206;
        *(ptr_u *)&local_78[32] = (void *)v204 + 5016;
        v210 = (uint8_t)v11->f0xab4_16;
        v211 = v210 * 24;
        v212 = v211 + (uint64_t)g_14a9b3708;
        v213 = *(uint32_u *)v212;
        for (;;) {
            v214 = *(uint32_u *)v212;
            v215 = v213 == v214;
            *(uint32_u *)v212 = v215 ? v213 & 0xfeffffff : v214;
            v216 = v215 ? (uint64_t)v213 : (uint64_t)v214;
            if (v213 != v214) {
                v213 = v216;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_78[16] = v14;
        *(ptr_u *)&local_78[48] = a2;
        if ((v216 & 0xff0000) != 0) {
            v217 = (void *)g_14a9b3718 + v211;
            v218 = v216 & 0xfeffffff;
            do {
                if (((uint32_t)v218 & 0xff0000) == 0) break;
                v219 = *(uint32_u *)v212;
                v220 = (uint32_t)v218 == v219;
                *(uint32_u *)v212 = v220 ? (uint32_t)(v218 - 0x10000) : v219;
                v221 = (uint32_t)v218 != v219;
                if (v221) {
                    v218 = v220 ? (uint64_t)(uint32_t)v218 : (uint64_t)v219;
                } else {
                    v222 = *(uint64_u *)v217;
                    for (;;) {
                        *(uint64_u *)local_78 = v222;
                        for (;;) {
                            if (v222 > -1) {
                                v223 = *(uint64_u *)v217;
                                v224 = v222 == v223;
                                *(uint64_u *)v217 = v224 ? v222 + 4294967296 : v223;
                                v222 = v224 ? v222 : v223;
                                if (*(uint64_u *)local_78 == (uint64_t)v222) goto break_b162;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v217, 1, local_78) != 0) goto break_b162;
                            v222 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b162:;
            } while (v221);
        } else if ((v216 & 0xff00) != 0) {
            v225 = *(uint32_u *)v212;
            for (;;) {
                v226 = *(uint32_u *)v212;
                v227 = v225 == v226;
                *(uint32_u *)v212 = v227 ? v225 & 0xffff00ff : v226;
                v228 = v227 ? (uint64_t)v225 : (uint64_t)v226;
                if (v225 != v226) {
                    v225 = v228;
                } else {
                    break;
                }
            }
            v229 = (v228 >> 8) & 0xff;
            if (v229 != 0) {
                v230 = (void *)g_14a9b3710 + v211;
                v231 = *(uint64_u *)v230;
                *(uint64_u *)local_78 = v231;
                for (;;) {
                    if (v231 < 0) {
                        if ((uint8_t)sub_1400062d0(v230, v229, local_78) != 0) break;
                        v231 = *(uint64_u *)local_78;
                    } else {
                        v232 = *(uint64_u *)v230;
                        v233 = v231 == v232;
                        *(uint64_u *)v230 = v233 ? v231 + ((uint64_t)v229 << 32) : (uint64_t)v232;
                        v231 = v233 ? v231 : v232;
                        if (*(uint64_u *)local_78 == (uint64_t)v231) break;
                        *(uint64_u *)local_78 = v231;
                    }
                }
            }
        }
        v234 = v11->f0xab5_8;
        v235 = v11->f0xab4_8;
        v236 = (uint64_t)v234 - 1;
        v237 = ((uint32_t)v234 << 8) | v235;
        v238 = v11->f0xab4_16;
        v239 = (uint16_t)v237 == v238;
        v11->f0xab4_16 = v239 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v236 == 0) | v235) | ((uint32_t)(uint8_t)v236 << 8)) : v238;
        a2 = *(ptr_u *)&local_78[48];
        if (v239) {
            v240 = v236;
        } else {
            v241 = v239 ? (uint64_t)v237 : ((uint64_t)v237 & 0xffffffffffff0000) | v238;
            for (;;) {
                v242 = (uint8_t)(v241 >> 8) - 1;
                v243 = v11->f0xab4_16;
                v244 = (uint16_t)v241 == v243;
                v11->f0xab4_16 = v244 ? (uint16_t)(((uint8_t)(v241 >> 8) == 1 ? 255 : (uint32_t)v241 & 0xff) | ((uint32_t)v242 << 8)) : v243;
                if ((uint16_t)v241 != v243) {
                    v241 = v244 ? v241 : (v241 & 0xffffffffffff0000) | v243;
                } else {
                    v240 = v242;
                    break;
                }
            }
        }
        v109 = *(ptr_u *)&local_78[24];
        v245 = *(uint32_u *)&local_78[16];
        if (v240 == 0) {
            v246 = *(uint16_u *)&g_14a9b3dac;
            v247 = *(uint16_u *)&g_14a9b3dae;
            v248 = *(uint32_u *)&g_14a9b3da8;
            do {
                v249 = v246;
                *(uint16_u *)(g_14a9b3d20 + (v210 << 1)) = v246;
                v250 = (uint32_t)v248;
                v251 = (v249 << 32) | ((uint64_t)v247 << 48) | v250;
                v252 = *(uint64_u *)&g_14a9b3da8;
                v253 = v251 == v252;
                *(uint64_u *)&g_14a9b3da8 = v253 ? (v249 << 48) | (v210 << 32) | v250 : v252;
                v248 = v253 ? v251 : v252;
                v246 = v248 >> 32;
                v247 = v248 >> 48;
            } while (v251 != v252);
        }
        if (v245 != 0) {
            a1 = *(ptr_u *)&local_78[40];
        } else {
            v254 = v11->f0xab5_8;
            v255 = v11->f0xab4_8;
            v256 = ((uint32_t)v254 << 8) | v255;
            v257 = v11->f0xab4_16;
            v258 = (uint16_t)v256 == v257;
            v11->f0xab4_16 = v258 ? (uint16_t)(((uint32_t)(uint8_t)(v254 + 1) << 8) | v255) : v257;
            if (v258) {
                v259 = v254;
                v260 = v255;
            } else {
                v261 = v258 ? (uint64_t)v256 : ((uint64_t)v256 & 0xffffffffffff0000) | v257;
                for (;;) {
                    v262 = v11->f0xab4_16;
                    v263 = (uint16_t)v261 == v262;
                    v11->f0xab4_16 = v263 ? (uint16_t)((uint32_t)v261 + 256) : v262;
                    if ((uint16_t)v261 != v262) {
                        v261 = v263 ? v261 : (v261 & 0xffffffffffff0000) | v262;
                    } else {
                        break;
                    }
                }
                v259 = (uint32_t)v261 >> 8;
                v260 = v261;
            }
            if (v259 != 0) {
                for (; v260 == 255; v260 = v11->f0xab4_16) {
                }
            } else {
                for (;;) {
                continue_142dcc09f:
                    v264 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v264 >> 32) == 64) continue;
                    v265 = v264 >> 48;
                    v266 = *(uint64_u *)&g_14a9b3da8;
                    v267 = v264 == v266;
                    *(uint64_u *)&g_14a9b3da8 = v267 ? (uint32_t)(v264 + 1) | ((v265 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v265 << 1)) << 48)) : v266;
                    if (v267) {
                        v268 = v264 >> 32;
                    } else {
                        v269 = v267 ? v264 : v266;
                        for (;;) {
                            if ((uint16_t)(v269 >> 32) == 64) goto continue_142dcc09f;
                            v270 = v269 >> 48;
                            v271 = *(uint64_u *)&g_14a9b3da8;
                            v272 = v269 == v271;
                            *(uint64_u *)&g_14a9b3da8 = v272 ? (uint32_t)(v269 + 1) | ((v270 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v270 << 1)) << 48)) : v271;
                            if (v269 != v271) {
                                v269 = v272 ? v269 : v271;
                            } else {
                                v268 = v269 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v268 <= 63) break;
                }
                v273 = (uint8_t)v268;
                v274 = v273 | 0x100;
                v275 = (uint32_t)v260 | 0x100;
                for (;;) {
                    v276 = v11->f0xab4_16;
                    v277 = (uint16_t)v275 == v276;
                    v11->f0xab4_16 = v277 ? v274 : v276;
                    v275 = v277 ? v275 : (v275 & 0xffffffffffff0000) | v276;
                    if (v277) break;
                    v274 = ((uint32_t)v275 & 0xffffff00) | v273;
                }
                v260 = v268;
            }
            v278 = (uint64_t)v260 * 24;
            v279 = v278 + (uint64_t)g_14a9b3708;
            v280 = (void *)g_14a9b3710 + v278;
            v281 = *(uint32_u *)v279;
            for (;;) {
                if ((v281 & 0x1ff0000) == 0) {
                    v282 = *(uint32_u *)v279;
                    v283 = v281 == v282;
                    *(uint32_u *)v279 = v283 ? v281 + 1 : v282;
                    if (v281 == v282) break;
                    v281 = v283 ? (uint64_t)v281 : (uint64_t)v282;
                } else {
                    v284 = v281;
                    v285 = *(uint32_u *)v279;
                    v286 = v281 == v285;
                    *(uint32_u *)v279 = v286 ? v281 + 256 : v285;
                    if (v281 != v285) {
                        v281 = v286 ? v284 : (uint64_t)v285;
                        continue;
                    }
                    v287 = ((uint32_t)*(uint64_u *)v280 >> 7) & 0xffffff;
                    v288 = *(uint64_u *)v280;
                    v289 = v287;
                    while (v289 != 0) {
                        if (v288 < 4294967296) {
                            pause();
                            v288 = *(uint64_u *)v280;
                        } else {
                            v290 = *(uint64_u *)v280;
                            v291 = v288 == v290;
                            *(uint64_u *)v280 = v291 ? v288 + -4294967296 : v290;
                            v292 = v291 ? v288 : v290;
                            if (v288 == v292) goto L_b202;
                            v288 = v292;
                        }
                        v289 = v289 - 1;
                    }
                    v293 = *(uint64_u *)v280;
                    do {
                        *(uint64_u *)local_78 = v293;
                        for (; v293 <= 4294967295; v293 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v280, 1, local_78) != 0) goto L_b202;
                        }
                        v294 = *(uint64_u *)v280;
                        v295 = v293 == v294;
                        *(uint64_u *)v280 = v295 ? v293 + -4294967296 : v294;
                        v293 = v295 ? v293 : v294;
                    } while (*(uint64_u *)local_78 != (uint64_t)v293);
                L_b202:
                    v281 = v284;
                }
            }
            a1 = *(ptr_u *)&local_78[40];
            v109 = *(ptr_u *)&local_78[24];
            v296 = *(uint64_u *)&local_78[32] + ((uint64_t)((uint32_t)v260 >> 6) << 3);
            *(uint64_u *)v296 = *(uint64_u *)v296 | ((uint64_t)1 << (v260 & 0x3f));
        }
    }
    v297 = a1->f0x8_64;
    if ((uint8_t)sub_1457cb480(v297, a1->f0x50_64, a2) != 0) {
        sub_141d45400(v297, a2, v109);
        return 1;
    }
    return 0;
}
