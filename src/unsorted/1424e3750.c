#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e3750.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/1401ef950.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/1413ef620.h"
#include "unsorted/141431370.h"
#include "unsorted/141fcd8d0.h"
#include "unsorted/144a4e740.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/1455db8cc.h"

void sub_1424e3750(struct s_1424e3750_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v9, v10, v11, v13, v14, v15, v16, v28, v42, v48, v49, v50, v51, v52, v61, v64, v65, v66,
        v69, v70, v71, v75, v78, v79, v84, v96, v97, v104, v107, v111, v112, v113, v128, v142, v149, v150,
        v151, v152, v153, v162, v165, v166, v167, v170, v171, v172, v176, v179, v180, v185, v186;
    uint32_t v2, v6, v7, v17, v18, v19, v21, v22, v29, v37, v38, v56, v68, v73, v81, v82, v85, v87, v89,
        v103, v114, v115, v117, v118, v119, v121, v122, v129, v137, v138, v157, v169, v174, v182, v183,
        v187, v189, v191;
    uint8_t v3, v5, v35, v36, v41, v43, v54, v55, v59, v60, v106, v135, v136, v141, v143, v146, v155,
        v156, v160, v161;
    struct s_1424e3750_35 *v4;
    uint16_t v8, v39, v44, v46, v47, v57, v62, v74, v76, v139, v144, v147, v148, v158, v163, v175, v177;
    struct s_1424e3750_34 *v12, *v105;
    bool v20, v26, v30, v31, v34, v40, v45, v53, v58, v63, v67, v72, v77, v83, v86, v91, v95, v116, v120,
        v126, v130, v131, v134, v140, v145, v154, v159, v164, v168, v173, v178, v184, v188, v193, v197;
    void *v23, *v27, *v80, *v98, *v99, *v108, *v109, *v110, *v123, *v127, *v181;
    int64_t v24, v25, v32, v33, v88, v90, v92, v93, v94, v124, v125, v132, v133, v190, v192, v194, v195,
        v196;
    struct s_144f3ea40_0 *v100;
    struct s_1424e3750_36 *v101;
    struct s_1424e3750_37 *v102;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[40];
    uint8_t local_50[16];

    v1 = a2;
    v2 = a3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v4 = (struct s_1424e3750_35 *)sub_144fe39f0(a1->f0x9c_32);
    v5 = (v4 != NULL) & v3;
    v6 = (rbp & 0xffffffffffffff00) | v5;
    if (v5 != 1) {
        local_7c = 0;
    } else {
        *(uint8_t *)&local_78[32] = a2;
        v7 = (v1 & 0xffffffffffffff00) | 1;
        v8 = v4->f0x5d2_16;
        v9 = (uint64_t)v8 & 0xff;
        if (v9 != 255) {
            v10 = (uint64_t)((uint32_t)v9 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v10 + 5008) >> ((uint64_t)v8 & 0x3f)) & 1) {
                v1 = (v1 & 0xffffffffffffff00) | *(uint8_t *)&local_78[32];
                local_7c = 0;
                v6 = 0;
                goto L_b41;
            }
            v11 = (uint64_t)1 << ((uint8_t)v8 & 0x3f);
            v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v13 = *(uint64_u *)((void *)v12 + v10 + 5016);
            if ((v13 & v11) != 0) {
                local_84 = a3;
                local_80 = v6;
                *(uint64_u *)((void *)v12 + 5016 + v10) = ~v11 & v13;
                v14 = (uint8_t)v4->f0x5d2_16;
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
                                *(uint64_u *)local_78 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_78) != 0) break;
                                        v24 = *(uint64_u *)local_78;
                                    } else {
                                        v25 = *(uint64_u *)v23;
                                        v26 = v24 == v25;
                                        *(uint64_u *)v23 = v26 ? v24 + ((uint64_t)v22 << 32) : (uint64_t)v25;
                                        v24 = v26 ? v24 : v25;
                                        if (*(uint64_u *)local_78 == (uint64_t)v24) break;
                                        *(uint64_u *)local_78 = v24;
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
                                    *(uint64_u *)local_78 = v32;
                                    for (;;) {
                                        if (v32 > -1) {
                                            v33 = *(uint64_u *)v27;
                                            v34 = v32 == v33;
                                            *(uint64_u *)v27 = v34 ? v32 + 4294967296 : v33;
                                            v32 = v34 ? v32 : v33;
                                            if (*(uint64_u *)local_78 == (uint64_t)v32) goto break_b137;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v27, 1, local_78) != 0) goto break_b137;
                                        v32 = *(uint64_u *)local_78;
                                    }
                                }
                            }
                        break_b137:
                            if (!v31) break;
                        }
                    }
                }
                v35 = v4->f0x5d3_8;
                v36 = v4->f0x5d2_8;
                v37 = (uint64_t)v35 - 1;
                v38 = ((uint32_t)v35 << 8) | v36;
                v39 = v4->f0x5d2_16;
                v40 = (uint16_t)v38 == v39;
                v4->f0x5d2_16 = v40 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v37 == 0) | v36) | ((uint32_t)(uint8_t)v37 << 8)) : v39;
                if (v40) {
                    v41 = v37;
                } else {
                    v42 = v40 ? (uint64_t)v38 : ((uint64_t)v38 & 0xffffffffffff0000) | v39;
                    for (;;) {
                        v43 = (uint8_t)(v42 >> 8) - 1;
                        v44 = v4->f0x5d2_16;
                        v45 = (uint16_t)v42 == v44;
                        v4->f0x5d2_16 = v45 ? (uint16_t)(((uint8_t)(v42 >> 8) == 1 ? 255 : (uint32_t)v42 & 0xff) | ((uint32_t)v43 << 8)) : v44;
                        if ((uint16_t)v42 != v44) {
                            v42 = v45 ? v42 : (v42 & 0xffffffffffff0000) | v44;
                        } else {
                            v41 = v43;
                            break;
                        }
                    }
                }
                v6 = local_80;
                v2 = local_84;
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
                v7 = 0;
            }
        }
        v54 = v4->f0x5d3_8;
        v55 = v4->f0x5d2_8;
        v56 = ((uint32_t)v54 << 8) | v55;
        v57 = v4->f0x5d2_16;
        v58 = (uint16_t)v56 == v57;
        v4->f0x5d2_16 = v58 ? (uint16_t)(((uint32_t)(uint8_t)(v54 + 1) << 8) | v55) : v57;
        if (v58) {
            v59 = v54;
            v60 = v55;
        } else {
            v61 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
            for (;;) {
                v62 = v4->f0x5d2_16;
                v63 = (uint16_t)v61 == v62;
                v4->f0x5d2_16 = v63 ? (uint16_t)((uint32_t)v61 + 256) : v62;
                if ((uint16_t)v61 != v62) {
                    v61 = v63 ? v61 : (v61 & 0xffffffffffff0000) | v62;
                } else {
                    break;
                }
            }
            v59 = (uint32_t)v61 >> 8;
            v60 = v61;
        }
        *(ptr_u *)&local_50[8] = a1;
        local_7c = v7;
        local_80 = v6;
        local_84 = v2;
        if (v59 == 0) {
            for (;;) {
            continue_1424e389b:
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
                        if ((uint16_t)(v69 >> 32) == 64) goto continue_1424e389b;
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
                v76 = v4->f0x5d2_16;
                v77 = (uint16_t)v75 == v76;
                v4->f0x5d2_16 = v77 ? v74 : v76;
                v75 = v77 ? v75 : (v75 & 0xffffffffffff0000) | v76;
                if (v77) break;
                v74 = ((uint32_t)v75 & 0xffffff00) | v73;
            }
            v60 = v68;
        } else {
            for (; v60 == 255; v60 = v4->f0x5d2_16) {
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
                v88 = *(uint64_u *)v80;
                v89 = v87;
                while (v89 != 0) {
                    if (v88 < 4294967296) {
                        pause();
                        v88 = *(uint64_u *)v80;
                    } else {
                        v90 = *(uint64_u *)v80;
                        v91 = v88 == v90;
                        *(uint64_u *)v80 = v91 ? v88 + -4294967296 : v90;
                        v92 = v91 ? v88 : v90;
                        if (v88 == v92) goto L_b39;
                        v88 = v92;
                    }
                    v89 = v89 - 1;
                }
                v93 = *(uint64_u *)v80;
                do {
                    *(uint64_u *)local_78 = v93;
                    for (; v93 <= 4294967295; v93 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v80, 1, local_78) != 0) goto L_b39;
                    }
                    v94 = *(uint64_u *)v80;
                    v95 = v93 == v94;
                    *(uint64_u *)v80 = v95 ? v93 + -4294967296 : v94;
                    v93 = v95 ? v93 : v94;
                } while (*(uint64_u *)local_78 != (uint64_t)v93);
            L_b39:
                v81 = v84;
            }
        }
        a1 = *(ptr_u *)&local_50[8];
        v6 = local_80;
        v2 = local_84;
        v1 = (v79 & 0xffffffffffffff00) | *(uint8_t *)&local_78[32];
        v96 = (uint64_t)1 << (v60 & 0x3f);
        v97 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v60 >> 6 << 3);
        v98 = (void *)(v97 + 5016);
        *(uint64_u *)v98 = *(uint64_u *)v98 | v96;
        v99 = (void *)(v97 + 5008);
        *(uint64_u *)v99 = *(uint64_u *)v99 | v96;
    }
    if (v4 == NULL) {
        return;
    }
