#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415ccd00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140038430.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140094360.h"
#include "unsorted/14011f640.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/1401a3710.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f15e0.h"
#include "unsorted/140229980.h"
#include "unsorted/14041cd20.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140688af0.h"
#include "unsorted/1406b6700.h"
#include "unsorted/1406b6ef0.h"
#include "unsorted/140ee66a0.h"
#include "unsorted/140f66a80.h"
#include "unsorted/142475aa0.h"
#include "unsorted/143283fc0.h"
#include "unsorted/1432840c0.h"
#include "unsorted/143285420.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144fa7ab0.h"
#include "unsorted/144fd18b0.h"
#include "unsorted/144fd7840.h"
#include "unsorted/1452d22e0.h"
#include "unsorted/145338c90.h"
#include "unsorted/145374ff0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1415ccd00(void)
{
    void *v1;
    uint64_t v2;

    if ((*(uint8_t *)(g_1484e2b70 + ((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360) & 1) == 0) {
        return (uint64_t)&g_1484dc9c0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1452d22e0(((struct s_140004430_0 *)(*(uint64_u *)v2)), 7);
    sub_140f66b90();
    sub_145338c90();
    ((struct class_1463def08 *)(*(uint64_u *)&g_148fdc570))->sub_1415ccdc0();
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return sub_144fa7ab0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
}

void class_1463def08::sub_1415ccdc0()
{
    uint8_t v1, v2, v128, v201;
    uint64_t v3, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21, v23, v24, v25, v26, v28, v29, v30,
        v32, v33, v34, v36, v37, v39, v40, v41, v43, v44, v46, v47, v51, v52, v53, v54, v57, v60, v62,
        v69, v72, v73, v81, v84, v86, v93, v96, v97, v102, v105, v108, v110, v117, v133, v134, v135, v137,
        v139, v142, v144, v151, v154, v155, v164, v165, v166, v168, v170, v173, v175, v182, v186, v187,
        v191, v192, v193, v195, v196, v197, v207, v208, v209, v211, v213, v216, v218, v225, v229;
    struct s_1415ccdc0_34 *v4;
    struct class_1463def10 *v5;
    struct s_1415ccdc0_35 *v6;
    int32_t v7, v185;
    uint32_t v8, v48, v74, v75, v76, v77, v78, v99, v100, v101, v104, v160, v200;
    void *v9, *v61, *v63, *v64, *v65, *v66, *v67, *v68, *v70, *v85, *v87, *v88, *v89, *v90, *v91, *v92,
        *v94, *v109, *v111, *v112, *v113, *v114, *v115, *v116, *v118, *v143, *v145, *v146, *v147, *v148,
        *v149, *v150, *v152, *v174, *v176, *v177, *v178, *v179, *v180, *v181, *v183, *v217, *v219, *v220,
        *v221, *v222, *v223, *v224, *v226;
    uint16_t v14, v20, v22, v27, v31, v35, v38, v42, v45, v50, v55, v79, v132, v136, v163, v167, v190,
        v194, v206, v210;
    struct s_1415ccdc0_44 *v49;
    struct s_1415ccdc0_45 *v56, *v80, *v103, *v138, *v169, *v212;
    struct s_1415ccdc0_46 *v58, *v59, *v82, *v83, *v106, *v107, *v140, *v141, *v171, *v172, *v214, *v215;
    struct s_14248ca90_1 *v71;
    struct s_14248ca90_1 *v95;
    struct s_1415ccdc0_48 *v98;
    struct s_1415ccdc0_49 *v119, *v120;
    struct class_1461e0498 *v121, *v126, *v127;
    struct s_1415ccdc0_51 *v122, *v130, *v153;
    struct class_1461e0498 *v123, *v156, *v157;
    struct s_1415ccdc0_52 *v124, *v161, *v184, *v188;
    struct s_1415ccdc0_53 *v125, *v129;
    struct s_1415ccdc0_54 *v131;
    struct s_1415ccdc0_55 *v158, *v159;
    struct s_1415ccdc0_56 *v162;
    struct s_1415ccdc0_57 *v189, *v199;
    struct s_1415ccdc0_61 *v198, *v228;
    struct s_1415ccdc0_62 *v202, *v227;
    struct s_1415ccdc0_63 *v203;
    struct s_1415ccdc0_65 *v204;
    struct s_1415ccdc0_66 *v205;
    uint8_t local_80[6];
    uint8_t local_79[57];

    v1 = this->f0x1c_8;
    if ((uint8_t)sub_145374ff0(v1) == 0) {
        return;
    }
    if (this->f0x248_64 == 0) {
        return;
    }
    if (this->f0x8_32 == 0) {
        return;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_144fd8570(((struct s_1416ef290_41 *)(*(uint64_u *)&g_1484d5f40)), 0);
        v2 = (uint8_t)v3 ^ 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    if (this->f0x11_8 != 1) {
        *(uint32_u *)&local_79[13] = 0;
    } else {
        v5 = ((struct class_1463def10 *)(*(ptr_u *)&g_14ab7f990));
        *(uint32_u *)&local_79[13] = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5->f0x184_32 != 1);
    }
    v6 = (struct s_1415ccdc0_35 *)v4->f0x12a8_64;
    v7 = *(uint32_u *)&g_14a210d14;
    if (this->f0xf_8 != 1) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64)));
    }
    v9 = ((char *)((void *)this)) + ((int64_t)v7 << 3);
    v10 = *(uint64_u *)(((char *)(v9)) + 584);
    v11 = *(uint64_u *)(((char *)(v9)) + 600);
    v12 = this->f0x2a8_64;
    v13 = this->f0x2b0_64;
    v6->f0x1220c_8 = 0;
    *(uint64_u *)&local_79[33] = v10;
    *(uint64_u *)&local_79[25] = v11;
    sub_140f66b90();
    v14 = this->f0x316_16;
    if (v14 != 0) {
        v15 = (uint32_t)v14 >> 2;
        v16 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149188b60 + 8) + 40);
        v17 = (uint64_t)v6 + (v15 << 3) + 64;
        if (*(uint64_u *)v17 != v16) {
            *(uint64_u *)v17 = v16;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v14 & 3));
            sub_144d9dcb0(v6, v14, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v15 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)this->sub_140f67a80() == 0) {
        v18 = *(uint64_u *)&local_79[33];
        v19 = *(uint64_u *)&local_79[25];
        *(uint64_u *)&local_79[25] = v12;
        *(uint64_u *)&local_79[33] = v13;
        *(uint64_u *)&local_79[17] = v18;
        v12 = v19;
    } else {
        *(uint64_u *)&local_79[17] = v13;
    }
    v20 = this->f0x32e_16;
    if (v20 != 0) {
        v21 = (uint64_t)v6 + ((uint64_t)((uint32_t)v20 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v21 != v12) {
            *(uint64_u *)v21 = v12;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v20 & 3));
        }
    }
    *(uint64_u *)&local_79[49] = v12;
    v22 = this->f0x310_16;
    v23 = 1 - v7;
    if (v22 != 0) {
        v24 = (uint32_t)v22 >> 2;
        v25 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (v23 << 3) + 584) + 8) + 40);
        v26 = (uint64_t)v6 + (v24 << 3) + 64;
        if (*(uint64_u *)v26 != v25) {
            *(uint64_u *)v26 = v25;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v22 & 3));
            sub_144d9dcb0(v6, v22, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v24 << 1) + 0x6200) = 0;
        }
    }
    v27 = this->f0x312_16;
    if (v27 != 0) {
        v28 = (uint32_t)v27 >> 2;
        v29 = *(uint64_u *)(*(uint64_u *)(this->f0x2d8_64 + 8) + 40);
        v30 = (uint64_t)v6 + (v28 << 3) + 64;
        if (*(uint64_u *)v30 != v29) {
            *(uint64_u *)v30 = v29;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v6, v27, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v28 << 1) + 0x6200) = 0;
        }
    }
    v31 = this->f0x314_16;
    if (v31 != 0) {
        v32 = (uint32_t)v31 >> 2;
        v33 = *(uint64_u *)(*(uint64_u *)(this->f0x2e8_64 + 8) + 40);
        v34 = (uint64_t)v6 + (v32 << 3) + 64;
        if (*(uint64_u *)v34 != v33) {
            *(uint64_u *)v34 = v33;
            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            sub_144d9dcb0(v6, v31, 0);
            *(uint16_u *)(((char *)((void *)v6)) + (v32 << 1) + 0x6200) = 0;
        }
    }
    if ((uint8_t)sub_144fd1a30(this->f0x8_32, ((struct class_1461e0498 *)(this->f0x248_64))) != 0) {
        v35 = this->f0x33a_16;
        if (v35 != 0) {
            v36 = *(uint64_u *)(((char *)(v9)) + 696);
            v37 = (uint64_t)v6 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v37 != v36) {
                *(uint64_u *)v37 = v36;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
            }
        }
        v38 = this->f0x31c_16;
        if (v38 != 0) {
            v39 = (uint32_t)v38 >> 2;
            v40 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)((void *)this)) + (v23 << 3) + 712) + 8) + 40);
            v41 = (uint64_t)v6 + (v39 << 3) + 64;
            if (*(uint64_u *)v41 != v40) {
                *(uint64_u *)v41 = v40;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v38 & 3));
                sub_144d9dcb0(v6, v38, 0);
                *(uint16_u *)(((char *)((void *)v6)) + (v39 << 1) + 0x6200) = 0;
            }
        }
    }
    if ((uint8_t)v8 != 0) {
        v42 = this->f0x336_16;
        if (v42 != 0) {
            v43 = this->f0x270_64;
            v44 = (uint64_t)v6 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v44 != v43) {
                *(uint64_u *)v44 = v43;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
            }
        }
        v45 = this->f0x338_16;
        if (v45 != 0) {
            v46 = this->f0x290_64;
            v47 = (uint64_t)v6 + ((uint64_t)((uint32_t)v45 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v47 != v46) {
                *(uint64_u *)v47 = v46;
                v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v45 & 3));
            }
        }
    }
    this->sub_1406b6ef0(0);
    v48 = this->f0x8_32;
    *(uint32_u *)&local_79[1] = (uint32_t)sub_143283fc0(v48, local_79);
    v49 = ((struct s_140f675d0_43 *)(*(ptr_u *)&g_148d7aad0));
    *(uint32_u *)&local_79[45] = v8;
    if (v49 != NULL) {
        if (v49->f0x108_8 == 1) {
            v50 = this->f0x324_16;
            if (v50 != 0) {
                v51 = v49->f0x48_64;
                v52 = (uint32_t)v50 >> 2;
                v53 = (uint64_t)v6 + (v52 << 3) + 64;
                if (*(uint64_u *)v53 != v51) {
                    *(uint64_u *)v53 = v51;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v50 & 3));
                    sub_144d9dcb0(v6, v50, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v52 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)local_79 == 0) {
                v54 = 0;
                for (;;) {
                    if ((uint32_t)v54 != 0) {
                        this->sub_1406b6ef0(0);
                    }
                    *(uint32_u *)local_80 = v54 + 22;
                    v55 = this->f0x33e_16;
                    if (v55 != 0) {
                        sub_144da8e20(v6, v55, sub_144e3d460(v6, v55, local_80, 4));
                        *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)((uint32_t)v55 >> 2) << 1) + 0x70c0) = 0;
                    }
                    v56 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                    v57 = v56->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v56->f0xc68_64 + ((uint64_t)this->f0x30b_8 << 2)) >> 15) & 0x1ff) + (uint32_t)((uint64_t)v2 * 5 + 2) + (uint32_t)v54) * 24;
                    v6->f0x12298_64 = v57;
                    v58 = ((struct s_140032520_39 *)(*(ptr_u *)(v56->f0xc60_64 + ((uint64_t)*(uint8_t *)(v57 + 5) << 3))));
                    v59 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                    if (v59 != v58) {
                        if (v58 == NULL || v59 == NULL) {
                            v60 = 0x700002f0ff;
                        } else {
                            v61 = (void *)v59->f0xe8_64;
                            if (v61 == NULL) {
                                v62 = 4113;
                            } else {
                                v63 = (void *)v58->f0xe8_64;
                                if (v63 == NULL) {
                                    v62 = 4113;
                                } else if (*(uint64_u *)v61 != *(uint64_u *)v63) {
                                    v62 = 4113;
                                } else if (v58->f0x108_8 != v59->f0x108_8) {
                                    v62 = 4113;
                                } else {
                                    v62 = 0;
                                }
                            }
                            v64 = (void *)v59->f0xf0_64;
                            if (v64 == NULL) {
                                v62 = v62 | 0x2022;
                            } else {
                                v65 = (void *)v58->f0xf0_64;
                                if (v65 == NULL) {
                                    v62 = v62 | 0x2022;
                                } else if (*(uint64_u *)v64 != *(uint64_u *)v65) {
                                    v62 = v62 | 0x2022;
                                } else if (v58->f0x109_8 != v59->f0x109_8) {
                                    v62 = v62 | 0x2022;
                                }
                            }
                            v66 = (void *)v59->f0xf8_64;
                            if (v66 == NULL) {
                                v62 = v62 | 0x4044;
                            } else {
                                v67 = (void *)v58->f0xf8_64;
                                if (v67 == NULL) {
                                    v62 = v62 | 0x4044;
                                } else if (*(uint64_u *)v66 != *(uint64_u *)v67) {
                                    v62 = v62 | 0x4044;
                                } else if (v58->f0x10a_8 != v59->f0x10a_8) {
                                    v62 = v62 | 0x4044;
                                }
                            }
                            v68 = (void *)v59->f0x100_64;
                            if (v68 == NULL) {
                                v69 = v62 | 0x8088;
                                v60 = v69 | 0x20000;
                            } else {
                                v70 = (void *)v58->f0x100_64;
                                if (v70 == NULL) {
                                    v62 = v62 | 0x8088;
                                } else if (*(uint64_u *)v68 != *(uint64_u *)v70) {
                                    v62 = v62 | 0x8088;
                                } else if (v58->f0x10b_8 != v59->f0x10b_8) {
                                    v62 = v62 | 0x8088;
                                }
                                v60 = v62 | 0x20000;
                            }
                        }
                        v6->f0x10_64 = (uint64_t)v58;
                        v6->f0x20_64 = v6->f0x20_64 | v60;
                    }
                    v71 = ((struct s_140094360_1 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 16)));
                    v72 = *(uint32_u *)local_80 << 5;
                    v6->f0x121a4_8 = 1;
                    sub_14248ca90(v6, v71, v72);
                    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0) {
                        v73 = v55;
                        goto continue_b155;
                    }
                    if ((uint8_t)sub_144e88f60(v6) == 0) {
                        v73 = v55;
                        goto continue_b155;
                    }
                    v73 = v6->f0x12198_64;
                    while ((*(uint32_u *)v73 & 0xe000000) != 0x2000000) {
                        sub_140037a50(((void *)(v73)), 0, 1);
                    }
                    sub_140056cb0(v6, __noarg, __noarg);
                continue_b155:
                    if ((uint32_t)v54 != 2) {
                        v54 = (uint32_t)v54 + 1;
                    } else {
                        break;
                    }
                }
            } else {
                v74 = 0;
                do {
                    if (v74 == 0) {
                        *(uint32_u *)local_80 = 19;
                        v75 = 0;
                    } else {
                        this->sub_1406b6ef0(0);
                        v76 = v74 & 1;
                        v77 = v76 ^ 0x13;
                        v78 = -v76 & *(uint32_u *)&local_79[1];
                        *(uint32_u *)local_80 = v77;
                        if (v74 == 1) {
                            v75 = v78;
                        } else {
                            *(uint32_u *)local_80 = v77 + 2;
                            v75 = v78 + 2;
                        }
                    }
                    v79 = this->f0x33e_16;
                    if (v79 != 0) {
                        sub_144da8e20(v6, v79, sub_144e3d460(v6, v79, local_80, 4));
                        *(uint16_u *)(((char *)((void *)v6)) + ((uint64_t)((uint32_t)v79 >> 2) << 1) + 0x70c0) = 0;
                    }
                    v80 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                    v81 = v80->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v80->f0xc68_64 + ((uint64_t)this->f0x309_8 << 2)) >> 15) & 0x1ff) + v75) * 24;
                    v6->f0x12298_64 = v81;
                    v82 = ((struct s_140032520_39 *)(*(ptr_u *)(v80->f0xc60_64 + ((uint64_t)*(uint8_t *)(v81 + 5) << 3))));
                    v83 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                    if (v83 != v82) {
                        if (v82 == NULL || v83 == NULL) {
                            v84 = 0x700002f0ff;
                        } else {
                            v85 = (void *)v83->f0xe8_64;
                            if (v85 == NULL) {
                                v86 = 4113;
                            } else {
                                v87 = (void *)v82->f0xe8_64;
                                if (v87 == NULL) {
                                    v86 = 4113;
                                } else if (*(uint64_u *)v85 != *(uint64_u *)v87) {
                                    v86 = 4113;
                                } else if (v82->f0x108_8 != v83->f0x108_8) {
                                    v86 = 4113;
                                } else {
                                    v86 = 0;
                                }
                            }
                            v88 = (void *)v83->f0xf0_64;
                            if (v88 == NULL) {
                                v86 = v86 | 0x2022;
                            } else {
                                v89 = (void *)v82->f0xf0_64;
                                if (v89 == NULL) {
                                    v86 = v86 | 0x2022;
                                } else if (*(uint64_u *)v88 != *(uint64_u *)v89) {
                                    v86 = v86 | 0x2022;
                                } else if (v82->f0x109_8 != v83->f0x109_8) {
                                    v86 = v86 | 0x2022;
                                }
                            }
                            v90 = (void *)v83->f0xf8_64;
                            if (v90 == NULL) {
                                v86 = v86 | 0x4044;
                            } else {
                                v91 = (void *)v82->f0xf8_64;
                                if (v91 == NULL) {
                                    v86 = v86 | 0x4044;
                                } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                                    v86 = v86 | 0x4044;
                                } else if (v82->f0x10a_8 != v83->f0x10a_8) {
                                    v86 = v86 | 0x4044;
                                }
                            }
                            v92 = (void *)v83->f0x100_64;
                            if (v92 == NULL) {
                                v93 = v86 | 0x8088;
                                v84 = v93 | 0x20000;
                            } else {
                                v94 = (void *)v82->f0x100_64;
                                if (v94 == NULL) {
                                    v86 = v86 | 0x8088;
                                } else if (*(uint64_u *)v92 != *(uint64_u *)v94) {
                                    v86 = v86 | 0x8088;
                                } else if (v82->f0x10b_8 != v83->f0x10b_8) {
                                    v86 = v86 | 0x8088;
                                }
                                v84 = v86 | 0x20000;
                            }
                        }
                        v6->f0x10_64 = (uint64_t)v82;
                        v6->f0x20_64 = v6->f0x20_64 | v84;
                    }
                    v95 = ((struct s_140094360_1 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 16)));
                    v96 = *(uint32_u *)local_80 << 5;
                    v6->f0x121a4_8 = 1;
                    sub_14248ca90(v6, v95, v96);
                    if ((*(uint32_u *)v6->f0x12198_64 & 0xc000000) != 0) goto continue_b87;
                    if ((uint8_t)sub_144e88f60(v6) == 0) goto continue_b87;
                    v97 = v6->f0x12198_64;
                    while ((*(uint32_u *)v97 & 0xe000000) != 0x2000000) {
                        sub_140037a50(((void *)(v97)), 0, 1);
                    }
                    sub_140056cb0(v6, __noarg, __noarg);
                continue_b87:
                    v74 = v74 + 1;
                } while (v74 != 4);
                v73 = (uint64_t)local_80;
            }
            v98 = ((struct s_1415ccdc0_45 *)(*(ptr_u *)&local_79[17]));
            v6->f0x1220c_8 = 1;
            if (v98 == NULL) goto L_b164;
            goto L_b162;
        }
    }
    v99 = v48 - 2;
    if (v99 > 7) {
        v100 = 0;
        v101 = 0;
    } else {
        v102 = (uint64_t)v99 << 2;
        v100 = *(uint32_u *)(g_1463defd8 + v102);
        v101 = *(uint32_u *)(g_1463defb8 + v102);
    }
    v103 = (struct s_1415ccdc0_45 *)this->f0x240_64;
    v104 = *(uint32_u *)(v103->f0xc68_64 + ((uint64_t)*(uint8_t *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)*(uint8_t *)local_79 ^ 1) << 1) + 776) << 2)) >> 15;
    v105 = v103->f0xc70_64 + (uint64_t)((v104 & 0x1ff) + *(uint32_u *)&local_79[1]) * 24;
    v6->f0x12298_64 = v105;
    v106 = ((struct s_140032520_39 *)(*(ptr_u *)(v103->f0xc60_64 + ((uint64_t)*(uint8_t *)(v105 + 5) << 3))));
    v107 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
    if (v107 != v106) {
        if (v106 == NULL || v107 == NULL) {
            v108 = 0x700002f0ff;
        } else {
            v109 = (void *)v107->f0xe8_64;
            if (v109 == NULL) {
                v110 = 4113;
            } else {
                v111 = (void *)v106->f0xe8_64;
                if (v111 == NULL) {
                    v110 = 4113;
                } else if (*(uint64_u *)v109 != *(uint64_u *)v111) {
                    v110 = 4113;
                } else if (v106->f0x108_8 != v107->f0x108_8) {
                    v110 = 4113;
                } else {
                    v110 = 0;
                }
            }
            v112 = (void *)v107->f0xf0_64;
            if (v112 == NULL) {
                v110 = v110 | 0x2022;
            } else {
                v113 = (void *)v106->f0xf0_64;
                if (v113 == NULL) {
                    v110 = v110 | 0x2022;
                } else if (*(uint64_u *)v112 != *(uint64_u *)v113) {
                    v110 = v110 | 0x2022;
                } else if (v106->f0x109_8 != v107->f0x109_8) {
                    v110 = v110 | 0x2022;
                }
            }
            v114 = (void *)v107->f0xf8_64;
            if (v114 == NULL) {
                v110 = v110 | 0x4044;
            } else {
                v115 = (void *)v106->f0xf8_64;
                if (v115 == NULL) {
                    v110 = v110 | 0x4044;
                } else if (*(uint64_u *)v114 != *(uint64_u *)v115) {
                    v110 = v110 | 0x4044;
                } else if (v106->f0x10a_8 != v107->f0x10a_8) {
                    v110 = v110 | 0x4044;
                }
            }
            v116 = (void *)v107->f0x100_64;
            if (v116 == NULL) {
                v117 = v110 | 0x8088;
                v108 = v117 | 0x20000;
            } else {
                v118 = (void *)v106->f0x100_64;
                if (v118 == NULL) {
                    v110 = v110 | 0x8088;
                } else if (*(uint64_u *)v116 != *(uint64_u *)v118) {
                    v110 = v110 | 0x8088;
                } else if (v106->f0x10b_8 != v107->f0x10b_8) {
                    v110 = v110 | 0x8088;
                }
                v108 = v110 | 0x20000;
            }
        }
        v6->f0x10_64 = (uint64_t)v106;
        v6->f0x20_64 = v6->f0x20_64 | v108;
    }
    v98 = ((struct s_1415ccdc0_45 *)(*(ptr_u *)&local_79[17]));
    v119 = (struct s_1415ccdc0_49 *)v98->f0x8_64;
    sub_143284920(v6, v119->f0x38_16, v119->f0x3a_16, v98->f0x12_8, v101, v100, 1);
    v6->f0x1220c_8 = 1;
    v73 = v99;
