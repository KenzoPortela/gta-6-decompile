#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142af6be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/140ddc380.h"
#include "unsorted/140e6a070.h"
#include "unsorted/141e25070.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145bc3980.h"
#include "unsorted/145bf04a0.h"

void sub_142af6be0(void *a1, struct s_142af6be0_1 *a2)
{
    uint32_t v1, v3, v4, v11, v19, v29, v32, v38, v39, v41, v42, v49, v50, v68, v80, v85, v94, v95, v98,
        v100, v102, v109, v116, v131, v132, v134, v135, v136, v138, v139, v146, v154, v155, v173, v185,
        v190, v198, v199, v202, v204, v206;
    struct s_142af6be0_33 *v2;
    void *v5, *v7, *v15, *v18, *v30, *v43, *v93, *v112, *v113, *v119, *v125, *v126, *v127, *v140, *v144,
        *v197;
    uint64_t v6, v8, v21, v22, v23, v25, v26, v27, v28, v31, v54, v60, v61, v62, v63, v64, v73, v76, v77,
        v78, v81, v82, v83, v87, v90, v91, v92, v97, v110, v111, v120, v124, v128, v129, v130, v145, v159,
        v165, v166, v167, v168, v169, v178, v181, v182, v183, v186, v187, v188, v192, v195, v196, v201,
        v213;
    struct s_145bf04a0_0 *v9;
    struct s_142af6be0_34 *v10;
    struct s_145bc3980_0 *v12;
    struct s_142af6be0_35 *v13;
    uint8_t v14, v16, v47, v48, v53, v55, v66, v67, v71, v72, v123, v152, v153, v158, v160, v171, v172,
        v176, v177;
    struct s_142af6be0_38 *v17;
    uint16_t v20, v51, v56, v58, v59, v69, v74, v86, v88, v118, v156, v161, v163, v164, v174, v179, v191,
        v193;
    struct s_142af6be0_37 *v24, *v122;
    bool v33, v34, v37, v40, v46, v52, v57, v65, v70, v75, v79, v84, v89, v96, v99, v104, v108, v133,
        v137, v143, v147, v148, v151, v157, v162, v170, v175, v180, v184, v189, v194, v200, v203, v208,
        v212;
    int64_t v35, v36, v44, v45, v101, v103, v105, v106, v107, v141, v142, v149, v150, v205, v207, v209,
        v210, v211;
    struct s_142af6be0_39 *v114, *v117, *v121;
    struct s_142af6be0_40 *v115;
    uint8_t local_84[4];
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v3 * v2->f0x8_32;
    local_80 = (uint64_t)a1;
    v7 = v5 + v6;
    sub_140004b40(&g_1492c73e8);
    v8 = a2->f0x8_64;
    v9 = (struct s_145bf04a0_0 *)sub_140ddc560(a2);
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v12 = (struct s_145bc3980_0 *)sub_145bf04a0(v9, (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11);
    if (v12 == NULL) {
        sub_144d9dab0(&g_1492c73e8); return;
    }
    v13 = (struct s_142af6be0_35 *)(v8 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = 1;
    if (v13 != NULL) {
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_78[32] = v12;
        v16 = *(uint8_t *)(*(uint64_u *)v15 + 5003);
        v17 = (struct s_142af6be0_38 *)sub_140c7ff90(v13->f0x9c_32);
        if (v17 == NULL || v16 == 0) {
            *(uint32_u *)local_84 = 0;
            v18 = (void *)local_80;
            v12 = *(ptr_u *)&local_78[32];
        } else {
            *(ptr_u *)&local_78[40] = v13;
            v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            v20 = v17->f0x102_16;
            v21 = (uint64_t)v20 & 0xff;
            if (v21 != 255) {
                v22 = (uint64_t)((uint32_t)v21 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v22 + 5008) >> ((uint64_t)v20 & 0x3f)) & 1) {
                    *(uint32_u *)local_84 = 0;
                    goto L_b63;
                }
                v23 = (uint64_t)1 << ((uint8_t)v20 & 0x3f);
                v24 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v25 = *(uint64_u *)((void *)v24 + v22 + 5016);
                if ((v25 & v23) != 0) {
                    *(uint64_u *)((void *)v24 + 5016 + v22) = ~v23 & v25;
                    v26 = (uint8_t)v17->f0x102_16;
                    v27 = v26 * 24;
                    v28 = v27 + (uint64_t)g_14a9b3708;
                    v29 = *(uint32_u *)v28 - 1;
                    *(uint32_u *)v28 = v29;
                    if ((uint8_t)v29 == 0) {
                        if ((v29 & 0xff0000) != 0) {
                            v30 = (void *)g_14a9b3718 + v27;
                            v31 = v29;
                            do {
                                if (((uint32_t)v31 & 0xff0000) == 0) break;
                                v32 = *(uint32_u *)v28;
                                v33 = (uint32_t)v31 == v32;
                                *(uint32_u *)v28 = v33 ? (uint32_t)(v31 - 0x10000) : v32;
                                v34 = (uint32_t)v31 != v32;
                                if (v34) {
                                    v31 = v33 ? (uint64_t)(uint32_t)v31 : (uint64_t)v32;
                                } else {
                                    v35 = *(uint64_u *)v30;
                                    for (;;) {
                                        *(uint64_u *)local_78 = v35;
                                        for (;;) {
                                            if (v35 > -1) {
                                                v36 = *(uint64_u *)v30;
                                                v37 = v35 == v36;
                                                *(uint64_u *)v30 = v37 ? v35 + 4294967296 : v36;
                                                v35 = v37 ? v35 : v36;
                                                if (*(uint64_u *)local_78 == (uint64_t)v35) goto break_b153;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v30, 1, local_78) != 0) goto break_b153;
                                            v35 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b153:;
                            } while (v34);
                        } else if ((v29 & 0xff00) != 0) {
                            v38 = *(uint32_u *)v28;
                            for (;;) {
                                v39 = *(uint32_u *)v28;
                                v40 = v38 == v39;
                                *(uint32_u *)v28 = v40 ? v38 & 0xffff00ff : v39;
                                v41 = v40 ? (uint64_t)v38 : (uint64_t)v39;
                                if (v38 != v39) {
                                    v38 = v41;
                                } else {
                                    break;
                                }
                            }
                            v42 = (v41 >> 8) & 0xff;
                            if (v42 != 0) {
                                v43 = (void *)g_14a9b3710 + v27;
                                v44 = *(uint64_u *)v43;
                                *(uint64_u *)local_78 = v44;
                                for (;;) {
                                    if (v44 < 0) {
                                        if ((uint8_t)sub_1400062d0(v43, v42, local_78) != 0) break;
                                        v44 = *(uint64_u *)local_78;
                                    } else {
                                        v45 = *(uint64_u *)v43;
                                        v46 = v44 == v45;
                                        *(uint64_u *)v43 = v46 ? v44 + ((uint64_t)v42 << 32) : (uint64_t)v45;
                                        v44 = v46 ? v44 : v45;
                                        if (*(uint64_u *)local_78 == (uint64_t)v44) break;
                                        *(uint64_u *)local_78 = v44;
                                    }
                                }
                            }
                        }
                    }
                    v47 = v17->f0x103_8;
                    v48 = v17->f0x102_8;
                    v49 = (uint64_t)v47 - 1;
                    v50 = ((uint32_t)v47 << 8) | v48;
                    v51 = v17->f0x102_16;
                    v52 = (uint16_t)v50 == v51;
                    v17->f0x102_16 = v52 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v49 == 0) | v48) | ((uint32_t)(uint8_t)v49 << 8)) : v51;
                    if (v52) {
                        v53 = v49;
                    } else {
                        v54 = v52 ? (uint64_t)v50 : ((uint64_t)v50 & 0xffffffffffff0000) | v51;
                        for (;;) {
                            v55 = (uint8_t)(v54 >> 8) - 1;
                            v56 = v17->f0x102_16;
                            v57 = (uint16_t)v54 == v56;
                            v17->f0x102_16 = v57 ? (uint16_t)(((uint8_t)(v54 >> 8) == 1 ? 255 : (uint32_t)v54 & 0xff) | ((uint32_t)v55 << 8)) : v56;
                            if ((uint16_t)v54 != v56) {
                                v54 = v57 ? v54 : (v54 & 0xffffffffffff0000) | v56;
                            } else {
                                v53 = v55;
                                break;
                            }
                        }
                    }
                    if (v53 == 0) {
                        v58 = *(uint16_u *)&g_14a9b3dac;
                        v59 = *(uint16_u *)&g_14a9b3dae;
                        v60 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v61 = v58;
                            *(uint16_u *)(g_14a9b3d20 + (v26 << 1)) = v58;
                            v62 = (uint32_t)v60;
                            v63 = (v61 << 32) | ((uint64_t)v59 << 48) | v62;
                            v64 = *(uint64_u *)&g_14a9b3da8;
                            v65 = v63 == v64;
                            *(uint64_u *)&g_14a9b3da8 = v65 ? (v61 << 48) | (v26 << 32) | v62 : v64;
                            v60 = v65 ? v63 : v64;
                            v58 = v60 >> 32;
                            v59 = v60 >> 48;
                        } while (v63 != v64);
                    }
                    v19 = 0;
                }
            }
            v66 = v17->f0x103_8;
            v67 = v17->f0x102_8;
            *(uint32_u *)local_84 = v19;
            v68 = ((uint32_t)v66 << 8) | v67;
            v69 = v17->f0x102_16;
            v70 = (uint16_t)v68 == v69;
            v17->f0x102_16 = v70 ? (uint16_t)(((uint32_t)(uint8_t)(v66 + 1) << 8) | v67) : v69;
            if (v70) {
                v71 = v66;
                v72 = v67;
            } else {
                v73 = v70 ? (uint64_t)v68 : ((uint64_t)v68 & 0xffffffffffff0000) | v69;
                for (;;) {
                    v74 = v17->f0x102_16;
                    v75 = (uint16_t)v73 == v74;
                    v17->f0x102_16 = v75 ? (uint16_t)((uint32_t)v73 + 256) : v74;
                    if ((uint16_t)v73 != v74) {
                        v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
                    } else {
                        break;
                    }
                }
                v71 = (uint32_t)v73 >> 8;
                v72 = v73;
            }
            if (v71 != 0) {
                for (; v72 == 255; v72 = v17->f0x102_16) {
                }
            } else {
                for (;;) {
                continue_142af6dc1:
                    v76 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v76 >> 32) == 64) continue;
                    v77 = v76 >> 48;
                    v78 = *(uint64_u *)&g_14a9b3da8;
                    v79 = v76 == v78;
                    *(uint64_u *)&g_14a9b3da8 = v79 ? (uint32_t)(v76 + 1) | ((v77 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v77 << 1)) << 48)) : v78;
                    if (v79) {
                        v80 = v76 >> 32;
                    } else {
                        v81 = v79 ? v76 : v78;
                        for (;;) {
                            if ((uint16_t)(v81 >> 32) == 64) goto continue_142af6dc1;
                            v82 = v81 >> 48;
                            v83 = *(uint64_u *)&g_14a9b3da8;
                            v84 = v81 == v83;
                            *(uint64_u *)&g_14a9b3da8 = v84 ? (uint32_t)(v81 + 1) | ((v82 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v82 << 1)) << 48)) : v83;
                            if (v81 != v83) {
                                v81 = v84 ? v81 : v83;
                            } else {
                                v80 = v81 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v80 <= 63) break;
                }
                v85 = (uint8_t)v80;
                v86 = v85 | 0x100;
                v87 = (uint32_t)v72 | 0x100;
                for (;;) {
                    v88 = v17->f0x102_16;
                    v89 = (uint16_t)v87 == v88;
                    v17->f0x102_16 = v89 ? v86 : v88;
                    v87 = v89 ? v87 : (v87 & 0xffffffffffff0000) | v88;
                    if (v89) break;
                    v86 = ((uint32_t)v87 & 0xffffff00) | v85;
                }
                v72 = v80;
            }
            v90 = v72;
            *(uint64_u *)&local_78[48] = v90;
            v91 = v90 * 24;
            v92 = v91 + (uint64_t)g_14a9b3708;
            v93 = (void *)g_14a9b3718 + v91;
            v94 = *(uint32_u *)v92;
            for (;;) {
                if ((v94 & 0x10000ff) == 0) {
                    v95 = *(uint32_u *)v92;
                    v96 = v94 == v95;
                    *(uint32_u *)v92 = v96 ? v94 | 0x1000000 : v95;
                    if (v94 == v95) break;
                    v94 = v96 ? (uint64_t)v94 : (uint64_t)v95;
                } else {
                    v97 = v94;
                    v98 = *(uint32_u *)v92;
                    v99 = v94 == v98;
                    *(uint32_u *)v92 = v99 ? v94 + 0x10000 : v98;
                    if (v94 != v98) {
                        v94 = v99 ? v97 : (uint64_t)v98;
                        continue;
                    }
                    v100 = ((uint32_t)*(uint64_u *)v93 >> 7) & 0xffffff;
                    v101 = *(uint64_u *)v93;
                    v102 = v100;
                    while (v102 != 0) {
                        if (v101 < 4294967296) {
                            pause();
                            v101 = *(uint64_u *)v93;
                        } else {
                            v103 = *(uint64_u *)v93;
                            v104 = v101 == v103;
                            *(uint64_u *)v93 = v104 ? v101 + -4294967296 : v103;
                            v105 = v104 ? v101 : v103;
                            if (v101 == v105) goto L_b61;
                            v101 = v105;
                        }
                        v102 = v102 - 1;
                    }
                    v106 = *(uint64_u *)v93;
                    do {
                        *(uint64_u *)local_78 = v106;
                        for (; v106 <= 4294967295; v106 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v93, 1, local_78) != 0) goto L_b61;
                        }
                        v107 = *(uint64_u *)v93;
                        v108 = v106 == v107;
                        *(uint64_u *)v93 = v108 ? v106 + -4294967296 : v107;
                        v106 = v108 ? v106 : v107;
                    } while (*(uint64_u *)local_78 != (uint64_t)v106);
                L_b61:
                    v94 = v97;
                }
            }
            v109 = *(uint64_u *)&local_78[48];
            v110 = (uint64_t)1 << ((uint8_t)v109 & 0x3f);
            v111 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v109 >> 6 << 3);
            v112 = (void *)(v111 + 5016);
            *(uint64_u *)v112 = *(uint64_u *)v112 | v110;
            v113 = (void *)(v111 + 5008);
            *(uint64_u *)v113 = *(uint64_u *)v113 | v110;
            v14 = 0;
        L_b63:
            v18 = (void *)local_80;
            v12 = *(ptr_u *)&local_78[32];
            v13 = *(ptr_u *)&local_78[40];
        }
    } else {
        *(uint32_u *)local_84 = 0;
        v18 = (void *)local_80;
        v17 = NULL;
    }
    v114 = (struct s_142af6be0_39 *)sub_145bc3980(v12, v13, v7, v18 + 4);
    v115 = (struct s_142af6be0_40 *)local_80;
    *(uint8_t *)&local_78[32] = (uint8_t)(uint64_t)v114;
    if (v115->f0x22_8 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v115 = (struct s_142af6be0_40 *)local_80;
        }
        v116 = v115->f0x4_32;
        *(uint128_u *)&local_78[4] = *(uint128_u *)((void *)v115 + 8);
        *(uint64_u *)&local_78[20] = v115->f0x18_64;
        *(uint8_t *)&local_78[28] = v115->f0x20_8;
        *(uint8_t *)&local_78[29] = v115->f0x21_8;
        *(uint8_t *)&local_78[30] = 0;
        v117 = (struct s_142af6be0_39 *)sub_140c5f790(v116);
        if (v117 != NULL) {
            v118 = v117->f0x48_16;
            if (v118 != 0) {
                v119 = (void *)v117->f0x40_64;
                v120 = 0;
                do {
                    *(uint32_u *)local_78 = *(uint32_u *)(v119 + v120);
                    v121 = (struct s_142af6be0_39 *)sub_145bc3980(v12, v13, v7, local_78);
                    *(uint8_t *)&local_78[32] = *(uint8_t *)&local_78[32] | (uint8_t)(uint64_t)v121;
                    v120 = v120 + 4;
                } while ((uint32_t)v118 << 2 != v120);
            }
        }
    }
    if (((v17 == NULL) | v14) == 0) {
        v122 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v123 = v17->f0x102_16;
        v124 = rol64(0xfffffffffffffffe, v123 & 0x3f);
        v125 = (void *)v122 + ((uint32_t)v123 >> 6 << 3);
        v126 = v125 + 5016;
        *(uint64_u *)v126 = *(uint64_u *)v126 & v124;
        v127 = v125 + 5008;
        *(uint64_u *)v127 = *(uint64_u *)v127 & v124;
        local_80 = (uint64_t)v122 + 5016;
        v128 = (uint8_t)v17->f0x102_16;
        v129 = v128 * 24;
        v130 = v129 + (uint64_t)g_14a9b3708;
        v131 = *(uint32_u *)v130;
        for (;;) {
            v132 = *(uint32_u *)v130;
            v133 = v131 == v132;
            *(uint32_u *)v130 = v133 ? v131 & 0xfeffffff : v132;
            v134 = v133 ? (uint64_t)v131 : (uint64_t)v132;
            if (v131 != v132) {
                v131 = v134;
            } else {
                break;
            }
        }
        if ((v134 & 0xff0000) == 0) {
            if ((v134 & 0xff00) != 0) {
                v135 = *(uint32_u *)v130;
                for (;;) {
                    v136 = *(uint32_u *)v130;
                    v137 = v135 == v136;
                    *(uint32_u *)v130 = v137 ? v135 & 0xffff00ff : v136;
                    v138 = v137 ? (uint64_t)v135 : (uint64_t)v136;
                    if (v135 != v136) {
                        v135 = v138;
                    } else {
                        break;
                    }
                }
                v139 = (v138 >> 8) & 0xff;
                if (v139 != 0) {
                    v140 = (void *)g_14a9b3710 + v129;
                    v141 = *(uint64_u *)v140;
                    *(uint64_u *)local_78 = v141;
                    for (;;) {
                        if (v141 < 0) {
                            if ((uint8_t)sub_1400062d0(v140, v139, local_78) != 0) break;
                            v141 = *(uint64_u *)local_78;
                        } else {
                            v142 = *(uint64_u *)v140;
                            v143 = v141 == v142;
                            *(uint64_u *)v140 = v143 ? v141 + ((uint64_t)v139 << 32) : (uint64_t)v142;
                            v141 = v143 ? v141 : v142;
                            if (*(uint64_u *)local_78 == (uint64_t)v141) break;
                            *(uint64_u *)local_78 = v141;
                        }
                    }
                }
            }
        } else {
            v144 = (void *)g_14a9b3718 + v129;
            v145 = v134 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v145 & 0xff0000) == 0) break;
                v146 = *(uint32_u *)v130;
                v147 = (uint32_t)v145 == v146;
                *(uint32_u *)v130 = v147 ? (uint32_t)(v145 - 0x10000) : v146;
                v148 = (uint32_t)v145 != v146;
                if (v148) {
                    v145 = v147 ? (uint64_t)(uint32_t)v145 : (uint64_t)v146;
                } else {
                    v149 = *(uint64_u *)v144;
                    for (;;) {
                        *(uint64_u *)local_78 = v149;
                        for (;;) {
                            if (v149 > -1) {
                                v150 = *(uint64_u *)v144;
                                v151 = v149 == v150;
                                *(uint64_u *)v144 = v151 ? v149 + 4294967296 : v150;
                                v149 = v151 ? v149 : v150;
                                if (*(uint64_u *)local_78 == (uint64_t)v149) goto break_b87;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v144, 1, local_78) != 0) goto break_b87;
                            v149 = *(uint64_u *)local_78;
                        }
                    }
                }
            break_b87:
                if (!v148) break;
            }
        }
        v152 = v17->f0x103_8;
        v153 = v17->f0x102_8;
        v154 = (uint64_t)v152 - 1;
        v155 = ((uint32_t)v152 << 8) | v153;
        v156 = v17->f0x102_16;
        v157 = (uint16_t)v155 == v156;
        v17->f0x102_16 = v157 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v154 == 0) | v153) | ((uint32_t)(uint8_t)v154 << 8)) : v156;
        if (v157) {
            v158 = v154;
        } else {
            v159 = v157 ? (uint64_t)v155 : ((uint64_t)v155 & 0xffffffffffff0000) | v156;
            for (;;) {
                v160 = (uint8_t)(v159 >> 8) - 1;
                v161 = v17->f0x102_16;
                v162 = (uint16_t)v159 == v161;
                v17->f0x102_16 = v162 ? (uint16_t)(((uint8_t)(v159 >> 8) == 1 ? 255 : (uint32_t)v159 & 0xff) | ((uint32_t)v160 << 8)) : v161;
                if ((uint16_t)v159 != v161) {
                    v159 = v162 ? v159 : (v159 & 0xffffffffffff0000) | v161;
                } else {
                    v158 = v160;
                    break;
                }
            }
        }
        if (v158 == 0) {
            v163 = *(uint16_u *)&g_14a9b3dac;
            v164 = *(uint16_u *)&g_14a9b3dae;
            v165 = *(uint32_u *)&g_14a9b3da8;
            do {
                v166 = v163;
                *(uint16_u *)(g_14a9b3d20 + (v128 << 1)) = v163;
                v167 = (uint32_t)v165;
                v168 = (v166 << 32) | ((uint64_t)v164 << 48) | v167;
                v169 = *(uint64_u *)&g_14a9b3da8;
                v170 = v168 == v169;
                *(uint64_u *)&g_14a9b3da8 = v170 ? (v166 << 48) | (v128 << 32) | v167 : v169;
                v165 = v170 ? v168 : v169;
                v163 = v165 >> 32;
                v164 = v165 >> 48;
            } while (v168 != v169);
        }
        if (*(uint8_t *)local_84 == 0) {
            v171 = v17->f0x103_8;
            v172 = v17->f0x102_8;
            v173 = ((uint32_t)v171 << 8) | v172;
            v174 = v17->f0x102_16;
            v175 = (uint16_t)v173 == v174;
            v17->f0x102_16 = v175 ? (uint16_t)(((uint32_t)(uint8_t)(v171 + 1) << 8) | v172) : v174;
            if (v175) {
                v176 = v171;
                v177 = v172;
            } else {
                v178 = v175 ? (uint64_t)v173 : ((uint64_t)v173 & 0xffffffffffff0000) | v174;
                for (;;) {
                    v179 = v17->f0x102_16;
                    v180 = (uint16_t)v178 == v179;
                    v17->f0x102_16 = v180 ? (uint16_t)((uint32_t)v178 + 256) : v179;
                    if ((uint16_t)v178 != v179) {
                        v178 = v180 ? v178 : (v178 & 0xffffffffffff0000) | v179;
                    } else {
                        break;
                    }
                }
                v176 = (uint32_t)v178 >> 8;
                v177 = v178;
            }
            if (v176 == 0) {
                for (;;) {
                continue_142af749b:
                    v181 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v181 >> 32) == 64) continue;
                    v182 = v181 >> 48;
                    v183 = *(uint64_u *)&g_14a9b3da8;
                    v184 = v181 == v183;
                    *(uint64_u *)&g_14a9b3da8 = v184 ? (uint32_t)(v181 + 1) | ((v182 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v182 << 1)) << 48)) : v183;
                    if (v184) {
                        v185 = v181 >> 32;
                    } else {
                        v186 = v184 ? v181 : v183;
                        for (;;) {
                            if ((uint16_t)(v186 >> 32) == 64) goto continue_142af749b;
                            v187 = v186 >> 48;
                            v188 = *(uint64_u *)&g_14a9b3da8;
                            v189 = v186 == v188;
                            *(uint64_u *)&g_14a9b3da8 = v189 ? (uint32_t)(v186 + 1) | ((v187 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v187 << 1)) << 48)) : v188;
                            if (v186 != v188) {
                                v186 = v189 ? v186 : v188;
                            } else {
                                v185 = v186 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v185 <= 63) break;
                }
                v190 = (uint8_t)v185;
                v191 = v190 | 0x100;
                v192 = (uint32_t)v177 | 0x100;
                for (;;) {
                    v193 = v17->f0x102_16;
                    v194 = (uint16_t)v192 == v193;
                    v17->f0x102_16 = v194 ? v191 : v193;
                    v192 = v194 ? v192 : (v192 & 0xffffffffffff0000) | v193;
                    if (v194) break;
                    v191 = ((uint32_t)v192 & 0xffffff00) | v190;
                }
                v177 = v185;
            } else {
                for (; v177 == 255; v177 = v17->f0x102_16) {
                }
            }
            v195 = (uint64_t)v177 * 24;
            v196 = v195 + (uint64_t)g_14a9b3708;
            v197 = (void *)g_14a9b3710 + v195;
            v198 = *(uint32_u *)v196;
            for (;;) {
                if ((v198 & 0x1ff0000) == 0) {
                    v199 = *(uint32_u *)v196;
                    v200 = v198 == v199;
                    *(uint32_u *)v196 = v200 ? v198 + 1 : v199;
                    if (v198 == v199) break;
                    v198 = v200 ? (uint64_t)v198 : (uint64_t)v199;
                } else {
                    v201 = v198;
                    v202 = *(uint32_u *)v196;
                    v203 = v198 == v202;
                    *(uint32_u *)v196 = v203 ? v198 + 256 : v202;
                    if (v198 != v202) {
                        v198 = v203 ? v201 : (uint64_t)v202;
                        continue;
                    }
                    v204 = ((uint32_t)*(uint64_u *)v197 >> 7) & 0xffffff;
                    v205 = *(uint64_u *)v197;
                    v206 = v204;
                    while (v206 != 0) {
                        if (v205 < 4294967296) {
                            pause();
                            v205 = *(uint64_u *)v197;
                        } else {
                            v207 = *(uint64_u *)v197;
                            v208 = v205 == v207;
                            *(uint64_u *)v197 = v208 ? v205 + -4294967296 : v207;
                            v209 = v208 ? v205 : v207;
                            if (v205 == v209) goto L_b139;
                            v205 = v209;
                        }
                        v206 = v206 - 1;
                    }
                    v210 = *(uint64_u *)v197;
                    do {
                        *(uint64_u *)local_78 = v210;
                        for (; v210 <= 4294967295; v210 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v197, 1, local_78) != 0) goto L_b139;
                        }
                        v211 = *(uint64_u *)v197;
                        v212 = v210 == v211;
                        *(uint64_u *)v197 = v212 ? v210 + -4294967296 : v211;
                        v210 = v212 ? v210 : v211;
                    } while (*(uint64_u *)local_78 != (uint64_t)v210);
                L_b139:
                    v198 = v201;
                }
            }
            v213 = local_80 + ((uint64_t)((uint32_t)v177 >> 6) << 3);
            *(uint64_u *)v213 = *(uint64_u *)v213 | ((uint64_t)1 << (v177 & 0x3f));
        }
    }
    if ((*(uint8_t *)&local_78[32] & 1) != 0) {
        sub_141e25070(v13);
    }
    sub_144d9dab0(&g_1492c73e8); return;
}

void sub_142af77b0(struct s_142af77b0_0 *a1)
{
    struct s_142af6be0_1 *v1;

    v1 = (struct s_142af6be0_1 *)sub_140c7ff90(*(uint32_u *)(a1->f0x28_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_142af6be0(a1, v1); return;
}
