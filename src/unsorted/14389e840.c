#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14389e840.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/140203f50.h"
#include "unsorted/1402895d0.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/140577660.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1416a39f0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144fe4920.h"
#include "unsorted/1450c9750.h"
#include "unsorted/14548bea0.h"
#include "unsorted/145504340.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14598b650.h"
#include "unsorted/145d978b0.h"

void sub_14389e840(struct s_14389e840_0 *a1)
{
    uint64_t r12;
    uint64_t rdi;
    uint8_t v1, v3, v34, v35, v40, v42, v53, v54, v58, v59, v111, v140, v141, v146, v148, v151, v160,
        v161, v165, v166;
    struct s_14389e840_35 *v2;
    uint32_t v4, v5, v7, v16, v17, v18, v20, v21, v28, v36, v37, v55, v67, v72, v80, v81, v84, v86, v88,
        v99, v101, v119, v120, v122, v123, v124, v126, v127, v134, v142, v143, v162, v174, v179, v187,
        v188, v192, v194, v196;
    uint16_t v6, v38, v43, v45, v46, v56, v61, v73, v75, v144, v149, v152, v153, v163, v168, v180, v182;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v27, v41, v47, v48, v49, v50, v51, v60, v63, v64, v65, v68,
        v69, v70, v74, v77, v78, v83, v95, v96, v106, v112, v116, v117, v118, v133, v147, v154, v155,
        v156, v157, v158, v167, v170, v171, v172, v175, v176, v177, v181, v184, v185, v190, v191;
    struct s_14389e840_34 *v11, *v110;
    bool v19, v25, v29, v30, v33, v39, v44, v52, v57, v62, v66, v71, v76, v82, v85, v90, v94, v121, v125,
        v131, v135, v136, v139, v145, v150, v159, v164, v169, v173, v178, v183, v189, v193, v198, v202;
    void *v22, *v26, *v79, *v97, *v98, *v113, *v114, *v115, *v128, *v132, *v186;
    int64_t v23, v24, v31, v32, v87, v89, v91, v92, v93, v129, v130, v137, v138, v195, v197, v199, v200,
        v201;
    struct s_1402895d0_0 *v100;
    struct s_140203f50_0 *v102;
    uint128_t v103, v104, v105;
    struct s_1402895d0_0 *v107;
    float v108, v109;
    uint8_t local_68[40];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_14389e840_35 *)sub_144db7a10(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        v5 = 0;
    } else {
        v6 = v2->f0x214_16;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v4 = 0;
                v5 = 0;
                goto L_b41;
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v12 = *(uint64_u *)((void *)v11 + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(uint32_u *)&local_68[24] = v4;
                *(uint64_u *)((void *)v11 + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v2->f0x214_16;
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
                                *(uint64_u *)local_68 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_68) != 0) break;
                                        v23 = *(uint64_u *)local_68;
                                    } else {
                                        v24 = *(uint64_u *)v22;
                                        v25 = v23 == v24;
                                        *(uint64_u *)v22 = v25 ? v23 + ((uint64_t)v21 << 32) : (uint64_t)v24;
                                        v23 = v25 ? v23 : v24;
                                        if (*(uint64_u *)local_68 == (uint64_t)v23) break;
                                        *(uint64_u *)local_68 = v23;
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
                                    *(uint64_u *)local_68 = v31;
                                    for (;;) {
                                        if (v31 > -1) {
                                            v32 = *(uint64_u *)v26;
                                            v33 = v31 == v32;
                                            *(uint64_u *)v26 = v33 ? v31 + 4294967296 : v32;
                                            v31 = v33 ? v31 : v32;
                                            if (*(uint64_u *)local_68 == (uint64_t)v31) goto break_b143;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v26, 1, local_68) != 0) goto break_b143;
                                        v31 = *(uint64_u *)local_68;
                                    }
                                }
                            }
                        break_b143:
                            if (!v30) break;
                        }
                    }
                }
                v34 = v2->f0x215_8;
                v35 = v2->f0x214_8;
                v36 = (uint64_t)v34 - 1;
                v37 = ((uint32_t)v34 << 8) | v35;
                v38 = v2->f0x214_16;
                v39 = (uint16_t)v37 == v38;
                v2->f0x214_16 = v39 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v36 == 0) | v35) | ((uint32_t)(uint8_t)v36 << 8)) : v38;
                if (v39) {
                    v40 = v36;
                } else {
                    v41 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                    for (;;) {
                        v42 = (uint8_t)(v41 >> 8) - 1;
                        v43 = v2->f0x214_16;
                        v44 = (uint16_t)v41 == v43;
                        v2->f0x214_16 = v44 ? (uint16_t)(((uint8_t)(v41 >> 8) == 1 ? 255 : (uint32_t)v41 & 0xff) | ((uint32_t)v42 << 8)) : v43;
                        if ((uint16_t)v41 != v43) {
                            v41 = v44 ? v41 : (v41 & 0xffffffffffff0000) | v43;
                        } else {
                            v40 = v42;
                            break;
                        }
                    }
                }
                if (v40 == 0) {
                    v4 = *(uint32_u *)&local_68[24];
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
                } else {
                    v4 = *(uint32_u *)&local_68[24];
                }
                v7 = 0;
            }
        }
        v53 = v2->f0x215_8;
        v54 = v2->f0x214_8;
        v55 = ((uint32_t)v53 << 8) | v54;
        v56 = v2->f0x214_16;
        v57 = (uint16_t)v55 == v56;
        v2->f0x214_16 = v57 ? (uint16_t)(((uint32_t)(uint8_t)(v53 + 1) << 8) | v54) : v56;
        if (v57) {
            v58 = v53;
            v59 = v54;
        } else {
            v60 = v57 ? (uint64_t)v55 : ((uint64_t)v55 & 0xffffffffffff0000) | v56;
            for (;;) {
                v61 = v2->f0x214_16;
                v62 = (uint16_t)v60 == v61;
                v2->f0x214_16 = v62 ? (uint16_t)((uint32_t)v60 + 256) : v61;
                if ((uint16_t)v60 != v61) {
                    v60 = v62 ? v60 : (v60 & 0xffffffffffff0000) | v61;
                } else {
                    break;
                }
            }
            v58 = (uint32_t)v60 >> 8;
            v59 = v60;
        }
        *(ptr_u *)&local_68[32] = a1;
        *(uint32_u *)&local_68[20] = v7;
        *(uint32_u *)&local_68[24] = v4;
        if (v58 == 0) {
            for (;;) {
            continue_14389e96d:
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
                        if ((uint16_t)(v68 >> 32) == 64) goto continue_14389e96d;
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
                v75 = v2->f0x214_16;
                v76 = (uint16_t)v74 == v75;
                v2->f0x214_16 = v76 ? v73 : v75;
                v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                if (v76) break;
                v73 = ((uint32_t)v74 & 0xffffff00) | v72;
            }
            v59 = v67;
        } else {
            for (; v59 == 255; v59 = v2->f0x214_16) {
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
                        if (v87 == v91) goto L_b39;
                        v87 = v91;
                    }
                    v88 = v88 - 1;
                }
                v92 = *(uint64_u *)v79;
                do {
                    *(uint64_u *)local_68 = v92;
                    for (; v92 <= 4294967295; v92 = *(uint64_u *)local_68) {
                        if ((uint8_t)sub_140006180(v79, 1, local_68) != 0) goto L_b39;
                    }
                    v93 = *(uint64_u *)v79;
                    v94 = v92 == v93;
                    *(uint64_u *)v79 = v94 ? v92 + -4294967296 : v93;
                    v92 = v94 ? v92 : v93;
                } while (*(uint64_u *)local_68 != (uint64_t)v92);
            L_b39:
                v80 = v83;
            }
        }
        a1 = *(ptr_u *)&local_68[32];
        v5 = *(uint32_u *)&local_68[20];
        v95 = (uint64_t)1 << (v59 & 0x3f);
        v96 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v59 >> 6 << 3);
        v97 = (void *)(v96 + 5016);
        *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
        v98 = (void *)(v96 + 5008);
        *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
        v4 = *(uint32_u *)&local_68[24];
    }
    if (v2 == NULL) {
        return;
    }