L_b162:
    v120 = (struct s_1415ccdc0_49 *)v98->f0x8_64;
    if ((uint16_t)(v120->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_80[4] = v98->f0x1c_16;
        *(uint32_u *)local_80 = v98->f0x18_32;
        v6->f0x121a4_8 = 1;
        sub_144dbce00(v6, 0, v120, ((struct s_140037f30_1 *)(local_80)), 259);
    }
L_b164:
    if (*(uint8_t *)&local_79[45] != 0) {
        v121 = (struct class_1461e0498 *)this->f0x268_64;
        if (v121 != NULL) {
            v122 = (struct s_1415ccdc0_51 *)v121->f0x8_64;
            if ((uint16_t)(v122->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_80[4] = v121->f0x1c_16;
                *(uint32_u *)local_80 = v121->f0x18_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, ((struct s_140032520_39 *)(v122)), ((struct s_140037f30_1 *)(local_80)), 259);
            }
        }
        v123 = (struct class_1461e0498 *)this->f0x288_64;
        if (v123 == NULL) {
            *(uint64_u *)&local_79[1] = 0;
        } else {
            v124 = (struct s_1415ccdc0_52 *)v123->f0x8_64;
            if ((uint16_t)(v124->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                *(ptr_u *)&local_79[1] = v123;
            } else {
                *(uint16_u *)&local_80[4] = v123->f0x1c_16;
                *(uint32_u *)local_80 = v123->f0x18_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, v124, ((struct s_140037f30_1 *)(local_80)), 259);
                *(uint64_u *)&local_79[1] = this->f0x288_64;
            }
        }
        if (this->f0x13_8 == 1) {
            v125 = (struct s_1415ccdc0_53 *)this->f0x280_64;
            v126 = (struct class_1461e0498 *)this->f0x278_64;
            v127 = (struct class_1461e0498 *)this->f0x268_64;
            v128 = 1;
            v129 = (struct s_1415ccdc0_53 *)this->f0x270_64;
            for (;;) {
                if (v127 != NULL) {
                    v130 = (struct s_1415ccdc0_51 *)v127->f0x8_64;
                    if ((uint16_t)(v130->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v127->f0x1c_16;
                        *(uint32_u *)local_80 = v127->f0x18_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 0, ((struct s_140032520_39 *)(v130)), ((struct s_140037f30_1 *)(local_80)), 259);
                    }
                }
                if (v125 != NULL) {
                    v131 = (struct s_1415ccdc0_54 *)v125->f0x8_64;
                    if ((uint16_t)(v131->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v125->f0x16_16;
                        *(uint32_u *)local_80 = v125->f0x12_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 1, ((struct s_140032520_39 *)(v131)), ((struct s_140037f30_1 *)(local_80)), 261);
                    }
                }
                v132 = this->f0x310_16;
                if (v132 != 0) {
                    v133 = (uint32_t)v132 >> 2;
                    v134 = *(uint64_u *)(v127->f0x8_64 + 40);
                    v135 = (uint64_t)v6 + (v133 << 3) + 64;
                    if (*(uint64_u *)v135 != v134) {
                        *(uint64_u *)v135 = v134;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v132 & 3));
                        sub_144d9dcb0(v6, v132, 0);
                        *(uint16_u *)(((char *)((void *)v6)) + (v133 << 1) + 0x6200) = 0;
                    }
                }
                v136 = this->f0x32e_16;
                if (v136 != 0) {
                    v137 = (uint64_t)v6 + ((uint64_t)((uint32_t)v136 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v137 != (uint64_t)v125) {
                        *(ptr_u *)v137 = v125;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v136 & 3));
                    }
                }
                v138 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                v139 = v138->f0xc70_64 + (((*(uint32_u *)(v138->f0xc68_64 + ((uint64_t)this->f0x30c_8 << 2)) >> 15) & 0x1ff) + ((uint64_t)((uint32_t)v128 & 1) << 1) + 1) * 24;
                v6->f0x12298_64 = v139;
                v140 = ((struct s_140032520_39 *)(*(ptr_u *)(v138->f0xc60_64 + ((uint64_t)*(uint8_t *)(v139 + 5) << 3))));
                v141 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                if (v141 == v140) goto continue_b213;
                if (v140 == NULL || v141 == NULL) {
                    v142 = 0x700002f0ff;
                } else {
                    v143 = (void *)v141->f0xe8_64;
                    if (v143 == NULL) {
                        v144 = 4113;
                    } else {
                        v145 = (void *)v140->f0xe8_64;
                        if (v145 == NULL) {
                            v144 = 4113;
                        } else if (*(uint64_u *)v143 != *(uint64_u *)v145) {
                            v144 = 4113;
                        } else if (v140->f0x108_8 != v141->f0x108_8) {
                            v144 = 4113;
                        } else {
                            v144 = 0;
                        }
                    }
                    v146 = (void *)v141->f0xf0_64;
                    if (v146 == NULL) {
                        v144 = v144 | 0x2022;
                    } else {
                        v147 = (void *)v140->f0xf0_64;
                        if (v147 == NULL) {
                            v144 = v144 | 0x2022;
                        } else if (*(uint64_u *)v146 != *(uint64_u *)v147) {
                            v144 = v144 | 0x2022;
                        } else if (v140->f0x109_8 != v141->f0x109_8) {
                            v144 = v144 | 0x2022;
                        }
                    }
                    v148 = (void *)v141->f0xf8_64;
                    if (v148 == NULL) {
                        v144 = v144 | 0x4044;
                    } else {
                        v149 = (void *)v140->f0xf8_64;
                        if (v149 == NULL) {
                            v144 = v144 | 0x4044;
                        } else if (*(uint64_u *)v148 != *(uint64_u *)v149) {
                            v144 = v144 | 0x4044;
                        } else if (v140->f0x10a_8 != v141->f0x10a_8) {
                            v144 = v144 | 0x4044;
                        }
                    }
                    v150 = (void *)v141->f0x100_64;
                    if (v150 == NULL) {
                        v151 = v144 | 0x8088;
                        v142 = v151 | 0x20000;
                    } else {
                        v152 = (void *)v140->f0x100_64;
                        if (v152 == NULL) {
                            v144 = v144 | 0x8088;
                        } else if (*(uint64_u *)v150 != *(uint64_u *)v152) {
                            v144 = v144 | 0x8088;
                        } else if (v140->f0x10b_8 != v141->f0x10b_8) {
                            v144 = v144 | 0x8088;
                        }
                        v142 = v144 | 0x20000;
                    }
                }
                v6->f0x10_64 = (uint64_t)v140;
                v6->f0x20_64 = v6->f0x20_64 | v142;
            continue_b213:
                v153 = (struct s_1415ccdc0_51 *)v126->f0x8_64;
                sub_143284920(v6, v153->f0x38_16, v153->f0x3a_16, v126->f0x12_8, 0, 0, 0);
                if ((v128 & 1) != 0) {
                    v128 = 0;
                    v154 = (uint64_t)v129;
                    v129 = v125;
                    v125 = (struct s_1415ccdc0_53 *)v154;
                    v155 = (uint64_t)v127;
                    v127 = v126;
                    v126 = (struct class_1461e0498 *)v155;
                } else {
                    v73 = 0;
                    break;
                }
            }
        }
        if (this->f0x12_8 == 1) {
            v156 = (struct class_1461e0498 *)this->f0x288_64;
            if ((int32_t)this->f0x24_32 < 1) {
                if (v156 == NULL) {
                    *(uint64_u *)&local_79[1] = 0;
                    goto L_b261;
                }
                v157 = v156;
            } else {
                v158 = (struct s_1415ccdc0_55 *)this->f0x2a0_64;
                v157 = (struct class_1461e0498 *)this->f0x298_64;
                v159 = (struct s_1415ccdc0_55 *)this->f0x290_64;
                v160 = 0;
                for (;;) {
                    if (v156 != NULL) {
                        v161 = (struct s_1415ccdc0_52 *)v156->f0x8_64;
                        if ((uint16_t)(v161->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            *(uint16_u *)&local_80[4] = v156->f0x1c_16;
                            *(uint32_u *)local_80 = v156->f0x18_32;
                            v6->f0x121a4_8 = 1;
                            sub_144dbce00(v6, 0, v161, ((struct s_140037f30_1 *)(local_80)), 259);
                        }
                    }
                    if (v158 != NULL) {
                        v162 = (struct s_1415ccdc0_56 *)v158->f0x8_64;
                        if ((uint16_t)(v162->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                            *(uint16_u *)&local_80[4] = v158->f0x16_16;
                            *(uint32_u *)local_80 = v158->f0x12_32;
                            v6->f0x121a4_8 = 1;
                            sub_144dbce00(v6, 1, ((struct s_140032520_39 *)(v162)), ((struct s_140037f30_1 *)(local_80)), 261);
                        }
                    }
                    v163 = this->f0x31a_16;
                    if (v163 != 0) {
                        v164 = (uint32_t)v163 >> 2;
                        v165 = *(uint64_u *)(v156->f0x8_64 + 40);
                        v166 = (uint64_t)v6 + (v164 << 3) + 64;
                        if (*(uint64_u *)v166 != v165) {
                            *(uint64_u *)v166 = v165;
                            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v163 & 3));
                            sub_144d9dcb0(v6, v163, 0);
                            *(uint16_u *)(((char *)((void *)v6)) + (v164 << 1) + 0x6200) = 0;
                        }
                    }
                    v167 = this->f0x338_16;
                    if (v167 != 0) {
                        v168 = (uint64_t)v6 + ((uint64_t)((uint32_t)v167 >> 2) << 3) + 0x39c0;
                        if (*(uint64_u *)v168 != (uint64_t)v158) {
                            *(ptr_u *)v168 = v158;
                            v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v167 & 3));
                        }
                    }
                    v169 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                    v170 = v169->f0xc70_64 + (uint64_t)((*(uint32_u *)(v169->f0xc68_64 + ((uint64_t)this->f0x30c_8 << 2)) >> 15) & 0x1ff) * 24;
                    v6->f0x12298_64 = v170 + 48;
                    v171 = ((struct s_140032520_39 *)(*(ptr_u *)(v169->f0xc60_64 + ((uint64_t)*(uint8_t *)(v170 + 53) << 3))));
                    v172 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                    if (v172 == v171) goto continue_b255;
                    if (v171 == NULL || v172 == NULL) {
                        v173 = 0x700002f0ff;
                    } else {
                        v174 = (void *)v172->f0xe8_64;
                        if (v174 == NULL) {
                            v175 = 4113;
                        } else {
                            v176 = (void *)v171->f0xe8_64;
                            if (v176 == NULL) {
                                v175 = 4113;
                            } else if (*(uint64_u *)v174 != *(uint64_u *)v176) {
                                v175 = 4113;
                            } else if (v171->f0x108_8 != v172->f0x108_8) {
                                v175 = 4113;
                            } else {
                                v175 = 0;
                            }
                        }
                        v177 = (void *)v172->f0xf0_64;
                        if (v177 == NULL) {
                            v175 = v175 | 0x2022;
                        } else {
                            v178 = (void *)v171->f0xf0_64;
                            if (v178 == NULL) {
                                v175 = v175 | 0x2022;
                            } else if (*(uint64_u *)v177 != *(uint64_u *)v178) {
                                v175 = v175 | 0x2022;
                            } else if (v171->f0x109_8 != v172->f0x109_8) {
                                v175 = v175 | 0x2022;
                            }
                        }
                        v179 = (void *)v172->f0xf8_64;
                        if (v179 == NULL) {
                            v175 = v175 | 0x4044;
                        } else {
                            v180 = (void *)v171->f0xf8_64;
                            if (v180 == NULL) {
                                v175 = v175 | 0x4044;
                            } else if (*(uint64_u *)v179 != *(uint64_u *)v180) {
                                v175 = v175 | 0x4044;
                            } else if (v171->f0x10a_8 != v172->f0x10a_8) {
                                v175 = v175 | 0x4044;
                            }
                        }
                        v181 = (void *)v172->f0x100_64;
                        if (v181 == NULL) {
                            v182 = v175 | 0x8088;
                            v173 = v182 | 0x20000;
                        } else {
                            v183 = (void *)v171->f0x100_64;
                            if (v183 == NULL) {
                                v175 = v175 | 0x8088;
                            } else if (*(uint64_u *)v181 != *(uint64_u *)v183) {
                                v175 = v175 | 0x8088;
                            } else if (v171->f0x10b_8 != v172->f0x10b_8) {
                                v175 = v175 | 0x8088;
                            }
                            v173 = v175 | 0x20000;
                        }
                    }
                    v6->f0x10_64 = (uint64_t)v171;
                    v6->f0x20_64 = v6->f0x20_64 | v173;
                continue_b255:
                    v184 = (struct s_1415ccdc0_52 *)v157->f0x8_64;
                    sub_143284920(v6, v184->f0x38_16, v184->f0x3a_16, v157->f0x12_8, 0, 0, 1);
                    v185 = v160 + 1;
                    if (v185 < (int32_t)this->f0x24_32) {
                        v160 = v185;
                        v186 = (uint64_t)v159;
                        v159 = v158;
                        v158 = (struct s_1415ccdc0_55 *)v186;
                        v187 = (uint64_t)v156;
                        v156 = v157;
                        v157 = (struct class_1461e0498 *)v187;
                    } else {
                        break;
                    }
                }
                v73 = (uint32_t)v185;
            }
            v188 = (struct s_1415ccdc0_52 *)v157->f0x8_64;
            *(ptr_u *)&local_79[1] = v157;
            if ((uint16_t)(v188->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_80[4] = v157->f0x1c_16;
                *(uint32_u *)local_80 = v157->f0x18_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, v188, ((struct s_140037f30_1 *)(local_80)), 259);
            }
        }
    L_b261:
        v189 = ((struct s_1415ccdc0_57 *)(*(ptr_u *)&local_79[33]));
        if (this->f0x10_8 == 1) {
            v190 = this->f0x31a_16;
            if (v190 != 0) {
                v191 = (uint32_t)v190 >> 2;
                v192 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_79[1] + 8) + 40);
                v193 = (uint64_t)v6 + (v191 << 3) + 64;
                if (*(uint64_u *)v193 != v192) {
                    *(uint64_u *)v193 = v192;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v190 & 3));
                    sub_144d9dcb0(v6, v190, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v191 << 1) + 0x6200) = 0;
                }
            }
            v194 = this->f0x320_16;
            if (v194 != 0) {
                v195 = (uint32_t)v194 >> 2;
                v196 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
                v197 = (uint64_t)v6 + (v195 << 3) + 64;
                if (*(uint64_u *)v197 != v196) {
                    *(uint64_u *)v197 = v196;
                    v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v194 & 3));
                    sub_144d9dcb0(v6, v194, 0);
                    *(uint16_u *)(((char *)((void *)v6)) + (v195 << 1) + 0x6200) = 0;
                }
            }
            v198 = ((struct class_146197d60 *)(*(ptr_u *)&local_79[25]));
            v199 = ((struct s_1415ccdc0_57 *)(*(ptr_u *)&local_79[17]));
            v200 = 4;
            v201 = 1;
            for (;;) {
                if (v199 != NULL) {
                    v202 = (struct s_1415ccdc0_62 *)v199->f0x8_64;
                    if ((uint16_t)(v202->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v199->f0x1c_16;
                        *(uint32_u *)local_80 = v199->f0x18_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 0, ((struct s_140032520_39 *)(v202)), ((struct s_140037f30_1 *)(local_80)), 259);
                    }
                }
                if (v198 != NULL) {
                    v203 = (struct s_1415ccdc0_63 *)v198->f0x8_64;
                    if ((uint16_t)(v203->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v198->f0x16_16;
                        *(uint32_u *)local_80 = v198->f0x12_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 1, ((struct s_140032520_39 *)(v203)), ((struct s_140037f30_1 *)(local_80)), 261);
                    }
                }
                v204 = ((struct s_1401218b0_32 *)(*(ptr_u *)(*(uint64_u *)&g_148d7aad0 + 40)));
                if (v204 != NULL) {
                    v205 = (struct s_1415ccdc0_66 *)v204->f0x8_64;
                    if ((uint16_t)(v205->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        *(uint16_u *)&local_80[4] = v204->f0x16_16;
                        *(uint32_u *)local_80 = v204->f0x12_32;
                        v6->f0x121a4_8 = 1;
                        sub_144dbce00(v6, 1, v205, ((struct s_140037f30_1 *)(local_80)), 261);
                    }
                }
                v206 = this->f0x310_16;
                if (v206 != 0) {
                    v207 = (uint32_t)v206 >> 2;
                    v208 = *(uint64_u *)(v199->f0x8_64 + 40);
                    v209 = (uint64_t)v6 + (v207 << 3) + 64;
                    if (*(uint64_u *)v209 != v208) {
                        *(uint64_u *)v209 = v208;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)1 << ((uint8_t)v206 & 3));
                        sub_144d9dcb0(v6, v206, 0);
                        *(uint16_u *)(((char *)((void *)v6)) + (v207 << 1) + 0x6200) = 0;
                    }
                }
                v210 = this->f0x32e_16;
                if (v210 != 0) {
                    v211 = (uint64_t)v6 + ((uint64_t)((uint32_t)v210 >> 2) << 3) + 0x39c0;
                    if (*(uint64_u *)v211 != (uint64_t)v198) {
                        *(ptr_u *)v211 = v198;
                        v6->f0x20_64 = v6->f0x20_64 | ((uint64_t)16 << ((uint8_t)v210 & 3));
                    }
                }
                v212 = (struct s_1415ccdc0_45 *)this->f0x240_64;
                v213 = v212->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v212->f0xc68_64 + ((uint64_t)this->f0x30c_8 << 2)) >> 15) & 0x1ff) + (*(uint8_t *)&local_79[13] == 0 ? 0 : v200)) * 24;
                v6->f0x12298_64 = v213;
                v214 = ((struct s_140032520_39 *)(*(ptr_u *)(v212->f0xc60_64 + ((uint64_t)*(uint8_t *)(v213 + 5) << 3))));
                v215 = (struct s_1415ccdc0_46 *)v6->f0x10_64;
                if (v215 == v214) goto continue_b310;
                if (v214 == NULL || v215 == NULL) {
                    v216 = 0x700002f0ff;
                } else {
                    v217 = (void *)v215->f0xe8_64;
                    if (v217 == NULL) {
                        v218 = 4113;
                    } else {
                        v219 = (void *)v214->f0xe8_64;
                        if (v219 == NULL) {
                            v218 = 4113;
                        } else if (*(uint64_u *)v217 != *(uint64_u *)v219) {
                            v218 = 4113;
                        } else if (v214->f0x108_8 != v215->f0x108_8) {
                            v218 = 4113;
                        } else {
                            v218 = 0;
                        }
                    }
                    v220 = (void *)v215->f0xf0_64;
                    if (v220 == NULL) {
                        v218 = v218 | 0x2022;
                    } else {
                        v221 = (void *)v214->f0xf0_64;
                        if (v221 == NULL) {
                            v218 = v218 | 0x2022;
                        } else if (*(uint64_u *)v220 != *(uint64_u *)v221) {
                            v218 = v218 | 0x2022;
                        } else if (v214->f0x109_8 != v215->f0x109_8) {
                            v218 = v218 | 0x2022;
                        }
                    }
                    v222 = (void *)v215->f0xf8_64;
                    if (v222 == NULL) {
                        v218 = v218 | 0x4044;
                    } else {
                        v223 = (void *)v214->f0xf8_64;
                        if (v223 == NULL) {
                            v218 = v218 | 0x4044;
                        } else if (*(uint64_u *)v222 != *(uint64_u *)v223) {
                            v218 = v218 | 0x4044;
                        } else if (v214->f0x10a_8 != v215->f0x10a_8) {
                            v218 = v218 | 0x4044;
                        }
                    }
                    v224 = (void *)v215->f0x100_64;
                    if (v224 == NULL) {
                        v225 = v218 | 0x8088;
                        v216 = v225 | 0x20000;
                    } else {
                        v226 = (void *)v214->f0x100_64;
                        if (v226 == NULL) {
                            v218 = v218 | 0x8088;
                        } else if (*(uint64_u *)v224 != *(uint64_u *)v226) {
                            v218 = v218 | 0x8088;
                        } else if (v214->f0x10b_8 != v215->f0x10b_8) {
                            v218 = v218 | 0x8088;
                        }
                        v216 = v218 | 0x20000;
                    }
                }
                v6->f0x10_64 = (uint64_t)v214;
                v6->f0x20_64 = v6->f0x20_64 | v216;
            continue_b310:
                v227 = (struct s_1415ccdc0_62 *)v189->f0x8_64;
                sub_143284920(v6, v227->f0x38_16, v227->f0x3a_16, v189->f0x12_8, 0, 0, 0);
                v228 = ((struct class_146197d60 *)(*(ptr_u *)&local_79[49]));
                *(ptr_u *)&local_79[49] = v198;
                if ((*(uint8_t *)&local_79[13] & v201) != 0) {
                    v198 = v228;
                    v200 = 5;
                    v201 = 0;
                    v229 = (uint64_t)v199;
                    v199 = v189;
                    v189 = (struct s_1415ccdc0_57 *)v229;
                } else {
                    break;
                }
            }
        }
    }
    this->sub_1406b6bd0();
    this->sub_143285420();
    return;
}
