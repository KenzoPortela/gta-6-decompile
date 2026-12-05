#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141961940.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140113950.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/14116a9e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_141961940(struct s_141961940_0 *a1)
{
    uint64_t r15;
    uint64_t rdi;
    struct s_141961940_36 *v1, *v100;
    uint8_t v2, v4, v35, v36, v41, v43, v54, v55, v59, v60, v102, v131, v132, v137, v139, v142, v151,
        v152, v156, v157;
    struct s_141961940_35 *v3;
    uint32_t v5, v6, v8, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87, v89,
        v110, v111, v113, v114, v115, v117, v118, v125, v133, v134, v153, v165, v170, v178, v179, v183,
        v185, v187;
    uint16_t v7, v39, v44, v46, v47, v57, v62, v74, v76, v135, v140, v143, v144, v154, v159, v171, v173;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65, v66,
        v69, v70, v71, v75, v78, v79, v84, v96, v97, v103, v107, v108, v109, v124, v138, v145, v146, v147,
        v148, v149, v158, v161, v162, v163, v166, v167, v168, v172, v175, v176, v181, v182;
    struct s_141961940_34 *v12, *v101;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v112, v116,
        v122, v126, v127, v130, v136, v141, v150, v155, v160, v164, v169, v174, v180, v184, v189, v193;
    void *v23, *v27, *v80, *v98, *v99, *v104, *v105, *v106, *v119, *v123, *v177;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v120, v121, v128, v129, v186, v188, v190, v191,
        v192;
    uint8_t local_60[32];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        if ((uint8_t)sub_140113950(a1) != 0) {
            return 0xd6279e1e;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
        v3 = (struct s_141961940_35 *)sub_144f3aef0(a1->f0x9c_32);
        v4 = (v3 != NULL) & v2;
        v5 = (r15 & 0xffffffffffffff00) | v4;
        if (v4 != 1) {
            v6 = 0;
        } else {
            v7 = v3->f0xab4_16;
            v8 = (rdi & 0xffffffffffffff00) | 1;
            v9 = (uint64_t)v7 & 0xff;
            if (v9 != 255) {
                v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
                if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                    v5 = 0;
                    v6 = 0;
                    goto L_b45;
                }
                v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
                v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
                if ((v13 & v11) != 0) {
                    *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                    v14 = (uint8_t)v3->f0xab4_16;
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
                                            if ((uint8_t)sub_1400062d0(v23, v22, local_60) != 0) break;
                                            v24 = *(uint64_u *)local_60;
                                        } else {
                                            v25 = *(uint64_u *)v23;
                                            v26 = v24 == v25;
                                            *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                            v24 = v26 ? v24 : v25;
                                            if (*(uint64_u *)local_60 == (uint64_t)v24) break;
                                            *(uint64_u *)local_60 = v24;
                                        }
                                    }
                                }
                            }
                        } else {
                            v27 = (void *)g_14a9b3718 + v15;
                            v28 = v17;
                            for (;;) {
                                if (((uint32_t)v28 & 0xff0000) == 0) break;
                                v29 = *(uint32_u *)v16;
                                v30 = (uint32_t)v28 == v29;
                                *(uint32_u *)v16 = v30 ? (uint32_t)(v28 - 0x10000) : v29;
                                v31 = (uint32_t)v28 != v29;
                                if (v31) {
                                    v28 = v30 ? (uint64_t)(uint32_t)v28 : (uint64_t)v29;
                                } else {
                                    v32 = *(uint64_u *)v27;
                                    for (;;) {
                                        *(uint64_u *)local_60 = v32;
                                        for (;;) {
                                            if (v32 > -1) {
                                                v33 = *(uint64_u *)v27;
                                                v34 = v32 == v33;
                                                *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                                v32 = v34 ? v32 : v33;
                                                if (*(uint64_u *)local_60 == (uint64_t)v32) goto break_b140;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v27, 1, local_60) != 0) goto break_b140;
                                            v32 = *(uint64_u *)local_60;
                                        }
                                    }
                                }
                            break_b140:
                                if (!v31) break;
                            }
                        }
                    }
                    v35 = v3->f0xab5_8;
                    v36 = v3->f0xab4_8;
                    v37 = (uint64_t)v35 - 1;
                    v38 = ((uint32_t)v35 << 8) | v36;
                    v39 = v3->f0xab4_16;
                    v40 = (uint16_t)v38 == v39;
                    v3->f0xab4_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                    if (v40) {
                        v41 = v37;
                    } else {
                        v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                        for (;;) {
                            v43 = (uint8_t)(v42 >> 8) - 1;
                            v44 = v3->f0xab4_16;
                            v45 = (uint16_t)v42 == v44;
                            v3->f0xab4_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                            if ((uint16_t)v42 != v44) {
                                v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                            } else {
                                v41 = v43;
                                break;
                            }
                        }
                    }
                    if (v41 == 0) {
                        v46 = *(uint16_u *)&g_14a9b3dac;
                        v47 = *(uint16_u *)&g_14a9b3dae;
                        v48 = *(uint32_u *)&g_14a9b3da8;
                        do {
                            v49 = v46;
                            *(uint16_u *)(g_14a9b3d20 + (v14 << 1)) = v46;
                            v50 = (uint32_t)v48;
                            v51 = (v49 << 32) | ((uint64_t)v47 << 48) | v50;
                            v52 = *(uint64_u *)&g_14a9b3da8;
                            v53 = v51 == v52;
                            *(uint64_u *)&g_14a9b3da8 = v53 ? (v49 << 48) | (v14 << 32) | v50 : v52;
                            v48 = v53 ? v51 : v52;
                            v46 = v48 >> 32;
                            v47 = v48 >> 48;
                        } while (v51 != v52);
                    }
                    v8 = 0;
                }
            }
            v54 = v3->f0xab5_8;
            v55 = v3->f0xab4_8;
            v56 = ((uint32_t)v54 << 8) | v55;
            v57 = v3->f0xab4_16;
            v58 = (uint16_t)v56 == v57;
            v3->f0xab4_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
            if (v58) {
                v59 = v54;
                v60 = v55;
            } else {
                v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                for (;;) {
                    v62 = v3->f0xab4_16;
                    v63 = (uint16_t)v61 == v62;
                    v3->f0xab4_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                    if ((uint16_t)v61 != v62) {
                        v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                    } else {
                        break;
                    }
                }
                v59 = (uint32_t)v61 >> 8;
                v60 = v61;
            }
            *(uint32_u *)&local_60[12] = v8;
            *(uint32_u *)&local_60[8] = v5;
            if (v59 == 0) {
                for (;;) {
                continue_141961a8b:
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
                            if ((uint16_t)(v69 >> 32) == 64) goto continue_141961a8b;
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
                    v76 = v3->f0xab4_16;
                    v77 = (uint16_t)v75 == v76;
                    v3->f0xab4_16 = v77 ? v74 : v76;
                    v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                    if (v77) break;
                    v74 = ((uint32_t)v75 & 0xffffff00) | v73;
                }
                v60 = v68;
            } else {
                for (; v60 == 255; v60 = v3->f0xab4_16) {
                }
            }
            v78 = (uint64_t)v60 * 24;
            v79 = v78 + (uint64_t)g_14a9b3708;
            v80 = (void *)g_14a9b3718 + v78;
            v81 = *(uint32_u *)v79;
            for (;;) {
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
                    if (v87 != 0) {
                        v88 = *(uint64_u *)v80;
                        v89 = v87;
                        for (;;) {
                            if (v88 < 4294967296) {
                                pause();
                                v88 = *(uint64_u *)v80;
                            } else {
                                v90 = *(uint64_u *)v80;
                                v91 = v88 == v90;
                                *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                                v92 = v91 ? v88 : v90;
                                if (v88 == v92) goto L_b43;
                                v88 = v92;
                            }
                            if (v89 == 1) break;
                            v89 = v89 - 1;
                        }
                    }
                    v93 = *(uint64_u *)v80;
                    do {
                        *(uint64_u *)local_60 = v93;
                        for (; v93 <= 4294967295; v93 = *(uint64_u *)local_60) {
                            if ((uint8_t)sub_140006180(v80, 1, local_60) != 0) goto L_b43;
                        }
                        v94 = *(uint64_u *)v80;
                        v95 = v93 == v94;
                        *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                        v93 = v95 ? v93 : v94;
                    } while (*(uint64_u *)local_60 != (uint64_t)v93);
                L_b43:
                    v81 = v84;
                }
            }
            v6 = *(uint32_u *)&local_60[12];
            v96 = (uint64_t)1 << (v60 & 0x3f);
            v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v60 >> 6 << 3);
            v98 = (void *)(v97 + 5016);
            *(uint64_u *)v98 = *(uint64_u *)v98 | v96;
            v99 = (void *)(v97 + 5008);
            *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
            v5 = *(uint32_u *)&local_60[8];
        }
        if (v3 == NULL) {
            return 0xd6279e1e;
        }
    L_b45:
        v100 = (struct s_141961940_36 *)sub_14112c960(v3, 1);
        if (v100 == NULL) {
            v1 = v100;
        } else {
            v1 = (struct s_141961940_36 *)(uint64_t)v100->f0xfc_32;
        }
        if ((uint8_t)v5 == 0) {
            if (v100 != NULL) {
                return (uint64_t)v1;
            }
            return 0xd6279e1e;
        }
        *(ptr_u *)&local_60[16] = v100;
        *(uint32_u *)&local_60[8] = (uint32_t)(uint64_t)v1;
        v101 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v102 = v3->f0xab4_16;
        v103 = rol64(0xfffffffffffffffe, v102 & 0x3f);
        v104 = (void *)v101 + ((uint32_t)v102 >> 6 << 3);
        v105 = v104 + 5016;
        *(uint64_u *)v105 = *(uint64_u *)v105 & v103;
        v106 = v104 + 5008;
        *(uint64_u *)v106 = *(uint64_u *)v106 & v103;
        *(ptr_u *)&local_60[24] = (void *)v101 + 5016;
        v107 = (uint8_t)v3->f0xab4_16;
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
        *(uint32_u *)&local_60[12] = v6;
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
        v131 = v3->f0xab5_8;
        v132 = v3->f0xab4_8;
        v133 = (uint64_t)v131 - 1;
        v134 = ((uint32_t)v131 << 8) | v132;
        v135 = v3->f0xab4_16;
        v136 = (uint16_t)v134 == v135;
        v3->f0xab4_16 = v136 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v133 == 0) | v132) | ((uint32_t)(uint8_t)v133 << 8)) : v135;
        if (v136) {
            v137 = v133;
        } else {
            v138 = v136 ? (uint64_t)v134 : ((uint64_t)v134 & 0xffffffffffff0000) | v135;
            for (;;) {
                v139 = (uint8_t)(v138 >> 8) - 1;
                v140 = v3->f0xab4_16;
                v141 = (uint16_t)v138 == v140;
                v3->f0xab4_16 = v141 ? (uint16_t)(((uint8_t)(v138 >> 8) == 1 ? 255 : (uint32_t)v138 & 0xff) | ((uint32_t)v139 << 8)) : v140;
                if ((uint16_t)v138 != v140) {
                    v138 = v141 ? v138 : (v138 & 0xffffffffffff0000) | v140;
                } else {
                    v137 = v139;
                    break;
                }
            }
        }
        v142 = *(uint32_u *)&local_60[12];
        v100 = *(ptr_u *)&local_60[16];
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
            v1 = (struct s_141961940_36 *)(uint64_t)*(uint32_u *)&local_60[8];
            if (v100 != NULL) {
                return (uint64_t)v1;
            }
            return 0xd6279e1e;
        }
        v151 = v3->f0xab5_8;
        v152 = v3->f0xab4_8;
        v153 = ((uint32_t)v151 << 8) | v152;
        v154 = v3->f0xab4_16;
        v155 = (uint16_t)v153 == v154;
        v3->f0xab4_16 = v155 ? (uint16_t)(((uint32_t)(uint8_t)(v151 + 1) << 8) | v152) : v154;
        if (v155) {
            v156 = v151;
            v157 = v152;
        } else {
            v158 = v155 ? (uint64_t)v153 : ((uint64_t)v153 & 0xffffffffffff0000) | v154;
            for (;;) {
                v159 = v3->f0xab4_16;
                v160 = (uint16_t)v158 == v159;
                v3->f0xab4_16 = v160 ? (uint16_t)((uint32_t)v158 + 256) : v159;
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
            for (; v157 == 255; v157 = v3->f0xab4_16) {
            }
        } else {
            for (;;) {
            continue_141961f64:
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
                        if ((uint16_t)(v166 >> 32) == 64) goto continue_141961f64;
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
                v173 = v3->f0xab4_16;
                v174 = (uint16_t)v172 == v173;
                v3->f0xab4_16 = v174 ? v171 : v173;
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
                if (v178 != v179) {
                    v178 = v180 ? (uint64_t)v178 : (uint64_t)v179;
                    continue;
                }
                v181 = *(uint64_u *)&local_60[24] + ((uint64_t)((uint32_t)v157 >> 6) << 3);
                *(uint64_u *)v181 = *(uint64_u *)v181 | ((uint64_t)1 << (v157 & 0x3f));
                if (*(uint64_u *)&local_60[16] != 0) {
                    return *(uint32_u *)&local_60[8];
                }
                return 0xd6279e1e;
            }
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
                    if (v186 == v190) goto L_b126;
                    v186 = v190;
                }
                v187 = v187 - 1;
            }
            v191 = *(uint64_u *)v177;
            do {
                *(uint64_u *)local_60 = v191;
                for (; v191 <= 4294967295; v191 = *(uint64_u *)local_60) {
                    if ((uint8_t)sub_140006180(v177, 1, local_60) != 0) goto L_b126;
                }
                v192 = *(uint64_u *)v177;
                v193 = v191 == v192;
                *(uint64_u *)v177 = v193 ? v191 + -4294967296 : v192;
                v191 = v193 ? v191 : v192;
            } while (*(uint64_u *)local_60 != (uint64_t)v191);
        L_b126:
            v178 = v182;
        }
    }
    return (uint64_t)v1;
}
