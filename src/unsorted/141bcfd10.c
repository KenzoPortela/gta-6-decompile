#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bcfd10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c20.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/14041aa80.h"
#include "unsorted/140d35750.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/1416fe2b0.h"
#include "unsorted/1435fc050.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141bcfd10(struct s_141bcfd10_0 *a1, uint32_t a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint32_t v1, v5, v6, v8, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87,
        v89, v105, v117, v118, v120, v121, v122, v124, v125, v132, v140, v141, v159, v171, v176, v184,
        v185, v188, v190, v192, v201;
    uint8_t v2, v4, v35, v36, v41, v43, v54, v55, v59, v60, v109, v138, v139, v144, v146, v157, v158,
        v162, v163;
    struct s_141bcfd10_35 *v3;
    uint16_t v7, v39, v44, v46, v47, v57, v62, v74, v76, v102, v142, v147, v149, v150, v160, v165, v177,
        v179;
    uint64_t v9, v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65, v66,
        v69, v70, v71, v75, v78, v79, v84, v96, v97, v100, v104, v107, v110, v114, v115, v116, v131, v145,
        v151, v152, v153, v154, v155, v164, v167, v168, v169, v172, v173, v174, v178, v181, v182, v187,
        v199;
    struct s_141bcfd10_34 *v12, *v108;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v119, v123,
        v129, v133, v134, v137, v143, v148, v156, v161, v166, v170, v175, v180, v186, v189, v194, v198;
    void *v23, *v27, *v80, *v98, *v99, *v103, *v111, *v112, *v113, *v126, *v130, *v183;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v127, v128, v135, v136, v191, v193, v195, v196,
        v197, v202;
    struct s_1416fe2b0_0 *v101;
    int32_t v106, v200, v204;
    struct s_141bcfd10_36 *v203;
    struct s_141bcfd10_37 *v205;
    uint8_t local_188[40];
    uint8_t local_160[288];

    v1 = a2;
    *(uint32_u *)&local_160[284] = 0;
    sub_140004b40(&g_149e40620);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_141bcfd10_35 *)sub_144f3aef0(a1->f0x9c_32);
    *(uint32_u *)&local_160[24] = a2;
    v4 = (v3 != NULL) & v2;
    v5 = (r14 & 0xffffffffffffff00) | v4;
    if (v4 != 1) {
        v6 = 0;
    } else {
        v7 = v3->f0xab4_16;
        v8 = (rsi & 0xffffffffffffff00) | 1;
        v9 = (uint64_t)v7 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v7 & 0x3f)) & 1) {
                v5 = 0;
                v6 = 0;
                goto L_b42;
            }
            v11 = (uint64_t)1 << ((uint8_t)v7 & 0x3f);
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
            if ((v13 & v11) != 0) {
                *(uint32_u *)&local_160[16] = v5;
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
                                *(uint64_u *)local_160 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_160) != 0) break;
                                        v24 = *(uint64_u *)local_160;
                                    } else {
                                        v25 = *(uint64_u *)v23;
                                        v26 = v24 == v25;
                                        *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_160 == (uint64_t)v24) break;
                                        *(uint64_u *)local_160 = v24;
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
                                    *(uint64_u *)local_160 = v32;
                                    for (;;) {
                                        if (v32 > -1) {
                                            v33 = *(uint64_u *)v27;
                                            v34 = v32 == v33;
                                            *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                            v32 = v34 ? v32 : v33;
                                            if (*(uint64_u *)local_160 == (uint64_t)v32) goto break_b150;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_160) != 0) goto break_b150;
                                        v32 = *(uint64_u *)local_160;
                                    }
                                }
                            }
                        break_b150:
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
                v5 = *(uint32_u *)&local_160[16];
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
        *(uint32_u *)&local_160[12] = v8;
        *(uint32_u *)&local_160[16] = v5;
        if (v59 == 0) {
            for (;;) {
            continue_141bcfe59:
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
                        if ((uint16_t)(v69 >> 32) == 64) goto continue_141bcfe59;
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
                            if (v88 == v92) goto L_b40;
                            v88 = v92;
                        }
                        if (v89 == 1) break;
                        v89 = v89 - 1;
                    }
                }
                v93 = *(uint64_u *)v80;
                do {
                    *(uint64_u *)local_160 = v93;
                    for (; v93 <= 4294967295; v93 = *(uint64_u *)local_160) {
                        if ((uint8_t)sub_140006180(v80, 1, local_160) != 0) goto L_b40;
                    }
                    v94 = *(uint64_u *)v80;
                    v95 = v93 == v94;
                    *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                    v93 = v95 ? v93 : v94;
                } while (*(uint64_u *)local_160 != (uint64_t)v93);
            L_b40:
                v81 = v84;
            }
        }
        v1 = *(uint32_u *)&local_160[24];
        v5 = *(uint32_u *)&local_160[16];
        v96 = (uint64_t)1 << (v60 & 0x3f);
        v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v60 >> 6 << 3);
        v98 = (void *)(v97 + 5016);
        *(uint64_u *)v98 = *(uint64_u *)v98 | v96;
        v99 = (void *)(v97 + 5008);
        *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
        v6 = *(uint32_u *)&local_160[12];
    }
    if (v3 == NULL) {
        v100 = 0;
        sub_144d9dab0(&g_149e40620);
        return (v100 & 0xffffffffffffff00) | ((uint8_t)v100 & 1);
    }
