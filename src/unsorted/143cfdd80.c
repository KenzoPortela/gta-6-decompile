#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cfdd80.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401e5b10.h"
#include "unsorted/140238170.h"
#include "unsorted/141a75ac0.h"
#include "unsorted/141f981a0.h"
#include "unsorted/14388acf0.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e98ae0.h"
#include "unsorted/144e98af0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143cfdd80(struct s_143cfdd80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint32_t v1, v8, v17, v18, v19, v21, v22, v28, v36, v37, v55, v67, v72, v80, v82, v84, v86, v88, v102,
        v112, v113, v115, v116, v117, v119, v120, v127, v135, v136, v155, v167, v172, v180, v181, v185,
        v187, v189;
    uint64_t v2, v3, v9, v10, v11, v13, v14, v15, v16, v27, v41, v47, v48, v49, v50, v51, v60, v63, v64,
        v65, v68, v69, v70, v74, v77, v78, v81, v95, v96, v105, v109, v110, v111, v126, v140, v147, v148,
        v149, v150, v151, v160, v163, v164, v165, v168, v169, v170, v174, v177, v178, v183, v184;
    uint8_t v4, v6, v34, v35, v40, v42, v53, v54, v58, v59, v104, v133, v134, v139, v141, v144, v153,
        v154, v158, v159;
    struct s_143cfdd80_35 *v5;
    uint16_t v7, v38, v43, v45, v46, v56, v61, v73, v75, v137, v142, v145, v146, v156, v161, v173, v175;
    struct s_143cfdd80_34 *v12, *v103;
    bool v20, v26, v29, v30, v33, v39, v44, v52, v57, v62, v66, v71, v76, v83, v85, v90, v94, v114, v118,
        v124, v128, v129, v132, v138, v143, v152, v157, v162, v166, v171, v176, v182, v186, v191, v195;
    void *v23, *v79, *v97, *v98, *v106, *v107, *v108, *v121, *v125, *v179;
    int64_t v24, v25, v31, v32, v87, v89, v91, v92, v93, v122, v123, v130, v131, v188, v190, v192, v193,
        v194;
    struct s_143cfdd80_36 *v99;
    struct s_144e98ae0_0 *v100;
    struct s_143cfdd80_37 *v101;
    uint8_t local_60[32];

    v1 = a2;
    v2 = a3;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = 1;
    if (v3 == 0) {
        v5 = NULL;
        *(uint32_u *)&local_60[12] = 0;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v5 = (struct s_143cfdd80_35 *)sub_144e25990(*(uint32_u *)(v3 + 156));
        if (v5 == NULL) {
            *(uint32_u *)&local_60[12] = 0;
        } else if (v6 == 0) {
            *(uint32_u *)&local_60[12] = 0;
        } else {
            v7 = v5->f0x14_16;
            v8 = (rbx & 0xffffffffffffff00) | 1;
            v9 = (uint64_t)v7 & 0xff;
            if (v9 != 255) {
                v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                    *(uint32_u *)&local_60[12] = 0;
                    goto L_b43;
                }
                v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
                v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
                if ((v13 & v11) != 0) {
                    *(uint8_t *)&local_60[16] = a3;
                    *(uint32_u *)&local_60[8] = a2;
                    *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v5->f0x14_16;
                    v15 = v14 * 24;
                    v16 = v15 + (uint64_t)g_14a9b3708;
                    v17 = *(uint32_u *)v16 - 1;
                    *(uint32_u *)v16 = v17;
                    if ((uint8_t)v17 == 0) {
                        if ((v17 & 0xff0000) == 0) {
                            if ((v17 & 0xff00) != 0) {
                                v18 = *(uint32_u *)v16;
                                for (;;) {
                                    v19 = *(uint32_u *)v16;
                                    v20 = v18 == v19;
                                    *(uint32_u *)v16 = v20 ? v18 & 0xffff00ff : v19;
                                    v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                    if (v18 != v19) {
                                        v18 = v21;
                                    } else {
                                        break;
                                    }
                                }
                                v22 = (v21 >> 8) & 0xff;
                                if (v22 != 0) {
                                    v23 = (void *)g_14a9b3710 + v15;
                                    v24 = *(uint64_u *)v23;
                                    *(uint64_u *)local_60 = v24;
                                    for (;;) {
                                        if (v24 < 0) {
                                            if ((uint8_t)sub_1400062d0(v23, v22, local_60) != 0) {
                                                v2 = (uint64_t)local_60;
                                                break;
                                            }
                                            v24 = *(uint64_u *)local_60;
                                        } else {
                                            v25 = *(uint64_u *)v23;
                                            v26 = v24 == v25;
                                            *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                            v24 = v26 ? v24 : v25;
                                            if (*(uint64_u *)local_60 == (uint64_t)v24) {
                                                v2 = (uint64_t)local_60;
                                                break;
                                            }
                                            *(uint64_u *)local_60 = v24;
                                        }
                                    }
                                }
                            }
                        } else {
                            v2 = v15 + (uint64_t)g_14a9b3718;
                            v27 = v17;
                            for (;;) {
                                if (((uint32_t)v27 & 0xff0000) == 0) break;
                                v28 = *(uint32_u *)v16;
                                v29 = (uint32_t)v27 == v28;
                                *(uint32_u *)v16 = v29 ? (uint32_t)(v27 - 0x10000) : v28;
                                v30 = (uint32_t)v27 != v28;
                                if (v30) {
                                    v27 = v29 ? (uint64_t)(uint32_t)v27 : (uint64_t)v28;
                                } else {
                                    v31 = *(uint64_u *)v2;
                                    for (;;) {
                                        *(uint64_u *)local_60 = v31;
                                        for (;;) {
                                            if (v31 > -1) {
                                                v32 = *(uint64_u *)v2;
                                                v33 = v31 == v32;
                                                *(uint64_u *)v2 = v33 ? v31 + 4294967296 : v32;
                                                v31 = v33 ? v31 : v32;
                                                if (*(uint64_u *)local_60 == (uint64_t)v31) goto break_b142;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v2, 1, local_60) != 0) goto break_b142;
                                            v31 = *(uint64_u *)local_60;
                                        }
                                    }
                                }
                            break_b142:
                                if (!v30) break;
                            }
                        }
                    }
                    v34 = v5->f0x15_8;
                    v35 = v5->f0x14_8;
                    v36 = (uint64_t)v34 - 1;
                    v37 = ((uint32_t)v34 << 8) | v35;
                    v38 = v5->f0x14_16;
                    v39 = (uint16_t)v37 == v38;
                    v5->f0x14_16 = v39 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v36 == 0) | v35) | ((uint32_t)(uint8_t)v36 << 8)) : v38;
                    if (v39) {
                        v40 = v36;
                    } else {
                        v41 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                        for (;;) {
                            v42 = (uint8_t)(v41 >> 8) - 1;
                            v43 = v5->f0x14_16;
                            v44 = (uint16_t)v41 == v43;
                            v5->f0x14_16 = v44 ? (uint16_t)(((uint8_t)(v41 >> 8) == 1 ? 255 : (uint32_t)v41 & 0xff) | ((uint32_t)v42 << 8)) : v43;
                            if ((uint16_t)v41 != v43) {
                                v41 = v44 ? v41 : (v41 & 0xffffffffffff0000) | v43;
                            } else {
                                v40 = v42;
                                break;
                            }
                        }
                    }
                    v1 = *(uint32_u *)&local_60[8];
                    v2 = (v2 & 0xffffffffffffff00) | *(uint8_t *)&local_60[16];
                    if (v40 == 0) {
                        v45 = *(uint16_u *)&g_14a9b3dac;
                        v46 = *(uint16_u *)&g_14a9b3dae;
                        v47 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v48 = v45;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v45;
                            v49 = (uint32_t)v47;
                            v50 = (v48 << 32) | ((uint64_t)v46 << 48) | v49;
                            v51 = *(uint64_u *)&g_14a9b3da8;
                            v52 = v50 == v51;
                            *(uint64_u *)&g_14a9b3da8 = v52 ? (v48 << 48) | (v14 << 32) | v49 : v51;
                            v47 = v52 ? v50 : v51;
                            v45 = v47 >> 32;
                            v46 = v47 >> 48;
                        } while (v50 != v51);
                    }
                    v8 = 0;
                }
            }
            v53 = v5->f0x15_8;
            v54 = v5->f0x14_8;
            v55 = ((uint32_t)v53 << 8) | v54;
            v56 = v5->f0x14_16;
            v57 = (uint16_t)v55 == v56;
            v5->f0x14_16 = v57 ? (uint16_t)(((uint32_t)(uint8_t)(v53 + 1) << 8) | v54) : v56;
            if (v57) {
                v58 = v53;
                v59 = v54;
            } else {
                v60 = v57 ? (uint64_t)v55 : ((uint64_t)v55 & 0xffffffffffff0000) | v56;
                for (;;) {
                    v61 = v5->f0x14_16;
                    v62 = (uint16_t)v60 == v61;
                    v5->f0x14_16 = v62 ? (uint16_t)((uint32_t)v60 + 256) : v61;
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
            *(uint32_u *)&local_60[8] = v1;
            *(uint32_u *)&local_60[12] = v8;
            *(uint8_t *)&local_60[16] = v2;
            if (v58 == 0) {
                for (;;) {
                continue_143cfdeb6:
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
                            if ((uint16_t)(v68 >> 32) == 64) goto continue_143cfdeb6;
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
                    v75 = v5->f0x14_16;
                    v76 = (uint16_t)v74 == v75;
                    v5->f0x14_16 = v76 ? v73 : v75;
                    v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                    if (v76) break;
                    v73 = ((uint32_t)v74 & 0xffffff00) | v72;
                }
                v59 = v67;
            } else {
                for (; v59 == 255; v59 = v5->f0x14_16) {
                }
            }
            v77 = (uint64_t)v59 * 24;
            v78 = v77 + (uint64_t)g_14a9b3708;
            v79 = (void *)g_14a9b3718 + v77;
            v80 = *(uint32_u *)v78;
            for (;;) {
            continue_b27:
                v81 = v80;
                if ((v80 & 0x10000ff) == 0) {
                    v82 = *(uint32_u *)v78;
                    v83 = v80 == v82;
                    *(uint32_u *)v78 = v83 ? v80 | 0x1000000 : v82;
                    if (v80 == v82) break;
                    v80 = v83 ? v81 : (uint64_t)v82;
                } else {
                    v84 = *(uint32_u *)v78;
                    v85 = v80 == v84;
                    *(uint32_u *)v78 = v85 ? v80 + 0x10000 : v84;
                    if (v80 != v84) {
                        v80 = v85 ? v81 : (uint64_t)v84;
                        continue;
                    }
                    v86 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
                    v87 = *(uint64_u *)v79;
                    v88 = v86;
                    while (v88 != 0) {
                        if (v87 < 4294967296) {
                            pause();
                            v87 = *(uint64_u *)v79;
                        } else {
                            v89 = *(uint64_u *)v79;
                            v90 = v87 == v89;
                            *(uint64_u *)v79 = v90 ? v87 + -4294967296 : v89;
                            v91 = v90 ? v87 : v89;
                            if (v87 == v91) {
                                v80 = v81;
                                goto continue_b27;
                            }
                            v87 = v91;
                        }
                        v88 = v88 - 1;
                    }
                    v92 = *(uint64_u *)v79;
                    do {
                        *(uint64_u *)local_60 = v92;
                        for (; v92 <= 4294967295; v92 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180(v79, 1, local_60) != 0) {
                                v80 = v81;
                                goto continue_b27;
                            }
                        }
                        v93 = *(uint64_u *)v79;
                        v94 = v92 == v93;
                        *(uint64_u *)v79 = v94 ? v92 + -4294967296 : v93;
                        v92 = v94 ? v92 : v93;
                    } while (*(uint64_u *)local_60 != (uint64_t)v92);
                    v80 = v81;
                }
            }
            a1 = *(ptr_u *)&local_60[24];
            v1 = *(uint32_u *)&local_60[8];
            v2 = (v81 & 0xffffffffffffff00) | *(uint8_t *)&local_60[16];
            v95 = (uint64_t)1 << (v59 & 0x3f);
            v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v59 >> 6 << 3);
            v97 = (void *)(v96 + 5016);
            *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
            v98 = (void *)(v96 + 5008);
            *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
            v4 = 0;
        }
    }
