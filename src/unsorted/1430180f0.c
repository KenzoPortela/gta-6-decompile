#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430180f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140051b90.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1404933f0.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140e4f330.h"
#include "unsorted/140f5dea0.h"
#include "unsorted/141dc6140.h"
#include "unsorted/141feeef0.h"
#include "unsorted/142dfc200.h"
#include "unsorted/142f52550.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1452e3590.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d227f0.h"

void sub_1430180f0(struct s_1430180f0_0 *a1)
{
    uint64_t rdi;
    uint64_t rbp;
    struct s_1430180f0_33 *v1;
    uint8_t v2, v4, v34, v35, v40, v42, v53, v54, v58, v59, v102, v131, v132, v137, v139, v142, v151,
        v152, v156, v157;
    struct s_1430180f0_36 *v3;
    uint32_t v5, v7, v16, v17, v18, v20, v21, v28, v36, v37, v55, v67, v72, v80, v81, v84, v86, v88, v110,
        v111, v113, v114, v115, v117, v118, v125, v133, v134, v153, v165, v170, v178, v179, v183, v185,
        v187;
    uint16_t v6, v38, v43, v45, v46, v56, v61, v73, v75, v135, v140, v143, v144, v154, v159, v171, v173;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v27, v41, v47, v48, v49, v50, v51, v60, v63, v64, v65, v68,
        v69, v70, v74, v77, v78, v83, v95, v96, v103, v107, v108, v109, v124, v138, v145, v146, v147,
        v148, v149, v158, v161, v162, v163, v166, v167, v168, v172, v175, v176, v181, v182;
    struct s_1430180f0_35 *v11, *v101;
    bool v19, v25, v29, v30, v33, v39, v44, v52, v57, v62, v66, v71, v76, v82, v85, v90, v94, v112, v116,
        v122, v126, v127, v130, v136, v141, v150, v155, v160, v164, v169, v174, v180, v184, v189, v193;
    void *v22, *v26, *v79, *v97, *v98, *v104, *v105, *v106, *v119, *v123, *v177;
    int64_t v23, v24, v31, v32, v87, v89, v91, v92, v93, v120, v121, v128, v129, v186, v188, v190, v191,
        v192;
    struct s_1430180f0_37 *v99;
    struct s_1452e3590_0 *v100;
    uint8_t local_60[32];

    sub_141dc6140(a1);
    sub_142e00a30(a1);
    v1 = (struct s_1430180f0_33 *)VCALL(a1, 94)(a1);
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_1430180f0_36 *)sub_140d01e10(v1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        *(uint32_u *)&local_60[12] = 0;
    } else {
        v6 = v3->f0xccd0_16;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                *(uint32_u *)&local_60[12] = 0;
                v5 = 0;
                goto L_b43;
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(ptr_u *)&local_60[16] = v1;
                *(uint32_u *)&local_60[8] = v5;
                *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v3->f0xccd0_16;
                v14 = v13 * 24;
                v15 = v14 + (uint64_t)g_14a9b3708;
                v16 = *(uint32_u *)v15 - 1;
                *(uint32_u *)v15 = v16;
                if ((uint8_t)v16 == 0) {
                    if ((v16 & 0xff0000) == 0) {
                        if ((v16 & 0xff00) != 0) {
                            v17 = *(uint32_u *)v15;
                            for (;;) {
                                v18 = *(uint32_u *)v15;
                                v19 = v17 == v18;
                                *(uint32_u *)v15 = v19 ? v17 & 0xffff00ff : v18;
                                v20 = v19 ? (uint64_t)v17 : (uint64_t)v18;
                                if (v17 != v18) {
                                    v17 = v20;
                                } else {
                                    break;
                                }
                            }
                            v21 = (v20 >> 8) & 0xff;
                            if (v21 != 0) {
                                v22 = (void *)g_14a9b3710 + v14;
                                v23 = *(uint64_u *)v22;
                                *(uint64_u *)local_60 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_60) != 0) break;
                                        v23 = *(uint64_u *)local_60;
                                    } else {
                                        v24 = *(uint64_u *)v22;
                                        v25 = v23 == v24;
                                        *(uint64_u *)v22 = v25 ? v23 + ((uint64_t)v21 << 32) : (uint64_t)v24;
                                        v23 = v25 ? v23 : v24;
                                        if (*(uint64_u *)local_60 == (uint64_t)v23) break;
                                        *(uint64_u *)local_60 = v23;
                                    }
                                }
                            }
                        }
                    } else {
                        v26 = (void *)g_14a9b3718 + v14;
                        v27 = v16;
                        for (;;) {
                            if (((uint32_t)v27 & 0xff0000) == 0) break;
                            v28 = *(uint32_u *)v15;
                            v29 = (uint32_t)v27 == v28;
                            *(uint32_u *)v15 = v29 ? (uint32_t)(v27 - 0x10000) : v28;
                            v30 = (uint32_t)v27 != v28;
                            if (v30) {
                                v27 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
                            } else {
                                v31 = *(uint64_u *)v26;
                                for (;;) {
                                    *(uint64_u *)local_60 = v31;
                                    for (;;) {
                                        if (v31 > -1) {
                                            v32 = *(uint64_u *)v26;
                                            v33 = v31 == v32;
                                            *(uint64_u *)v26 = v33 ? v31 + 4294967296 : v32;
                                            v31 = v33 ? v31 : v32;
                                            if (*(uint64_u *)local_60 == (uint64_t)v31) goto break_b139;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v26, 1, local_60) != 0) goto break_b139;
                                        v31 = *(uint64_u *)local_60;
                                    }
                                }
                            }
                        break_b139:
                            if (!v30) break;
                        }
                    }
                }
                v34 = v3->f0xccd1_8;
                v35 = v3->f0xccd0_8;
                v36 = (uint64_t)v34 - 1;
                v37 = ((uint32_t)v34 << 8) | v35;
                v38 = v3->f0xccd0_16;
                v39 = (uint16_t)v37 == v38;
                v3->f0xccd0_16 = v39 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v36 == 0) | v35) | ((uint32_t)(uint8_t)v36 << 8)) : v38;
                if (v39) {
                    v40 = v36;
                } else {
                    v41 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                    for (;;) {
                        v42 = (uint8_t)(v41 >> 8) - 1;
                        v43 = v3->f0xccd0_16;
                        v44 = (uint16_t)v41 == v43;
                        v3->f0xccd0_16 = v44 ? (uint16_t)(((uint8_t)(v41 >> 8) == 1 ? 255 : (uint32_t)v41 & 0xff) | ((uint32_t)v42 << 8)) : v43;
                        if ((uint16_t)v41 != v43) {
                            v41 = v44 ? v41 : (v41 & 0xffffffffffff0000) | v43;
                        } else {
                            v40 = v42;
                            break;
                        }
                    }
                }
                v1 = *(ptr_u *)&local_60[16];
                if (v40 == 0) {
                    v45 = *(uint16_u *)&g_14a9b3dac;
                    v46 = *(uint16_u *)&g_14a9b3dae;
                    v47 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v48 = v45;
                        *(uint16_u *)(g_14a9b3d20 + (v13 << 1)) = v45;
                        v49 = (uint32_t)v47;
                        v50 = (v48 << 32) | ((uint64_t)v46 << 48) | v49;
                        v51 = *(uint64_u *)&g_14a9b3da8;
                        v52 = v50 == v51;
                        *(uint64_u *)&g_14a9b3da8 = v52 ? (v48 << 48) | (v13 << 32) | v49 : v51;
                        v47 = v52 ? v50 : v51;
                        v45 = v47 >> 32;
                        v46 = v47 >> 48;
                    } while (v50 != v51);
                }
                v7 = 0;
                v5 = *(uint32_u *)&local_60[8];
            }
        }
        v53 = v3->f0xccd1_8;
        v54 = v3->f0xccd0_8;
        v55 = ((uint32_t)v53 << 8) | v54;
        v56 = v3->f0xccd0_16;
        v57 = (uint16_t)v55 == v56;
        v3->f0xccd0_16 = v57 ? (uint16_t)(((uint32_t)(uint8_t)(v53 + 1) << 8) | v54) : v56;
        if (v57) {
            v58 = v53;
            v59 = v54;
        } else {
            v60 = v57 ? (uint64_t)v55 : ((uint64_t)v55 & 0xffffffffffff0000) | v56;
            for (;;) {
                v61 = v3->f0xccd0_16;
                v62 = (uint16_t)v60 == v61;
                v3->f0xccd0_16 = v62 ? (uint16_t)((uint32_t)v60 + 256) : v61;
                if ((uint16_t)v60 != v61) {
                    v60 = v62 ? v60 : (v60 & 0xffffffffffff0000) | v61;
                } else {
                    break;
                }
            }
            v58 = (uint32_t)v60 >> 8;
            v59 = v60;
        }
        *(ptr_u *)&local_60[24] = a1;
        *(uint32_u *)&local_60[12] = v7;
        *(ptr_u *)&local_60[16] = v1;
        *(uint32_u *)&local_60[8] = v5;
        if (v58 == 0) {
            for (;;) {
            continue_143018252:
                v63 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v63 >> 32) == 64) continue;
                v64 = v63 >> 48;
                v65 = *(uint64_u *)&g_14a9b3da8;
                v66 = v63 == v65;
                *(uint64_u *)&g_14a9b3da8 = v66 ? (uint32_t)(v63 + 1) | ((v64 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v64 << 1)) << 48)) : v65;
                if (v66) {
                    v67 = v63 >> 32;
                } else {
                    v68 = v66 ? v63 : v65;
                    for (;;) {
                        if ((uint16_t)(v68 >> 32) == 64) goto continue_143018252;
                        v69 = v68 >> 48;
                        v70 = *(uint64_u *)&g_14a9b3da8;
                        v71 = v68 == v70;
                        *(uint64_u *)&g_14a9b3da8 = v71 ? (uint32_t)(v68 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48)) : v70;
                        if (v68 != v70) {
                            v68 = v71 ? v68 : v70;
                        } else {
                            v67 = v68 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v67 <= 63) break;
            }
            v72 = (uint8_t)v67;
            v73 = v72 | 0x100;
            v74 = (uint32_t)v59 | 0x100;
            for (;;) {
                v75 = v3->f0xccd0_16;
                v76 = (uint16_t)v74 == v75;
                v3->f0xccd0_16 = v76 ? v73 : v75;
                v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                if (v76) break;
                v73 = ((uint32_t)v74 & 0xffffff00) | v72;
            }
            v59 = v67;
        } else {
            for (; v59 == 255; v59 = v3->f0xccd0_16) {
            }
        }
        v77 = (uint64_t)v59 * 24;
        v78 = v77 + (uint64_t)g_14a9b3708;
        v79 = (void *)g_14a9b3718 + v77;
        v80 = *(uint32_u *)v78;
        for (;;) {
            if ((v80 & 0x10000ff) == 0) {
                v81 = *(uint32_u *)v78;
                v82 = v80 == v81;
                *(uint32_u *)v78 = v82 ? v80 | 0x1000000 : v81;
                if (v80 == v81) break;
                v80 = v82 ? (uint64_t)v80 : (uint64_t)v81;
            } else {
                v83 = v80;
                v84 = *(uint32_u *)v78;
                v85 = v80 == v84;
                *(uint32_u *)v78 = v85 ? v80 + 0x10000 : v84;
                if (v80 != v84) {
                    v80 = v85 ? v83 : (uint64_t)v84;
                    continue;
                }
                v86 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
                if (v86 != 0) {
                    v87 = *(uint64_u *)v79;
                    v88 = v86;
                    for (;;) {
                        if (v87 < 4294967296) {
                            pause();
                            v87 = *(uint64_u *)v79;
                        } else {
                            v89 = *(uint64_u *)v79;
                            v90 = v87 == v89;
                            *(uint64_u *)v79 = v90 ? v87 + -4294967296 : v89;
                            v91 = v90 ? v87 : v89;
                            if (v87 == v91) goto L_b41;
                            v87 = v91;
                        }
                        if (v88 == 1) break;
                        v88 = v88 - 1;
                    }
                }
                v92 = *(uint64_u *)v79;
                do {
                    *(uint64_u *)local_60 = v92;
                    for (; v92 <= 4294967295; v92 = *(uint64_u *)local_60) {
                        if ((uint8_t)sub_140006180(v79, 1, local_60) != 0) goto L_b41;
                    }
                    v93 = *(uint64_u *)v79;
                    v94 = v92 == v93;
                    *(uint64_u *)v79 = v94 ? v92 + -4294967296 : v93;
                    v92 = v94 ? v92 : v93;
                } while (*(uint64_u *)local_60 != (uint64_t)v92);
            L_b41:
                v80 = v83;
            }
        }
        a1 = *(ptr_u *)&local_60[24];
        v1 = *(ptr_u *)&local_60[16];
        v95 = (uint64_t)1 << (v59 & 0x3f);
        v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v59 >> 6 << 3);
        v97 = (void *)(v96 + 5016);
        *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
        v98 = (void *)(v96 + 5008);
        *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
        v5 = *(uint32_u *)&local_60[8];
    }
    if (v3 == NULL) {
        return;
    }
