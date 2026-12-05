#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dade00.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400f1840.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145405fa0.h"
#include "unsorted/1455db8cc.h"

void sub_141dade00(uint32_t a1, struct s_141dade00_1 *a2)
{
    uint64_t rdi;
    struct s_141dade00_33 *v1;
    uint8_t v2, v32, v33, v38, v40, v51, v52, v56, v57, v86, v115, v116, v121, v123, v126, v135, v136,
        v140, v141;
    struct s_141dade00_36 *v3;
    uint16_t v4, v36, v41, v43, v44, v54, v59, v71, v73, v119, v124, v127, v128, v138, v143, v155, v157;
    uint32_t v5, v14, v15, v16, v18, v19, v26, v34, v35, v53, v65, v70, v78, v79, v94, v95, v97, v98,
        v99, v101, v102, v109, v117, v118, v137, v149, v154, v162, v163, v167, v169, v171, v179, v181,
        v183;
    uint64_t v6, v7, v8, v10, v11, v12, v13, v25, v39, v45, v46, v47, v48, v49, v58, v61, v62, v63, v66,
        v67, v68, v72, v75, v76, v81, v87, v91, v92, v93, v108, v122, v129, v130, v131, v132, v133, v142,
        v145, v146, v147, v150, v151, v152, v156, v159, v160, v165, v166, v178;
    struct s_141dade00_35 *v9, *v82;
    bool v17, v23, v27, v28, v31, v37, v42, v50, v55, v60, v64, v69, v74, v80, v96, v100, v106, v110,
        v111, v114, v120, v125, v134, v139, v144, v148, v153, v158, v164, v168, v173, v177, v180, v185,
        v189;
    void *v20, *v24, *v77, *v83, *v84, *v85, *v88, *v89, *v90, *v103, *v107, *v161;
    int64_t v21, v22, v29, v30, v104, v105, v112, v113, v170, v172, v174, v175, v176, v182, v184, v186,
        v187, v188;
    uint8_t local_58[24];

    if ((uint8_t)sub_145405fa0(a2, a1) == 0) {
        return;
    }
    sub_14031ebd0(a2, 0);
    v1 = (struct s_141dade00_33 *)sub_144e258f0(a2);
    if (v1 != NULL) {
        v1->f0x1b8_8 = v1->f0x1b8_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_141dade00_36 *)sub_144dd11e0(a2->f0x9c_32);
    if (v3 != NULL && v2 != 0) {
        v4 = v3->f0x214_16;
        v5 = (rdi & 0xffffffffffffff00) | 1;
        v6 = (uint64_t)v4 & 0xff;
        if (v6 != 255) {
            v7 = (uint64_t)((uint32_t)v6 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v7 + 5008) >> ((uint64_t)v4 & 0x3f)) & 1) {
                v3->f0x307_8 = v3->f0x307_8 | 2;
                return;
            }
            v8 = (uint64_t)1 << ((uint8_t)v4 & 0x3f);
            v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v10 = *(uint64_u *)((void *)v9 + v7 + 5016);
            if ((v10 & v8) != 0) {
                *(uint64_u *)((void *)v9 + 5016 + v7) = ~v8 & v10;
                v11 = (uint8_t)v3->f0x214_16;
                v12 = v11 * 24;
                v13 = v12 + (uint64_t)g_14a9b3708;
                v14 = *(uint32_u *)v13 - 1;
                *(uint32_u *)v13 = v14;
                if ((uint8_t)v14 == 0) {
                    if ((v14 & 0xff0000) == 0) {
                        if ((v14 & 0xff00) != 0) {
                            v15 = *(uint32_u *)v13;
                            for (;;) {
                                v16 = *(uint32_u *)v13;
                                v17 = v15 == v16;
                                *(uint32_u *)v13 = v17 ? v15 & 0xffff00ff : v16;
                                v18 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                                if (v15 != v16) {
                                    v15 = v18;
                                } else {
                                    break;
                                }
                            }
                            v19 = (v18 >> 8) & 0xff;
                            if (v19 != 0) {
                                v20 = (void *)g_14a9b3710 + v12;
                                v21 = *(uint64_u *)v20;
                                *(uint64_u *)local_58 = v21;
                                for (;;) {
                                    if (v21 < 0) {
                                        if ((uint8_t)sub_1400062d0(v20, v19, local_58) != 0) break;
                                        v21 = *(uint64_u *)local_58;
                                    } else {
                                        v22 = *(uint64_u *)v20;
                                        v23 = v21 == v22;
                                        *(uint64_u *)v20 = v23 ? v21 + ((uint64_t)v19 << 32) : (uint64_t)v22;
                                        v21 = v23 ? v21 : v22;
                                        if (*(uint64_u *)local_58 == (uint64_t)v21) break;
                                        *(uint64_u *)local_58 = v21;
                                    }
                                }
                            }
                        }
                    } else {
                        v24 = (void *)g_14a9b3718 + v12;
                        v25 = v14;
                        for (;;) {
                            if (((uint32_t)v25 & 0xff0000) == 0) break;
                            v26 = *(uint32_u *)v13;
                            v27 = (uint32_t)v25 == v26;
                            *(uint32_u *)v13 = v27 ? (uint32_t)(v25 - 0x10000) : v26;
                            v28 = (uint32_t)v25 != v26;
                            if (v28) {
                                v25 = v27 ? (uint64_t)(uint32_t)v25 : (uint64_t)v26;
                            } else {
                                v29 = *(uint64_u *)v24;
                                for (;;) {
                                    *(uint64_u *)local_58 = v29;
                                    for (;;) {
                                        if (v29 > -1) {
                                            v30 = *(uint64_u *)v24;
                                            v31 = v29 == v30;
                                            *(uint64_u *)v24 = v31 ? v29 + 4294967296 : v30;
                                            v29 = v31 ? v29 : v30;
                                            if (*(uint64_u *)local_58 == (uint64_t)v29) goto break_b132;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v24, 1, local_58) != 0) goto break_b132;
                                        v29 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b132:
                            if (!v28) break;
                        }
                    }
                }
                v32 = v3->f0x215_8;
                v33 = v3->f0x214_8;
                v34 = (uint64_t)v32 - 1;
                v35 = ((uint32_t)v32 << 8) | v33;
                v36 = v3->f0x214_16;
                v37 = (uint16_t)v35 == v36;
                v3->f0x214_16 = v37 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v34 == 0) | v33) | ((uint32_t)(uint8_t)v34 << 8)) : v36;
                if (v37) {
                    v38 = v34;
                } else {
                    v39 = v37 ? (uint64_t)v35 : ((uint64_t)v35 & 0xffffffffffff0000) | v36;
                    for (;;) {
                        v40 = (uint8_t)(v39 >> 8) - 1;
                        v41 = v3->f0x214_16;
                        v42 = (uint16_t)v39 == v41;
                        v3->f0x214_16 = v42 ? (uint16_t)(((uint8_t)(v39 >> 8) == 1 ? 255 : (uint32_t)v39 & 0xff) | ((uint32_t)v40 << 8)) : v41;
                        if ((uint16_t)v39 != v41) {
                            v39 = v42 ? v39 : (v39 & 0xffffffffffff0000) | v41;
                        } else {
                            v38 = v40;
                            break;
                        }
                    }
                }
                if (v38 == 0) {
                    v43 = *(uint16_u *)&g_14a9b3dac;
                    v44 = *(uint16_u *)&g_14a9b3dae;
                    v45 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v46 = v43;
                        *(uint16_u *)(g_14a9b3d20 + (v11 << 1)) = v43;
                        v47 = (uint32_t)v45;
                        v48 = (v46 << 32) | ((uint64_t)v44 << 48) | v47;
                        v49 = *(uint64_u *)&g_14a9b3da8;
                        v50 = v48 == v49;
                        *(uint64_u *)&g_14a9b3da8 = v50 ? (v46 << 48) | (v11 << 32) | v47 : v49;
                        v45 = v50 ? v48 : v49;
                        v43 = v45 >> 32;
                        v44 = v45 >> 48;
                    } while (v48 != v49);
                }
                v5 = 0;
            }
        }
        v51 = v3->f0x215_8;
        v52 = v3->f0x214_8;
        v53 = ((uint32_t)v51 << 8) | v52;
        v54 = v3->f0x214_16;
        v55 = (uint16_t)v53 == v54;
        v3->f0x214_16 = v55 ? (uint16_t)(((uint32_t)(uint8_t)(v51 + 1) << 8) | v52) : v54;
        if (v55) {
            v56 = v51;
            v57 = v52;
        } else {
            v58 = v55 ? (uint64_t)v53 : ((uint64_t)v53 & 0xffffffffffff0000) | v54;
            for (;;) {
                v59 = v3->f0x214_16;
                v60 = (uint16_t)v58 == v59;
                v3->f0x214_16 = v60 ? (uint16_t)((uint32_t)v58 + 256) : v59;
                if ((uint16_t)v58 != v59) {
                    v58 = v60 ? v58 : (v58 & 0xffffffffffff0000) | v59;
                } else {
                    break;
                }
            }
            v56 = (uint32_t)v58 >> 8;
            v57 = v58;
        }
        *(uint32_u *)&local_58[12] = v5;
        if (v56 == 0) {
            for (;;) {
            continue_141dadf50:
                v61 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v61 >> 32) == 64) continue;
                v62 = v61 >> 48;
                v63 = *(uint64_u *)&g_14a9b3da8;
                v64 = v61 == v63;
                *(uint64_u *)&g_14a9b3da8 = v64 ? (uint32_t)(v61 + 1) | ((v62 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v62 << 1)) << 48)) : v63;
                if (v64) {
                    v65 = v61 >> 32;
                } else {
                    v66 = v64 ? v61 : v63;
                    for (;;) {
                        if ((uint16_t)(v66 >> 32) == 64) goto continue_141dadf50;
                        v67 = v66 >> 48;
                        v68 = *(uint64_u *)&g_14a9b3da8;
                        v69 = v66 == v68;
                        *(uint64_u *)&g_14a9b3da8 = v69 ? (uint32_t)(v66 + 1) | ((v67 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v67 << 1)) << 48)) : v68;
                        if (v66 != v68) {
                            v66 = v69 ? v66 : v68;
                        } else {
                            v65 = v66 >> 32;
                            break;
                        }
                    }
                }
                if ((uint8_t)v65 <= 63) break;
            }
            v70 = (uint8_t)v65;
            v71 = v70 | 0x100;
            v72 = (uint32_t)v57 | 0x100;
            for (;;) {
                v73 = v3->f0x214_16;
                v74 = (uint16_t)v72 == v73;
                v3->f0x214_16 = v74 ? v71 : v73;
                v72 = v74 ? v72 : (v72 & 0xffffffffffff0000) | v73;
                if (v74) break;
                v71 = ((uint32_t)v72 & 0xffffff00) | v70;
            }
            v57 = v65;
        } else {
            for (; v57 == 255; v57 = v3->f0x214_16) {
            }
        }
        v75 = (uint64_t)v57 * 24;
        v76 = v75 + (uint64_t)g_14a9b3708;
        v77 = (void *)g_14a9b3718 + v75;
        v78 = *(uint32_u *)v76;
        for (;;) {
            if ((v78 & 0x10000ff) == 0) {
                v79 = *(uint32_u *)v76;
                v80 = v78 == v79;
                *(uint32_u *)v76 = v80 ? v78 | 0x1000000 : v79;
                if (v78 != v79) {
                    v78 = v80 ? (uint64_t)v78 : (uint64_t)v79;
                    continue;
                }
                v81 = (uint64_t)1 << (v57 & 0x3f);
                v82 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v83 = (void *)v82 + ((uint32_t)v57 >> 6 << 3);
                v84 = v83 + 5016;
                *(uint64_u *)v84 = *(uint64_u *)v84 | v81;
                v85 = v83 + 5008;
                *(uint64_u *)v85 = *(uint64_u *)v85 | v81;
                v3->f0x307_8 = v3->f0x307_8 | 2;
                v86 = v3->f0x214_16;
                v87 = rol64(0xfffffffffffffffe, v86 & 0x3f);
                v88 = (void *)v82 + ((uint32_t)v86 >> 6 << 3);
                v89 = v88 + 5016;
                *(uint64_u *)v89 = *(uint64_u *)v89 & v87;
                v90 = v88 + 5008;
                *(uint64_u *)v90 = *(uint64_u *)v90 & v87;
                *(ptr_u *)&local_58[16] = (void *)v82 + 5016;
                v91 = (uint8_t)v3->f0x214_16;
                v92 = v91 * 24;
                v93 = v92 + (uint64_t)g_14a9b3708;
                v94 = *(uint32_u *)v93;
                for (;;) {
                    v95 = *(uint32_u *)v93;
                    v96 = v94 == v95;
                    *(uint32_u *)v93 = v96 ? v94 & 0xfeffffff : v95;
                    v97 = v96 ? (uint64_t)v94 : (uint64_t)v95;
                    if (v94 != v95) {
                        v94 = v97;
                    } else {
                        break;
                    }
                }
                if ((v97 & 0xff0000) == 0) {
                    if ((v97 & 0xff00) != 0) {
                        v98 = *(uint32_u *)v93;
                        for (;;) {
                            v99 = *(uint32_u *)v93;
                            v100 = v98 == v99;
                            *(uint32_u *)v93 = v100 ? v98 & 0xffff00ff : v99;
                            v101 = v100 ? (uint64_t)v98 : (uint64_t)v99;
                            if (v98 != v99) {
                                v98 = v101;
                            } else {
                                break;
                            }
                        }
                        v102 = (v101 >> 8) & 0xff;
                        if (v102 != 0) {
                            v103 = (void *)g_14a9b3710 + v92;
                            v104 = *(uint64_u *)v103;
                            *(uint64_u *)local_58 = v104;
                            for (;;) {
                                if (v104 < 0) {
                                    if ((uint8_t)sub_1400062d0(v103, v102, local_58) != 0) break;
                                    v104 = *(uint64_u *)local_58;
                                } else {
                                    v105 = *(uint64_u *)v103;
                                    v106 = v104 == v105;
                                    *(uint64_u *)v103 = v106 ? v104 + ((uint64_t)v102 << 32) : (uint64_t)v105;
                                    v104 = v106 ? v104 : v105;
                                    if (*(uint64_u *)local_58 == (uint64_t)v104) break;
                                    *(uint64_u *)local_58 = v104;
                                }
                            }
                        }
                    }
                } else {
                    v107 = (void *)g_14a9b3718 + v92;
                    v108 = v97 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v108 & 0xff0000) == 0) break;
                        v109 = *(uint32_u *)v93;
                        v110 = (uint32_t)v108 == v109;
                        *(uint32_u *)v93 = v110 ? (uint32_t)(v108 - 0x10000) : v109;
                        v111 = (uint32_t)v108 != v109;
                        if (v111) {
                            v108 = v110 ? (uint64_t)(uint32_t)v108 : (uint64_t)v109;
                        } else {
                            v112 = *(uint64_u *)v107;
                            for (;;) {
                                *(uint64_u *)local_58 = v112;
                                for (;;) {
                                    if (v112 > -1) {
                                        v113 = *(uint64_u *)v107;
                                        v114 = v112 == v113;
                                        *(uint64_u *)v107 = v114 ? v112 + 4294967296 : v113;
                                        v112 = v114 ? v112 : v113;
                                        if (*(uint64_u *)local_58 == (uint64_t)v112) goto break_b58;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v107, 1, local_58) != 0) goto break_b58;
                                    v112 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b58:
                        if (!v111) break;
                    }
                }
                v115 = v3->f0x215_8;
                v116 = v3->f0x214_8;
                v117 = (uint64_t)v115 - 1;
                v118 = ((uint32_t)v115 << 8) | v116;
                v119 = v3->f0x214_16;
                v120 = (uint16_t)v118 == v119;
                v3->f0x214_16 = v120 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v117 == 0) | v116) | ((uint32_t)(uint8_t)v117 << 8)) : v119;
                if (v120) {
                    v121 = v117;
                } else {
                    v122 = v120 ? (uint64_t)v118 : ((uint64_t)v118 & 0xffffffffffff0000) | v119;
                    for (;;) {
                        v123 = (uint8_t)(v122 >> 8) - 1;
                        v124 = v3->f0x214_16;
                        v125 = (uint16_t)v122 == v124;
                        v3->f0x214_16 = v125 ? (uint16_t)(((uint8_t)(v122 >> 8) == 1 ? 255 : (uint32_t)v122 & 0xff) | ((uint32_t)v123 << 8)) : v124;
                        if ((uint16_t)v122 != v124) {
                            v122 = v125 ? v122 : (v122 & 0xffffffffffff0000) | v124;
                        } else {
                            v121 = v123;
                            break;
                        }
                    }
                }
                v126 = *(uint32_u *)&local_58[12];
                if (v121 == 0) {
                    v127 = *(uint16_u *)&g_14a9b3dac;
                    v128 = *(uint16_u *)&g_14a9b3dae;
                    v129 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v130 = v127;
                        *(uint16_u *)(g_14a9b3d20 + (v91 << 1)) = v127;
                        v131 = (uint32_t)v129;
                        v132 = (v130 << 32) | ((uint64_t)v128 << 48) | v131;
                        v133 = *(uint64_u *)&g_14a9b3da8;
                        v134 = v132 == v133;
                        *(uint64_u *)&g_14a9b3da8 = v134 ? (v130 << 48) | (v91 << 32) | v131 : v133;
                        v129 = v134 ? v132 : v133;
                        v127 = v129 >> 32;
                        v128 = v129 >> 48;
                    } while (v132 != v133);
                }
                if (v126 != 0) {
                    return;
                }
                v135 = v3->f0x215_8;
                v136 = v3->f0x214_8;
                v137 = ((uint32_t)v135 << 8) | v136;
                v138 = v3->f0x214_16;
                v139 = (uint16_t)v137 == v138;
                v3->f0x214_16 = v139 ? (uint16_t)(((uint32_t)(uint8_t)(v135 + 1) << 8) | v136) : v138;
                if (v139) {
                    v140 = v135;
                    v141 = v136;
                } else {
                    v142 = v139 ? (uint64_t)v137 : ((uint64_t)v137 & 0xffffffffffff0000) | v138;
                    for (;;) {
                        v143 = v3->f0x214_16;
                        v144 = (uint16_t)v142 == v143;
                        v3->f0x214_16 = v144 ? (uint16_t)((uint32_t)v142 + 256) : v143;
                        if ((uint16_t)v142 != v143) {
                            v142 = v144 ? v142 : (v142 & 0xffffffffffff0000) | v143;
                        } else {
                            break;
                        }
                    }
                    v140 = (uint32_t)v142 >> 8;
                    v141 = v142;
                }
                if (v140 == 0) {
                    for (;;) {
                    continue_141dae4ff:
                        v145 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v145 >> 32) == 64) continue;
                        v146 = v145 >> 48;
                        v147 = *(uint64_u *)&g_14a9b3da8;
                        v148 = v145 == v147;
                        *(uint64_u *)&g_14a9b3da8 = v148 ? (uint32_t)(v145 + 1) | ((v146 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v146 << 1)) << 48)) : v147;
                        if (v148) {
                            v149 = v145 >> 32;
                        } else {
                            v150 = v148 ? v145 : v147;
                            for (;;) {
                                if ((uint16_t)(v150 >> 32) == 64) goto continue_141dae4ff;
                                v151 = v150 >> 48;
                                v152 = *(uint64_u *)&g_14a9b3da8;
                                v153 = v150 == v152;
                                *(uint64_u *)&g_14a9b3da8 = v153 ? (uint32_t)(v150 + 1) | ((v151 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v151 << 1)) << 48)) : v152;
                                if (v150 != v152) {
                                    v150 = v153 ? v150 : v152;
                                } else {
                                    v149 = v150 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v149 <= 63) break;
                    }
                    v154 = (uint8_t)v149;
                    v155 = v154 | 0x100;
                    v156 = (uint32_t)v141 | 0x100;
                    for (;;) {
                        v157 = v3->f0x214_16;
                        v158 = (uint16_t)v156 == v157;
                        v3->f0x214_16 = v158 ? v155 : v157;
                        v156 = v158 ? v156 : (v156 & 0xffffffffffff0000) | v157;
                        if (v158) break;
                        v155 = ((uint32_t)v156 & 0xffffff00) | v154;
                    }
                    v141 = v149;
                } else {
                    for (; v141 == 255; v141 = v3->f0x214_16) {
                    }
                }
                v159 = (uint64_t)v141 * 24;
                v160 = v159 + (uint64_t)g_14a9b3708;
                v161 = (void *)g_14a9b3710 + v159;
                v162 = *(uint32_u *)v160;
                for (;;) {
                    if ((v162 & 0x1ff0000) == 0) {
                        v163 = *(uint32_u *)v160;
                        v164 = v162 == v163;
                        *(uint32_u *)v160 = v164 ? v162 + 1 : v163;
                        if (v162 == v163) {
                            v165 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v141 >> 6) << 3);
                            *(uint64_u *)v165 = *(uint64_u *)v165 | ((uint64_t)1 << (v141 & 0x3f));
                            return;
                        }
                        v162 = v164 ? (uint64_t)v162 : (uint64_t)v163;
                    } else {
                        v166 = v162;
                        v167 = *(uint32_u *)v160;
                        v168 = v162 == v167;
                        *(uint32_u *)v160 = v168 ? v162 + 256 : v167;
                        if (v162 != v167) {
                            v162 = v168 ? v166 : (uint64_t)v167;
                            continue;
                        }
                        v169 = ((uint32_t)*(uint64_u *)v161 >> 7) & 0xffffff;
                        v170 = *(uint64_u *)v161;
                        v171 = v169;
                        while (v171 != 0) {
                            if (v170 < 4294967296) {
                                pause();
                                v170 = *(uint64_u *)v161;
                            } else {
                                v172 = *(uint64_u *)v161;
                                v173 = v170 == v172;
                                *(uint64_u *)v161 = v173 ? v170 + -4294967296 : v172;
                                v174 = v173 ? v170 : v172;
                                if (v170 == v174) goto L_b118;
                                v170 = v174;
                            }
                            v171 = v171 - 1;
                        }
                        v175 = *(uint64_u *)v161;
                        do {
                            *(uint64_u *)local_58 = v175;
                            for (; v175 <= 4294967295; v175 = *(uint64_u *)local_58) {
                                if ((uint8_t)sub_140006180(v161, 1, local_58) != 0) goto L_b118;
                            }
                            v176 = *(uint64_u *)v161;
                            v177 = v175 == v176;
                            *(uint64_u *)v161 = v177 ? v175 + -4294967296 : v176;
                            v175 = v177 ? v175 : v176;
                        } while (*(uint64_u *)local_58 != (uint64_t)v175);
                    L_b118:
                        v162 = v166;
                    }
                }
            } else {
                v178 = v78;
                v179 = *(uint32_u *)v76;
                v180 = v78 == v179;
                *(uint32_u *)v76 = v180 ? v78 + 0x10000 : v179;
                if (v78 != v179) {
                    v78 = v180 ? v178 : (uint64_t)v179;
                    continue;
                }
                v181 = ((uint32_t)*(uint64_u *)v77 >> 7) & 0xffffff;
                v182 = *(uint64_u *)v77;
                v183 = v181;
                while (v183 != 0) {
                    if (v182 < 4294967296) {
                        pause();
                        v182 = *(uint64_u *)v77;
                    } else {
                        v184 = *(uint64_u *)v77;
                        v185 = v182 == v184;
                        *(uint64_u *)v77 = v185 ? v182 + -4294967296 : v184;
                        v186 = v185 ? v182 : v184;
                        if (v182 == v186) goto L_b44;
                        v182 = v186;
                    }
                    v183 = v183 - 1;
                }
                v187 = *(uint64_u *)v77;
                do {
                    *(uint64_u *)local_58 = v187;
                    for (; v187 <= 4294967295; v187 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v77, 1, local_58) != 0) goto L_b44;
                    }
                    v188 = *(uint64_u *)v77;
                    v189 = v187 == v188;
                    *(uint64_u *)v77 = v189 ? v187 + -4294967296 : v188;
                    v187 = v189 ? v187 : v188;
                } while (*(uint64_u *)local_58 != (uint64_t)v187);
            L_b44:
                v78 = v178;
            }
        }
    }
    if (v3 == NULL) {
        return;
    }
    v3->f0x307_8 = v3->f0x307_8 | 2;
    return;
}
