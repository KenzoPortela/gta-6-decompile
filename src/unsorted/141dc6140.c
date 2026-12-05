#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dc6140.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140d01e10.h"
#include "unsorted/140f5dea0.h"
#include "unsorted/141a9d720.h"
#include "unsorted/141fef060.h"
#include "unsorted/143016de0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457911f0.h"

void sub_141dc6140(struct s_141dc6140_0 *a1)
{
    uint64_t rbp;
    uint64_t rbx;
    struct s_141dc6140_33 *v1;
    uint32_t v2, v3, v7, v8, v10, v19, v20, v21, v23, v24, v31, v39, v40, v58, v70, v75, v83, v84, v87,
        v89, v91, v112, v113, v115, v116, v117, v119, v120, v127, v135, v136, v155, v167, v172, v180,
        v181, v185, v187, v189;
    uint8_t v4, v6, v37, v38, v43, v45, v56, v57, v61, v62, v104, v133, v134, v139, v141, v144, v153,
        v154, v158, v159;
    struct s_141dc6140_36 *v5;
    uint16_t v9, v41, v46, v48, v49, v59, v64, v76, v78, v137, v142, v145, v146, v156, v161, v173, v175;
    struct s_141dc6140_35 *v11, *v14, *v103;
    uint64_t v12, v13, v15, v16, v17, v18, v30, v44, v50, v51, v52, v53, v54, v63, v66, v67, v68, v71,
        v72, v73, v77, v80, v81, v86, v98, v99, v102, v105, v109, v110, v111, v126, v140, v147, v148,
        v149, v150, v151, v160, v163, v164, v165, v168, v169, v170, v174, v177, v178, v183, v184;
    bool v22, v28, v32, v33, v36, v42, v47, v55, v60, v65, v69, v74, v79, v85, v88, v93, v97, v114, v118,
        v124, v128, v129, v132, v138, v143, v152, v157, v162, v166, v171, v176, v182, v186, v191, v195;
    void *v25, *v29, *v82, *v100, *v101, *v106, *v107, *v108, *v121, *v125, *v179;
    int64_t v26, v27, v34, v35, v90, v92, v94, v95, v96, v122, v123, v130, v131, v188, v190, v192, v193,
        v194;
    uint8_t local_58[24];

    v1 = (struct s_141dc6140_33 *)VCALL(a1, 94)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v2;
    } else {
        sub_1455db994();
        v3 = v1->f0x9c_32;
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_141dc6140_36 *)sub_140d01e10(v3);
    v6 = (v5 != NULL) & v4;
    v7 = (rbp & 0xffffffffffffff00) | v6;
    if (v6 != 1) {
        v8 = 0;
    } else {
        v9 = v5->f0xccd0_16;
        v10 = (rbx & 0xffffffffffffff00) | 1;
        v11 = (struct s_141dc6140_35 *)((uint64_t)v9 & 0xff);
        if ((uint64_t)v11 != 255) {
            v12 = (uint64_t)((uint32_t)(uint64_t)v11 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v12 + 5008) >> ((uint64_t)v9 & 0x3f)) & 1) {
                v7 = 0;
                v8 = 0;
                goto L_b43;
            }
            v13 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
            v14 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v15 = *(uint64_u *)((void *)v14 + v12 + 5016);
            if ((v15 & v13) != 0) {
                *(uint32_u *)&local_58[8] = v7;
                *(ptr_u *)&local_58[16] = v1;
                *(uint64_u *)((void *)v14 + 5016 + v12) = ~v13 & v15;
                v16 = (uint8_t)v5->f0xccd0_16;
                v17 = v16 * 24;
                v18 = v17 + (uint64_t)g_14a9b3708;
                v19 = *(uint32_u *)v18 - 1;
                *(uint32_u *)v18 = v19;
                if ((uint8_t)v19 == 0) {
                    if ((v19 & 0xff0000) == 0) {
                        if ((v19 & 0xff00) != 0) {
                            v20 = *(uint32_u *)v18;
                            for (;;) {
                                v21 = *(uint32_u *)v18;
                                v22 = v20 == v21;
                                *(uint32_u *)v18 = v22 ? v20 & 0xffff00ff : v21;
                                v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                                if (v20 != v21) {
                                    v20 = v23;
                                } else {
                                    break;
                                }
                            }
                            v24 = (v23 >> 8) & 0xff;
                            if (v24 != 0) {
                                v25 = (void *)g_14a9b3710 + v17;
                                v26 = *(uint64_u *)v25;
                                *(uint64_u *)local_58 = v26;
                                for (;;) {
                                    if (v26 < 0) {
                                        if ((uint8_t)sub_1400062d0(v25, v24, local_58) != 0) break;
                                        v26 = *(uint64_u *)local_58;
                                    } else {
                                        v27 = *(uint64_u *)v25;
                                        v28 = v26 == v27;
                                        *(uint64_u *)v25 = v28 ? v26 + ((uint64_t)v24 << 32) : (uint64_t)v27;
                                        v26 = v28 ? v26 : v27;
                                        if (*(uint64_u *)local_58 == (uint64_t)v26) break;
                                        *(uint64_u *)local_58 = v26;
                                    }
                                }
                            }
                        }
                    } else {
                        v29 = (void *)g_14a9b3718 + v17;
                        v30 = v19;
                        for (;;) {
                            if (((uint32_t)v30 & 0xff0000) == 0) break;
                            v31 = *(uint32_u *)v18;
                            v32 = (uint32_t)v30 == v31;
                            *(uint32_u *)v18 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                            v33 = (uint32_t)v30 != v31;
                            if (v33) {
                                v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                            } else {
                                v34 = *(uint64_u *)v29;
                                for (;;) {
                                    *(uint64_u *)local_58 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = *(uint64_u *)v29;
                                            v36 = v34 == v35;
                                            *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_58 == (uint64_t)v34) goto break_b136;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v29, 1, local_58) != 0) goto break_b136;
                                        v34 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b136:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v5->f0xccd1_8;
                v38 = v5->f0xccd0_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = v5->f0xccd0_16;
                v42 = (uint16_t)v40 == v41;
                v5->f0xccd0_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
                if (v42) {
                    v43 = v39;
                } else {
                    v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                    for (;;) {
                        v45 = (uint8_t)(v44 >> 8) - 1;
                        v46 = v5->f0xccd0_16;
                        v47 = (uint16_t)v44 == v46;
                        v5->f0xccd0_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
                        if ((uint16_t)v44 != v46) {
                            v44 = v47 ? v44 : (v44 & 0xffffffffffff0000) | v46;
                        } else {
                            v43 = v45;
                            break;
                        }
                    }
                }
                v1 = *(ptr_u *)&local_58[16];
                if (v43 == 0) {
                    v48 = *(uint16_u *)&g_14a9b3dac;
                    v49 = *(uint16_u *)&g_14a9b3dae;
                    v50 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v51 = v48;
                        *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v48;
                        v52 = (uint32_t)v50;
                        v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                        v54 = *(uint64_u *)&g_14a9b3da8;
                        v55 = v53 == v54;
                        *(uint64_u *)&g_14a9b3da8 = v55 ? (v51 << 48) | (v16 << 32) | v52 : v54;
                        v50 = v55 ? v53 : v54;
                        v48 = v50 >> 32;
                        v49 = v50 >> 48;
                    } while (v53 != v54);
                }
                v10 = 0;
                v7 = *(uint32_u *)&local_58[8];
            }
        }
        v56 = v5->f0xccd1_8;
        v57 = v5->f0xccd0_8;
        v58 = ((uint32_t)v56 << 8) | v57;
        v59 = v5->f0xccd0_16;
        v60 = (uint16_t)v58 == v59;
        v5->f0xccd0_16 = v60 ? (uint16_t)(((uint32_t)(uint8_t)(v56 + 1) << 8) | v57) : v59;
        if (v60) {
            v61 = v56;
            v62 = v57;
        } else {
            v63 = v60 ? (uint64_t)v58 : ((uint64_t)v58 & 0xffffffffffff0000) | v59;
            for (;;) {
                v64 = v5->f0xccd0_16;
                v65 = (uint16_t)v63 == v64;
                v5->f0xccd0_16 = v65 ? (uint16_t)((uint32_t)v63 + 256) : v64;
                if ((uint16_t)v63 != v64) {
                    v63 = v65 ? v63 : (v63 & 0xffffffffffff0000) | v64;
                } else {
                    break;
                }
            }
            v61 = (uint32_t)v63 >> 8;
            v62 = v63;
        }
        *(uint32_u *)&local_58[12] = v10;
        *(ptr_u *)&local_58[16] = v1;
        *(uint32_u *)&local_58[8] = v7;
        if (v61 == 0) {
            for (;;) {
            continue_141dc6296:
                v66 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v66 >> 32) == 64) continue;
                v67 = v66 >> 48;
                v68 = *(uint64_u *)&g_14a9b3da8;
                v69 = v66 == v68;
                *(uint64_u *)&g_14a9b3da8 = v69 ? (uint32_t)(v66 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48)) : v68;
                if (v69) {
                    v70 = v66 >> 32;
                } else {
                    v71 = v69 ? v66 : v68;
                    for (;;) {
                        if ((uint16_t)(v71 >> 32) == 64) goto continue_141dc6296;
                        v72 = v71 >> 48;
                        v73 = *(uint64_u *)&g_14a9b3da8;
                        v74 = v71 == v73;
                        *(uint64_u *)&g_14a9b3da8 = v74 ? (uint32_t)(v71 + 1) | ((v72 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v72 << 1)) << 48)) : v73;
                        if (v71 != v73) {
                            v71 = v74 ? v71 : v73;
                        } else {
                            v70 = v71 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v70 <= 63) break;
            }
            v75 = (uint8_t)v70;
            v76 = v75 | 0x100;
            v77 = (uint32_t)v62 | 0x100;
            for (;;) {
                v78 = v5->f0xccd0_16;
                v79 = (uint16_t)v77 == v78;
                v5->f0xccd0_16 = v79 ? v76 : v78;
                v77 = v79 ? v77 : (v77 & 0xffffffffffff0000) | v78;
                if (v79) break;
                v76 = ((uint32_t)v77 & 0xffffff00) | v75;
            }
            v62 = v70;
        } else {
            for (; v62 == 255; v62 = v5->f0xccd0_16) {
            }
        }
        v80 = (uint64_t)v62 * 24;
        v81 = v80 + (uint64_t)g_14a9b3708;
        v82 = (void *)g_14a9b3718 + v80;
        v83 = *(uint32_u *)v81;
        for (;;) {
            if ((v83 & 0x10000ff) == 0) {
                v84 = *(uint32_u *)v81;
                v85 = v83 == v84;
                *(uint32_u *)v81 = v85 ? v83 | 0x1000000 : v84;
                if (v83 == v84) break;
                v83 = v85 ? (uint64_t)v83 : (uint64_t)v84;
            } else {
                v86 = v83;
                v87 = *(uint32_u *)v81;
                v88 = v83 == v87;
                *(uint32_u *)v81 = v88 ? v83 + 0x10000 : v87;
                if (v83 != v87) {
                    v83 = v88 ? v86 : (uint64_t)v87;
                    continue;
                }
                v89 = ((uint32_t)*(uint64_u *)v82 >> 7) & 0xffffff;
                v90 = *(uint64_u *)v82;
                v91 = v89;
                while (v91 != 0) {
                    if (v90 < 4294967296) {
                        pause();
                        v90 = *(uint64_u *)v82;
                    } else {
                        v92 = *(uint64_u *)v82;
                        v93 = v90 == v92;
                        *(uint64_u *)v82 = v93 ? v90 + -4294967296 : v92;
                        v94 = v93 ? v90 : v92;
                        if (v90 == v94) goto L_b41;
                        v90 = v94;
                    }
                    v91 = v91 - 1;
                }
                v95 = *(uint64_u *)v82;
                do {
                    *(uint64_u *)local_58 = v95;
                    for (; v95 <= 4294967295; v95 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v82, 1, local_58) != 0) goto L_b41;
                    }
                    v96 = *(uint64_u *)v82;
                    v97 = v95 == v96;
                    *(uint64_u *)v82 = v97 ? v95 + -4294967296 : v96;
                    v95 = v97 ? v95 : v96;
                } while (*(uint64_u *)local_58 != (uint64_t)v95);
            L_b41:
                v83 = v86;
            }
        }
        v8 = *(uint32_u *)&local_58[12];
        v1 = *(ptr_u *)&local_58[16];
        v98 = (uint64_t)1 << (v62 & 0x3f);
        v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v62 >> 6 << 3);
        v100 = (void *)(v99 + 5016);
        *(uint64_u *)v100 = *(uint64_u *)v100 | v98;
        v101 = (void *)(v99 + 5008);
        *(uint64_u *)v101 = *(uint64_u *)v101 | v98;
        v7 = *(uint32_u *)&local_58[8];
    }
    if (v5 == NULL) {
        return;
    }
