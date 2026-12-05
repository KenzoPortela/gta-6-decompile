#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bc47b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400c71d0.h"
#include "unsorted/140456d50.h"
#include "unsorted/141bfc6f0.h"
#include "unsorted/142019360.h"
#include "unsorted/1426d7ba0.h"
#include "unsorted/142d75890.h"
#include "unsorted/1433a8200.h"
#include "unsorted/144e23700.h"

void class_146335cc0__vf6(uint64_t a1, struct s_144bc47b0_1 *a2, struct s_144bc47b0_2 *a3)
{
    uint32_t v1, v5, v11, v13, v16, v18, v20, v23, v26, v34, v35, v36, v38, v39, v46, v55, v56, v74, v86,
        v91, v99, v100, v103, v105, v107, v129, v130, v132, v133, v134, v136, v137, v144, v152, v153,
        v171, v183, v188, v196, v197, v200, v202, v204, v212, v215, v216, v217, v219, v220;
    void *v2, *v6, *v7, *v8, *v40, *v44, *v98, *v114, *v115, *v118, *v119, *v124, *v125, *v138, *v142,
        *v195;
    uint64_t v3, v10, v15, v27, v28, v29, v30, v31, v32, v33, v45, v52, v60, v66, v67, v68, v69, v70,
        v79, v82, v83, v84, v87, v88, v89, v93, v96, v97, v102, v116, v117, v120, v122, v123, v126, v127,
        v128, v143, v157, v163, v164, v165, v166, v167, v176, v179, v180, v181, v184, v185, v186, v190,
        v193, v194, v199, v211;
    struct s_144bc47b0_33 *v4;
    struct s_144bc47b0_34 *v9;
    struct s_144bc47b0_35 *v12;
    struct s_144bc47b0_36 *v14;
    struct s_144bc47b0_37 *v17;
    struct s_144bc47b0_38 *v19;
    uint8_t v21, v53, v54, v59, v61, v72, v73, v77, v78, v121, v150, v151, v156, v158, v169, v170, v174,
        v175;
    struct s_144bc47b0_39 *v22;
    struct s_144bc47b0_41 *v24;
    uint16_t v25, v57, v62, v64, v65, v75, v80, v92, v94, v154, v159, v161, v162, v172, v177, v189, v191;
    bool v37, v43, v47, v48, v51, v58, v63, v71, v76, v81, v85, v90, v95, v101, v104, v109, v113, v131,
        v135, v141, v145, v146, v149, v155, v160, v168, v173, v178, v182, v187, v192, v198, v201, v206,
        v210;
    int64_t v41, v42, v49, v50, v106, v108, v110, v111, v112, v139, v140, v147, v148, v203, v205, v207,
        v208, v209;
    struct s_144bc47b0_43 *v213;
    struct s_144bc47b0_42 *v214;
    struct s_144bc47b0_45 *v218;
    struct s_144bc47b0_44 *v221;
    struct s_1426d9d90_1 *v222;
    uint8_t local_110[88];
    uint8_t local_b8[104];

    v1 = a3->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_110[64] = (void *)a3 + (uint64_t)v1 * 120 + 32;
    v3 = *(uint64_u *)v2;
    *(ptr_u *)&local_110[72] = a2;
    *(uint64_u *)&local_110[48] = v3 + 5008;
    *(uint64_u *)&local_110[16] = v3 + 5016;
    v4 = (void *)a3 + 32;
    do {
        v5 = v4->f0x4c_32;
        *(ptr_u *)&local_110[40] = v4;
        if (v5 == 0) goto continue_b168;
        v6 = *(ptr_u *)(*(uint64_u *)&local_110[40] + 80);
        v7 = v6 + ((uint64_t)v5 << 3);
        *(ptr_u *)&local_110[80] = v7;
        do {
            v8 = *(ptr_u *)v6;
            if ((uint8_t)sub_1400c71d0(*(uint8_t *)(v8 + 5616)) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_144bc47b0_34 *)((*(uint8_t *)(v8 + 1712) & 2) != 0 ? (uint64_t)v8 + 64 : 0);
            }
            if ((v9->f0x81_8 & 0x10) == 0 || ((*(uint8_t *)(v8 + 1384) & 4) == 0 && (v9->f0x230_8 & 2) == 0)) goto continue_b141;
            *(ptr_u *)&local_110[24] = v9;
            sub_141bfc6f0(local_b8);
            v10 = a2->f0x18_64;
            if (v10 == 0) {
                v11 = 0x1ffff;
            } else {
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
            }
            v14 = *(ptr_u *)&local_110[24];
            *(uint32_u *)local_b8 = v11;
            v15 = v14->f0x48_64;
            if (v15 == 0) {
                v16 = 0x1ffff;
            } else {
                v17 = *(ptr_u *)&g_14abb6918;
                v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
                v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            }
            *(uint32_u *)&local_b8[4] = v16;
            v19 = (struct s_144bc47b0_38 *)v14->f0x40_64;
            if (v19 == NULL) {
                v20 = 0x1ffff;
            } else {
                v21 = v19->f0x30_8;
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_b8[8] = v20;
            *(uint128_t *)&local_b8[64] = *(uint128_t *)((void *)v14 + 464);
            sub_142019360(local_b8, v14->f0x1c8_64);
            v24 = *(ptr_u *)&g_14ab56d88;
            *(uint64_u *)&local_b8[96] = *(uint64_u *)(*(uint64_u *)&local_110[24] + 344);
            if (v24 != NULL) {
                v25 = v24->f0x22_16;
                v26 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                *(ptr_u *)&local_110[56] = v6;
                v27 = (uint64_t)v25 & 0xff;
                if (v27 != 255) {
                    v28 = (uint64_t)((uint32_t)v27 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)&local_110[48] + v28) >> ((uint64_t)v25 & 0x3f)) & 1) goto L_144bc4b1b;
                    v29 = (uint64_t)1 << ((uint8_t)v25 & 0x3f);
                    v30 = *(uint64_u *)(*(uint64_u *)&local_110[16] + v28);
                    if ((v30 & v29) != 0) {
                        *(uint64_u *)(*(uint64_u *)&local_110[16] + v28) = ~v29 & v30;
                        v31 = (uint8_t)v24->f0x22_16;
                        v32 = v31 * 24;
                        v33 = v32 + (uint64_t)g_14a9b3708;
                        v34 = *(uint32_u *)v33 - 1;
                        *(uint32_u *)v33 = v34;
                        if ((uint8_t)v34 == 0) {
                            if ((v34 & 0xff0000) == 0) {
                                if ((v34 & 0xff00) != 0) {
                                    v35 = *(uint32_u *)v33;
                                    for (;;) {
                                        v36 = *(uint32_u *)v33;
                                        v37 = v35 == v36;
                                        *(uint32_u *)v33 = v37 ? v35 & 0xffff00ff : v36;
                                        v38 = v37 ? (uint64_t)v35 : (uint64_t)v36;
                                        if (v35 != v36) {
                                            v35 = v38;
                                        } else {
                                            break;
                                        }
                                    }
                                    v39 = (v38 >> 8) & 0xff;
                                    if (v39 != 0) {
                                        v40 = (void *)g_14a9b3710 + v32;
                                        v41 = *(uint64_u *)v40;
                                        *(uint64_u *)local_110 = v41;
                                        for (;;) {
                                            if (v41 < 0) {
                                                if ((uint8_t)sub_1400062d0(v40, v39, local_110) != 0) break;
                                                v41 = *(uint64_u *)local_110;
                                            } else {
                                                v42 = *(uint64_u *)v40;
                                                v43 = v41 == v42;
                                                *(uint64_u *)v40 = v43 ? v41 + ((uint64_t)v39 << 32) : (uint64_t)v42;
                                                v41 = v43 ? v41 : v42;
                                                if (*(uint64_u *)local_110 == (uint64_t)v41) break;
                                                *(uint64_u *)local_110 = v41;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v44 = (void *)g_14a9b3718 + v32;
                                *(uint64_u *)&local_110[32] = v33;
                                v45 = v34;
                                for (;;) {
                                    if (((uint32_t)v45 & 0xff0000) == 0) break;
                                    v46 = *(uint32_u *)v33;
                                    v47 = (uint32_t)v45 == v46;
                                    *(uint32_u *)v33 = v47 ? (uint32_t)(v45 - 0x10000) : v46;
                                    v48 = (uint32_t)v45 != v46;
                                    if (v48) {
                                        v45 = v47 ? (uint64_t)(uint32_t)v45 : (uint64_t)v46;
                                    } else {
                                        v49 = *(uint64_u *)v44;
                                        for (;;) {
                                            *(uint64_u *)local_110 = v49;
                                            for (;;) {
                                                if (v49 > -1) {
                                                    v50 = *(uint64_u *)v44;
                                                    v51 = v49 == v50;
                                                    *(uint64_u *)v44 = v51 ? v49 + 4294967296 : v50;
                                                    v49 = v51 ? v49 : v50;
                                                    if (*(uint64_u *)local_110 == (uint64_t)v49) goto break_b155;
                                                    break;
                                                }
                                                v52 = sub_1400062d0(v44, 1, local_110);
                                                v33 = *(uint64_u *)&local_110[32];
                                                if ((uint8_t)v52 != 0) goto break_b155;
                                                v49 = *(uint64_u *)local_110;
                                            }
                                        }
                                    }
                                break_b155:
                                    if (!v48) break;
                                }
                            }
                        }
                        v53 = v24->f0x23_8;
                        v54 = v24->f0x22_8;
                        v55 = (uint64_t)v53 - 1;
                        v56 = ((uint32_t)v53 << 8) | v54;
                        v57 = v24->f0x22_16;
                        v58 = (uint16_t)v56 == v57;
                        v24->f0x22_16 = v58 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v55 == 0) | v54) | ((uint32_t)(uint8_t)v55 << 8)) : v57;
                        if (v58) {
                            v59 = v55;
                        } else {
                            v60 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                            for (;;) {
                                v61 = (uint8_t)(v60 >> 8) - 1;
                                v62 = v24->f0x22_16;
                                v63 = (uint16_t)v60 == v62;
                                v24->f0x22_16 = v63 ? (uint16_t)(((uint8_t)(v60 >> 8) == 1 ? 255 : (uint32_t)v60 & 0xff) | ((uint32_t)v61 << 8)) : v62;
                                if ((uint16_t)v60 != v62) {
                                    v60 = v63 ? v60 : (v60 & 0xffffffffffff0000) | v62;
                                } else {
                                    v59 = v61;
                                    break;
                                }
                            }
                        }
                        if (v59 == 0) {
                            v64 = *(uint16_u *)&g_14a9b3dac;
                            v65 = *(uint16_u *)&g_14a9b3dae;
                            v66 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v67 = v64;
                                *(uint16_u *)(g_14a9b3d20 + (v31 << 1)) = v64;
                                v68 = (uint32_t)v66;
                                v69 = (v67 << 32) | ((uint64_t)v65 << 48) | v68;
                                v70 = *(uint64_u *)&g_14a9b3da8;
                                v71 = v69 == v70;
                                *(uint64_u *)&g_14a9b3da8 = v71 ? (v67 << 48) | (v31 << 32) | v68 : v70;
                                v66 = v71 ? v69 : v70;
                                v64 = v66 >> 32;
                                v65 = v66 >> 48;
                            } while (v69 != v70);
                        }
                        v26 = 0;
                    }
                }
                v72 = v24->f0x23_8;
                v73 = v24->f0x22_8;
                *(uint32_u *)&local_110[32] = v26;
                v74 = ((uint32_t)v72 << 8) | v73;
                v75 = v24->f0x22_16;
                v76 = (uint16_t)v74 == v75;
                v24->f0x22_16 = v76 ? (uint16_t)(((uint32_t)(uint8_t)(v72 + 1) << 8) | v73) : v75;
                if (v76) {
                    v77 = v72;
                    v78 = v73;
                } else {
                    v79 = v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75;
                    for (;;) {
                        v80 = v24->f0x22_16;
                        v81 = (uint16_t)v79 == v80;
                        v24->f0x22_16 = v81 ? (uint16_t)((uint32_t)v79 + 256) : v80;
                        if ((uint16_t)v79 != v80) {
                            v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                        } else {
                            break;
                        }
                    }
                    v77 = (uint32_t)v79 >> 8;
                    v78 = v79;
                }
                if (v77 == 0) {
                    for (;;) {
                    continue_144bc4a50:
                        v82 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v82 >> 32) == 64) continue;
                        v83 = v82 >> 48;
                        v84 = *(uint64_u *)&g_14a9b3da8;
                        v85 = v82 == v84;
                        *(uint64_u *)&g_14a9b3da8 = v85 ? (uint32_t)(v82 + 1) | ((v83 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48)) : v84;
                        if (v85) {
                            v86 = v82 >> 32;
                        } else {
                            v87 = v85 ? v82 : v84;
                            for (;;) {
                                if ((uint16_t)(v87 >> 32) == 64) goto continue_144bc4a50;
                                v88 = v87 >> 48;
                                v89 = *(uint64_u *)&g_14a9b3da8;
                                v90 = v87 == v89;
                                *(uint64_u *)&g_14a9b3da8 = v90 ? (uint32_t)(v87 + 1) | ((v88 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v88 << 1)) << 48)) : v89;
                                if (v87 != v89) {
                                    v87 = v90 ? v87 : v89;
                                } else {
                                    v86 = v87 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v86 <= 63) break;
                    }
                    v91 = (uint8_t)v86;
                    v92 = v91 | 0x100;
                    v93 = (uint32_t)v78 | 0x100;
                    for (;;) {
                        v94 = v24->f0x22_16;
                        v95 = (uint16_t)v93 == v94;
                        v24->f0x22_16 = v95 ? v92 : v94;
                        v93 = v95 ? v93 : (v93 & 0xffffffffffff0000) | v94;
                        if (v95) break;
                        v92 = ((uint32_t)v93 & 0xffffff00) | v91;
                    }
                    v78 = v86;
                } else {
                    for (; v78 == 255; v78 = v24->f0x22_16) {
                    }
                }
                v96 = (uint64_t)v78 * 24;
                v97 = v96 + (uint64_t)g_14a9b3708;
                v98 = (void *)g_14a9b3718 + v96;
                v99 = *(uint32_u *)v97;
                for (;;) {
                continue_b37:
                    if ((v99 & 0x10000ff) == 0) {
                        v100 = *(uint32_u *)v97;
                        v101 = v99 == v100;
                        *(uint32_u *)v97 = v101 ? v99 | 0x1000000 : v100;
                        if (v99 == v100) break;
                        v99 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                    } else {
                        v102 = v99;
                        v103 = *(uint32_u *)v97;
                        v104 = v99 == v103;
                        *(uint32_u *)v97 = v104 ? v99 + 0x10000 : v103;
                        if (v99 != v103) {
                            v99 = v104 ? v102 : (uint64_t)v103;
                            continue;
                        }
                        v105 = ((uint32_t)*(uint64_u *)v98 >> 7) & 0xffffff;
                        v106 = *(uint64_u *)v98;
                        v107 = v105;
                        while (v107 != 0) {
                            if (v106 < 4294967296) {
                                pause();
                                v106 = *(uint64_u *)v98;
                            } else {
                                v108 = *(uint64_u *)v98;
                                v109 = v106 == v108;
                                *(uint64_u *)v98 = v109 ? v106 + -4294967296 : v108;
                                v110 = v109 ? v106 : v108;
                                if (v106 == v110) {
                                    v99 = v102;
                                    goto continue_b37;
                                }
                                v106 = v110;
                            }
                            v107 = v107 - 1;
                        }
                        v111 = *(uint64_u *)v98;
                        do {
                            *(uint64_u *)local_110 = v111;
                            for (; v111 <= 4294967295; v111 = *(uint64_u *)local_110) {
                                if ((uint8_t)sub_140006180(v98, 1, local_110) != 0) {
                                    v99 = v102;
                                    goto continue_b37;
                                }
                            }
                            v112 = *(uint64_u *)v98;
                            v113 = v111 == v112;
                            *(uint64_u *)v98 = v113 ? v111 + -4294967296 : v112;
                            v111 = v113 ? v111 : v112;
                        } while (*(uint64_u *)local_110 != (uint64_t)v111);
                        v99 = v102;
                    }
                }
                v114 = *(ptr_u *)&local_110[16];
                v115 = *(ptr_u *)&local_110[48];
                v116 = (uint64_t)1 << (v78 & 0x3f);
                v117 = (uint32_t)v78 >> 6 << 3;
                v118 = v114 + v117;
                *(uint64_u *)v118 = *(uint64_u *)v118 | v116;
                v119 = v115 + v117;
                *(uint64_u *)v119 = *(uint64_u *)v119 | v116;
                v120 = sub_1433a8e00(v24, local_b8);
                v121 = v24->f0x22_16;
                *(uint8_t *)&local_110[15] = v120;
                v122 = rol64(0xfffffffffffffffe, v121 & 0x3f);
                v123 = (uint32_t)v121 >> 6 << 3;
                v124 = v114 + v123;
                *(uint64_u *)v124 = *(uint64_u *)v124 & v122;
                v125 = v115 + v123;
                *(uint64_u *)v125 = *(uint64_u *)v125 & v122;
                v126 = (uint8_t)v24->f0x22_16;
                v127 = v126 * 24;
                v128 = v127 + (uint64_t)g_14a9b3708;
                v129 = *(uint32_u *)v128;
                for (;;) {
                    v130 = *(uint32_u *)v128;
                    v131 = v129 == v130;
                    *(uint32_u *)v128 = v131 ? v129 & 0xfeffffff : v130;
                    v132 = v131 ? (uint64_t)v129 : (uint64_t)v130;
                    if (v129 != v130) {
                        v129 = v132;
                    } else {
                        break;
                    }
                }
                if ((v132 & 0xff0000) == 0) {
                    if ((v132 & 0xff00) != 0) {
                        v133 = *(uint32_u *)v128;
                        for (;;) {
                            v134 = *(uint32_u *)v128;
                            v135 = v133 == v134;
                            *(uint32_u *)v128 = v135 ? v133 & 0xffff00ff : v134;
                            v136 = v135 ? (uint64_t)v133 : (uint64_t)v134;
                            if (v133 != v134) {
                                v133 = v136;
                            } else {
                                break;
                            }
                        }
                        v137 = (v136 >> 8) & 0xff;
                        if (v137 != 0) {
                            v138 = (void *)g_14a9b3710 + v127;
                            v139 = *(uint64_u *)v138;
                            *(uint64_u *)local_110 = v139;
                            for (;;) {
                                if (v139 < 0) {
                                    if ((uint8_t)sub_1400062d0(v138, v137, local_110) != 0) break;
                                    v139 = *(uint64_u *)local_110;
                                } else {
                                    v140 = *(uint64_u *)v138;
                                    v141 = v139 == v140;
                                    *(uint64_u *)v138 = v141 ? v139 + ((uint64_t)v137 << 32) : (uint64_t)v140;
                                    v139 = v141 ? v139 : v140;
                                    if (*(uint64_u *)local_110 == (uint64_t)v139) break;
                                    *(uint64_u *)local_110 = v139;
                                }
                            }
                        }
                    }
                } else {
                    v142 = (void *)g_14a9b3718 + v127;
                    v143 = v132 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v143 & 0xff0000) == 0) break;
                        v144 = *(uint32_u *)v128;
                        v145 = (uint32_t)v143 == v144;
                        *(uint32_u *)v128 = v145 ? (uint32_t)(v143 - 0x10000) : v144;
                        v146 = (uint32_t)v143 != v144;
                        if (v146) {
                            v143 = v145 ? (uint64_t)(uint32_t)v143 : (uint64_t)v144;
                        } else {
                            v147 = *(uint64_u *)v142;
                            for (;;) {
                                *(uint64_u *)local_110 = v147;
                                for (;;) {
                                    if (v147 > -1) {
                                        v148 = *(uint64_u *)v142;
                                        v149 = v147 == v148;
                                        *(uint64_u *)v142 = v149 ? v147 + 4294967296 : v148;
                                        v147 = v149 ? v147 : v148;
                                        if (*(uint64_u *)local_110 == (uint64_t)v147) goto break_b66;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v142, 1, local_110) != 0) goto break_b66;
                                    v147 = *(uint64_u *)local_110;
                                }
                            }
                        }
                    break_b66:
                        if (!v146) break;
                    }
                }
                v150 = v24->f0x23_8;
                v151 = v24->f0x22_8;
                v152 = (uint64_t)v150 - 1;
                v153 = ((uint32_t)v150 << 8) | v151;
                v154 = v24->f0x22_16;
                v155 = (uint16_t)v153 == v154;
                v24->f0x22_16 = v155 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v152 == 0) | v151) | ((uint32_t)(uint8_t)v152 << 8)) : v154;
                if (v155) {
                    v156 = v152;
                } else {
                    v157 = v155 ? (uint64_t)v153 : ((uint64_t)v153 & 0xffffffffffff0000) | v154;
                    for (;;) {
                        v158 = (uint8_t)(v157 >> 8) - 1;
                        v159 = v24->f0x22_16;
                        v160 = (uint16_t)v157 == v159;
                        v24->f0x22_16 = v160 ? (uint16_t)(((uint8_t)(v157 >> 8) == 1 ? 255 : (uint32_t)v157 & 0xff) | ((uint32_t)v158 << 8)) : v159;
                        if ((uint16_t)v157 != v159) {
                            v157 = v160 ? v157 : (v157 & 0xffffffffffff0000) | v159;
                        } else {
                            v156 = v158;
                            break;
                        }
                    }
                }
                a2 = *(ptr_u *)&local_110[72];
                v6 = *(ptr_u *)&local_110[56];
                if (v156 == 0) {
                    v161 = *(uint16_u *)&g_14a9b3dac;
                    v162 = *(uint16_u *)&g_14a9b3dae;
                    v163 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v164 = v161;
                        *(uint16_u *)(g_14a9b3d20 + (v126 << 1)) = v161;
                        v165 = (uint32_t)v163;
                        v166 = (v164 << 32) | ((uint64_t)v162 << 48) | v165;
                        v167 = *(uint64_u *)&g_14a9b3da8;
                        v168 = v166 == v167;
                        *(uint64_u *)&g_14a9b3da8 = v168 ? (v164 << 48) | (v126 << 32) | v165 : v167;
                        v163 = v168 ? v166 : v167;
                        v161 = v163 >> 32;
                        v162 = v163 >> 48;
                    } while (v166 != v167);
                }
                if (*(uint8_t *)&local_110[32] != 0) {
                    if (*(uint8_t *)&local_110[15] != 0) goto L_b127;
                    v7 = *(ptr_u *)&local_110[80];
                    goto continue_b141;
                }
                v169 = v24->f0x23_8;
                v170 = v24->f0x22_8;
                v171 = ((uint32_t)v169 << 8) | v170;
                v172 = v24->f0x22_16;
                v173 = (uint16_t)v171 == v172;
                v24->f0x22_16 = v173 ? (uint16_t)(((uint32_t)(uint8_t)(v169 + 1) << 8) | v170) : v172;
                if (v173) {
                    v174 = v169;
                    v175 = v170;
                } else {
                    v176 = v173 ? (uint64_t)v171 : ((uint64_t)v171 & 0xffffffffffff0000) | v172;
                    for (;;) {
                        v177 = v24->f0x22_16;
                        v178 = (uint16_t)v176 == v177;
                        v24->f0x22_16 = v178 ? (uint16_t)((uint32_t)v176 + 256) : v177;
                        if ((uint16_t)v176 != v177) {
                            v176 = v178 ? v176 : (v176 & 0xffffffffffff0000) | v177;
                        } else {
                            break;
                        }
                    }
                    v174 = (uint32_t)v176 >> 8;
                    v175 = v176;
                }
                if (v174 == 0) {
                    for (;;) {
                    continue_144bc4ecd:
                        v179 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v179 >> 32) == 64) continue;
                        v180 = v179 >> 48;
                        v181 = *(uint64_u *)&g_14a9b3da8;
                        v182 = v179 == v181;
                        *(uint64_u *)&g_14a9b3da8 = v182 ? (uint32_t)(v179 + 1) | ((v180 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v180 << 1)) << 48)) : v181;
                        if (v182) {
                            v183 = v179 >> 32;
                        } else {
                            v184 = v182 ? v179 : v181;
                            for (;;) {
                                if ((uint16_t)(v184 >> 32) == 64) goto continue_144bc4ecd;
                                v185 = v184 >> 48;
                                v186 = *(uint64_u *)&g_14a9b3da8;
                                v187 = v184 == v186;
                                *(uint64_u *)&g_14a9b3da8 = v187 ? (uint32_t)(v184 + 1) | ((v185 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v185 << 1)) << 48)) : v186;
                                if (v184 != v186) {
                                    v184 = v187 ? v184 : v186;
                                } else {
                                    v183 = v184 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v183 <= 63) break;
                    }
                    v188 = (uint8_t)v183;
                    v189 = v188 | 0x100;
                    v190 = (uint32_t)v175 | 0x100;
                    for (;;) {
                        v191 = v24->f0x22_16;
                        v192 = (uint16_t)v190 == v191;
                        v24->f0x22_16 = v192 ? v189 : v191;
                        v190 = v192 ? v190 : (v190 & 0xffffffffffff0000) | v191;
                        if (v192) break;
                        v189 = ((uint32_t)v190 & 0xffffff00) | v188;
                    }
                    v175 = v183;
                } else {
                    for (; v175 == 255; v175 = v24->f0x22_16) {
                    }
                }
                v193 = (uint64_t)v175 * 24;
                v194 = v193 + (uint64_t)g_14a9b3708;
                v195 = (void *)g_14a9b3710 + v193;
                v196 = *(uint32_u *)v194;
                for (;;) {
                continue_b110:
                    if ((v196 & 0x1ff0000) == 0) {
                        v197 = *(uint32_u *)v194;
                        v198 = v196 == v197;
                        *(uint32_u *)v194 = v198 ? v196 + 1 : v197;
                        if (v196 == v197) break;
                        v196 = v198 ? (uint64_t)v196 : (uint64_t)v197;
                    } else {
                        v199 = v196;
                        v200 = *(uint32_u *)v194;
                        v201 = v196 == v200;
                        *(uint32_u *)v194 = v201 ? v196 + 256 : v200;
                        if (v196 != v200) {
                            v196 = v201 ? v199 : (uint64_t)v200;
                            continue;
                        }
                        v202 = ((uint32_t)*(uint64_u *)v195 >> 7) & 0xffffff;
                        v203 = *(uint64_u *)v195;
                        v204 = v202;
                        while (v204 != 0) {
                            if (v203 < 4294967296) {
                                pause();
                                v203 = *(uint64_u *)v195;
                            } else {
                                v205 = *(uint64_u *)v195;
                                v206 = v203 == v205;
                                *(uint64_u *)v195 = v206 ? v203 + -4294967296 : v205;
                                v207 = v206 ? v203 : v205;
                                if (v203 == v207) {
                                    v196 = v199;
                                    goto continue_b110;
                                }
                                v203 = v207;
                            }
                            v204 = v204 - 1;
                        }
                        v208 = *(uint64_u *)v195;
                        do {
                            *(uint64_u *)local_110 = v208;
                            for (; v208 <= 4294967295; v208 = *(uint64_u *)local_110) {
                                if ((uint8_t)sub_140006180(v195, 1, local_110) != 0) {
                                    v196 = v199;
                                    goto continue_b110;
                                }
                            }
                            v209 = *(uint64_u *)v195;
                            v210 = v208 == v209;
                            *(uint64_u *)v195 = v210 ? v208 + -4294967296 : v209;
                            v208 = v210 ? v208 : v209;
                        } while (*(uint64_u *)local_110 != (uint64_t)v208);
                        v196 = v199;
                    }
                }
                v6 = *(ptr_u *)&local_110[56];
                v211 = *(uint64_u *)&local_110[16] + ((uint64_t)((uint32_t)v175 >> 6) << 3);
                *(uint64_u *)v211 = *(uint64_u *)v211 | ((uint64_t)1 << (v175 & 0x3f));
                if (*(uint8_t *)&local_110[15] != 0) goto L_b127;
                v7 = *(ptr_u *)&local_110[80];
                goto continue_b141;
            }
        L_144bc4b1b:
            if ((uint8_t)sub_1433a8e00(v24, local_b8) == 0) {
                v7 = *(ptr_u *)&local_110[80];
                goto continue_b141;
            }
        L_b127:
            v212 = *(uint32_u *)local_b8;
            if (v212 == 0x1ffff) {
                v213 = NULL;
            } else {
                v214 = *(ptr_u *)&g_14abb6918;
                v215 = v212 & 0x1ffff;
                v216 = *(uint32_u *)(v214->f0x28_64 + ((uint64_t)v215 << 2));
                if ((~v216 & v214->f0x30_32) != 0) {
                    v213 = NULL;
                } else if ((v216 & 0x7fe0000) != (v212 & 0xfffe0000)) {
                    v213 = NULL;
                } else {
                    v213 = (struct s_144bc47b0_43 *)(v215 * v214->f0x8_32 + v214->f0x0_64);
                }
            }
            if ((uint32_t)sub_144e23940(v213->f0x9c_32) != 6) {
                v7 = *(ptr_u *)&local_110[80];
            } else {
                v217 = *(uint32_u *)&local_b8[4];
                if (v217 != 0x1ffff) {
                    v218 = *(ptr_u *)&g_14abb6918;
                    v219 = v217 & 0x1ffff;
                    v220 = *(uint32_u *)(v218->f0x28_64 + ((uint64_t)v219 << 2));
                    v221 = *(ptr_u *)&local_110[24];
                    if ((~v220 & v218->f0x30_32) != 0) {
                        v222 = NULL;
                    } else if ((v220 & 0x7fe0000) != (v217 & 0xfffe0000)) {
                        v222 = NULL;
                    } else {
                        v222 = (struct s_1426d9d90_1 *)(v219 * v218->f0x8_32 + v218->f0x0_64);
                    }
                } else {
                    v221 = *(ptr_u *)&local_110[24];
                    v222 = NULL;
                }
                sub_1426d9d90(v213, v222, v221->f0x158_64, (void *)v221 + 400, 1, v221->f0x1e0_64);
                v7 = *(ptr_u *)&local_110[80];
            }
        continue_b141:
            v6 = v6 + 8;
        } while (v6 != v7);
    continue_b168:
        v4 = (struct s_144bc47b0_33 *)(*(uint64_u *)&local_110[40] + 120);
    } while ((uint64_t)v4 != *(uint64_u *)&local_110[64]);
    return;
}
