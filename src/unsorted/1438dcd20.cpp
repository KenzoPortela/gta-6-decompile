#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438dcd20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004330.h"
#include "unsorted/140006180.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002e380.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140151a80.h"
#include "unsorted/1407a06b0.h"
#include "unsorted/140877700.h"
#include "unsorted/141113940.h"
#include "unsorted/141f865d0.h"
#include "unsorted/142076450.h"
#include "unsorted/144446b90.h"
#include "unsorted/144e341e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

void class_146535930::vf107(struct s_140004330_32 *a2)
{
    uint64_t rbx;
    uint8_t v1, v3, v33, v34, v39, v41, v52, v53, v57, v58, v99, v128, v129, v134, v136, v139, v149, v150,
        v154, v155;
    struct s_1438dcd20_33 *v2;
    struct s_1438dcd20_35 *v4;
    uint16_t v5, v37, v42, v44, v45, v55, v60, v72, v74, v132, v137, v141, v142, v152, v157, v169, v171;
    uint32_t v6, v15, v16, v17, v19, v20, v27, v35, v36, v54, v66, v71, v79, v81, v83, v85, v87, v107,
        v108, v110, v111, v112, v114, v115, v122, v130, v131, v151, v163, v168, v176, v177, v180, v182,
        v184;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v26, v40, v46, v47, v48, v49, v50, v59, v62, v63, v64, v67,
        v68, v69, v73, v76, v77, v80, v95, v100, v104, v105, v106, v121, v135, v140, v143, v144, v145,
        v146, v147, v156, v159, v160, v161, v164, v165, v166, v170, v173, v174, v179, v191;
    void *v10, *v21, *v25, *v78, *v94, *v96, *v97, *v98, *v101, *v102, *v103, *v116, *v120, *v175;
    bool v18, v24, v28, v29, v32, v38, v43, v51, v56, v61, v65, v70, v75, v82, v84, v89, v93, v109, v113,
        v119, v123, v124, v127, v133, v138, v148, v153, v158, v162, v167, v172, v178, v181, v186, v190;
    int64_t v22, v23, v30, v31, v86, v88, v90, v91, v92, v117, v118, v125, v126, v183, v185, v187, v188,
        v189;
    struct s_142076450_0 *v192;
    struct s_1438dcd20_37 *v193;
    uint8_t local_68[40];

    ((struct class_146208640 *)((struct class_146208640 *)this))->vf107(a2);
    if ((this->f0xfa_8 & 8) != 0) {
        v1 = this->f0x1c_8;
        if ((v1 & 8) == 0) {
            sub_14444d2b0(v1, ((struct class_14667ad00 *)(this->f0x20_64)), 5);
        }
    }
    if ((uint32_t)this->f0x155_8 - 3 >= 2) {
        v2 = (struct s_1438dcd20_33 *)this->f0x48_64;
        if (((v2 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
            v4 = (struct s_1438dcd20_35 *)sub_1450bb780(v2->f0x9c_32);
            if (v4 == NULL || v3 == 0) {
                if (v4 != NULL) {
                    VCALL(v4, 53)(v4, this, a2);
                }
            } else {
                v5 = v4->f0x214_16;
                v6 = (rbx & 0xffffffffffffff00) | 1;
                *(ptr_u *)&local_68[24] = v2;
                v7 = (uint64_t)v5 & 0xff;
                if (v7 != 255) {
                    v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
                    if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
                        VCALL(v4, 53)(v4, this, a2);
                        goto L_b121;
                    }
                    v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
                    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v11 = *(uint64_u *)(((char *)(v10)) + v8 + 5016);
                    if ((v11 & v9) != 0) {
                        *(ptr_u *)&local_68[8] = a2;
                        *(uint64_u *)(((char *)(v10)) + 5016 + v8) = ~v9 & v11;
                        v12 = (uint8_t)v4->f0x214_16;
                        v13 = v12 * 24;
                        v14 = v13 + (uint64_t)g_14a9b3708;
                        v15 = *(uint32_u *)v14 - 1;
                        *(uint32_u *)v14 = v15;
                        if ((uint8_t)v15 == 0) {
                            if ((v15 & 0xff0000) == 0) {
                                if ((v15 & 0xff00) != 0) {
                                    v16 = *(uint32_u *)v14;
                                    for (;;) {
                                        v17 = *(uint32_u *)v14;
                                        v18 = v16 == v17;
                                        *(uint32_u *)v14 = v18 ? v16 & 0xffff00ff : v17;
                                        v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                                        if (v16 != v17) {
                                            v16 = v19;
                                        } else {
                                            break;
                                        }
                                    }
                                    v20 = (v19 >> 8) & 0xff;
                                    if (v20 != 0) {
                                        v21 = ((char *)((void *)g_14a9b3710)) + v13;
                                        v22 = *(uint64_u *)v21;
                                        *(uint64_u *)local_68 = v22;
                                        for (;;) {
                                            if (v22 < 0) {
                                                if ((uint8_t)sub_1400062d0(v21, v20, local_68) != 0) break;
                                                v22 = *(uint64_u *)local_68;
                                            } else {
                                                v23 = *(uint64_u *)v21;
                                                v24 = v22 == v23;
                                                *(uint64_u *)v21 = v24 ? v22 + ((uint64_t)v20 << 32) : (uint64_t)v23;
                                                v22 = v24 ? v22 : v23;
                                                if (*(uint64_u *)local_68 == (uint64_t)v22) break;
                                                *(uint64_u *)local_68 = v22;
                                            }
                                        }
                                    }
                                }
                            } else {
                                v25 = ((char *)((void *)g_14a9b3718)) + v13;
                                v26 = v15;
                                for (;;) {
                                    if (((uint32_t)v26 & 0xff0000) == 0) break;
                                    v27 = *(uint32_u *)v14;
                                    v28 = (uint32_t)v26 == v27;
                                    *(uint32_u *)v14 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                                    v29 = (uint32_t)v26 != v27;
                                    if (v29) {
                                        v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                                    } else {
                                        v30 = *(uint64_u *)v25;
                                        for (;;) {
                                            *(uint64_u *)local_68 = v30;
                                            for (;;) {
                                                if (v30 > -1) {
                                                    v31 = *(uint64_u *)v25;
                                                    v32 = v30 == v31;
                                                    *(uint64_u *)v25 = v32 ? v30 + 4294967296 : v31;
                                                    v30 = v32 ? v30 : v31;
                                                    if (*(uint64_u *)local_68 == (uint64_t)v30) goto break_b143;
                                                    break;
                                                }
                                                if ((uint8_t)sub_1400062d0(v25, 1, local_68) != 0) goto break_b143;
                                                v30 = *(uint64_u *)local_68;
                                            }
                                        }
                                    }
                                break_b143:
                                    if (!v29) break;
                                }
                            }
                        }
                        v33 = v4->f0x215_8;
                        v34 = v4->f0x214_8;
                        v35 = (uint64_t)v33 - 1;
                        v36 = ((uint32_t)v33 << 8) | v34;
                        v37 = v4->f0x214_16;
                        v38 = (uint16_t)v36 == v37;
                        v4->f0x214_16 = v38 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v35 == 0) | v34) | ((uint32_t)(uint8_t)v35 << 8)) : v37;
                        if (v38) {
                            v39 = v35;
                        } else {
                            v40 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                            for (;;) {
                                v41 = (uint8_t)(v40 >> 8) - 1;
                                v42 = v4->f0x214_16;
                                v43 = (uint16_t)v40 == v42;
                                v4->f0x214_16 = v43 ? (uint16_t)(((uint8_t)(v40 >> 8) == 1 ? 255 : (uint32_t)v40 & 0xff) | ((uint32_t)v41 << 8)) : v42;
                                if ((uint16_t)v40 != v42) {
                                    v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                                } else {
                                    v39 = v41;
                                    break;
                                }
                            }
                        }
                        a2 = ((struct s_140004330_32 *)(*(ptr_u *)&local_68[8]));
                        if (v39 == 0) {
                            v44 = *(uint16_u *)&g_14a9b3dac;
                            v45 = *(uint16_u *)&g_14a9b3dae;
                            v46 = *(uint32_u *)&g_14a9b3da8;
                            do {
                                v47 = v44;
                                *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v44;
                                v48 = (uint32_t)v46;
                                v49 = (v47 << 32) | ((uint64_t)v45 << 48) | v48;
                                v50 = *(uint64_u *)&g_14a9b3da8;
                                v51 = v49 == v50;
                                *(uint64_u *)&g_14a9b3da8 = v51 ? (v47 << 48) | (v12 << 32) | v48 : v50;
                                v46 = v51 ? v49 : v50;
                                v44 = v46 >> 32;
                                v45 = v46 >> 48;
                            } while (v49 != v50);
                        }
                        v6 = 0;
                    }
                }
                v52 = v4->f0x215_8;
                v53 = v4->f0x214_8;
                v54 = ((uint32_t)v52 << 8) | v53;
                v55 = v4->f0x214_16;
                v56 = (uint16_t)v54 == v55;
                v4->f0x214_16 = v56 ? (uint16_t)(((uint32_t)(uint8_t)(v52 + 1) << 8) | v53) : v55;
                if (v56) {
                    v57 = v52;
                    v58 = v53;
                } else {
                    v59 = v56 ? (uint64_t)v54 : ((uint64_t)v54 & 0xffffffffffff0000) | v55;
                    for (;;) {
                        v60 = v4->f0x214_16;
                        v61 = (uint16_t)v59 == v60;
                        v4->f0x214_16 = v61 ? (uint16_t)((uint32_t)v59 + 256) : v60;
                        if ((uint16_t)v59 != v60) {
                            v59 = v61 ? v59 : (v59 & 0xffffffffffff0000) | v60;
                        } else {
                            break;
                        }
                    }
                    v57 = (uint32_t)v59 >> 8;
                    v58 = v59;
                }
                *(ptr_u *)&local_68[8] = a2;
                *(uint32_u *)&local_68[20] = v6;
                if (v57 == 0) {
                    for (;;) {
                    continue_1438dcead:
                        v62 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v62 >> 32) == 64) continue;
                        v63 = v62 >> 48;
                        v64 = *(uint64_u *)&g_14a9b3da8;
                        v65 = v62 == v64;
                        *(uint64_u *)&g_14a9b3da8 = v65 ? (uint32_t)(v62 + 1) | ((v63 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v63 << 1)) << 48)) : v64;
                        if (v65) {
                            v66 = v62 >> 32;
                        } else {
                            v67 = v65 ? v62 : v64;
                            for (;;) {
                                if ((uint16_t)(v67 >> 32) == 64) goto continue_1438dcead;
                                v68 = v67 >> 48;
                                v69 = *(uint64_u *)&g_14a9b3da8;
                                v70 = v67 == v69;
                                *(uint64_u *)&g_14a9b3da8 = v70 ? (uint32_t)(v67 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48)) : v69;
                                if (v67 != v69) {
                                    v67 = v70 ? v67 : v69;
                                } else {
                                    v66 = v67 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v66 <= 63) break;
                    }
                    v71 = (uint8_t)v66;
                    v72 = v71 | 0x100;
                    v73 = (uint32_t)v58 | 0x100;
                    for (;;) {
                        v74 = v4->f0x214_16;
                        v75 = (uint16_t)v73 == v74;
                        v4->f0x214_16 = v75 ? v72 : v74;
                        v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
                        if (v75) break;
                        v72 = ((uint32_t)v73 & 0xffffff00) | v71;
                    }
                    v58 = v66;
                } else {
                    for (; v58 == 255; v58 = v4->f0x214_16) {
                    }
                }
                v76 = (uint64_t)v58 * 24;
                v77 = v76 + (uint64_t)g_14a9b3708;
                v78 = ((char *)((void *)g_14a9b3718)) + v76;
                v79 = *(uint32_u *)v77;
                for (;;) {
                continue_b31:
                    v80 = v79;
                    if ((v79 & 0x10000ff) == 0) {
                        v81 = *(uint32_u *)v77;
                        v82 = v79 == v81;
                        *(uint32_u *)v77 = v82 ? v79 | 0x1000000 : v81;
                        if (v79 == v81) break;
                        v79 = v82 ? v80 : (uint64_t)v81;
                    } else {
                        v83 = *(uint32_u *)v77;
                        v84 = v79 == v83;
                        *(uint32_u *)v77 = v84 ? v79 + 0x10000 : v83;
                        if (v79 != v83) {
                            v79 = v84 ? v80 : (uint64_t)v83;
                            continue;
                        }
                        v85 = ((uint32_t)*(uint64_u *)v78 >> 7) & 0xffffff;
                        v86 = *(uint64_u *)v78;
                        v87 = v85;
                        while (v87 != 0) {
                            if (v86 < 4294967296) {
                                pause();
                                v86 = *(uint64_u *)v78;
                            } else {
                                v88 = *(uint64_u *)v78;
                                v89 = v86 == v88;
                                *(uint64_u *)v78 = v89 ? v86 + -4294967296 : v88;
                                v90 = v89 ? v86 : v88;
                                if (v86 == v90) {
                                    v79 = v80;
                                    goto continue_b31;
                                }
                                v86 = v90;
                            }
                            v87 = v87 - 1;
                        }
                        v91 = *(uint64_u *)v78;
                        do {
                            *(uint64_u *)local_68 = v91;
                            for (; v91 <= 4294967295; v91 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180(v78, 1, local_68) != 0) {
                                    v79 = v80;
                                    goto continue_b31;
                                }
                            }
                            v92 = *(uint64_u *)v78;
                            v93 = v91 == v92;
                            *(uint64_u *)v78 = v93 ? v91 + -4294967296 : v92;
                            v91 = v93 ? v91 : v92;
                        } while (*(uint64_u *)local_68 != (uint64_t)v91);
                        v79 = v80;
                    }
                }
                v94 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v95 = (uint64_t)1 << (v58 & 0x3f);
                v96 = ((char *)(v94)) + ((uint32_t)v58 >> 6 << 3);
                v97 = ((char *)(v96)) + 5016;
                *(uint64_u *)v97 = *(uint64_u *)v97 | v95;
                v98 = ((char *)(v96)) + 5008;
                *(uint64_u *)v98 = *(uint64_u *)v98 | v95;
                *(ptr_u *)&local_68[32] = ((char *)(v94)) + 5016;
                VCALL(v4, 53)(v4, this, *(uint64_u *)&local_68[8]);
                v99 = v4->f0x214_16;
                v100 = rol64(0xfffffffffffffffe, v99 & 0x3f);
                v101 = ((char *)(v94)) + ((uint32_t)v99 >> 6 << 3);
                v102 = ((char *)(v101)) + 5016;
                *(uint64_u *)v102 = *(uint64_u *)v102 & v100;
                v103 = ((char *)(v101)) + 5008;
                *(uint64_u *)v103 = *(uint64_u *)v103 & v100;
                v104 = (uint8_t)v4->f0x214_16;
                *(uint64_u *)&local_68[8] = v104;
                v105 = v104 * 24;
                v106 = v105 + (uint64_t)g_14a9b3708;
                v107 = *(uint32_u *)v106;
                for (;;) {
                    v108 = *(uint32_u *)v106;
                    v109 = v107 == v108;
                    *(uint32_u *)v106 = v109 ? v107 & 0xfeffffff : v108;
                    v110 = v109 ? (uint64_t)v107 : (uint64_t)v108;
                    if (v107 != v108) {
                        v107 = v110;
                    } else {
                        break;
                    }
                }
                if ((v110 & 0xff0000) == 0) {
                    if ((v110 & 0xff00) != 0) {
                        v111 = *(uint32_u *)v106;
                        for (;;) {
                            v112 = *(uint32_u *)v106;
                            v113 = v111 == v112;
                            *(uint32_u *)v106 = v113 ? v111 & 0xffff00ff : v112;
                            v114 = v113 ? (uint64_t)v111 : (uint64_t)v112;
                            if (v111 != v112) {
                                v111 = v114;
                            } else {
                                break;
                            }
                        }
                        v115 = (v114 >> 8) & 0xff;
                        if (v115 != 0) {
                            v116 = ((char *)((void *)g_14a9b3710)) + v105;
                            v117 = *(uint64_u *)v116;
                            *(uint64_u *)local_68 = v117;
                            for (;;) {
                                if (v117 < 0) {
                                    if ((uint8_t)sub_1400062d0(v116, v115, local_68) != 0) break;
                                    v117 = *(uint64_u *)local_68;
                                } else {
                                    v118 = *(uint64_u *)v116;
                                    v119 = v117 == v118;
                                    *(uint64_u *)v116 = v119 ? v117 + ((uint64_t)v115 << 32) : (uint64_t)v118;
                                    v117 = v119 ? v117 : v118;
                                    if (*(uint64_u *)local_68 == (uint64_t)v117) break;
                                    *(uint64_u *)local_68 = v117;
                                }
                            }
                        }
                    }
                } else {
                    v120 = ((char *)((void *)g_14a9b3718)) + v105;
                    v121 = v110 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v121 & 0xff0000) == 0) break;
                        v122 = *(uint32_u *)v106;
                        v123 = (uint32_t)v121 == v122;
                        *(uint32_u *)v106 = v123 ? (uint32_t)(v121 - 0x10000) : v122;
                        v124 = (uint32_t)v121 != v122;
                        if (v124) {
                            v121 = v123 ? (uint64_t)(uint32_t)v121 : (uint64_t)v122;
                        } else {
                            v125 = *(uint64_u *)v120;
                            for (;;) {
                                *(uint64_u *)local_68 = v125;
                                for (;;) {
                                    if (v125 > -1) {
                                        v126 = *(uint64_u *)v120;
                                        v127 = v125 == v126;
                                        *(uint64_u *)v120 = v127 ? v125 + 4294967296 : v126;
                                        v125 = v127 ? v125 : v126;
                                        if (*(uint64_u *)local_68 == (uint64_t)v125) goto break_b60;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v120, 1, local_68) != 0) goto break_b60;
                                    v125 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b60:
                        if (!v124) break;
                    }
                }
                v128 = v4->f0x215_8;
                v129 = v4->f0x214_8;
                v130 = (uint64_t)v128 - 1;
                v131 = ((uint32_t)v128 << 8) | v129;
                v132 = v4->f0x214_16;
                v133 = (uint16_t)v131 == v132;
                v4->f0x214_16 = v133 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v130 == 0) | v129) | ((uint32_t)(uint8_t)v130 << 8)) : v132;
                if (v133) {
                    v134 = v130;
                } else {
                    v135 = v133 ? (uint64_t)v131 : ((uint64_t)v131 & 0xffffffffffff0000) | v132;
                    for (;;) {
                        v136 = (uint8_t)(v135 >> 8) - 1;
                        v137 = v4->f0x214_16;
                        v138 = (uint16_t)v135 == v137;
                        v4->f0x214_16 = v138 ? (uint16_t)(((uint8_t)(v135 >> 8) == 1 ? 255 : (uint32_t)v135 & 0xff) | ((uint32_t)v136 << 8)) : v137;
                        if ((uint16_t)v135 != v137) {
                            v135 = v138 ? v135 : (v135 & 0xffffffffffff0000) | v137;
                        } else {
                            v134 = v136;
                            break;
                        }
                    }
                }
                v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_68[24]));
                v139 = *(uint32_u *)&local_68[20];
                v140 = *(uint64_u *)&local_68[8];
                if (v134 == 0) {
                    v141 = *(uint16_u *)&g_14a9b3dac;
                    v142 = *(uint16_u *)&g_14a9b3dae;
                    v143 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v144 = v141;
                        *(uint16_u *)(g_14a9b3d20 + (v140 << 1)) = v141;
                        v145 = (uint32_t)v143;
                        v146 = (v144 << 32) | ((uint64_t)v142 << 48) | v145;
                        v147 = *(uint64_u *)&g_14a9b3da8;
                        v148 = v146 == v147;
                        *(uint64_u *)&g_14a9b3da8 = v148 ? (v144 << 48) | (v140 << 32) | v145 : v147;
                        v143 = v148 ? v146 : v147;
                        v141 = v143 >> 32;
                        v142 = v143 >> 48;
                    } while (v146 != v147);
                }
                if (v139 == 0) {
                    v149 = v4->f0x215_8;
                    v150 = v4->f0x214_8;
                    v151 = ((uint32_t)v149 << 8) | v150;
                    v152 = v4->f0x214_16;
                    v153 = (uint16_t)v151 == v152;
                    v4->f0x214_16 = v153 ? (uint16_t)(((uint32_t)(uint8_t)(v149 + 1) << 8) | v150) : v152;
                    if (v153) {
                        v154 = v149;
                        v155 = v150;
                    } else {
                        v156 = v153 ? (uint64_t)v151 : ((uint64_t)v151 & 0xffffffffffff0000) | v152;
                        for (;;) {
                            v157 = v4->f0x214_16;
                            v158 = (uint16_t)v156 == v157;
                            v4->f0x214_16 = v158 ? (uint16_t)((uint32_t)v156 + 256) : v157;
                            if ((uint16_t)v156 != v157) {
                                v156 = v158 ? v156 : (v156 & 0xffffffffffff0000) | v157;
                            } else {
                                break;
                            }
                        }
                        v154 = (uint32_t)v156 >> 8;
                        v155 = v156;
                    }
                    if (v154 == 0) {
                        for (;;) {
                        continue_1438dd492:
                            v159 = *(uint64_u *)&g_14a9b3da8;
                            if ((uint16_t)(v159 >> 32) == 64) continue;
                            v160 = v159 >> 48;
                            v161 = *(uint64_u *)&g_14a9b3da8;
                            v162 = v159 == v161;
                            *(uint64_u *)&g_14a9b3da8 = v162 ? (uint32_t)(v159 + 1) | ((v160 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v160 << 1)) << 48)) : v161;
                            if (v162) {
                                v163 = v159 >> 32;
                            } else {
                                v164 = v162 ? v159 : v161;
                                for (;;) {
                                    if ((uint16_t)(v164 >> 32) == 64) goto continue_1438dd492;
                                    v165 = v164 >> 48;
                                    v166 = *(uint64_u *)&g_14a9b3da8;
                                    v167 = v164 == v166;
                                    *(uint64_u *)&g_14a9b3da8 = v167 ? (uint32_t)(v164 + 1) | ((v165 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v165 << 1)) << 48)) : v166;
                                    if (v164 != v166) {
                                        v164 = v167 ? v164 : v166;
                                    } else {
                                        v163 = v164 >> 32;
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v163 <= 63) break;
                        }
                        v168 = (uint8_t)v163;
                        v169 = v168 | 0x100;
                        v170 = (uint32_t)v155 | 0x100;
                        for (;;) {
                            v171 = v4->f0x214_16;
                            v172 = (uint16_t)v170 == v171;
                            v4->f0x214_16 = v172 ? v169 : v171;
                            v170 = v172 ? v170 : (v170 & 0xffffffffffff0000) | v171;
                            if (v172) break;
                            v169 = ((uint32_t)v170 & 0xffffff00) | v168;
                        }
                        v155 = v163;
                    } else {
                        for (; v155 == 255; v155 = v4->f0x214_16) {
                        }
                    }
                    v173 = (uint64_t)v155 * 24;
                    v174 = v173 + (uint64_t)g_14a9b3708;
                    v175 = ((char *)((void *)g_14a9b3710)) + v173;
                    v176 = *(uint32_u *)v174;
                    for (;;) {
                    continue_b105:
                        if ((v176 & 0x1ff0000) == 0) {
                            v177 = *(uint32_u *)v174;
                            v178 = v176 == v177;
                            *(uint32_u *)v174 = v178 ? v176 + 1 : v177;
                            if (v176 == v177) break;
                            v176 = v178 ? (uint64_t)v176 : (uint64_t)v177;
                        } else {
                            v179 = v176;
                            v180 = *(uint32_u *)v174;
                            v181 = v176 == v180;
                            *(uint32_u *)v174 = v181 ? v176 + 256 : v180;
                            if (v176 != v180) {
                                v176 = v181 ? v179 : (uint64_t)v180;
                                continue;
                            }
                            v182 = ((uint32_t)*(uint64_u *)v175 >> 7) & 0xffffff;
                            v183 = *(uint64_u *)v175;
                            v184 = v182;
                            while (v184 != 0) {
                                if (v183 < 4294967296) {
                                    pause();
                                    v183 = *(uint64_u *)v175;
                                } else {
                                    v185 = *(uint64_u *)v175;
                                    v186 = v183 == v185;
                                    *(uint64_u *)v175 = v186 ? v183 + -4294967296 : v185;
                                    v187 = v186 ? v183 : v185;
                                    if (v183 == v187) {
                                        v176 = v179;
                                        goto continue_b105;
                                    }
                                    v183 = v187;
                                }
                                v184 = v184 - 1;
                            }
                            v188 = *(uint64_u *)v175;
                            do {
                                *(uint64_u *)local_68 = v188;
                                for (; v188 <= 4294967295; v188 = *(uint64_u *)local_68) {
                                    if ((uint8_t)sub_140006180(v175, 1, local_68) != 0) {
                                        v176 = v179;
                                        goto continue_b105;
                                    }
                                }
                                v189 = *(uint64_u *)v175;
                                v190 = v188 == v189;
                                *(uint64_u *)v175 = v190 ? v188 + -4294967296 : v189;
                                v188 = v190 ? v188 : v189;
                            } while (*(uint64_u *)local_68 != (uint64_t)v188);
                            v176 = v179;
                        }
                    }
                    v2 = ((struct s_140001440_32 *)(*(ptr_u *)&local_68[24]));
                    v191 = *(uint64_u *)&local_68[32] + ((uint64_t)((uint32_t)v155 >> 6) << 3);
                    *(uint64_u *)v191 = *(uint64_u *)v191 | ((uint64_t)1 << (v155 & 0x3f));
                }
            }
        L_b121:
            v192 = (struct s_142076450_0 *)sub_144e34260(v2->f0x9c_32);
            if (v192 != NULL) {
                sub_142076450(v192);
            }
        }
    }
    if ((this->f0x1a_8 & 0x20) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4684) == 1) {
            sub_141f865d0(this->f0x10_32);
        }
    }
    v193 = (struct s_1438dcd20_37 *)sub_1450bb7f0(((struct class_146208640 *)(this)));
    if (v193 == NULL) {
        return;
    }
    sub_1411148e0(v193->f0x9c_32); return;
}