L_b43:
    if ((uint8_t)sub_141fef060(v5->f0x54f4_8, v1) != 0) {
        if ((uint8_t)sub_141a9d720(a1) != 0) {
            v102 = VCALL(a1, 55)(a1, 0);
            if ((uint8_t)sub_143018080((uint32_t)v102) == 0) {
                sub_1457911f0((void *)v5 + 6368, a1, v5);
            }
        }
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
    *(uint32_u *)&local_58[12] = v8;
    v103 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v104 = v5->f0xccd0_16;
    v105 = rol64(0xfffffffffffffffe, v104 & 0x3f);
    v106 = (void *)v103 + ((uint32_t)v104 >> 6 << 3);
    v107 = v106 + 5016;
    *(uint64_u *)v107 = *(uint64_u *)v107 & v105;
    v108 = v106 + 5008;
    *(uint64_u *)v108 = *(uint64_u *)v108 & v105;
    *(ptr_u *)&local_58[16] = (void *)v103 + 5016;
    v109 = (uint8_t)v5->f0xccd0_16;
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
                *(uint64_u *)local_58 = v122;
                for (;;) {
                    if (v122 < 0) {
                        if ((uint8_t)sub_1400062d0(v121, v120, local_58) != 0) break;
                        v122 = *(uint64_u *)local_58;
                    } else {
                        v123 = *(uint64_u *)v121;
                        v124 = v122 == v123;
                        *(uint64_u *)v121 = v124 ? v122 + ((uint64_t)v120 << 32) : (uint64_t)v123;
                        v122 = v124 ? v122 : v123;
                        if (*(uint64_u *)local_58 == (uint64_t)v122) break;
                        *(uint64_u *)local_58 = v122;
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
                    *(uint64_u *)local_58 = v130;
                    for (;;) {
                        if (v130 > -1) {
                            v131 = *(uint64_u *)v125;
                            v132 = v130 == v131;
                            *(uint64_u *)v125 = v132 ? v130 + 4294967296 : v131;
                            v130 = v132 ? v130 : v131;
                            if (*(uint64_u *)local_58 == (uint64_t)v130) goto break_b61;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v125, 1, local_58) != 0) goto break_b61;
                        v130 = *(uint64_u *)local_58;
                    }
                }
            }
        break_b61:
            if (!v129) break;
        }
    }
    v133 = v5->f0xccd1_8;
    v134 = v5->f0xccd0_8;
    v135 = (uint64_t)v133 - 1;
    v136 = ((uint32_t)v133 << 8) | v134;
    v137 = v5->f0xccd0_16;
    v138 = (uint16_t)v136 == v137;
    v5->f0xccd0_16 = v138 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v135 == 0) | v134) | ((uint32_t)(uint8_t)v135 << 8)) : v137;
    if (v138) {
        v139 = v135;
    } else {
        v140 = v138 ? (uint64_t)v136 : ((uint64_t)v136 & 0xffffffffffff0000) | v137;
        for (;;) {
            v141 = (uint8_t)(v140 >> 8) - 1;
            v142 = v5->f0xccd0_16;
            v143 = (uint16_t)v140 == v142;
            v5->f0xccd0_16 = v143 ? (uint16_t)(((uint8_t)(v140 >> 8) == 1 ? 255 : (uint32_t)v140 & 0xff) | ((uint32_t)v141 << 8)) : v142;
            if ((uint16_t)v140 != v142) {
                v140 = v143 ? v140 : (v140 & 0xffffffffffff0000) | v142;
            } else {
                v139 = v141;
                break;
            }
        }
    }
    v144 = *(uint32_u *)&local_58[12];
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
        return;
    }
    v153 = v5->f0xccd1_8;
    v154 = v5->f0xccd0_8;
    v155 = ((uint32_t)v153 << 8) | v154;
    v156 = v5->f0xccd0_16;
    v157 = (uint16_t)v155 == v156;
    v5->f0xccd0_16 = v157 ? (uint16_t)(((uint32_t)(uint8_t)(v153 + 1) << 8) | v154) : v156;
    if (v157) {
        v158 = v153;
        v159 = v154;
    } else {
        v160 = v157 ? (uint64_t)v155 : ((uint64_t)v155 & 0xffffffffffff0000) | v156;
        for (;;) {
            v161 = v5->f0xccd0_16;
            v162 = (uint16_t)v160 == v161;
            v5->f0xccd0_16 = v162 ? (uint16_t)((uint32_t)v160 + 256) : v161;
            if ((uint16_t)v160 != v161) {
                v160 = v162 ? v160 : (v160 & 0xffffffffffff0000) | v161;
            } else {
                break;
            }
        }
        v158 = (uint32_t)v160 >> 8;
        v159 = v160;
    }
    if (v158 != 0) {
        for (; v159 == 255; v159 = v5->f0xccd0_16) {
        }
    } else {
        for (;;) {
        continue_141dc6752:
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
                    if ((uint16_t)(v168 >> 32) == 64) goto continue_141dc6752;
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
            v175 = v5->f0xccd0_16;
            v176 = (uint16_t)v174 == v175;
            v5->f0xccd0_16 = v176 ? v173 : v175;
            v174 = v176 ? v174 : (v174 & 0xffffffffffff0000) | v175;
            if (v176) break;
            v173 = ((uint32_t)v174 & 0xffffff00) | v172;
        }
        v159 = v167;
    }
    v177 = (uint64_t)v159 * 24;
    v178 = v177 + (uint64_t)g_14a9b3708;
    v179 = (void *)g_14a9b3710 + v177;
    v180 = *(uint32_u *)v178;
    for (;;) {
        if ((v180 & 0x1ff0000) == 0) {
            v181 = *(uint32_u *)v178;
            v182 = v180 == v181;
            *(uint32_u *)v178 = v182 ? v180 + 1 : v181;
            if (v180 == v181) {
                v183 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v159 >> 6) << 3);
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
                    if (v188 == v192) goto L_b122;
                    v188 = v192;
                }
                v189 = v189 - 1;
            }
            v193 = *(uint64_u *)v179;
            do {
                *(uint64_u *)local_58 = v193;
                for (; v193 <= 4294967295; v193 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(v179, 1, local_58) != 0) goto L_b122;
                }
                v194 = *(uint64_u *)v179;
                v195 = v193 == v194;
                *(uint64_u *)v179 = v195 ? v193 + -4294967296 : v194;
                v193 = v195 ? v193 : v194;
            } while (*(uint64_u *)local_58 != (uint64_t)v193);
        L_b122:
            v180 = v184;
        }
    }
    return;
}