L_b41:
    if ((v2->f0x225_8 & 2) != 0) {
        v99 = a1->f0x9c_32;
        v100 = (struct s_1402895d0_0 *)sub_144da0df0(v99);
        if (v100 == NULL) {
            v101 = v99;
        } else {
            sub_1403dd6f0(v100);
            sub_1402895d0(v100);
            v101 = a1->f0x9c_32;
        }
        v102 = (struct s_140203f50_0 *)sub_14000b810(v101);
        if (v102 != NULL) {
            if ((uint8_t)sub_140203f50(v102) == 0) {
                sub_144fe4920(v2, local_68);
                v103 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_68, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                if (0.1f > f32_max_x86(as_f32((uint32_t)(v105 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v105))) {
                    v2->f0x225_8 = v2->f0x225_8 & 0xfd;
                }
            }
        }
    }
    v106 = v2->f0x398_64;
    if (v106 != 0) {
        v107 = (struct s_1402895d0_0 *)sub_144da0df0(a1->f0x9c_32);
        if (v107 != NULL) {
            sub_1403dd6f0(v107);
            sub_1402895d0(v107);
            v106 = v2->f0x398_64;
        }
        v108 = *(float_u *)((v2->f0x3b4_32 & 0xfffffffe) != 2 ? (uint64_t)v2 + 840 : (uint64_t)&v2->f0x3a4_32);
        v2->f0x3a4_f32 = v108;
        if (v106 != 0) {
            v109 = v2->f0x3a0_f32;
            if (!(v108 > v109)) {
                if ((uint8_t)sub_1450c9890(a1->f0x9c_32) == 0) {
                    sub_145d978b0(a1);
                }
            } else {
                v2->f0x3a0_f32 = v109 + *(float_u *)&g_14abbef4c;
                sub_14389f390(a1);
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        return;
    }
    v110 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v111 = v2->f0x214_16;
    v112 = rol64(0xfffffffffffffffe, v111 & 0x3f);
    v113 = (void *)v110 + ((uint32_t)v111 >> 6 << 3);
    v114 = v113 + 5016;
    *(uint64_u *)v114 = *(uint64_u *)v114 & v112;
    v115 = v113 + 5008;
    *(uint64_u *)v115 = *(uint64_u *)v115 & v112;
    *(ptr_u *)&local_68[24] = (void *)v110 + 5016;
    v116 = (uint8_t)v2->f0x214_16;
    v117 = v116 * 24;
    v118 = v117 + (uint64_t)g_14a9b3708;
    v119 = *(uint32_u *)v118;
    for (;;) {
        v120 = *(uint32_u *)v118;
        v121 = v119 == v120;
        *(uint32_u *)v118 = v121 ? v119 & 0xfeffffff : v120;
        v122 = v121 ? (uint64_t)v119 : (uint64_t)v120;
        if (v119 != v120) {
            v119 = v122;
        } else {
            break;
        }
    }
    *(uint32_u *)&local_68[20] = v5;
    if ((v122 & 0xff0000) == 0) {
        if ((v122 & 0xff00) != 0) {
            v123 = *(uint32_u *)v118;
            for (;;) {
                v124 = *(uint32_u *)v118;
                v125 = v123 == v124;
                *(uint32_u *)v118 = v125 ? v123 & 0xffff00ff : v124;
                v126 = v125 ? (uint64_t)v123 : (uint64_t)v124;
                if (v123 != v124) {
                    v123 = v126;
                } else {
                    break;
                }
            }
            v127 = (v126 >> 8) & 0xff;
            if (v127 != 0) {
                v128 = (void *)g_14a9b3710 + v117;
                v129 = *(uint64_u *)v128;
                *(uint64_u *)local_68 = v129;
                for (;;) {
                    if (v129 < 0) {
                        if ((uint8_t)sub_1400062d0(v128, v127, local_68) != 0) break;
                        v129 = *(uint64_u *)local_68;
                    } else {
                        v130 = *(uint64_u *)v128;
                        v131 = v129 == v130;
                        *(uint64_u *)v128 = v131 ? v129 + ((uint64_t)v127 << 32) : (uint64_t)v130;
                        v129 = v131 ? v129 : v130;
                        if (*(uint64_u *)local_68 == (uint64_t)v129) break;
                        *(uint64_u *)local_68 = v129;
                    }
                }
            }
        }
    } else {
        v132 = (void *)g_14a9b3718 + v117;
        v133 = v122 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v133 & 0xff0000) == 0) break;
            v134 = *(uint32_u *)v118;
            v135 = (uint32_t)v133 == v134;
            *(uint32_u *)v118 = v135 ? (uint32_t)(v133 - 0x10000) : v134;
            v136 = (uint32_t)v133 != v134;
            if (v136) {
                v133 = v135 ? (uint64_t)(uint32_t)v133 : (uint64_t)v134;
            } else {
                v137 = *(uint64_u *)v132;
                for (;;) {
                    *(uint64_u *)local_68 = v137;
                    for (;;) {
                        if (v137 > -1) {
                            v138 = *(uint64_u *)v132;
                            v139 = v137 == v138;
                            *(uint64_u *)v132 = v139 ? v137 + 4294967296 : v138;
                            v137 = v139 ? v137 : v138;
                            if (*(uint64_u *)local_68 == (uint64_t)v137) goto break_b70;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v132, 1, local_68) != 0) goto break_b70;
                        v137 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b70:
            if (!v136) break;
        }
    }
    v140 = v2->f0x215_8;
    v141 = v2->f0x214_8;
    v142 = (uint64_t)v140 - 1;
    v143 = ((uint32_t)v140 << 8) | v141;
    v144 = v2->f0x214_16;
    v145 = (uint16_t)v143 == v144;
    v2->f0x214_16 = v145 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v142 == 0) | v141) | ((uint32_t)(uint8_t)v142 << 8)) : v144;
    if (v145) {
        v146 = v142;
    } else {
        v147 = v145 ? (uint64_t)v143 : ((uint64_t)v143 & 0xffffffffffff0000) | v144;
        for (;;) {
            v148 = (uint8_t)(v147 >> 8) - 1;
            v149 = v2->f0x214_16;
            v150 = (uint16_t)v147 == v149;
            v2->f0x214_16 = v150 ? (uint16_t)(((uint8_t)(v147 >> 8) == 1 ? 255 : (uint32_t)v147 & 0xff) | ((uint32_t)v148 << 8)) : v149;
            if ((uint16_t)v147 != v149) {
                v147 = v150 ? v147 : (v147 & 0xffffffffffff0000) | v149;
            } else {
                v146 = v148;
                break;
            }
        }
    }
    v151 = *(uint32_u *)&local_68[20];
    if (v146 == 0) {
        v152 = *(uint16_u *)&g_14a9b3dac;
        v153 = *(uint16_u *)&g_14a9b3dae;
        v154 = *(uint32_u *)&g_14a9b3da8;
        do {
            v155 = v152;
            *(uint16_u *)(g_14a9b3d20 + (v116 << 1)) = v152;
            v156 = (uint32_t)v154;
            v157 = (v155 << 32) | ((uint64_t)v153 << 48) | v156;
            v158 = *(uint64_u *)&g_14a9b3da8;
            v159 = v157 == v158;
            *(uint64_u *)&g_14a9b3da8 = v159 ? (v155 << 48) | (v116 << 32) | v156 : v158;
            v154 = v159 ? v157 : v158;
            v152 = v154 >> 32;
            v153 = v154 >> 48;
        } while (v157 != v158);
    }
    if (v151 != 0) {
        return;
    }
    v160 = v2->f0x215_8;
    v161 = v2->f0x214_8;
    v162 = ((uint32_t)v160 << 8) | v161;
    v163 = v2->f0x214_16;
    v164 = (uint16_t)v162 == v163;
    v2->f0x214_16 = v164 ? (uint16_t)(((uint32_t)(uint8_t)(v160 + 1) << 8) | v161) : v163;
    if (v164) {
        v165 = v160;
        v166 = v161;
    } else {
        v167 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
        for (;;) {
            v168 = v2->f0x214_16;
            v169 = (uint16_t)v167 == v168;
            v2->f0x214_16 = v169 ? (uint16_t)((uint32_t)v167 + 256) : v168;
            if ((uint16_t)v167 != v168) {
                v167 = v169 ? v167 : (v167 & 0xffffffffffff0000) | v168;
            } else {
                break;
            }
        }
        v165 = (uint32_t)v167 >> 8;
        v166 = v167;
    }
    if (v165 != 0) {
        for (; v166 == 255; v166 = v2->f0x214_16) {
        }
    } else {
        for (;;) {
        continue_14389ef40:
            v170 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v170 >> 32) == 64) continue;
            v171 = v170 >> 48;
            v172 = *(uint64_u *)&g_14a9b3da8;
            v173 = v170 == v172;
            *(uint64_u *)&g_14a9b3da8 = v173 ? (uint32_t)(v170 + 1) | ((v171 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v171 << 1)) << 48)) : v172;
            if (v173) {
                v174 = v170 >> 32;
            } else {
                v175 = v173 ? v170 : v172;
                for (;;) {
                    if ((uint16_t)(v175 >> 32) == 64) goto continue_14389ef40;
                    v176 = v175 >> 48;
                    v177 = *(uint64_u *)&g_14a9b3da8;
                    v178 = v175 == v177;
                    *(uint64_u *)&g_14a9b3da8 = v178 ? (uint32_t)(v175 + 1) | ((v176 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v176 << 1)) << 48)) : v177;
                    if (v175 != v177) {
                        v175 = v178 ? v175 : v177;
                    } else {
                        v174 = v175 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v174 <= 63) break;
        }
        v179 = (uint8_t)v174;
        v180 = v179 | 0x100;
        v181 = (uint32_t)v166 | 0x100;
        for (;;) {
            v182 = v2->f0x214_16;
            v183 = (uint16_t)v181 == v182;
            v2->f0x214_16 = v183 ? v180 : v182;
            v181 = v183 ? v181 : (v181 & 0xffffffffffff0000) | v182;
            if (v183) break;
            v180 = ((uint32_t)v181 & 0xffffff00) | v179;
        }
        v166 = v174;
    }
    v184 = (uint64_t)v166 * 24;
    v185 = v184 + (uint64_t)g_14a9b3708;
    v186 = (void *)g_14a9b3710 + v184;
    v187 = *(uint32_u *)v185;
    for (;;) {
        if ((v187 & 0x1ff0000) == 0) {
            v188 = *(uint32_u *)v185;
            v189 = v187 == v188;
            *(uint32_u *)v185 = v189 ? v187 + 1 : v188;
            if (v187 == v188) {
                v190 = *(uint64_u *)&local_68[24] + ((uint64_t)((uint32_t)v166 >> 6) << 3);
                *(uint64_u *)v190 = *(uint64_u *)v190 | ((uint64_t)1 << (v166 & 0x3f));
                return;
            }
            v187 = v189 ? (uint64_t)v187 : (uint64_t)v188;
        } else {
            v191 = v187;
            v192 = *(uint32_u *)v185;
            v193 = v187 == v192;
            *(uint32_u *)v185 = v193 ? v187 + 256 : v192;
            if (v187 != v192) {
                v187 = v193 ? v191 : (uint64_t)v192;
                continue;
            }
            v194 = ((uint32_t)*(uint64_u *)v186 >> 7) & 0xffffff;
            v195 = *(uint64_u *)v186;
            v196 = v194;
            while (v196 != 0) {
                if (v195 < 4294967296) {
                    pause();
                    v195 = *(uint64_u *)v186;
                } else {
                    v197 = *(uint64_u *)v186;
                    v198 = v195 == v197;
                    *(uint64_u *)v186 = v198 ? v195 + -4294967296 : v197;
                    v199 = v198 ? v195 : v197;
                    if (v195 == v199) goto L_b129;
                    v195 = v199;
                }
                v196 = v196 - 1;
            }
            v200 = *(uint64_u *)v186;
            do {
                *(uint64_u *)local_68 = v200;
                for (; v200 <= 4294967295; v200 = *(uint64_u *)local_68) {
                    if ((uint8_t)sub_140006180(v186, 1, local_68) != 0) goto L_b129;
                }
                v201 = *(uint64_u *)v186;
                v202 = v200 == v201;
                *(uint64_u *)v186 = v202 ? v200 + -4294967296 : v201;
                v200 = v202 ? v200 : v201;
            } while (*(uint64_u *)local_68 != (uint64_t)v200);
        L_b129:
            v187 = v191;
        }
    }
}

