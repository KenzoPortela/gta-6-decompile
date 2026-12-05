#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412993b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/140038eb0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140092640.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140877700.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1455db8cc.h"

uint64_t class_14651ccc0::vf106()
{
    uint64_t v1, v2, v4, v10, v14, v17, v19, v21, v23, v25, v29, v31, v32, v34;
    uint32_t v3, v6, v7;
    uint16_t v5, v11, v27, v33;
    struct s_1412993b0_34 *v8, *v24;
    void *v9, *v16, *v20, *v22, *v26;
    struct s_1412993b0_35 *v12;
    uint8_t v13, v15;
    struct s_1412993b0_36 *v18;
    struct s_1412993b0_38 *v28;
    struct s_1412993b0_33 *v30, *v35;

    v1 = *(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4840;
    if (*(uint16_u *)v2 != 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v6 = *(uint16_u *)v4;
        }
        v7 = v6 + 1;
        *(uint16_u *)v4 = v7;
        v8 = (struct s_1412993b0_34 *)this->f0x38_64;
        if (v8 == NULL) {
            v3 = 0xffffffff;
            v1 = v7;
        } else {
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(uint64_u *)v9 + 4842;
            v11 = *(uint16_u *)v10;
            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v13 = v12->f0x8_8;
            if (v11 != 0) {
                v14 = v8->f0xa8_64;
                if (v13 == 0) {
                    v15 = 0;
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    for (;;) {
                        if (v15 == 0) {
                            sub_1455db994();
                            v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v15 = v18->f0x8_8;
                        }
                        if (*(uint64_u *)v16 == v14) break;
                        v19 = *(uint16_u *)v10;
                        v17 = v17 + 1;
                        if (v17 >= v19) goto L_b16;
                        v16 = ((char *)(v16)) + 16;
                    }
                } else {
                    v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    while (*(uint64_u *)v20 != v14) {
                        v17 = v17 + 1;
                        if (v11 == v17) {
                            *(uint16_u *)v10 = v11 + 1;
                            v19 = v11;
                            goto L_b18;
                        }
                        v20 = ((char *)(v20)) + 16;
                    }
                }
                v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                v21 = v1 + (v17 << 4) + 4856;
                *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                v3 = (uint16_t)v17;
                goto L_b20;
            }
            v19 = 0;
            v15 = v13;
        L_b16:
            *(uint16_u *)v10 = v19 + 1;
            if (v15 == 0) {
                sub_1455db994();
            }
        L_b18:
            v22 = (void *)v8->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v19 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            v1 = sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v3 = (uint16_t)v19;
        }
    }
L_b20:
    v24 = (struct s_1412993b0_34 *)this->f0x38_64;
    if (v24 != NULL) {
        v1 = sub_1401e4020(((struct s_14002eb40_47 *)(v24)));
    }
    if (*(uint16_u *)v2 != 0) {
        return v1;
    }
    if ((int32_t)v3 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
        v26 = (void *)(v25 + 4856);
        v27 = *(uint16_u *)v26;
        *(uint16_u *)v26 = v27 - 1;
        if (v27 == 1) {
            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
            v29 = v28->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v30 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v30->f0x1440_8 = 1;
                v31 = sub_1400063f0();
                v30->f0x1438_64 = v31;
            } else {
                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v31 != v29) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v33 = *(uint16_u *)(v1 + 4976);
    *(uint16_u *)(v1 + 4976) = v33 - 1;
    if (v33 != 1) {
        return v1;
    }
    v34 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v35 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v35->f0x1440_8 = 1;
        v1 = sub_1400063f0();
        v35->f0x1438_64 = v1;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v1 != v34) {
        return sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return v1;
}

uint64_t class_14651c380::vf106()
{
    uint64_t rbx;
    uint32_t v1, v7, v16, v17, v18, v20, v21, v28, v36, v37, v55, v67, v72, v80, v82, v98, v99, v101,
        v102, v103, v105, v106, v113, v121, v122, v141, v153, v158, v166, v167, v171, v173, v175, v182,
        v184, v186;
    struct s_1412996d0_33 *v2;
    uint8_t v3, v4, v34, v35, v40, v42, v53, v54, v58, v59, v90, v119, v120, v126, v127, v131, v139, v140,
        v144, v145;
    struct s_1412996d0_36 *v5;
    uint16_t v6, v38, v43, v45, v46, v56, v61, v73, v75, v123, v128, v132, v133, v142, v147, v159, v161;
    uint64_t v8, v9, v10, v12, v13, v14, v15, v27, v41, v47, v48, v49, v50, v51, v60, v63, v64, v65, v68,
        v69, v70, v74, v77, v78, v81, v85, v91, v95, v96, v97, v112, v125, v130, v134, v135, v136, v137,
        v146, v149, v150, v151, v154, v155, v156, v160, v163, v164, v169, v170;
    struct s_1412996d0_35 *v11, *v84;
    bool v19, v25, v29, v30, v33, v39, v44, v52, v57, v62, v66, v71, v76, v83, v100, v104, v110, v114,
        v115, v118, v124, v129, v138, v143, v148, v152, v157, v162, v168, v172, v177, v181, v183, v188,
        v192;
    void *v22, *v26, *v79, *v86, *v87, *v88, *v89, *v92, *v93, *v94, *v107, *v111, *v165;
    int64_t v23, v24, v31, v32, v108, v109, v116, v117, v174, v176, v178, v179, v180, v185, v187, v189,
        v190, v191;
    uint8_t local_58[24];

    ((struct class_14651ccc0 *)((struct class_14651ccc0 *)this))->vf106();
    v1 = (uint32_t)this->f0x155_8 - 3;
    if (v1 < 2) {
        return v1;
    }
    v2 = (struct s_1412996d0_33 *)this->f0x48_64;
    v3 = (this->f0x154_8 & 1) == 0;
    if (((v2 == NULL) | v3) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v5 = (struct s_1412996d0_36 *)sub_1450bb780(v2->f0x9c_32);
    if (v5 != NULL && v4 != 0) {
        v6 = v5->f0x214_16;
        v7 = (rbx & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (v8 != 255) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                return VCALL(v5, 52)(v5, this);
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = *(uint64_u *)(((char *)((void *)v11)) + v9 + 5016);
            if ((v12 & v10) != 0) {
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
                                *(uint64_u *)local_58 = v23;
                                for (;;) {
                                    if (v23 < 0) {
                                        if ((uint8_t)sub_1400062d0(v22, v21, local_58) != 0) break;
                                        v23 = *(uint64_u *)local_58;
                                    } else {
                                        v24 = *(uint64_u *)v22;
                                        v25 = v23 == v24;
                                        *(uint64_u *)v22 = v25 ? v23 + ((uint64_t)v21 << 32) : (uint64_t)v24;
                                        v23 = v25 ? v23 : v24;
                                        if (*(uint64_u *)local_58 == (uint64_t)v23) break;
                                        *(uint64_u *)local_58 = v23;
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
                                    *(uint64_u *)local_58 = v31;
                                    for (;;) {
                                        if (v31 > -1) {
                                            v32 = *(uint64_u *)v26;
                                            v33 = v31 == v32;
                                            *(uint64_u *)v26 = v33 ? v31 + 4294967296 : v32;
                                            v31 = v33 ? v31 : v32;
                                            if (*(uint64_u *)local_58 == (uint64_t)v31) goto break_b132;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v26, 1, local_58) != 0) goto break_b132;
                                        v31 = *(uint64_u *)local_58;
                                    }
                                }
                            }
                        break_b132:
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
        *(uint32_u *)&local_58[12] = v7;
        if (v58 == 0) {
            for (;;) {
            continue_141299843:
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
                        if ((uint16_t)(v68 >> 32) == 64) goto continue_141299843;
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
            v81 = v80;
            if ((v80 & 0x10000ff) == 0) {
                v82 = *(uint32_u *)v78;
                v83 = v80 == v82;
                *(uint32_u *)v78 = v83 ? v80 | 0x1000000 : v82;
                if (v80 != v82) {
                    v80 = v83 ? v81 : (uint64_t)v82;
                    continue;
                }
                v84 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v85 = (uint64_t)1 << (v59 & 0x3f);
                v86 = ((char *)((void *)v84)) + ((uint32_t)v59 >> 6 << 3);
                v87 = ((char *)(v86)) + 5016;
                *(uint64_u *)v87 = *(uint64_u *)v87 | v85;
                v88 = ((char *)(v86)) + 5008;
                *(uint64_u *)v88 = *(uint64_u *)v88 | v85;
                v89 = (void *)v5->f0x0_64;
                *(ptr_u *)&local_58[16] = ((char *)((void *)v84)) + 5016;
                VTCALL(v89, 52)(v5, this);
                v90 = v5->f0x214_16;
                v91 = rol64(0xfffffffffffffffe, v90 & 0x3f);
                v92 = ((char *)((void *)v84)) + ((uint32_t)v90 >> 6 << 3);
                v93 = ((char *)(v92)) + 5016;
                *(uint64_u *)v93 = *(uint64_u *)v93 & v91;
                v94 = ((char *)(v92)) + 5008;
                *(uint64_u *)v94 = *(uint64_u *)v94 & v91;
                v95 = (uint8_t)v5->f0x214_16;
                v96 = v95 * 24;
                v97 = v96 + (uint64_t)g_14a9b3708;
                v98 = *(uint32_u *)v97;
                for (;;) {
                    v99 = *(uint32_u *)v97;
                    v100 = v98 == v99;
                    *(uint32_u *)v97 = v100 ? v98 & 0xfeffffff : v99;
                    v101 = v100 ? (uint64_t)v98 : (uint64_t)v99;
                    if (v98 != v99) {
                        v98 = v101;
                    } else {
                        break;
                    }
                }
                if ((v101 & 0xff0000) == 0) {
                    if ((v101 & 0xff00) != 0) {
                        v102 = *(uint32_u *)v97;
                        for (;;) {
                            v103 = *(uint32_u *)v97;
                            v104 = v102 == v103;
                            *(uint32_u *)v97 = v104 ? v102 & 0xffff00ff : v103;
                            v105 = v104 ? (uint64_t)v102 : (uint64_t)v103;
                            if (v102 != v103) {
                                v102 = v105;
                            } else {
                                break;
                            }
                        }
                        v106 = (v105 >> 8) & 0xff;
                        if (v106 != 0) {
                            v107 = ((char *)((void *)g_14a9b3710)) + v96;
                            v108 = *(uint64_u *)v107;
                            *(uint64_u *)local_58 = v108;
                            for (;;) {
                                if (v108 < 0) {
                                    if ((uint8_t)sub_1400062d0(v107, v106, local_58) != 0) break;
                                    v108 = *(uint64_u *)local_58;
                                } else {
                                    v109 = *(uint64_u *)v107;
                                    v110 = v108 == v109;
                                    *(uint64_u *)v107 = v110 ? v108 + ((uint64_t)v106 << 32) : (uint64_t)v109;
                                    v108 = v110 ? v108 : v109;
                                    if (*(uint64_u *)local_58 == (uint64_t)v108) break;
                                    *(uint64_u *)local_58 = v108;
                                }
                            }
                        }
                    }
                } else {
                    v111 = ((char *)((void *)g_14a9b3718)) + v96;
                    v112 = v101 & 0xfeffffff;
                    for (;;) {
                        if (((uint32_t)v112 & 0xff0000) == 0) break;
                        v113 = *(uint32_u *)v97;
                        v114 = (uint32_t)v112 == v113;
                        *(uint32_u *)v97 = v114 ? (uint32_t)(v112 - 0x10000) : v113;
                        v115 = (uint32_t)v112 != v113;
                        if (v115) {
                            v112 = v114 ? (uint64_t)(uint32_t)v112 : (uint64_t)v113;
                        } else {
                            v116 = *(uint64_u *)v111;
                            for (;;) {
                                *(uint64_u *)local_58 = v116;
                                for (;;) {
                                    if (v116 > -1) {
                                        v117 = *(uint64_u *)v111;
                                        v118 = v116 == v117;
                                        *(uint64_u *)v111 = v118 ? v116 + 4294967296 : v117;
                                        v116 = v118 ? v116 : v117;
                                        if (*(uint64_u *)local_58 == (uint64_t)v116) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v111, 1, local_58) != 0) goto break_b59;
                                    v116 = *(uint64_u *)local_58;
                                }
                            }
                        }
                    break_b59:
                        if (!v115) break;
                    }
                }
                v119 = v5->f0x215_8;
                v120 = v5->f0x214_8;
                v121 = (uint64_t)v119 - 1;
                v122 = ((uint32_t)v119 << 8) | v120;
                v123 = v5->f0x214_16;
                v124 = (uint16_t)v122 == v123;
                v5->f0x214_16 = v124 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v121 == 0) | v120) | ((uint32_t)(uint8_t)v121 << 8)) : v123;
                v125 = v124 ? (uint64_t)v122 : ((uint64_t)v122 & 0xffffffffffff0000) | v123;
                if (v124) {
                    v126 = v121;
                } else {
                    for (;;) {
                        v127 = (uint8_t)(v125 >> 8) - 1;
                        v128 = v5->f0x214_16;
                        v129 = (uint16_t)v125 == v128;
                        v5->f0x214_16 = v129 ? (uint16_t)(((uint8_t)(v125 >> 8) == 1 ? 255 : (uint32_t)v125 & 0xff) | ((uint32_t)v127 << 8)) : v128;
                        v130 = v129 ? v125 : (v125 & 0xffffffffffff0000) | v128;
                        if ((uint16_t)v125 != v128) {
                            v125 = v130;
                        } else {
                            v126 = v127;
                            v125 = v130;
                            break;
                        }
                    }
                }
                v131 = *(uint32_u *)&local_58[12];
                if (v126 == 0) {
                    v132 = *(uint16_u *)&g_14a9b3dac;
                    v133 = *(uint16_u *)&g_14a9b3dae;
                    v125 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v134 = v132;
                        *(uint16_u *)(g_14a9b3d20 + (v95 << 1)) = v132;
                        v135 = (uint32_t)v125;
                        v136 = (v134 << 32) | ((uint64_t)v133 << 48) | v135;
                        v137 = *(uint64_u *)&g_14a9b3da8;
                        v138 = v136 == v137;
                        *(uint64_u *)&g_14a9b3da8 = v138 ? (v134 << 48) | (v95 << 32) | v135 : v137;
                        v125 = v138 ? v136 : v137;
                        v132 = v125 >> 32;
                        v133 = v125 >> 48;
                    } while (v136 != v137);
                }
                if (v131 != 0) {
                    return v125;
                }
                v139 = v5->f0x215_8;
                v140 = v5->f0x214_8;
                v141 = ((uint32_t)v139 << 8) | v140;
                v142 = v5->f0x214_16;
                v143 = (uint16_t)v141 == v142;
                v5->f0x214_16 = v143 ? (uint16_t)(((uint32_t)(uint8_t)(v139 + 1) << 8) | v140) : v142;
                if (v143) {
                    v144 = v139;
                    v145 = v140;
                } else {
                    v146 = v143 ? (uint64_t)v141 : ((uint64_t)v141 & 0xffffffffffff0000) | v142;
                    for (;;) {
                        v147 = v5->f0x214_16;
                        v148 = (uint16_t)v146 == v147;
                        v5->f0x214_16 = v148 ? (uint16_t)((uint32_t)v146 + 256) : v147;
                        if ((uint16_t)v146 != v147) {
                            v146 = v148 ? v146 : (v146 & 0xffffffffffff0000) | v147;
                        } else {
                            break;
                        }
                    }
                    v144 = (uint32_t)v146 >> 8;
                    v145 = v146;
                }
                if (v144 == 0) {
                    for (;;) {
                    continue_141299dfa:
                        v149 = *(uint64_u *)&g_14a9b3da8;
                        if ((uint16_t)(v149 >> 32) == 64) continue;
                        v150 = v149 >> 48;
                        v151 = *(uint64_u *)&g_14a9b3da8;
                        v152 = v149 == v151;
                        *(uint64_u *)&g_14a9b3da8 = v152 ? (uint32_t)(v149 + 1) | ((v150 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v150 << 1)) << 48)) : v151;
                        if (v152) {
                            v153 = v149 >> 32;
                        } else {
                            v154 = v152 ? v149 : v151;
                            for (;;) {
                                if ((uint16_t)(v154 >> 32) == 64) goto continue_141299dfa;
                                v155 = v154 >> 48;
                                v156 = *(uint64_u *)&g_14a9b3da8;
                                v157 = v154 == v156;
                                *(uint64_u *)&g_14a9b3da8 = v157 ? (uint32_t)(v154 + 1) | ((v155 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v155 << 1)) << 48)) : v156;
                                if (v154 != v156) {
                                    v154 = v157 ? v154 : v156;
                                } else {
                                    v153 = v154 >> 32;
                                    break;
                                }
                            }
                        }
                        if ((uint8_t)v153 <= 63) break;
                    }
                    v158 = (uint8_t)v153;
                    v159 = v158 | 0x100;
                    v160 = (uint32_t)v145 | 0x100;
                    for (;;) {
                        v161 = v5->f0x214_16;
                        v162 = (uint16_t)v160 == v161;
                        v5->f0x214_16 = v162 ? v159 : v161;
                        v160 = v162 ? v160 : (v160 & 0xffffffffffff0000) | v161;
                        if (v162) break;
                        v159 = ((uint32_t)v160 & 0xffffff00) | v158;
                    }
                    v145 = v153;
                } else {
                    for (; v145 == 255; v145 = v5->f0x214_16) {
                    }
                }
                v163 = (uint64_t)v145 * 24;
                v164 = v163 + (uint64_t)g_14a9b3708;
                v165 = ((char *)((void *)g_14a9b3710)) + v163;
                v166 = *(uint32_u *)v164;
                for (;;) {
                    if ((v166 & 0x1ff0000) == 0) {
                        v167 = *(uint32_u *)v164;
                        v168 = v166 == v167;
                        *(uint32_u *)v164 = v168 ? v166 + 1 : v167;
                        if (v166 == v167) {
                            v5 = (struct s_1412996d0_36 *)((uint64_t)1 << (v145 & 0x3f));
                            v169 = *(uint64_u *)&local_58[16] + ((uint64_t)((uint32_t)v145 >> 6) << 3);
                            *(uint64_u *)v169 = *(uint64_u *)v169 | (uint64_t)v5;
                            return (uint64_t)v5;
                        }
                        v166 = v168 ? (uint64_t)v166 : (uint64_t)v167;
                    } else {
                        v170 = v166;
                        v171 = *(uint32_u *)v164;
                        v172 = v166 == v171;
                        *(uint32_u *)v164 = v172 ? v166 + 256 : v171;
                        if (v166 != v171) {
                            v166 = v172 ? v170 : (uint64_t)v171;
                            continue;
                        }
                        v173 = ((uint32_t)*(uint64_u *)v165 >> 7) & 0xffffff;
                        v174 = *(uint64_u *)v165;
                        v175 = v173;
                        while (v175 != 0) {
                            if (v174 < 4294967296) {
                                pause();
                                v174 = *(uint64_u *)v165;
                            } else {
                                v176 = *(uint64_u *)v165;
                                v177 = v174 == v176;
                                *(uint64_u *)v165 = v177 ? v174 + -4294967296 : v176;
                                v178 = v177 ? v174 : v176;
                                if (v174 == v178) goto L_b119;
                                v174 = v178;
                            }
                            v175 = v175 - 1;
                        }
                        v179 = *(uint64_u *)v165;
                        do {
                            *(uint64_u *)local_58 = v179;
                            for (; v179 <= 4294967295; v179 = *(uint64_u *)local_58) {
                                if ((uint8_t)sub_140006180(v165, 1, local_58) != 0) goto L_b119;
                            }
                            v180 = *(uint64_u *)v165;
                            v181 = v179 == v180;
                            *(uint64_u *)v165 = v181 ? v179 + -4294967296 : v180;
                            v179 = v181 ? v179 : v180;
                        } while (*(uint64_u *)local_58 != (uint64_t)v179);
                    L_b119:
                        v166 = v170;
                    }
                }
            } else {
                v182 = *(uint32_u *)v78;
                v183 = v80 == v182;
                *(uint32_u *)v78 = v183 ? v80 + 0x10000 : v182;
                if (v80 != v182) {
                    v80 = v183 ? v81 : (uint64_t)v182;
                    continue;
                }
                v184 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
                if (v184 != 0) {
                    v185 = *(uint64_u *)v79;
                    v186 = v184;
                    for (;;) {
                        if (v185 < 4294967296) {
                            pause();
                            v185 = *(uint64_u *)v79;
                        } else {
                            v187 = *(uint64_u *)v79;
                            v188 = v185 == v187;
                            *(uint64_u *)v79 = v188 ? v185 + -4294967296 : v187;
                            v189 = v188 ? v185 : v187;
                            if (v185 == v189) goto L_b45;
                            v185 = v189;
                        }
                        if (v186 == 1) break;
                        v186 = v186 - 1;
                    }
                }
                v190 = *(uint64_u *)v79;
                do {
                    *(uint64_u *)local_58 = v190;
                    for (; v190 <= 4294967295; v190 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v79, 1, local_58) != 0) goto L_b45;
                    }
                    v191 = *(uint64_u *)v79;
                    v192 = v190 == v191;
                    *(uint64_u *)v79 = v192 ? v190 + -4294967296 : v191;
                    v190 = v192 ? v190 : v191;
                } while (*(uint64_u *)local_58 != (uint64_t)v190);
            L_b45:
                v80 = v81;
            }
        }
    }
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    return VCALL(v5, 52)(v5, this);
}