L_b43:
    sub_141feeef0((void *)v3 + 0x55d0, a1);
    v99 = (struct s_1430180f0_37 *)sub_140e4f330(v1->f0x9c_32, 0, 0);
    if (v99 != NULL) {
        v100 = (struct s_1452e3590_0 *)sub_1451ad2b0(v99->f0x2a78_32);
        if ((void *)v100 != v1) {
            if ((uint8_t)sub_1452e3590(v100, v1) == 0) goto L_b47;
            if ((uint8_t)sub_140051b90(v1->f0x20_64) == 0) goto L_b47;
        }
        if ((uint8_t)sub_145d227f0(v99) != 0) {
            sub_142f52550(v99, a1);
        }
    }
L_b47:
    if ((uint8_t)v5 == 0) {
        return;
    }
    v101 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v102 = v3->f0xccd0_16;
    v103 = rol64(0xfffffffffffffffe, v102 & 0x3f);
    v104 = (void *)v101 + ((uint32_t)v102 >> 6 << 3);
    v105 = v104 + 5016;
    *(uint64_u *)v105 = *(uint64_u *)v105 & v103;
    v106 = v104 + 5008;
    *(uint64_u *)v106 = *(uint64_u *)v106 & v103;
    *(ptr_u *)&local_60[16] = (void *)v101 + 5016;
    v107 = (uint8_t)v3->f0xccd0_16;
    v108 = v107 * 24;
    v109 = v108 + (uint64_t)g_14a9b3708;
    v110 = *(uint32_u *)v109;
    for (;;) {
        v111 = *(uint32_u *)v109;
        v112 = v110 == v111;
        *(uint32_u *)v109 = v112 ? v110 & 0xfeffffff : v111;
        v113 = v112 ? (uint64_t)v110 : (uint64_t)v111;
        if (v110 != v111) {
            v110 = v113;
        } else {
            break;
        }
    }
    if ((v113 & 0xff0000) == 0) {
        if ((v113 & 0xff00) != 0) {
            v114 = *(uint32_u *)v109;
            for (;;) {
                v115 = *(uint32_u *)v109;
                v116 = v114 == v115;
                *(uint32_u *)v109 = v116 ? v114 & 0xffff00ff : v115;
                v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
                if (v114 != v115) {
                    v114 = v117;
                } else {
                    break;
                }
            }
            v118 = (v117 >> 8) & 0xff;
            if (v118 != 0) {
                v119 = (void *)g_14a9b3710 + v108;
                v120 = *(uint64_u *)v119;
                *(uint64_u *)local_60 = v120;
                for (;;) {
                    if (v120 < 0) {
                        if ((uint8_t)sub_1400062d0(v119, v118, local_60) != 0) break;
                        v120 = *(uint64_u *)local_60;
                    } else {
                        v121 = *(uint64_u *)v119;
                        v122 = v120 == v121;
                        *(uint64_u *)v119 = v122 ? v120 + ((uint64_t)v118 << 32) : (uint64_t)v121;
                        v120 = v122 ? v120 : v121;
                        if (*(uint64_u *)local_60 == (uint64_t)v120) break;
                        *(uint64_u *)local_60 = v120;
                    }
                }
            }
        }
    } else {
        v123 = (void *)g_14a9b3718 + v108;
        v124 = v113 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v124 & 0xff0000) == 0) break;
            v125 = *(uint32_u *)v109;
            v126 = (uint32_t)v124 == v125;
            *(uint32_u *)v109 = v126 ? (uint32_t)(v124 - 0x10000) : v125;
            v127 = (uint32_t)v124 != v125;
            if (v127) {
                v124 = v126 ? (uint64_t)(uint32_t)v124 : (uint64_t)v125;
            } else {
                v128 = *(uint64_u *)v123;
                for (;;) {
                    *(uint64_u *)local_60 = v128;
                    for (;;) {
                        if (v128 > -1) {
                            v129 = *(uint64_u *)v123;
                            v130 = v128 == v129;
                            *(uint64_u *)v123 = v130 ? v128 + 4294967296 : v129;
                            v128 = v130 ? v128 : v129;
                            if (*(uint64_u *)local_60 == (uint64_t)v128) goto break_b62;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v123, 1, local_60) != 0) goto break_b62;
                        v128 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b62:
            if (!v127) break;
        }
    }
    v131 = v3->f0xccd1_8;
    v132 = v3->f0xccd0_8;
    v133 = (uint64_t)v131 - 1;
    v134 = ((uint32_t)v131 << 8) | v132;
    v135 = v3->f0xccd0_16;
    v136 = (uint16_t)v134 == v135;
    v3->f0xccd0_16 = v136 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v133 == 0) | v132) | ((uint32_t)(uint8_t)v133 << 8)) : v135;
    if (v136) {
        v137 = v133;
    } else {
        v138 = v136 ? (uint64_t)v134 : ((uint64_t)v134 & 0xffffffffffff0000) | v135;
        for (;;) {
            v139 = (uint8_t)(v138 >> 8) - 1;
            v140 = v3->f0xccd0_16;
            v141 = (uint16_t)v138 == v140;
            v3->f0xccd0_16 = v141 ? (uint16_t)(((uint8_t)(v138 >> 8) == 1 ? 255 : (uint32_t)v138 & 0xff) | ((uint32_t)v139 << 8)) : v140;
            if ((uint16_t)v138 != v140) {
                v138 = v141 ? v138 : (v138 & 0xffffffffffff0000) | v140;
            } else {
                v137 = v139;
                break;
            }
        }
    }
    v142 = *(uint32_u *)&local_60[12];
    if (v137 == 0) {
        v143 = *(uint16_u *)&g_14a9b3dac;
        v144 = *(uint16_u *)&g_14a9b3dae;
        v145 = *(uint32_u *)&g_14a9b3da8;
        do {
            v146 = v143;
            *(uint16_u *)(g_14a9b3d20 + (v107 << 1)) = v143;
            v147 = (uint32_t)v145;
            v148 = (v146 << 32) | ((uint64_t)v144 << 48) | v147;
            v149 = *(uint64_u *)&g_14a9b3da8;
            v150 = v148 == v149;
            *(uint64_u *)&g_14a9b3da8 = v150 ? (v146 << 48) | (v107 << 32) | v147 : v149;
            v145 = v150 ? v148 : v149;
            v143 = v145 >> 32;
            v144 = v145 >> 48;
        } while (v148 != v149);
    }
    if (v142 != 0) {
        return;
    }
    v151 = v3->f0xccd1_8;
    v152 = v3->f0xccd0_8;
    v153 = ((uint32_t)v151 << 8) | v152;
    v154 = v3->f0xccd0_16;
    v155 = (uint16_t)v153 == v154;
    v3->f0xccd0_16 = v155 ? (uint16_t)(((uint32_t)(uint8_t)(v151 + 1) << 8) | v152) : v154;
    if (v155) {
        v156 = v151;
        v157 = v152;
    } else {
        v158 = v155 ? (uint64_t)v153 : ((uint64_t)v153 & 0xffffffffffff0000) | v154;
        for (;;) {
            v159 = v3->f0xccd0_16;
            v160 = (uint16_t)v158 == v159;
            v3->f0xccd0_16 = v160 ? (uint16_t)((uint32_t)v158 + 256) : v159;
            if ((uint16_t)v158 != v159) {
                v158 = v160 ? v158 : (v158 & 0xffffffffffff0000) | v159;
            } else {
                break;
            }
        }
        v156 = (uint32_t)v158 >> 8;
        v157 = v158;
    }
    if (v156 != 0) {
        for (; v157 == 255; v157 = v3->f0xccd0_16) {
        }
    } else {
        for (;;) {
        continue_143018732:
            v161 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v161 >> 32) == 64) continue;
            v162 = v161 >> 48;
            v163 = *(uint64_u *)&g_14a9b3da8;
            v164 = v161 == v163;
            *(uint64_u *)&g_14a9b3da8 = v164 ? (uint32_t)(v161 + 1) | ((v162 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v162 << 1)) << 48)) : v163;
            if (v164) {
                v165 = v161 >> 32;
            } else {
                v166 = v164 ? v161 : v163;
                for (;;) {
                    if ((uint16_t)(v166 >> 32) == 64) goto continue_143018732;
                    v167 = v166 >> 48;
                    v168 = *(uint64_u *)&g_14a9b3da8;
                    v169 = v166 == v168;
                    *(uint64_u *)&g_14a9b3da8 = v169 ? (uint32_t)(v166 + 1) | ((v167 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v167 << 1)) << 48)) : v168;
                    if (v166 != v168) {
                        v166 = v169 ? v166 : v168;
                    } else {
                        v165 = v166 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v165 <= 63) break;
        }
        v170 = (uint8_t)v165;
        v171 = v170 | 0x100;
        v172 = (uint32_t)v157 | 0x100;
        for (;;) {
            v173 = v3->f0xccd0_16;
            v174 = (uint16_t)v172 == v173;
            v3->f0xccd0_16 = v174 ? v171 : v173;
            v172 = v174 ? v172 : (v172 & 0xffffffffffff0000) | v173;
            if (v174) break;
            v171 = ((uint32_t)v172 & 0xffffff00) | v170;
        }
        v157 = v165;
    }
    v175 = (uint64_t)v157 * 24;
    v176 = v175 + (uint64_t)g_14a9b3708;
    v177 = (void *)g_14a9b3710 + v175;
    v178 = *(uint32_u *)v176;
    for (;;) {
        if ((v178 & 0x1ff0000) == 0) {
            v179 = *(uint32_u *)v176;
            v180 = v178 == v179;
            *(uint32_u *)v176 = v180 ? v178 + 1 : v179;
            if (v178 == v179) {
                v181 = *(uint64_u *)&local_60[16] + ((uint64_t)((uint32_t)v157 >> 6) << 3);
                *(uint64_u *)v181 = *(uint64_u *)v181 | ((uint64_t)1 << (v157 & 0x3f));
                break;
            }
            v178 = v180 ? (uint64_t)v178 : (uint64_t)v179;
        } else {
            v182 = v178;
            v183 = *(uint32_u *)v176;
            v184 = v178 == v183;
            *(uint32_u *)v176 = v184 ? v178 + 256 : v183;
            if (v178 != v183) {
                v178 = v184 ? v182 : (uint64_t)v183;
                continue;
            }
            v185 = ((uint32_t)*(uint64_u *)v177 >> 7) & 0xffffff;
            v186 = *(uint64_u *)v177;
            v187 = v185;
            while (v187 != 0) {
                if (v186 < 4294967296) {
                    pause();
                    v186 = *(uint64_u *)v177;
                } else {
                    v188 = *(uint64_u *)v177;
                    v189 = v186 == v188;
                    *(uint64_u *)v177 = v189 ? v186 + -4294967296 : v188;
                    v190 = v189 ? v186 : v188;
                    if (v186 == v190) goto L_b123;
                    v186 = v190;
                }
                v187 = v187 - 1;
            }
            v191 = *(uint64_u *)v177;
            do {
                *(uint64_u *)local_60 = v191;
                for (; v191 <= 4294967295; v191 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v177, 1, local_60) != 0) goto L_b123;
                }
                v192 = *(uint64_u *)v177;
                v193 = v191 == v192;
                *(uint64_u *)v177 = v193 ? v191 + -4294967296 : v192;
                v191 = v193 ? v191 : v192;
            } while (*(uint64_u *)local_60 != (uint64_t)v191);
        L_b123:
            v178 = v182;
        }
    }
    return;
}