L_b43:
    v99 = (struct s_143cfdd80_36 *)sub_144e98af0(a1->f0x8_64);
    v100 = (struct s_144e98ae0_0 *)v99->f0x170_64;
    v101 = (struct s_143cfdd80_37 *)sub_144e98ae0(v100);
    if ((int32_t)v1 < 0 || v101 == NULL) {
        v102 = 0;
    } else if ((int32_t)v101->f0x12c_32 <= (int32_t)v1) {
        v102 = 0;
    } else if ((*(uint8_t *)((void *)a1 + (int32_t)sub_1447f4a10(v101->f0x78_64, v1) + 648) & 1) == 0) {
        v102 = 0;
    } else if ((uint8_t)sub_14388cdc0(v100, v1, (void *)a1 + 668, (void *)a1 + 688, (uint8_t)v2) == 0) {
        v102 = 0;
    } else if ((uint8_t)sub_141a75ac0(v101, v99, v1) == 0) {
        v102 = 0;
    } else {
        v102 = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | 1;
        sub_1401e5b10(a1, v1, 1);
        if (v1 == 0) {
            sub_141f981a0(v101, a1->f0x284_32);
        }
    }
    if (((v5 == NULL) | v4) != 0) {
        return v102;
    }
    *(uint32_u *)&local_60[8] = v102;
    v103 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v104 = v5->f0x14_16;
    v105 = rol64(0xfffffffffffffffe, v104 & 0x3f);
    v106 = (void *)v103 + ((uint32_t)v104 >> 6 << 3);
    v107 = v106 + 5016;
    *(uint64_u *)v107 = *(uint64_u *)v107 & v105;
    v108 = v106 + 5008;
    *(uint64_u *)v108 = *(uint64_u *)v108 & v105;
    *(ptr_u *)&local_60[16] = (void *)v103 + 5016;
    v109 = (uint8_t)v5->f0x14_16;
    v110 = v109 * 24;
    v111 = v110 + (uint64_t)g_14a9b3708;
    v112 = *(uint32_u *)v111;
    for (;;) {
        v113 = *(uint32_u *)v111;
        v114 = v112 == v113;
        *(uint32_u *)v111 = v114 ? v112 & 0xfeffffff : v113;
        v115 = v114 ? (uint64_t)v112 : (uint64_t)v113;
        if (v112 != v113) {
            v112 = v115;
        } else {
            break;
        }
    }
    if ((v115 & 0xff0000) == 0) {
        if ((v115 & 0xff00) != 0) {
            v116 = *(uint32_u *)v111;
            for (;;) {
                v117 = *(uint32_u *)v111;
                v118 = v116 == v117;
                *(uint32_u *)v111 = v118 ? v116 & 0xffff00ff : v117;
                v119 = v118 ? (uint64_t)v116 : (uint64_t)v117;
                if (v116 != v117) {
                    v116 = v119;
                } else {
                    break;
                }
            }
            v120 = (v119 >> 8) & 0xff;
            if (v120 != 0) {
                v121 = (void *)g_14a9b3710 + v110;
                v122 = *(uint64_u *)v121;
                *(uint64_u *)local_60 = v122;
                for (;;) {
                    if (v122 < 0) {
                        if ((uint8_t)sub_1400062d0(v121, v120, local_60) != 0) break;
                        v122 = *(uint64_u *)local_60;
                    } else {
                        v123 = *(uint64_u *)v121;
                        v124 = v122 == v123;
                        *(uint64_u *)v121 = v124 ? v122 + ((uint64_t)v120 << 32) : (uint64_t)v123;
                        v122 = v124 ? v122 : v123;
                        if (*(uint64_u *)local_60 == (uint64_t)v122) break;
                        *(uint64_u *)local_60 = v122;
                    }
                }
            }
        }
    } else {
        v125 = (void *)g_14a9b3718 + v110;
        v126 = v115 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v126 & 0xff0000) == 0) break;
            v127 = *(uint32_u *)v111;
            v128 = (uint32_t)v126 == v127;
            *(uint32_u *)v111 = v128 ? (uint32_t)(v126 - 0x10000) : v127;
            v129 = (uint32_t)v126 != v127;
            if (v129) {
                v126 = v128 ? (uint64_t)(uint32_t)v126 : (uint64_t)v127;
            } else {
                v130 = *(uint64_u *)v125;
                for (;;) {
                    *(uint64_u *)local_60 = v130;
                    for (;;) {
                        if (v130 > -1) {
                            v131 = *(uint64_u *)v125;
                            v132 = v130 == v131;
                            *(uint64_u *)v125 = v132 ? v130 + 4294967296 : v131;
                            v130 = v132 ? v130 : v131;
                            if (*(uint64_u *)local_60 == (uint64_t)v130) goto break_b67;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v125, 1, local_60) != 0) goto break_b67;
                        v130 = *(uint64_u *)local_60;
                    }
                }
            }
        break_b67:
            if (!v129) break;
        }
    }
    v133 = v5->f0x15_8;
    v134 = v5->f0x14_8;
    v135 = (uint64_t)v133 - 1;
    v136 = ((uint32_t)v133 << 8) | v134;
    v137 = v5->f0x14_16;
    v138 = (uint16_t)v136 == v137;
    v5->f0x14_16 = v138 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v135 == 0) | v134) | ((uint32_t)(uint8_t)v135 << 8)) : v137;
    if (v138) {
        v139 = v135;
    } else {
        v140 = v138 ? (uint64_t)v136 : ((uint64_t)v136 & 0xffffffffffff0000) | v137;
        for (;;) {
            v141 = (uint8_t)(v140 >> 8) - 1;
            v142 = v5->f0x14_16;
            v143 = (uint16_t)v140 == v142;
            v5->f0x14_16 = v143 ? (uint16_t)(((uint8_t)(v140 >> 8) == 1 ? 255 : (uint32_t)v140 & 0xff) | ((uint32_t)v141 << 8)) : v142;
            if ((uint16_t)v140 != v142) {
                v140 = v143 ? v140 : (v140 & 0xffffffffffff0000) | v142;
            } else {
                v139 = v141;
                break;
            }
        }
    }
    v144 = *(uint32_u *)&local_60[12];
    v102 = *(uint32_u *)&local_60[8];
    if (v139 == 0) {
        v145 = *(uint16_u *)&g_14a9b3dac;
        v146 = *(uint16_u *)&g_14a9b3dae;
        v147 = *(uint32_u *)&g_14a9b3da8;
        do {
            v148 = v145;
            *(uint16_u *)(g_14a9b3d20 + (v109 << 1)) = v145;
            v149 = (uint32_t)v147;
            v150 = (v148 << 32) | ((uint64_t)v146 << 48) | v149;
            v151 = *(uint64_u *)&g_14a9b3da8;
            v152 = v150 == v151;
            *(uint64_u *)&g_14a9b3da8 = v152 ? (v148 << 48) | (v109 << 32) | v149 : v151;
            v147 = v152 ? v150 : v151;
            v145 = v147 >> 32;
            v146 = v147 >> 48;
        } while (v150 != v151);
    }
    if (v144 != 0) {
        return v102;
    }
    v153 = v5->f0x15_8;
    v154 = v5->f0x14_8;
    v155 = ((uint32_t)v153 << 8) | v154;
    v156 = v5->f0x14_16;
    v157 = (uint16_t)v155 == v156;
    v5->f0x14_16 = v157 ? (uint16_t)(((uint32_t)(uint8_t)(v153 + 1) << 8) | v154) : v156;
    if (v157) {
        v158 = v153;
        v159 = v154;
    } else {
        v160 = v157 ? (uint64_t)v155 : ((uint64_t)v155 & 0xffffffffffff0000) | v156;
        for (;;) {
            v161 = v5->f0x14_16;
            v162 = (uint16_t)v160 == v161;
            v5->f0x14_16 = v162 ? (uint16_t)((uint32_t)v160 + 256) : v161;
            if ((uint16_t)v160 != v161) {
                v160 = v162 ? v160 : (v160 & 0xffffffffffff0000) | v161;
            } else {
                break;
            }
        }
        v158 = (uint32_t)v160 >> 8;
        v159 = v160;
    }
    if (v158 == 0) {
        for (;;) {
        continue_143cfe3df:
            v163 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v163 >> 32) == 64) continue;
            v164 = v163 >> 48;
            v165 = *(uint64_u *)&g_14a9b3da8;
            v166 = v163 == v165;
            *(uint64_u *)&g_14a9b3da8 = v166 ? (uint32_t)(v163 + 1) | ((v164 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v164 << 1)) << 48)) : v165;
            if (v166) {
                v167 = v163 >> 32;
            } else {
                v168 = v166 ? v163 : v165;
                for (;;) {
                    if ((uint16_t)(v168 >> 32) == 64) goto continue_143cfe3df;
                    v169 = v168 >> 48;
                    v170 = *(uint64_u *)&g_14a9b3da8;
                    v171 = v168 == v170;
                    *(uint64_u *)&g_14a9b3da8 = v171 ? (uint32_t)(v168 + 1) | ((v169 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v169 << 1)) << 48)) : v170;
                    if (v168 != v170) {
                        v168 = v171 ? v168 : v170;
                    } else {
                        v167 = v168 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v167 <= 63) break;
        }
        v172 = (uint8_t)v167;
        v173 = v172 | 0x100;
        v174 = (uint32_t)v159 | 0x100;
        for (;;) {
            v175 = v5->f0x14_16;
            v176 = (uint16_t)v174 == v175;
            v5->f0x14_16 = v176 ? v173 : v175;
            v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
            if (v176) break;
            v173 = ((uint32_t)v174 & 0xffffff00) | v172;
        }
        v159 = v167;
    } else {
        for (; v159 == 255; v159 = v5->f0x14_16) {
        }
    }
    v177 = (uint64_t)v159 * 24;
    v178 = v177 + (uint64_t)g_14a9b3708;
    v179 = (void *)g_14a9b3710 + v177;
    v180 = *(uint32_u *)v178;
    for (;;) {
    continue_b103:
        if ((v180 & 0x1ff0000) == 0) {
            v181 = *(uint32_u *)v178;
            v182 = v180 == v181;
            *(uint32_u *)v178 = v182 ? v180 + 1 : v181;
            if (v180 == v181) {
                v102 = *(uint32_u *)&local_60[8];
                v183 = *(uint64_u *)&local_60[16] + ((uint64_t)((uint32_t)v159 >> 6) << 3);
                *(uint64_u *)v183 = *(uint64_u *)v183 | ((uint64_t)1 << (v159 & 0x3f));
                break;
            }
            v180 = v182 ? (uint64_t)v180 : (uint64_t)v181;
        } else {
            v184 = v180;
            v185 = *(uint32_u *)v178;
            v186 = v180 == v185;
            *(uint32_u *)v178 = v186 ? v180 + 256 : v185;
            if (v180 != v185) {
                v180 = v186 ? v184 : (uint64_t)v185;
                continue;
            }
            v187 = ((uint32_t)*(uint64_u *)v179 >> 7) & 0xffffff;
            v188 = *(uint64_u *)v179;
            v189 = v187;
            while (v189 != 0) {
                if (v188 < 4294967296) {
                    pause();
                    v188 = *(uint64_u *)v179;
                } else {
                    v190 = *(uint64_u *)v179;
                    v191 = v188 == v190;
                    *(uint64_u *)v179 = v191 ? v188 + -4294967296 : v190;
                    v192 = v191 ? v188 : v190;
                    if (v188 == v192) {
                        v180 = v184;
                        goto continue_b103;
                    }
                    v188 = v192;
                }
                v189 = v189 - 1;
            }
            v193 = *(uint64_u *)v179;
            do {
                *(uint64_u *)local_60 = v193;
                for (; v193 <= 4294967295; v193 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v179, 1, local_60) != 0) {
                        v180 = v184;
                        goto continue_b103;
                    }
                }
                v194 = *(uint64_u *)v179;
                v195 = v193 == v194;
                *(uint64_u *)v179 = v195 ? v193 + -4294967296 : v194;
                v193 = v195 ? v193 : v194;
            } while (*(uint64_u *)local_60 != (uint64_t)v193);
            v180 = v184;
        }
    }
    return v102;
}