void sub_14389f390(struct s_14389f390_0 *a1)
{
    struct s_14389f390_32 *v1;
    struct s_14389f390_33 *v2;
    uint64_t v3, v64, v65, v68, v69;
    uint128_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v53, v54, v55, v57, v58, v59, v66, v67;
    void *v5, *v7, *v56;
    float v19, v49, v50, v51, v52, v60, v61, v63;
    uint8_t v20;
    uint32_t v21, v62;
    struct s_14389f390_34 *v34, *v37;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_14389f390_32 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14389f390_33 *)v1->f0x398_64;
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1416a39f0(v2->f0x1160_64, v2->f0x1198_64);
    sub_144e40a00(v1, &local_b8);
    v4 = local_b8;
    v5 = (void *)a1 + 64;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a1 + 96;
    v8 = *(uint128_t *)v7;
    v9 = a1->f0x48_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v15, v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v4);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v6), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = v1->f0x36b_8 != 0 ? (uint32_t)(v19 > 0.0f) : (uint32_t)(0.0f > v19);
    if (v1->f0x3b4_32 == 1) {
        if ((uint8_t)(a1->f0xfa_8 - 7) > 1) {
            if (v1->f0x368_8 != 1) {
                v21 = 1;
            } else if ((uint8_t)VCALL(a1, 144)(a1, 1, v14, v15)   != 0 || v20 != 1) {
                v21 = 1;
            } else {
                v22 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(0.9238795f > f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)))) {
                    v21 = 1;
                } else {
                    sub_144e40a00(v1, local_e8);
                    v25 = *(uint128_t *)local_e8;
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v21 = (uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 144.0f) + 1;
                }
            }
        } else if ((uint8_t)VCALL(a1, 144)(a1, 1, v14, v15)   != 0 || v20 != 1) {
            v21 = 1;
        } else {
            v28 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (!(0.9238795f > f32_max_x86(as_f32((uint32_t)(v30 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v30)))) {
                v21 = 1;
            } else {
                sub_144e40a00(v1, local_e8);
                v31 = *(uint128_t *)local_e8;
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v21 = ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) > 25.0f) << 1) + 1;
            }
        }
        v34 = (struct s_14389f390_34 *)sub_14548bea0(a1->f0x9c_32);
        if (((uint8_t)v21 & 2) == 0) {
            v35 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)v7, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))) {
                *(uint64_u *)local_e8 = 0x3f80000000010000;
                if (v34 == NULL) {
                    *(uint8_t *)local_e8 = v1->f0x369_8;
                    *(uint8_t *)&local_e8[1] = v1->f0x36a_8;
                }
                sub_14598b650(a1, local_e8);
            }
        } else {
            v1->f0x3a0_32 = 0;
            v1->f0x3a4_f32 = v1->f0x350_f32 * 1.5f * v1->f0x35c_f32;
            v1->f0x3b4_32 = v21;
            if ((v1->f0x224_8 & 4) == 0) {
                *(uint64_u *)local_e8 = 0x3f80000000010000;
                if (v34 == NULL) {
                    *(uint8_t *)local_e8 = v1->f0x369_8;
                    *(uint8_t *)&local_e8[1] = v1->f0x36a_8;
                }
                sub_14598b650(a1, local_e8);
            }
            v37 = (struct s_14389f390_34 *)sub_145504340(a1->f0x9c_32);
            if (v37 != NULL) {
                v37->f0x10_8 = v37->f0x10_8 | 0x40;
            }
        }
    }
    if (v1->f0x3ac_8 == 0) {
        v38 = v_fmul32x4(v6, v6);
        v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(v8, 0);
        v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
        v44 = v_select32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
        v45 = rcpps(v44);
        v46 = v_fmul32x4(v10, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45));
        v47 = rcpps(v46);
        v48 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v49 = as_f32((uint32_t)v_select32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000)), v47, v_fneg32x4(v47)), v46));
        v50 = v49 * v49;
        v51 = v50 * v50;
        v52 = f32_fma(v51 * v51 * v49, f32_fma(v50, f32_fma(v50, f32_fma(v50, f32_fma(v50, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v50 * v49, f32_fma(v50, f32_fma(v50, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v48 & (((uint32_t)v46 & 0x80000000) | 0x3fc90fdb)) + v49));
        v53 = insert128(0x3b3bd74a, as_u32(v52), 0, 32);
        v54 = insert128(0x3b3bd74a, as_u32(v52 + as_f32((uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32);
        v55 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(as_f32((uint32_t)v43) == 0.0f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v10)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v44, (uint32_t)-(int32_t)(as_f32((uint32_t)v44) < 0.0f), 0, 32), v54, v53));
        if (((uint8_t)v3 & (v1->f0x3b4_32 == 2) & (as_f32((uint32_t)(insert128(v55, as_u32(as_f32((uint32_t)v55) * 57.295776f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 40.0f)) != 1) {
            return;
        }
        if ((uint8_t)VCALL(a1, 144)(a1, 1, v53, v54)   != 0) {
            return;
        }
    }
    v56 = (void *)a1 + 80;
    v57 = *(uint128_t *)v56;
    sub_144fe4920(v1, &local_c8);
    v58 = v_shuffle32x4(v_fmul32x4(v57, local_c8), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    if (0.5f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) & 0x7fffffff)) {
        sub_145d978b0(a1);
    } else {
        if (v1->f0x3ac_8 != 1) {
            v1->f0x3a0_32 = 0;
            v60 = 0.0f;
        } else {
            v60 = as_f32(v1->f0x3a0_32);
        }
        v61 = 0.0f * v1->f0x3a4_f32;
        if (!(v61 > v60)) {
            v62 = 0x3fa00000;
        } else if (v61 >= 1e-6f) {
            v63 = v60 / v61;
            v62 = (uint32_t)~(int32_t)-(int32_t)(v63 < 0.0f) & as_u32(f32_min_x86(1.0f, v63) * 1.25f);
        } else {
            v62 = (uint32_t)-(int32_t)(v61 <= v60) & 0x3fa00000;
        }
        v64 = v1->f0x8_64;
        if ((*(uint8_t *)(v1->f0x398_64 + 4504) & 2) == 0) {
            v62 = v62 ^ 0x80000000;
        }
        sub_140577660(v64, local_e8);
        v65 = v1->f0x8_64;
        v66 = v_fmul32x4(v_fmul32x4(*(uint128_t *)local_e8, 0x3f80000000000000), v_shuffle32x4((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0));
        v67 = (uint32_t)v66;
        local_d8 = v_fmuladd32x4(v_shuffle32x4(v66, v66, 2, 2, 6, 6), *(uint128_u *)v7, v_fmuladd32x4(v_shuffle32x4(v66, v66, 1, 1, 5, 5), *(uint128_u *)v56, v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)v5)));
        sub_14084f1f0(v65, &local_d8);
        if (v1->f0x3ac_8 == 0) {
            v68 = *(uint64_u *)&g_146df5b88;
            v69 = (uint64_t)(uint32_t)v68 * 0x5cdcfaa7 + (v68 >> 32);
            *(uint64_u *)&g_146df5b88 = v69;
            v1->f0x3a4_f32 = f32_fma((float)(int32_t)((uint32_t)v69 & 0x7fff), 3.051851e-5f, 1.5f);
            v1->f0x3ac_8 = 1;
        }
    }
    return;
}