L_b41:
    sub_14525fbb0(local_50);
    v100 = (struct s_144f3ea40_0 *)v4->f0x80_64;
    v101 = (struct s_1424e3750_36 *)sub_1408a3b20(v100, 1);
    if (v101 == NULL) {
        v102 = (struct s_1424e3750_37 *)sub_1408a3b20(v100, 141);
        if (v102 == NULL) {
            v103 = 0;
        } else if ((uint8_t)sub_144a4e740(v102->f0x208_64, (uint8_t)v1, v2) == 0) {
            v103 = 0;
        } else {
            *(uint64_u *)local_50 = v102->f0x190_64;
            v103 = v102->f0x198_32;
            v102->f0x254_16 = 257;
        }
    } else if ((uint8_t)sub_144a4e740(v101->f0xa30_64, (uint8_t)v1, v2) == 0) {
        v103 = 0;
    } else {
        *(uint64_u *)local_50 = v101->f0xa70_64;
        v103 = v101->f0xb14_32;
        sub_1413f1060(v101, 1, 0, 0);
    }
    v104 = *(uint64_u *)local_50;
    *(uint64_u *)&local_78[16] = 0x200000001;
    *(uint32_u *)&local_78[24] = 0;
    *(ptr_u *)&local_78[8] = a1;
    *(uint32_u *)local_78 = v103;
    sub_141431370(v104, local_78, 1);
    if ((uint8_t)v6 == 0) {
        return;
    }
    v105 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v106 = v4->f0x5d2_16;
    v107 = rol64(0xfffffffffffffffe, v106 & 0x3f);
    v108 = (void *)v105 + ((uint32_t)v106 >> 6 << 3);
    v109 = v108 + 5016;
    *(uint64_u *)v109 = *(uint64_u *)v109 & v107;
    v110 = v108 + 5008;
    *(uint64_u *)v110 = *(uint64_u *)v110 & v107;
    *(ptr_u *)&local_78[32] = (void *)v105 + 5016;
    v111 = (uint8_t)v4->f0x5d2_16;
    v112 = v111 * 24;
    v113 = v112 + (uint64_t)g_14a9b3708;
    v114 = *(uint32_u *)v113;
    for (;;) {
        v115 = *(uint32_u *)v113;
        v116 = v114 == v115;
        *(uint32_u *)v113 = v116 ? v114 & 0xfeffffff : v115;
        v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
        if (v114 != v115) {
            v114 = v117;
        } else {
            break;
        }
    }
    if ((v117 & 0xff0000) == 0) {
        if ((v117 & 0xff00) != 0) {
            v118 = *(uint32_u *)v113;
            for (;;) {
                v119 = *(uint32_u *)v113;
                v120 = v118 == v119;
                *(uint32_u *)v113 = v120 ? v118 & 0xffff00ff : v119;
                v121 = v120 ? (uint64_t)v118 : (uint64_t)v119;
                if (v118 != v119) {
                    v118 = v121;
                } else {
                    break;
                }
            }
            v122 = (v121 >> 8) & 0xff;
            if (v122 != 0) {
                v123 = (void *)g_14a9b3710 + v112;
                v124 = *(uint64_u *)v123;
                *(uint64_u *)local_78 = v124;
                for (;;) {
                    if (v124 < 0) {
                        if ((uint8_t)sub_1400062d0(v123, v122, local_78) != 0) break;
                        v124 = *(uint64_u *)local_78;
                    } else {
                        v125 = *(uint64_u *)v123;
                        v126 = v124 == v125;
                        *(uint64_u *)v123 = v126 ? v124 + ((uint64_t)v122 << 32) : (uint64_t)v125;
                        v124 = v126 ? v124 : v125;
                        if (*(uint64_u *)local_78 == (uint64_t)v124) break;
                        *(uint64_u *)local_78 = v124;
                    }
                }
            }
        }
    } else {
        v127 = (void *)g_14a9b3718 + v112;
        v128 = v117 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v128 & 0xff0000) == 0) break;
            v129 = *(uint32_u *)v113;
            v130 = (uint32_t)v128 == v129;
            *(uint32_u *)v113 = v130 ? (uint32_t)(v128 - 0x10000) : v129;
            v131 = (uint32_t)v128 != v129;
            if (v131) {
                v128 = v130 ? (uint64_t)(uint32_t)v128 : (uint64_t)v129;
            } else {
                v132 = *(uint64_u *)v127;
                for (;;) {
                    *(uint64_u *)local_78 = v132;
                    for (;;) {
                        if (v132 > -1) {
                            v133 = *(uint64_u *)v127;
                            v134 = v132 == v133;
                            *(uint64_u *)v127 = v134 ? v132 + 4294967296 : v133;
                            v132 = v134 ? v132 : v133;
                            if (*(uint64_u *)local_78 == (uint64_t)v132) goto break_b62;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v127, 1, local_78) != 0) goto break_b62;
                        v132 = *(uint64_u *)local_78;
                    }
                }
            }
        break_b62:
            if (!v131) break;
        }
    }
    v135 = v4->f0x5d3_8;
    v136 = v4->f0x5d2_8;
    v137 = (uint64_t)v135 - 1;
    v138 = ((uint32_t)v135 << 8) | v136;
    v139 = v4->f0x5d2_16;
    v140 = (uint16_t)v138 == v139;
    v4->f0x5d2_16 = v140 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v137 == 0) | v136) | ((uint32_t)(uint8_t)v137 << 8)) : v139;
    if (v140) {
        v141 = v137;
    } else {
        v142 = v140 ? (uint64_t)v138 : ((uint64_t)v138 & 0xffffffffffff0000) | v139;
        for (;;) {
            v143 = (uint8_t)(v142 >> 8) - 1;
            v144 = v4->f0x5d2_16;
            v145 = (uint16_t)v142 == v144;
            v4->f0x5d2_16 = v145 ? (uint16_t)(((uint8_t)(v142 >> 8) == 1 ? 255 : (uint32_t)v142 & 0xff) | ((uint32_t)v143 << 8)) : v144;
            if ((uint16_t)v142 != v144) {
                v142 = v145 ? v142 : (v142 & 0xffffffffffff0000) | v144;
            } else {
                v141 = v143;
                break;
            }
        }
    }
    v146 = local_7c;
    if (v141 == 0) {
        v147 = *(uint16_u *)&g_14a9b3dac;
        v148 = *(uint16_u *)&g_14a9b3dae;
        v149 = *(uint32_u *)&g_14a9b3da8;
        do {
            v150 = v147;
            *(uint16_u *)(g_14a9b3d20 + (v111 << 1)) = v147;
            v151 = (uint32_t)v149;
            v152 = (v150 << 32) | ((uint64_t)v148 << 48) | v151;
            v153 = *(uint64_u *)&g_14a9b3da8;
            v154 = v152 == v153;
            *(uint64_u *)&g_14a9b3da8 = v154 ? (v150 << 48) | (v111 << 32) | v151 : v153;
            v149 = v154 ? v152 : v153;
            v147 = v149 >> 32;
            v148 = v149 >> 48;
        } while (v152 != v153);
    }
    if (v146 != 0) {
        return;
    }
    v155 = v4->f0x5d3_8;
    v156 = v4->f0x5d2_8;
    v157 = ((uint32_t)v155 << 8) | v156;
    v158 = v4->f0x5d2_16;
    v159 = (uint16_t)v157 == v158;
    v4->f0x5d2_16 = v159 ? (uint16_t)(((uint32_t)(uint8_t)(v155 + 1) << 8) | v156) : v158;
    if (v159) {
        v160 = v155;
        v161 = v156;
    } else {
        v162 = v159 ? (uint64_t)v157 : ((uint64_t)v157 & 0xffffffffffff0000) | v158;
        for (;;) {
            v163 = v4->f0x5d2_16;
            v164 = (uint16_t)v162 == v163;
            v4->f0x5d2_16 = v164 ? (uint16_t)((uint32_t)v162 + 256) : v163;
            if ((uint16_t)v162 != v163) {
                v162 = v164 ? v162 : (v162 & 0xffffffffffff0000) | v163;
            } else {
                break;
            }
        }
        v160 = (uint32_t)v162 >> 8;
        v161 = v162;
    }
    if (v160 != 0) {
        for (; v161 == 255; v161 = v4->f0x5d2_16) {
        }
    } else {
        for (;;) {
        continue_1424e3dfd:
            v165 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v165 >> 32) == 64) continue;
            v166 = v165 >> 48;
            v167 = *(uint64_u *)&g_14a9b3da8;
            v168 = v165 == v167;
            *(uint64_u *)&g_14a9b3da8 = v168 ? (uint32_t)(v165 + 1) | ((v166 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v166 << 1)) << 48)) : v167;
            if (v168) {
                v169 = v165 >> 32;
            } else {
                v170 = v168 ? v165 : v167;
                for (;;) {
                    if ((uint16_t)(v170 >> 32) == 64) goto continue_1424e3dfd;
                    v171 = v170 >> 48;
                    v172 = *(uint64_u *)&g_14a9b3da8;
                    v173 = v170 == v172;
                    *(uint64_u *)&g_14a9b3da8 = v173 ? (uint32_t)(v170 + 1) | ((v171 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v171 << 1)) << 48)) : v172;
                    if (v170 != v172) {
                        v170 = v173 ? v170 : v172;
                    } else {
                        v169 = v170 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v169 <= 63) break;
        }
        v174 = (uint8_t)v169;
        v175 = v174 | 0x100;
        v176 = (uint32_t)v161 | 0x100;
        for (;;) {
            v177 = v4->f0x5d2_16;
            v178 = (uint16_t)v176 == v177;
            v4->f0x5d2_16 = v178 ? v175 : v177;
            v176 = v178 ? v176 : (v176 & 0xffffffffffff0000) | v177;
            if (v178) break;
            v175 = ((uint32_t)v176 & 0xffffff00) | v174;
        }
        v161 = v169;
    }
    v179 = (uint64_t)v161 * 24;
    v180 = v179 + (uint64_t)g_14a9b3708;
    v181 = (void *)g_14a9b3710 + v179;
    v182 = *(uint32_u *)v180;
    for (;;) {
        if ((v182 & 0x1ff0000) == 0) {
            v183 = *(uint32_u *)v180;
            v184 = v182 == v183;
            *(uint32_u *)v180 = v184 ? v182 + 1 : v183;
            if (v182 == v183) {
                v185 = *(uint64_u *)&local_78[32] + ((uint64_t)((uint32_t)v161 >> 6) << 3);
                *(uint64_u *)v185 = *(uint64_u *)v185 | ((uint64_t)1 << (v161 & 0x3f));
                return;
            }
            v182 = v184 ? (uint64_t)v182 : (uint64_t)v183;
        } else {
            v186 = v182;
            v187 = *(uint32_u *)v180;
            v188 = v182 == v187;
            *(uint32_u *)v180 = v188 ? v182 + 256 : v187;
            if (v182 != v187) {
                v182 = v188 ? v186 : (uint64_t)v187;
                continue;
            }
            v189 = ((uint32_t)*(uint64_u *)v181 >> 7) & 0xffffff;
            v190 = *(uint64_u *)v181;
            v191 = v189;
            while (v191 != 0) {
                if (v190 < 4294967296) {
                    pause();
                    v190 = *(uint64_u *)v181;
                } else {
                    v192 = *(uint64_u *)v181;
                    v193 = v190 == v192;
                    *(uint64_u *)v181 = v193 ? v190 + -4294967296 : v192;
                    v194 = v193 ? v190 : v192;
                    if (v190 == v194) goto L_b123;
                    v190 = v194;
                }
                v191 = v191 - 1;
            }
            v195 = *(uint64_u *)v181;
            do {
                *(uint64_u *)local_78 = v195;
                for (; v195 <= 4294967295; v195 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(v181, 1, local_78) != 0) goto L_b123;
                }
                v196 = *(uint64_u *)v181;
                v197 = v195 == v196;
                *(uint64_u *)v181 = v197 ? v195 + -4294967296 : v196;
                v195 = v197 ? v195 : v196;
            } while (*(uint64_u *)local_78 != (uint64_t)v195);
        L_b123:
            v182 = v186;
        }
    }
}