L_b42:
    v101 = (struct s_1416fe2b0_0 *)sub_14112c960(v3, 1);
    if (v101 == NULL) {
        v100 = 0;
    } else {
        v100 = (uint32_t)sub_1416fe2b0(v101, v1);
    }
    v102 = v3->f0xa60_16;
    if (v102 != 0) {
        v103 = (void *)v3->f0xa58_64;
        v104 = 0;
        do {
            v105 = *(uint32_u *)(v103 + (v104 << 2));
            v106 = *(uint32_u *)&local_160[284];
            if (v106 != 0) {
                v107 = 0;
                do {
                    if (*(uint32_u *)(local_188 + v107 + 68) == v105) goto continue_141bd0099;
                    v107 = v107 + 4;
                } while ((uint64_t)((int64_t)v106 << 2) != v107);
            }
            *(uint32_u *)&local_160[284] = v106 + 1;
            *(uint32_u *)(local_188 + ((int64_t)v106 << 2) + 68) = v105;
        continue_141bd0099:
            v104 = v104 + 1;
        } while (v104 != v102);
    }
    if ((uint8_t)v5 != 0) {
        *(uint32_u *)&local_160[12] = v6;
        v108 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v109 = v3->f0xab4_16;
        v110 = rol64(0xfffffffffffffffe, v109 & 0x3f);
        v111 = (void *)v108 + ((uint32_t)v109 >> 6 << 3);
        v112 = v111 + 5016;
        *(uint64_u *)v112 = *(uint64_u *)v112 & v110;
        v113 = v111 + 5008;
        *(uint64_u *)v113 = *(uint64_u *)v113 & v110;
        *(ptr_u *)&local_160[16] = (void *)v108 + 5016;
        v114 = (uint8_t)v3->f0xab4_16;
        v115 = v114 * 24;
        v116 = v115 + (uint64_t)g_14a9b3708;
        v117 = *(uint32_u *)v116;
        for (;;) {
            v118 = *(uint32_u *)v116;
            v119 = v117 == v118;
            *(uint32_u *)v116 = v119 ? v117 & 0xfeffffff : v118;
            v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
            if (v117 != v118) {
                v117 = v120;
            } else {
                break;
            }
        }
        if ((v120 & 0xff0000) == 0) {
            if ((v120 & 0xff00) != 0) {
                v121 = *(uint32_u *)v116;
                for (;;) {
                    v122 = *(uint32_u *)v116;
                    v123 = v121 == v122;
                    *(uint32_u *)v116 = v123 ? v121 & 0xffff00ff : v122;
                    v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                    if (v121 != v122) {
                        v121 = v124;
                    } else {
                        break;
                    }
                }
                v125 = (v124 >> 8) & 0xff;
                if (v125 != 0) {
                    v126 = (void *)g_14a9b3710 + v115;
                    v127 = *(uint64_u *)v126;
                    *(uint64_u *)local_160 = v127;
                    for (;;) {
                        if (v127 < 0) {
                            if ((uint8_t)sub_1400062d0(v126, v125, local_160) != 0) break;
                            v127 = *(uint64_u *)local_160;
                        } else {
                            v128 = *(uint64_u *)v126;
                            v129 = v127 == v128;
                            *(uint64_u *)v126 = v129 ? v127 + ((uint64_t)v125 << 32) : (uint64_t)v128;
                            v127 = v129 ? v127 : v128;
                            if (*(uint64_u *)local_160 == (uint64_t)v127) break;
                            *(uint64_u *)local_160 = v127;
                        }
                    }
                }
            }
        } else {
            v130 = (void *)g_14a9b3718 + v115;
            v131 = v120 & 0xfeffffff;
            for (;;) {
                if (((uint32_t)v131 & 0xff0000) == 0) break;
                v132 = *(uint32_u *)v116;
                v133 = (uint32_t)v131 == v132;
                *(uint32_u *)v116 = v133 ? (uint32_t)(v131 - 0x10000) : v132;
                v134 = (uint32_t)v131 != v132;
                if (v134) {
                    v131 = v133 ? (uint64_t)(uint32_t)v131 : (uint64_t)v132;
                } else {
                    v135 = *(uint64_u *)v130;
                    for (;;) {
                        *(uint64_u *)local_160 = v135;
                        for (;;) {
                            if (v135 > -1) {
                                v136 = *(uint64_u *)v130;
                                v137 = v135 == v136;
                                *(uint64_u *)v130 = v137 ? v135 + 4294967296 : v136;
                                v135 = v137 ? v135 : v136;
                                if (*(uint64_u *)local_160 == (uint64_t)v135) goto break_b68;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v130, 1, local_160) != 0) goto break_b68;
                            v135 = *(uint64_u *)local_160;
                        }
                    }
                }
            break_b68:
                if (!v134) break;
            }
        }
        v138 = v3->f0xab5_8;
        v139 = v3->f0xab4_8;
        v140 = (uint64_t)v138 - 1;
        v141 = ((uint32_t)v138 << 8) | v139;
        v142 = v3->f0xab4_16;
        v143 = (uint16_t)v141 == v142;
        v3->f0xab4_16 = v143 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v140 == 0) | v139) | ((uint32_t)(uint8_t)v140 << 8)) : v142;
        if (v143) {
            v144 = v140;
        } else {
            v145 = v143 ? (uint64_t)v141 : ((uint64_t)v141 & 0xffffffffffff0000) | v142;
            for (;;) {
                v146 = (uint8_t)(v145 >> 8) - 1;
                v147 = v3->f0xab4_16;
                v148 = (uint16_t)v145 == v147;
                v3->f0xab4_16 = v148 ? (uint16_t)(((uint8_t)(v145 >> 8) == 1 ? 255 : (uint32_t)v145 & 0xff) | ((uint32_t)v146 << 8)) : v147;
                if ((uint16_t)v145 != v147) {
                    v145 = v148 ? v145 : (v145 & 0xffffffffffff0000) | v147;
                } else {
                    v144 = v146;
                    break;
                }
            }
        }
        if (v144 == 0) {
            v149 = *(uint16_u *)&g_14a9b3dac;
            v150 = *(uint16_u *)&g_14a9b3dae;
            v151 = *(uint32_u *)&g_14a9b3da8;
            do {
                v152 = v149;
                *(uint16_u *)(g_14a9b3d20 + (v114 << 1)) = v149;
                v153 = (uint32_t)v151;
                v154 = (v152 << 32) | ((uint64_t)v150 << 48) | v153;
                v155 = *(uint64_u *)&g_14a9b3da8;
                v156 = v154 == v155;
                *(uint64_u *)&g_14a9b3da8 = v156 ? (v152 << 48) | (v114 << 32) | v153 : v155;
                v151 = v156 ? v154 : v155;
                v149 = v151 >> 32;
                v150 = v151 >> 48;
            } while (v154 != v155);
        }
        if (*(uint8_t *)&local_160[12] == 0) {
            v157 = v3->f0xab5_8;
            v158 = v3->f0xab4_8;
            v159 = ((uint32_t)v157 << 8) | v158;
            v160 = v3->f0xab4_16;
            v161 = (uint16_t)v159 == v160;
            v3->f0xab4_16 = v161 ? (uint16_t)(((uint32_t)(uint8_t)(v157 + 1) << 8) | v158) : v160;
            if (v161) {
                v162 = v157;
                v163 = v158;
            } else {
                v164 = v161 ? (uint64_t)v159 : ((uint64_t)v159 & 0xffffffffffff0000) | v160;
                for (;;) {
                    v165 = v3->f0xab4_16;
                    v166 = (uint16_t)v164 == v165;
                    v3->f0xab4_16 = v166 ? (uint16_t)((uint32_t)v164 + 256) : v165;
                    if ((uint16_t)v164 != v165) {
                        v164 = v166 ? v164 : (v164 & 0xffffffffffff0000) | v165;
                    } else {
                        break;
                    }
                }
                v162 = (uint32_t)v164 >> 8;
                v163 = v164;
            }
            if (v162 == 0) {
                for (;;) {
                continue_141bd04d3:
                    v167 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v167 >> 32) == 64) continue;
                    v168 = v167 >> 48;
                    v169 = *(uint64_u *)&g_14a9b3da8;
                    v170 = v167 == v169;
                    *(uint64_u *)&g_14a9b3da8 = v170 ? (uint32_t)(v167 + 1) | ((v168 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v168 << 1)) << 48)) : v169;
                    if (v170) {
                        v171 = v167 >> 32;
                    } else {
                        v172 = v170 ? v167 : v169;
                        for (;;) {
                            if ((uint16_t)(v172 >> 32) == 64) goto continue_141bd04d3;
                            v173 = v172 >> 48;
                            v174 = *(uint64_u *)&g_14a9b3da8;
                            v175 = v172 == v174;
                            *(uint64_u *)&g_14a9b3da8 = v175 ? (uint32_t)(v172 + 1) | ((v173 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v173 << 1)) << 48)) : v174;
                            if (v172 != v174) {
                                v172 = v175 ? v172 : v174;
                            } else {
                                v171 = v172 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v171 <= 63) break;
                }
                v176 = (uint8_t)v171;
                v177 = v176 | 0x100;
                v178 = (uint32_t)v163 | 0x100;
                for (;;) {
                    v179 = v3->f0xab4_16;
                    v180 = (uint16_t)v178 == v179;
                    v3->f0xab4_16 = v180 ? v177 : v179;
                    v178 = v180 ? v178 : (v178 & 0xffffffffffff0000) | v179;
                    if (v180) break;
                    v177 = ((uint32_t)v178 & 0xffffff00) | v176;
                }
                v163 = v171;
            } else {
                for (; v163 == 255; v163 = v3->f0xab4_16) {
                }
            }
            v181 = (uint64_t)v163 * 24;
            v182 = v181 + (uint64_t)g_14a9b3708;
            v183 = (void *)g_14a9b3710 + v181;
            v184 = *(uint32_u *)v182;
            for (;;) {
                if ((v184 & 0x1ff0000) == 0) {
                    v185 = *(uint32_u *)v182;
                    v186 = v184 == v185;
                    *(uint32_u *)v182 = v186 ? v184 + 1 : v185;
                    if (v184 == v185) break;
                    v184 = v186 ? (uint64_t)v184 : (uint64_t)v185;
                } else {
                    v187 = v184;
                    v188 = *(uint32_u *)v182;
                    v189 = v184 == v188;
                    *(uint32_u *)v182 = v189 ? v184 + 256 : v188;
                    if (v184 != v188) {
                        v184 = v189 ? v187 : (uint64_t)v188;
                        continue;
                    }
                    v190 = ((uint32_t)*(uint64_u *)v183 >> 7) & 0xffffff;
                    v191 = *(uint64_u *)v183;
                    v192 = v190;
                    while (v192 != 0) {
                        if (v191 < 4294967296) {
                            pause();
                            v191 = *(uint64_u *)v183;
                        } else {
                            v193 = *(uint64_u *)v183;
                            v194 = v191 == v193;
                            *(uint64_u *)v183 = v194 ? v191 + -4294967296 : v193;
                            v195 = v194 ? v191 : v193;
                            if (v191 == v195) goto L_b128;
                            v191 = v195;
                        }
                        v192 = v192 - 1;
                    }
                    v196 = *(uint64_u *)v183;
                    do {
                        *(uint64_u *)local_160 = v196;
                        for (; v196 <= 4294967295; v196 = *(uint64_u *)local_160) {
                            if ((uint8_t)sub_140006180(v183, 1, local_160) != 0) goto L_b128;
                        }
                        v197 = *(uint64_u *)v183;
                        v198 = v196 == v197;
                        *(uint64_u *)v183 = v198 ? v196 + -4294967296 : v197;
                        v196 = v198 ? v196 : v197;
                    } while (*(uint64_u *)local_160 != (uint64_t)v196);
                L_b128:
                    v184 = v187;
                }
            }
            v199 = *(uint64_u *)&local_160[16] + ((uint64_t)((uint32_t)v163 >> 6) << 3);
            *(uint64_u *)v199 = *(uint64_u *)v199 | ((uint64_t)1 << (v163 & 0x3f));
        }
    }
    if (v3 == NULL) {
        v100 = 0;
        sub_144d9dab0(&g_149e40620);
        return (v100 & 0xffffffffffffff00) | ((uint8_t)v100 & 1);
    }
    v200 = *(uint32_u *)&local_160[284];
    if (v200 < 1) {
        sub_144d9dab0(&g_149e40620);
        return (v100 & 0xffffffffffffff00) | ((uint8_t)v100 & 1);
    }
    v201 = *(uint32_u *)&local_160[24];
    v202 = 0;
    v203 = *(ptr_u *)&g_14a9e8908;
    v204 = v200;
    do {
        v205 = (struct s_141bcfd10_37 *)sub_140d35ab0(v203->f0x18_64, v203->f0x20_32, *(uint32_u *)(local_188 + (v202 << 2) + 68));
        if (v205 != NULL) {
            v100 = (v100 & 0xffffffffffffff00) | ((uint8_t)v100 | (uint8_t)sub_1435fc730(v205->f0x8_32, v201));
            v204 = *(uint32_u *)&local_160[284];
            v203 = *(ptr_u *)&g_14a9e8908;
        }
        v202 = v202 + 1;
    } while (v202 < v204);
    sub_144d9dab0(&g_149e40620);
    return (v100 & 0xffffffffffffff00) | ((uint8_t)v100 & 1);
}
