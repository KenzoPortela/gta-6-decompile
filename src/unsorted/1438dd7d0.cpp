#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438dd7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140877700.h"
#include "unsorted/140a99e60.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_146535930::vf110(uint64_t a2, uint64_t a3)
{
    struct class_146535930 *self = this;
    uint64_t rbx;
    uint64_t v1, v8, v9, v10, v12, v13, v14, v15, v27, v41, v47, v48, v49, v50, v51, v60, v63, v64, v65,
        v68, v69, v70, v74, v77, v78, v84, v89, v93, v94, v95, v110, v123, v128, v132, v133, v134, v135,
        v144, v147, v148, v149, v152, v153, v154, v158, v161, v162, v167, v168, v180;
    struct s_1438dd7d0_33 *v2;
    uint8_t v3, v4, v34, v35, v40, v42, v53, v54, v58, v59, v88, v117, v118, v124, v125, v129, v137, v138,
        v142, v143;
    struct s_1438dd7d0_36 *v5;
    uint16_t v6, v38, v43, v45, v46, v56, v61, v73, v75, v121, v126, v130, v131, v140, v145, v157, v159;
    uint32_t v7, v16, v17, v18, v20, v21, v28, v36, v37, v55, v67, v72, v80, v81, v96, v97, v99, v100,
        v101, v103, v104, v111, v119, v120, v139, v151, v156, v164, v165, v169, v171, v173, v181, v183,
        v185;
    struct s_1438dd7d0_35 *v11, *v83;
    bool v19, v25, v29, v30, v33, v39, v44, v52, v57, v62, v66, v71, v76, v82, v98, v102, v108, v112,
        v113, v116, v122, v127, v136, v141, v146, v150, v155, v160, v166, v170, v175, v179, v182, v187,
        v191;
    void *v22, *v26, *v79, *v85, *v86, *v87, *v90, *v91, *v92, *v105, *v109, *v163;
    int64_t v23, v24, v31, v32, v106, v107, v114, v115, v172, v174, v176, v177, v178, v184, v186, v188,
        v189, v190;
    uint8_t local_70[48];

    ((void (*)(FD_ANYARGS))class_146208640__vf110)((struct class_146208640 *)self,   &v1);
    v2 = (struct s_1438dd7d0_33 *)self->f0x48_64;
    v3 = (self->f0x154_8 & 1) == 0;
    if (((v2 == NULL) | v3) != 0) {
        return (v1 & 0xffffffffffffff00) | v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_1438dd7d0_36 *)sub_1450bb780(v2->f0x9c_32);
    if (v5 != NULL && v4 != 0) {
        v6 = v5->f0x214_16;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                return VCALL(v5, 32)(v5, self, a2, a3);
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = *(uint64_u *)(((char *)((void *)v11)) + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(ptr_u *)&local_70[16] = self;
                *(uint64_u *)&local_70[8] = a3;
                *(uint64_u *)(((char *)((void *)v11)) + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v5->f0x214_16;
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
                                v22 = ((char *)((void *)g_14a9b3710)) + v14;
                                v23 = *(uint64_u *)v22;
                                *(uint64_u *)local_70 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_70) != 0) break;
                                        v23 = *(uint64_u *)local_70;
                                    } else {
                                        v24 = *(uint64_u *)v22;
                                        v25 = v23 == v24;
                                        *(uint64_u *)v22 = v25 ? v23 + ((uint64_t)v21 << 32) : (uint64_t)v24;
                                        v23 = v25 ? v23 : v24;
                                        if (*(uint64_u *)local_70 == (uint64_t)v23) break;
                                        *(uint64_u *)local_70 = v23;
                                    }
                                }
                            }
                        }
                    } else {
                        v26 = ((char *)((void *)g_14a9b3718)) + v14;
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
                                    *(uint64_u *)local_70 = v31;
                                    for (;;) {
                                        if (v31 > -1) {
                                            v32 = *(uint64_u *)v26;
                                            v33 = v31 == v32;
                                            *(uint64_u *)v26 = v33 ? v31 + 4294967296 : v32;
                                            v31 = v33 ? v31 : v32;
                                            if (*(uint64_u *)local_70 == (uint64_t)v31) goto break_b130;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v26, 1, local_70) != 0) goto break_b130;
                                        v31 = *(uint64_u *)local_70;
                                    }
                                }
                            }
                        break_b130:
                            if (!v30) break;
                        }
                    }
                }
                v34 = v5->f0x215_8;
                v35 = v5->f0x214_8;
                v36 = (uint64_t)v34 - 1;
                v37 = ((uint32_t)v34 << 8) | v35;
                v38 = v5->f0x214_16;
                v39 = (uint16_t)v37 == v38;
                v5->f0x214_16 = v39 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v36 == 0) | v35) | ((uint32_t)(uint8_t)v36 << 8)) : v38;
                if (v39) {
                    v40 = v36;
                } else {
                    v41 = v39 ? (uint64_t)v37 : ((uint64_t)v37 & 0xffffffffffff0000) | v38;
                    for (;;) {
                        v42 = (uint8_t)(v41 >> 8) - 1;
                        v43 = v5->f0x214_16;
                        v44 = (uint16_t)v41 == v43;
                        v5->f0x214_16 = v44 ? (uint16_t)(((uint8_t)(v41 >> 8) == 1 ? 255 : (uint32_t)v41 & 0xff) | ((uint32_t)v42 << 8)) : v43;
                        if ((uint16_t)v41 != v43) {
                            v41 = v44 ? v41 : (v41 & 0xffffffffffff0000) | v43;
                        } else {
                            v40 = v42;
                            break;
                        }
                    }
                }
                self = ((struct class_146535930 *)(*(ptr_u *)&local_70[16]));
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
                a3 = *(uint64_u *)&local_70[8];
                v7 = 0;
            }
        }
        v53 = v5->f0x215_8;
        v54 = v5->f0x214_8;
        v55 = ((uint32_t)v53 << 8) | v54;
        v56 = v5->f0x214_16;
        v57 = (uint16_t)v55 == v56;
        v5->f0x214_16 = v57 ? (uint16_t)(((uint32_t)(uint8_t)(v53 + 1) << 8) | v54) : v56;
        if (v57) {
            v58 = v53;
            v59 = v54;
        } else {
            v60 = v57 ? (uint64_t)v55 : ((uint64_t)v55 & 0xffffffffffff0000) | v56;
            for (;;) {
                v61 = v5->f0x214_16;
                v62 = (uint16_t)v60 == v61;
                v5->f0x214_16 = v62 ? (uint16_t)((uint32_t)v60 + 256) : v61;
                if ((uint16_t)v60 != v61) {
                    v60 = v62 ? v60 : (v60 & 0xffffffffffff0000) | v61;
                } else {
                    break;
                }
            }
            v58 = (uint32_t)v60 >> 8;
            v59 = v60;
        }
        *(uint64_u *)&local_70[8] = a3;
        *(uint64_u *)&local_70[40] = a2;
        *(ptr_u *)&local_70[16] = self;
        *(uint32_u *)&local_70[28] = v7;
        if (v58 == 0) {
            for (;;) {
            continue_1438dd954:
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
                        if ((uint16_t)(v68 >> 32) == 64) goto continue_1438dd954;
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
                v75 = v5->f0x214_16;
                v76 = (uint16_t)v74 == v75;
                v5->f0x214_16 = v76 ? v73 : v75;
                v74 = v76 ? v74 : (v74 & 0xffffffffffff0000) | v75;
                if (v76) break;
                v73 = ((uint32_t)v74 & 0xffffff00) | v72;
            }
            v59 = v67;
        } else {
            for (; v59 == 255; v59 = v5->f0x214_16) {
            }
        }
        v77 = (uint64_t)v59 * 24;
        v78 = v77 + (uint64_t)g_14a9b3708;
        v79 = ((char *)((void *)g_14a9b3718)) + v77;
        v80 = *(uint32_u *)v78;
        for (;;) {
            if ((v80 & 0x10000ff) == 0) {
                v81 = *(uint32_u *)v78;
                v82 = v80 == v81;
                *(uint32_u *)v78 = v82 ? v80 | 0x1000000 : v81;
                if (v80 != v81) {
                    v80 = v82 ? (uint64_t)v80 : (uint64_t)v81;
                    continue;
                }
                v83 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v84 = (uint64_t)1 << (v59 & 0x3f);
                v85 = ((char *)((void *)v83)) + ((uint32_t)v59 >> 6 << 3);
                v86 = ((char *)(v85)) + 5016;
                *(uint64_u *)v86 = *(uint64_u *)v86 | v84;
                v87 = ((char *)(v85)) + 5008;
                *(uint64_u *)v87 = *(uint64_u *)v87 | v84;
                *(ptr_u *)&local_70[32] = ((char *)((void *)v83)) + 5016;
                VCALL(v5, 32)(v5, *(uint64_u *)&local_70[16], *(uint64_u *)&local_70[40], *(uint64_u *)&local_70[8]);
                v88 = v5->f0x214_16;
                v89 = rol64(0xfffffffffffffffe, v88 & 0x3f);
                v90 = ((char *)((void *)v83)) + ((uint32_t)v88 >> 6 << 3);
                v91 = ((char *)(v90)) + 5016;
                *(uint64_u *)v91 = *(uint64_u *)v91 & v89;
                v92 = ((char *)(v90)) + 5008;
                *(uint64_u *)v92 = *(uint64_u *)v92 & v89;
                v93 = (uint8_t)v5->f0x214_16;
                v94 = v93 * 24;
                v95 = v94 + (uint64_t)g_14a9b3708;
                v96 = *(uint32_u *)v95;
                for (;;) {
                    v97 = *(uint32_u *)v95;
                    v98 = v96 == v97;
                    *(uint32_u *)v95 = v98 ? v96 & 0xfeffffff : v97;
                    v99 = v98 ? (uint64_t)v96 : (uint64_t)v97;
                    if (v96 != v97) {
                        v96 = v99;
                    } else {
                        break;
                    }
                }
                if ((v99 & 0xff0000) == 0) {
                    if ((v99 & 0xff00) != 0) {
                        v100 = *(uint32_u *)v95;
                        for (;;) {
                            v101 = *(uint32_u *)v95;
                            v102 = v100 == v101;
                            *(uint32_u *)v95 = v102 ? v100 & 0xffff00ff : v101;
                            v103 = v102 ? (uint64_t)v100 : (uint64_t)v101;
                            if (v100 != v101) {
                                v100 = v103;
                            } else {
                                break;
                            }
                        }
                        v104 = (v103 >> 8) & 0xff;
                        if (v104 != 0) {
                            v105 = ((char *)((void *)g_14a9b3710)) + v94;
                            v106 = *(uint64_u *)v105;
                            *(uint64_u *)local_70 = v106;
                            for (;;) {
                                if (v106 < 0) {
                                    if ((uint8_t)sub_1400062d0(v105, v104, local_70) != 0) break;
                                    v106 = *(uint64_u *)local_70;
                                } else {
                                    v107 = *(uint64_u *)v105;
                                    v108 = v106 == v107;
                                    *(uint64_u *)v105 = v108 ? v106 + ((uint64_t)v104 << 32) : (uint64_t)v107;
                                    v106 = v108 ? v106 : v107;
                                    if (*(uint64_u *)local_70 == (uint64_t)v106) break;
                                    *(uint64_u *)local_70 = v106;
                                }
                            }
                        }
                    }
                } else {
                    v109 = ((char *)((void *)g_14a9b3718)) + v94;
                    v110 = v99 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v110 & 0xff0000) == 0) break;
                        v111 = *(uint32_u *)v95;
                        v112 = (uint32_t)v110 == v111;
                        *(uint32_u *)v95 = v112 ? (uint32_t)(v110 - 0x10000) : v111;
                        v113 = (uint32_t)v110 != v111;
                        if (v113) {
                            v110 = v112 ? (uint64_t)(uint32_t)v110 : (uint64_t)v111;
                        } else {
                            v114 = *(uint64_u *)v109;
                            for (;;) {
                                *(uint64_u *)local_70 = v114;
                                for (;;) {
                                    if (v114 > -1) {
                                        v115 = *(uint64_u *)v109;
                                        v116 = v114 == v115;
                                        *(uint64_u *)v109 = v116 ? v114 + 4294967296 : v115;
                                        v114 = v116 ? v114 : v115;
                                        if (*(uint64_u *)local_70 == (uint64_t)v114) goto break_b57;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v109, 1, local_70) != 0) goto break_b57;
                                    v114 = *(uint64_u *)local_70;
                                }
                            }
                        }
                    break_b57:
                        if (!v113) break;
                    }
                }
                v117 = v5->f0x215_8;
                v118 = v5->f0x214_8;
                v119 = (uint64_t)v117 - 1;
                v120 = ((uint32_t)v117 << 8) | v118;
                v121 = v5->f0x214_16;
                v122 = (uint16_t)v120 == v121;
                v5->f0x214_16 = v122 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v119 == 0) | v118) | ((uint32_t)(uint8_t)v119 << 8)) : v121;
                v123 = v122 ? (uint64_t)v120 : ((uint64_t)v120 & 0xffffffffffff0000) | v121;
                if (v122) {
                    v124 = v119;
                } else {
                    for (;;) {
                        v125 = (uint8_t)(v123 >> 8) - 1;
                        v126 = v5->f0x214_16;
                        v127 = (uint16_t)v123 == v126;
                        v5->f0x214_16 = v127 ? (uint16_t)(((uint8_t)(v123 >> 8) == 1 ? 255 : (uint32_t)v123 & 0xff) | ((uint32_t)v125 << 8)) : v126;
                        v128 = v127 ? v123 : (v123 & 0xffffffffffff0000) | v126;
                        if ((uint16_t)v123 != v126) {
                            v123 = v128;
                        } else {
                            v124 = v125;
                            v123 = v128;
                            break;
                        }
                    }
                }
                v129 = *(uint32_u *)&local_70[28];
                if (v124 == 0) {
                    v130 = *(uint16_u *)&g_14a9b3dac;
                    v131 = *(uint16_u *)&g_14a9b3dae;
                    v123 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v132 = v130;
                        *(uint16_u *)(g_14a9b3d20 + (v93 << 1)) = v130;
                        v133 = (uint32_t)v123;
                        v134 = (v132 << 32) | ((uint64_t)v131 << 48) | v133;
                        v135 = *(uint64_u *)&g_14a9b3da8;
                        v136 = v134 == v135;
                        *(uint64_u *)&g_14a9b3da8 = v136 ? (v132 << 48) | (v93 << 32) | v133 : v135;
                        v123 = v136 ? v134 : v135;
                        v130 = v123 >> 32;
                        v131 = v123 >> 48;
                    } while (v134 != v135);
                }
                if (v129 != 0) {
                    return v123;
                }
                v137 = v5->f0x215_8;
                v138 = v5->f0x214_8;
                v139 = ((uint32_t)v137 << 8) | v138;
                v140 = v5->f0x214_16;
                v141 = (uint16_t)v139 == v140;
                v5->f0x214_16 = v141 ? (uint16_t)(((uint32_t)(uint8_t)(v137 + 1) << 8) | v138) : v140;
                if (v141) {
                    v142 = v137;
                    v143 = v138;
                } else {
                    v144 = v141 ? (uint64_t)v139 : ((uint64_t)v139 & 0xffffffffffff0000) | v140;
                    for (;;) {
                        v145 = v5->f0x214_16;
                        v146 = (uint16_t)v144 == v145;
                        v5->f0x214_16 = v146 ? (uint16_t)((uint32_t)v144 + 256) : v145;
                        if ((uint16_t)v144 != v145) {
                            v144 = v146 ? v144 : (v144 & 0xffffffffffff0000) | v145;
                        } else {
                            break;
                        }
                    }
                    v142 = (uint32_t)v144 >> 8;
                    v143 = v144;
                }
                if (v142 == 0) {
                    for (;;) {
                    continue_1438ddf2c:
                        v147 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v147 >> 32) == 64) continue;
                        v148 = v147 >> 48;
                        v149 = *(uint64_u *)&g_14a9b3da8;
                        v150 = v147 == v149;
                        *(uint64_u *)&g_14a9b3da8 = v150 ? (uint32_t)(v147 + 1) | ((v148 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v148 << 1)) << 48)) : v149;
                        if (v150) {
                            v151 = v147 >> 32;
                        } else {
                            v152 = v150 ? v147 : v149;
                            for (;;) {
                                if ((uint16_t)(v152 >> 32) == 64) goto continue_1438ddf2c;
                                v153 = v152 >> 48;
                                v154 = *(uint64_u *)&g_14a9b3da8;
                                v155 = v152 == v154;
                                *(uint64_u *)&g_14a9b3da8 = v155 ? (uint32_t)(v152 + 1) | ((v153 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v153 << 1)) << 48)) : v154;
                                if (v152 != v154) {
                                    v152 = v155 ? v152 : v154;
                                } else {
                                    v151 = v152 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v151 <= 63) break;
                    }
                    v156 = (uint8_t)v151;
                    v157 = v156 | 0x100;
                    v158 = (uint32_t)v143 | 0x100;
                    for (;;) {
                        v159 = v5->f0x214_16;
                        v160 = (uint16_t)v158 == v159;
                        v5->f0x214_16 = v160 ? v157 : v159;
                        v158 = v160 ? v158 : (v158 & 0xffffffffffff0000) | v159;
                        if (v160) break;
                        v157 = ((uint32_t)v158 & 0xffffff00) | v156;
                    }
                    v143 = v151;
                } else {
                    for (; v143 == 255; v143 = v5->f0x214_16) {
                    }
                }
                v161 = (uint64_t)v143 * 24;
                v162 = v161 + (uint64_t)g_14a9b3708;
                v163 = ((char *)((void *)g_14a9b3710)) + v161;
                v164 = *(uint32_u *)v162;
                for (;;) {
                    if ((v164 & 0x1ff0000) == 0) {
                        v165 = *(uint32_u *)v162;
                        v166 = v164 == v165;
                        *(uint32_u *)v162 = v166 ? v164 + 1 : v165;
                        if (v164 == v165) {
                            v5 = (struct s_1438dd7d0_36 *)((uint64_t)1 << (v143 & 0x3f));
                            v167 = *(uint64_u *)&local_70[32] + ((uint64_t)((uint32_t)v143 >> 6) << 3);
                            *(uint64_u *)v167 = *(uint64_u *)v167 | (uint64_t)v5;
                            return (uint64_t)v5;
                        }
                        v164 = v166 ? (uint64_t)v164 : (uint64_t)v165;
                    } else {
                        v168 = v164;
                        v169 = *(uint32_u *)v162;
                        v170 = v164 == v169;
                        *(uint32_u *)v162 = v170 ? v164 + 256 : v169;
                        if (v164 != v169) {
                            v164 = v170 ? v168 : (uint64_t)v169;
                            continue;
                        }
                        v171 = ((uint32_t)*(uint64_u *)v163 >> 7) & 0xffffff;
                        v172 = *(uint64_u *)v163;
                        v173 = v171;
                        while (v173 != 0) {
                            if (v172 < 4294967296) {
                                pause();
                                v172 = *(uint64_u *)v163;
                            } else {
                                v174 = *(uint64_u *)v163;
                                v175 = v172 == v174;
                                *(uint64_u *)v163 = v175 ? v172 + -4294967296 : v174;
                                v176 = v175 ? v172 : v174;
                                if (v172 == v176) goto L_b117;
                                v172 = v176;
                            }
                            v173 = v173 - 1;
                        }
                        v177 = *(uint64_u *)v163;
                        do {
                            *(uint64_u *)local_70 = v177;
                            for (; v177 <= 4294967295; v177 = *(uint64_u *)local_70) {
                                if ((uint8_t)sub_140006180(v163, 1, local_70) != 0) goto L_b117;
                            }
                            v178 = *(uint64_u *)v163;
                            v179 = v177 == v178;
                            *(uint64_u *)v163 = v179 ? v177 + -4294967296 : v178;
                            v177 = v179 ? v177 : v178;
                        } while (*(uint64_u *)local_70 != (uint64_t)v177);
                    L_b117:
                        v164 = v168;
                    }
                }
            } else {
                v180 = v80;
                v181 = *(uint32_u *)v78;
                v182 = v80 == v181;
                *(uint32_u *)v78 = v182 ? v80 + 0x10000 : v181;
                if (v80 != v181) {
                    v80 = v182 ? v180 : (uint64_t)v181;
                    continue;
                }
                v183 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
                v184 = *(uint64_u *)v79;
                v185 = v183;
                while (v185 != 0) {
                    if (v184 < 4294967296) {
                        pause();
                        v184 = *(uint64_u *)v79;
                    } else {
                        v186 = *(uint64_u *)v79;
                        v187 = v184 == v186;
                        *(uint64_u *)v79 = v187 ? v184 + -4294967296 : v186;
                        v188 = v187 ? v184 : v186;
                        if (v184 == v188) goto L_b43;
                        v184 = v188;
                    }
                    v185 = v185 - 1;
                }
                v189 = *(uint64_u *)v79;
                do {
                    *(uint64_u *)local_70 = v189;
                    for (; v189 <= 4294967295; v189 = *(uint64_u *)local_70) {
                        if ((uint8_t)sub_140006180(v79, 1, local_70) != 0) goto L_b43;
                    }
                    v190 = *(uint64_u *)v79;
                    v191 = v189 == v190;
                    *(uint64_u *)v79 = v191 ? v189 + -4294967296 : v190;
                    v189 = v191 ? v189 : v190;
                } while (*(uint64_u *)local_70 != (uint64_t)v189);
            L_b43:
                v80 = v180;
            }
        }
    }
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    return VCALL(v5, 32)(v5, self, a2, a3);
}
