#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c8c300.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/140067900.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1402e3aa0.h"
#include "unsorted/14041aa80.h"
#include "unsorted/140651480.h"
#include "unsorted/14067ad80.h"
#include "unsorted/140989c90.h"
#include "unsorted/140997540.h"
#include "unsorted/140bb83a0.h"
#include "unsorted/140c807d0.h"
#include "unsorted/14112c3a0.h"
#include "unsorted/142970320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6ee0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1455db8cc.h"

void sub_143c8c300(struct s_143c8c300_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v6;
    bool v3;
    uint64_t v4, v5;

    v1 = a1->f0xa60_16;
    v2 = (void *)a1->f0xa58_64;
    v3 = v1 == 0;
    if (!v3) {
        v4 = 0;
        do {
            if (*(uint32_u *)(v2 + (v4 << 2)) == a2) {
                return;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    if (v1 != a1->f0xa62_16) {
        v5 = v1;
        v6 = v2;
    } else {
        v6 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
        if (!v3) {
            memcpy(v6, v2, (uint32_t)v1 << 2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0xa62_16 = v1 + 16;
        a1->f0xa58_64 = (uint64_t)v6;
        v5 = a1->f0xa60_16;
    }
    a1->f0xa60_16 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint16_t)v5 << 2)) = a2;
    return;
}

void sub_143c8c3c0(struct class_1465a8b10 *a1, void *a2, struct s_143c8c3c0_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_143c8c3c0_32 *v3;

    if ((uint8_t)sub_144efb010(a3->f0x9c_32) == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = sub_140651480(a1, a3, 0x2002b, 1, 1, 5);
        if (v2 == 0) {
            v1 = 0x1ffff;
        } else {
            v3 = *(ptr_u *)&g_14ab5cff8;
            v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
        }
    }
    *(uint32_u *)a2 = v1;
    return;
}

uint64_t sub_143c8c440(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a3;
    if (a3 < a1) {
        *(uint64_u *)(a2 + v1 * 36) = 0;
        v1 = v1 * 9;
    }
    return v1;
}

uint64_t sub_143c8c460(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a3;
    if (a3 < a1) {
        *(uint64_u *)(a2 + v1 * 36 + 8) = 0;
        v1 = v1 * 9;
    }
    return v1;
}

void sub_143c8c480(struct s_143c8c480_0 *a1, struct s_143c8c480_1 *a2)
{
    struct s_143c8c480_33 *v1;
    uint32_t v2, v3, v4, v8, v9, v14, v27, v28, v36, v38, v40, v42, v44, v53, v59, v60, v61, v63, v64,
        v72, v81, v82, v104, v113, v114, v115, v117, v118, v125, v133, v134, v152, v164, v169, v177, v178,
        v193, v194, v196, v197, v198, v200, v201, v208, v216, v217, v236, v248, v253, v261, v262, v266,
        v268, v270, v278, v280, v282;
    struct s_143c8c480_35 *v5, *v51, *v108, *v181;
    uint8_t v6, v17, v54, v79, v80, v85, v87, v101, v131, v132, v137, v139, v150, v151, v155, v156, v185,
        v214, v215, v220, v222, v225, v234, v235, v239, v240;
    struct s_143c8c480_36 *v7;
    uint16_t v10, v12, v15, v18, v29, v32, v83, v88, v90, v91, v103, v135, v140, v142, v143, v153, v158,
        v170, v172, v218, v223, v226, v227, v237, v242, v254, v256;
    uint64_t v11, v13, v19, v20, v21, v23, v24, v25, v31, v33, v34, v37, v52, v55, v56, v57, v58, v67,
        v71, v78, v86, v92, v93, v94, v95, v96, v99, v105, v106, v107, v109, v110, v111, v112, v124, v138,
        v144, v145, v146, v147, v148, v157, v160, v161, v162, v165, v166, v167, v171, v174, v175, v180,
        v186, v190, v191, v192, v207, v221, v228, v229, v230, v231, v232, v241, v244, v245, v246, v249,
        v250, v251, v255, v258, v259, v264, v265, v277;
    bool v16, v22, v26, v30, v39, v41, v46, v50, v62, v69, v73, v74, v77, v84, v89, v97, v116, v122, v126,
        v127, v130, v136, v141, v149, v154, v159, v163, v168, v173, v179, v195, v199, v205, v209, v210,
        v213, v219, v224, v233, v238, v243, v247, v252, v257, v263, v267, v272, v276, v279, v284, v288;
    void *v35, *v65, *v70, *v119, *v123, *v176, *v182, *v183, *v184, *v187, *v188, *v189, *v202, *v206,
        *v260;
    int64_t v43, v45, v47, v48, v49, v66, v68, v75, v76, v120, v121, v128, v129, v203, v204, v211, v212,
        v269, v271, v273, v274, v275, v281, v283, v285, v286, v287;
    struct s_143c8c480_37 *v98;
    struct s_140c807d0_0 *v100;
    struct s_143c8c480_39 *v102;
    uint8_t local_78[56];

    a1->f0xa50_64 = (uint64_t)a2;
    v1 = (struct s_143c8c480_33 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_140997540(a2, v1);
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14067aed0(v2) == 0) {
        return;
    }
    v3 = a2->f0xfc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v2;
    } else {
        sub_1455db994();
        v4 = v1->f0x9c_32;
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = v5->f0x138b_8;
    v7 = (struct s_143c8c480_36 *)sub_144e59150(v4);
    if (v7 == NULL) {
        v8 = v3;
        v9 = v7->f0x160_32;
    } else if (v6 == 0) {
        v8 = v3;
        v9 = v7->f0x160_32;
    } else {
        v10 = v7->f0x2c_16;
        v11 = (uint64_t)v10 & 0xff;
        if (v11 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 5016) >> ((uint64_t)v10 & 0x3f)) & 1) {
                v8 = v3;
                v9 = v7->f0x160_32;
                goto L_b47;
            }
        }
        v12 = ((uint32_t)v10 & 0xffffff00) + v11 + 256;
        v13 = v10;
        v14 = v10;
        for (;;) {
            v15 = v7->f0x2c_16;
            v16 = (uint16_t)v13 == v15;
            v7->f0x2c_16 = v16 ? v12 : v15;
            v13 = v16 ? v13 : (v13 & 0xffffffffffff0000) | v15;
            if (v16) break;
            v12 = (uint32_t)v13 + 256;
            v14 = v13;
        }
        *(ptr_u *)&local_78[32] = v1;
        *(uint32_u *)&local_78[8] = v3;
        *(ptr_u *)&local_78[24] = a1;
        *(ptr_u *)&local_78[40] = v5;
        *(ptr_u *)&local_78[48] = a2;
        if ((uint16_t)v14 > 255) {
            if ((uint8_t)v14 != 255) {
                v17 = v14;
            } else {
                do {
                    v18 = v7->f0x2c_16;
                } while ((uint8_t)v18 == 255);
                v17 = v18;
            }
        } else {
            for (;;) {
            continue_143c8c5b0:
                v19 = *(uint64_u *)&g_14a9b3da8;
                if ((uint16_t)(v19 >> 32) == 64) continue;
                v20 = v19 >> 48;
                v21 = *(uint64_u *)&g_14a9b3da8;
                v22 = v19 == v21;
                *(uint64_u *)&g_14a9b3da8 = v22 ? (uint32_t)(v19 + 1) | ((v20 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v20 << 1)) << 48)) : v21;
                if (v22) {
                    v17 = v19 >> 32;
                } else {
                    v23 = v22 ? v19 : v21;
                    for (;;) {
                        if ((uint16_t)(v23 >> 32) == 64) goto continue_143c8c5b0;
                        v24 = v23 >> 48;
                        v25 = *(uint64_u *)&g_14a9b3da8;
                        v26 = v23 == v25;
                        *(uint64_u *)&g_14a9b3da8 = v26 ? (uint32_t)(v23 + 1) | ((v24 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v24 << 1)) << 48)) : v25;
                        if (v23 != v25) {
                            v23 = v26 ? v23 : v25;
                        } else {
                            v17 = v23 >> 32;
                            break;
                        }
                    }
                }
                if (v17 <= 63) break;
            }
            v27 = v17;
            v28 = v14 | 0x100;
            v29 = v7->f0x2c_16;
            v30 = (uint16_t)v28 == v29;
            v7->f0x2c_16 = v30 ? (uint16_t)(v27 | 0x100) : v29;
            v31 = v30 ? (uint64_t)v28 : ((uint64_t)v28 & 0xffffffffffff0000) | v29;
            while (!v30) {
                v32 = v7->f0x2c_16;
                v30 = (uint16_t)v31 == v32;
                v7->f0x2c_16 = v30 ? (uint16_t)(((uint32_t)v31 & 0xffffff00) | v27) : v32;
                v31 = v30 ? v31 : (v31 & 0xffffffffffff0000) | v32;
            }
        }
        v33 = (uint64_t)v17 * 24;
        v34 = v33 + (uint64_t)g_14a9b3708;
        v35 = (void *)g_14a9b3710 + v33;
        v36 = *(uint32_u *)v34;
        for (;;) {
        continue_b24:
            v37 = v36;
            if ((v36 & 0x1ff0000) == 0) {
                v38 = *(uint32_u *)v34;
                v39 = v36 == v38;
                *(uint32_u *)v34 = v39 ? v36 + 1 : v38;
                if (v36 == v38) break;
                v36 = v39 ? v37 : (uint64_t)v38;
            } else {
                v40 = *(uint32_u *)v34;
                v41 = v36 == v40;
                *(uint32_u *)v34 = v41 ? v36 + 256 : v40;
                if (v36 != v40) {
                    v36 = v41 ? v37 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)v35 >> 7) & 0xffffff;
                v43 = *(uint64_u *)v35;
                v44 = v42;
                while (v44 != 0) {
                    if (v43 < 4294967296) {
                        pause();
                        v43 = *(uint64_u *)v35;
                    } else {
                        v45 = *(uint64_u *)v35;
                        v46 = v43 == v45;
                        *(uint64_u *)v35 = v46 ? v43 + -4294967296 : v45;
                        v47 = v46 ? v43 : v45;
                        if (v43 == v47) {
                            v36 = v37;
                            goto continue_b24;
                        }
                        v43 = v47;
                    }
                    v44 = v44 - 1;
                }
                v48 = *(uint64_u *)v35;
                do {
                    *(uint64_u *)local_78 = v48;
                    for (; v48 <= 4294967295; v48 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(v35, 1, local_78) != 0) {
                            v36 = v37;
                            goto continue_b24;
                        }
                    }
                    v49 = *(uint64_u *)v35;
                    v50 = v48 == v49;
                    *(uint64_u *)v35 = v50 ? v48 + -4294967296 : v49;
                    v48 = v50 ? v48 : v49;
                } while (*(uint64_u *)local_78 != (uint64_t)v48);
                v36 = v37;
            }
        }
        v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v52 = (uint64_t)v51 + ((uint64_t)((uint32_t)v17 >> 6) << 3) + 5016;
        *(uint64_u *)v52 = *(uint64_u *)v52 | ((uint64_t)1 << (v17 & 0x3f));
        v53 = v7->f0x160_32;
        v54 = v7->f0x2c_16;
        v55 = (uint64_t)v51 + ((uint64_t)((uint32_t)v54 >> 6) << 3) + 5016;
        *(uint64_u *)v55 = *(uint64_u *)v55 & rol64(0xfffffffffffffffe, v54 & 0x3f);
        v56 = (uint8_t)v7->f0x2c_16;
        v57 = v56 * 24;
        v58 = v57 + (uint64_t)g_14a9b3708;
        v59 = *(uint32_u *)v58 - 1;
        *(uint32_u *)v58 = v59;
        a2 = *(ptr_u *)&local_78[48];
        if ((uint8_t)v59 == 0) {
            *(uint32_u *)&local_78[20] = v53;
            if ((v59 & 0xff0000) == 0) {
                if ((v59 & 0xff00) == 0) {
                    v9 = v53;
                } else {
                    v60 = *(uint32_u *)v58;
                    for (;;) {
                        v61 = *(uint32_u *)v58;
                        v62 = v60 == v61;
                        *(uint32_u *)v58 = v62 ? v60 & 0xffff00ff : v61;
                        v63 = v62 ? (uint64_t)v60 : (uint64_t)v61;
                        if (v60 != v61) {
                            v60 = v63;
                        } else {
                            break;
                        }
                    }
                    v64 = (v63 >> 8) & 0xff;
                    if (v64 == 0) {
                        v9 = v53;
                    } else {
                        v65 = (void *)g_14a9b3710 + v57;
                        v66 = *(uint64_u *)v65;
                        *(uint64_u *)local_78 = v66;
                        v9 = v53;
                        for (;;) {
                            if (v66 < 0) {
                                v67 = sub_1400062d0(v65, v64, local_78);
                                v9 = *(uint32_u *)&local_78[20];
                                if ((uint8_t)v67 != 0) break;
                                v66 = *(uint64_u *)local_78;
                            } else {
                                v68 = *(uint64_u *)v65;
                                v69 = v66 == v68;
                                *(uint64_u *)v65 = v69 ? v66 + ((uint64_t)v64 << 32) : (uint64_t)v68;
                                v66 = v69 ? v66 : v68;
                                if (*(uint64_u *)local_78 == (uint64_t)v66) break;
                                *(uint64_u *)local_78 = v66;
                            }
                        }
                    }
                }
            } else {
                v70 = (void *)g_14a9b3718 + v57;
                v71 = v59;
                v9 = v53;
                for (;;) {
                    if (((uint32_t)v71 & 0xff0000) == 0) break;
                    v72 = *(uint32_u *)v58;
                    v73 = (uint32_t)v71 == v72;
                    *(uint32_u *)v58 = v73 ? (uint32_t)(v71 - 0x10000) : v72;
                    v74 = (uint32_t)v71 != v72;
                    if (v74) {
                        v71 = v73 ? (uint64_t)(uint32_t)v71 : (uint64_t)v72;
                    } else {
                        v75 = *(uint64_u *)v70;
                        for (;;) {
                            *(uint64_u *)local_78 = v75;
                            for (;;) {
                                if (v75 > -1) {
                                    v76 = *(uint64_u *)v70;
                                    v77 = v75 == v76;
                                    *(uint64_u *)v70 = v77 ? v75 + 4294967296 : v76;
                                    v75 = v77 ? v75 : v76;
                                    if (*(uint64_u *)local_78 == (uint64_t)v75) goto break_b79;
                                    break;
                                }
                                v78 = sub_1400062d0(v70, 1, local_78);
                                v9 = *(uint32_u *)&local_78[20];
                                if ((uint8_t)v78 != 0) goto break_b79;
                                v75 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b79:
                    if (!v74) break;
                }
            }
        } else {
            v9 = v53;
        }
        v79 = v7->f0x2d_8;
        v80 = v7->f0x2c_8;
        v81 = (uint64_t)v79 - 1;
        v82 = ((uint32_t)v79 << 8) | v80;
        v83 = v7->f0x2c_16;
        v84 = (uint16_t)v82 == v83;
        v7->f0x2c_16 = v84 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v81 == 0) | v80) | ((uint32_t)(uint8_t)v81 << 8)) : v83;
        if (v84) {
            v85 = v81;
        } else {
            v86 = v84 ? (uint64_t)v82 : ((uint64_t)v82 & 0xffffffffffff0000) | v83;
            for (;;) {
                v87 = (uint8_t)(v86 >> 8) - 1;
                v88 = v7->f0x2c_16;
                v89 = (uint16_t)v86 == v88;
                v7->f0x2c_16 = v89 ? (uint16_t)(((uint8_t)(v86 >> 8) == 1 ? 255 : (uint32_t)v86 & 0xff) | ((uint32_t)v87 << 8)) : v88;
                if ((uint16_t)v86 != v88) {
                    v86 = v89 ? v86 : (v86 & 0xffffffffffff0000) | v88;
                } else {
                    v85 = v87;
                    break;
                }
            }
        }
        v1 = *(ptr_u *)&local_78[32];
        v8 = *(uint32_u *)&local_78[8];
        a1 = *(ptr_u *)&local_78[24];
        if (v85 == 0) {
            v90 = *(uint16_u *)&g_14a9b3dac;
            v91 = *(uint16_u *)&g_14a9b3dae;
            v92 = *(uint32_u *)&g_14a9b3da8;
            do {
                v93 = v90;
                *(uint16_u *)(g_14a9b3d20 + (v56 << 1)) = v90;
                v94 = (uint32_t)v92;
                v95 = (v93 << 32) | ((uint64_t)v91 << 48) | v94;
                v96 = *(uint64_u *)&g_14a9b3da8;
                v97 = v95 == v96;
                *(uint64_u *)&g_14a9b3da8 = v97 ? (v93 << 48) | (v56 << 32) | v94 : v96;
                v92 = v97 ? v95 : v96;
                v90 = v92 >> 32;
                v91 = v92 >> 48;
            } while (v95 != v96);
        }
        v5 = *(ptr_u *)&local_78[40];
    }
L_b47:
    if (v8 == v9) {
        return;
    }
    if (a2->f0x100_8 == 1) {
        v98 = (struct s_143c8c480_37 *)sub_14041b610(*(uint64_u *)&g_14a9e8908, v8);
        if (v98 != NULL) {
            if (v98->f0x20_16 != 0) {
                v99 = 0;
                do {
                    sub_143c8c300(a1, *(uint32_u *)(v98->f0x18_64 + (v99 << 2)));
                    v99 = v99 + 1;
                } while (v99 < v98->f0x20_16);
            }
        }
        v100 = (struct s_140c807d0_0 *)sub_144fa1860(v1->f0x9c_32);
        if (v100 != NULL) {
            sub_142970320(v100);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v101 = v5->f0x138b_8;
    v102 = (struct s_143c8c480_39 *)sub_140bb8540(v1->f0x9c_32);
    if (v102 == NULL || v101 == 0) {
        v102->f0x160_32 = v8;
        sub_14112c540(v1); return;
    }
    v103 = v102->f0x2c_16;
    v104 = ((uint64_t)&v5->f0x138b_8 & 0xffffffffffffff00) | 1;
    v105 = (uint64_t)v103 & 0xff;
    if (v105 != 255) {
        v106 = (uint64_t)((uint32_t)v105 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v106 + 5008) >> ((uint64_t)v103 & 0x3f)) & 1) {
            v102->f0x160_32 = v8;
            sub_14112c540(v1); return;
        }
        v107 = (uint64_t)1 << ((uint8_t)v103 & 0x3f);
        v108 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v109 = *(uint64_u *)((void *)v108 + v106 + 5016);
        if ((v109 & v107) != 0) {
            *(uint32_u *)&local_78[8] = v8;
            *(uint64_u *)((void *)v108 + 5016 + v106) = ~v107 & v109;
            v110 = (uint8_t)v102->f0x2c_16;
            v111 = v110 * 24;
            v112 = v111 + (uint64_t)g_14a9b3708;
            v113 = *(uint32_u *)v112 - 1;
            *(uint32_u *)v112 = v113;
            if ((uint8_t)v113 == 0) {
                if ((v113 & 0xff0000) == 0) {
                    if ((v113 & 0xff00) != 0) {
                        v114 = *(uint32_u *)v112;
                        for (;;) {
                            v115 = *(uint32_u *)v112;
                            v116 = v114 == v115;
                            *(uint32_u *)v112 = v116 ? v114 & 0xffff00ff : v115;
                            v117 = v116 ? (uint64_t)v114 : (uint64_t)v115;
                            if (v114 != v115) {
                                v114 = v117;
                            } else {
                                break;
                            }
                        }
                        v118 = (v117 >> 8) & 0xff;
                        if (v118 != 0) {
                            v119 = (void *)g_14a9b3710 + v111;
                            v120 = *(uint64_u *)v119;
                            *(uint64_u *)local_78 = v120;
                            for (;;) {
                                if (v120 < 0) {
                                    if ((uint8_t)sub_1400062d0(v119, v118, local_78) != 0) break;
                                    v120 = *(uint64_u *)local_78;
                                } else {
                                    v121 = *(uint64_u *)v119;
                                    v122 = v120 == v121;
                                    *(uint64_u *)v119 = v122 ? v120 + ((uint64_t)v118 << 32) : (uint64_t)v121;
                                    v120 = v122 ? v120 : v121;
                                    if (*(uint64_u *)local_78 == (uint64_t)v120) break;
                                    *(uint64_u *)local_78 = v120;
                                }
                            }
                        }
                    }
                } else {
                    v123 = (void *)g_14a9b3718 + v111;
                    v124 = v113;
                    for (;;) {
                        if (((uint32_t)v124 & 0xff0000) == 0) break;
                        v125 = *(uint32_u *)v112;
                        v126 = (uint32_t)v124 == v125;
                        *(uint32_u *)v112 = v126 ? (uint32_t)(v124 - 0x10000) : v125;
                        v127 = (uint32_t)v124 != v125;
                        if (v127) {
                            v124 = v126 ? (uint64_t)(uint32_t)v124 : (uint64_t)v125;
                        } else {
                            v128 = *(uint64_u *)v123;
                            for (;;) {
                                *(uint64_u *)local_78 = v128;
                                for (;;) {
                                    if (v128 > -1) {
                                        v129 = *(uint64_u *)v123;
                                        v130 = v128 == v129;
                                        *(uint64_u *)v123 = v130 ? v128 + 4294967296 : v129;
                                        v128 = v130 ? v128 : v129;
                                        if (*(uint64_u *)local_78 == (uint64_t)v128) goto break_b209;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v123, 1, local_78) != 0) goto break_b209;
                                    v128 = *(uint64_u *)local_78;
                                }
                            }
                        }
                    break_b209:
                        if (!v127) break;
                    }
                }
            }
            v131 = v102->f0x2d_8;
            v132 = v102->f0x2c_8;
            v133 = (uint64_t)v131 - 1;
            v134 = ((uint32_t)v131 << 8) | v132;
            v135 = v102->f0x2c_16;
            v136 = (uint16_t)v134 == v135;
            v102->f0x2c_16 = v136 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v133 == 0) | v132) | ((uint32_t)(uint8_t)v133 << 8)) : v135;
            if (v136) {
                v137 = v133;
            } else {
                v138 = v136 ? (uint64_t)v134 : ((uint64_t)v134 & 0xffffffffffff0000) | v135;
                for (;;) {
                    v139 = (uint8_t)(v138 >> 8) - 1;
                    v140 = v102->f0x2c_16;
                    v141 = (uint16_t)v138 == v140;
                    v102->f0x2c_16 = v141 ? (uint16_t)(((uint8_t)(v138 >> 8) == 1 ? 255 : (uint32_t)v138 & 0xff) | ((uint32_t)v139 << 8)) : v140;
                    if ((uint16_t)v138 != v140) {
                        v138 = v141 ? v138 : (v138 & 0xffffffffffff0000) | v140;
                    } else {
                        v137 = v139;
                        break;
                    }
                }
            }
            if (v137 == 0) {
                v142 = *(uint16_u *)&g_14a9b3dac;
                v143 = *(uint16_u *)&g_14a9b3dae;
                v144 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v145 = v142;
                    *(uint16_u *)(g_14a9b3d20 + (v110 << 1)) = v142;
                    v146 = (uint32_t)v144;
                    v147 = (v145 << 32) | ((uint64_t)v143 << 48) | v146;
                    v148 = *(uint64_u *)&g_14a9b3da8;
                    v149 = v147 == v148;
                    *(uint64_u *)&g_14a9b3da8 = v149 ? (v145 << 48) | (v110 << 32) | v146 : v148;
                    v144 = v149 ? v147 : v148;
                    v142 = v144 >> 32;
                    v143 = v144 >> 48;
                } while (v147 != v148);
            }
            v8 = *(uint32_u *)&local_78[8];
            v104 = 0;
        }
    }
    v150 = v102->f0x2d_8;
    v151 = v102->f0x2c_8;
    v152 = ((uint32_t)v150 << 8) | v151;
    v153 = v102->f0x2c_16;
    v154 = (uint16_t)v152 == v153;
    v102->f0x2c_16 = v154 ? (uint16_t)(((uint32_t)(uint8_t)(v150 + 1) << 8) | v151) : v153;
    if (v154) {
        v155 = v150;
        v156 = v151;
    } else {
        v157 = v154 ? (uint64_t)v152 : ((uint64_t)v152 & 0xffffffffffff0000) | v153;
        for (;;) {
            v158 = v102->f0x2c_16;
            v159 = (uint16_t)v157 == v158;
            v102->f0x2c_16 = v159 ? (uint16_t)((uint32_t)v157 + 256) : v158;
            if ((uint16_t)v157 != v158) {
                v157 = v159 ? v157 : (v157 & 0xffffffffffff0000) | v158;
            } else {
                break;
            }
        }
        v155 = (uint32_t)v157 >> 8;
        v156 = v157;
    }
    *(ptr_u *)&local_78[32] = v1;
    *(uint32_u *)&local_78[8] = v8;
    *(uint32_u *)&local_78[24] = v104;
    if (v155 == 0) {
        for (;;) {
        continue_143c8caa9:
            v160 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v160 >> 32) == 64) continue;
            v161 = v160 >> 48;
            v162 = *(uint64_u *)&g_14a9b3da8;
            v163 = v160 == v162;
            *(uint64_u *)&g_14a9b3da8 = v163 ? (uint32_t)(v160 + 1) | ((v161 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v161 << 1)) << 48)) : v162;
            if (v163) {
                v164 = v160 >> 32;
            } else {
                v165 = v163 ? v160 : v162;
                for (;;) {
                    if ((uint16_t)(v165 >> 32) == 64) goto continue_143c8caa9;
                    v166 = v165 >> 48;
                    v167 = *(uint64_u *)&g_14a9b3da8;
                    v168 = v165 == v167;
                    *(uint64_u *)&g_14a9b3da8 = v168 ? (uint32_t)(v165 + 1) | ((v166 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v166 << 1)) << 48)) : v167;
                    if (v165 != v167) {
                        v165 = v168 ? v165 : v167;
                    } else {
                        v164 = v165 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v164 <= 63) break;
        }
        v169 = (uint8_t)v164;
        v170 = v169 | 0x100;
        v171 = (uint32_t)v156 | 0x100;
        for (;;) {
            v172 = v102->f0x2c_16;
            v173 = (uint16_t)v171 == v172;
            v102->f0x2c_16 = v173 ? v170 : v172;
            v171 = v173 ? v171 : (v171 & 0xffffffffffff0000) | v172;
            if (v173) break;
            v170 = ((uint32_t)v171 & 0xffffff00) | v169;
        }
        v156 = v164;
    } else {
        for (; v156 == 255; v156 = v102->f0x2c_16) {
        }
    }
    v174 = (uint64_t)v156 * 24;
    v175 = v174 + (uint64_t)g_14a9b3708;
    v176 = (void *)g_14a9b3718 + v174;
    v177 = *(uint32_u *)v175;
    for (;;) {
    continue_b94:
        if ((v177 & 0x10000ff) == 0) {
            v178 = *(uint32_u *)v175;
            v179 = v177 == v178;
            *(uint32_u *)v175 = v179 ? v177 | 0x1000000 : v178;
            if (v177 != v178) {
                v177 = v179 ? (uint64_t)v177 : (uint64_t)v178;
                continue;
            }
            v180 = (uint64_t)1 << (v156 & 0x3f);
            v181 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v182 = (void *)v181 + ((uint32_t)v156 >> 6 << 3);
            v183 = v182 + 5016;
            *(uint64_u *)v183 = *(uint64_u *)v183 | v180;
            v184 = v182 + 5008;
            *(uint64_u *)v184 = *(uint64_u *)v184 | v180;
            v102->f0x160_32 = *(uint32_u *)&local_78[8];
            v185 = v102->f0x2c_16;
            v186 = rol64(0xfffffffffffffffe, v185 & 0x3f);
            v187 = (void *)v181 + ((uint32_t)v185 >> 6 << 3);
            v188 = v187 + 5016;
            *(uint64_u *)v188 = *(uint64_u *)v188 & v186;
            v189 = v187 + 5008;
            *(uint64_u *)v189 = *(uint64_u *)v189 & v186;
            *(ptr_u *)&local_78[8] = (void *)v181 + 5016;
            v190 = (uint8_t)v102->f0x2c_16;
            v191 = v190 * 24;
            v192 = v191 + (uint64_t)g_14a9b3708;
            v193 = *(uint32_u *)v192;
            for (;;) {
                v194 = *(uint32_u *)v192;
                v195 = v193 == v194;
                *(uint32_u *)v192 = v195 ? v193 & 0xfeffffff : v194;
                v196 = v195 ? (uint64_t)v193 : (uint64_t)v194;
                if (v193 != v194) {
                    v193 = v196;
                } else {
                    break;
                }
            }
            if ((v196 & 0xff0000) == 0) {
                if ((v196 & 0xff00) != 0) {
                    v197 = *(uint32_u *)v192;
                    for (;;) {
                        v198 = *(uint32_u *)v192;
                        v199 = v197 == v198;
                        *(uint32_u *)v192 = v199 ? v197 & 0xffff00ff : v198;
                        v200 = v199 ? (uint64_t)v197 : (uint64_t)v198;
                        if (v197 != v198) {
                            v197 = v200;
                        } else {
                            break;
                        }
                    }
                    v201 = (v200 >> 8) & 0xff;
                    if (v201 != 0) {
                        v202 = (void *)g_14a9b3710 + v191;
                        v203 = *(uint64_u *)v202;
                        *(uint64_u *)local_78 = v203;
                        for (;;) {
                            if (v203 < 0) {
                                if ((uint8_t)sub_1400062d0(v202, v201, local_78) != 0) break;
                                v203 = *(uint64_u *)local_78;
                            } else {
                                v204 = *(uint64_u *)v202;
                                v205 = v203 == v204;
                                *(uint64_u *)v202 = v205 ? v203 + ((uint64_t)v201 << 32) : (uint64_t)v204;
                                v203 = v205 ? v203 : v204;
                                if (*(uint64_u *)local_78 == (uint64_t)v203) break;
                                *(uint64_u *)local_78 = v203;
                            }
                        }
                    }
                }
            } else {
                v206 = (void *)g_14a9b3718 + v191;
                v207 = v196 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v207 & 0xff0000) == 0) break;
                    v208 = *(uint32_u *)v192;
                    v209 = (uint32_t)v207 == v208;
                    *(uint32_u *)v192 = v209 ? (uint32_t)(v207 - 0x10000) : v208;
                    v210 = (uint32_t)v207 != v208;
                    if (v210) {
                        v207 = v209 ? (uint64_t)(uint32_t)v207 : (uint64_t)v208;
                    } else {
                        v211 = *(uint64_u *)v206;
                        for (;;) {
                            *(uint64_u *)local_78 = v211;
                            for (;;) {
                                if (v211 > -1) {
                                    v212 = *(uint64_u *)v206;
                                    v213 = v211 == v212;
                                    *(uint64_u *)v206 = v213 ? v211 + 4294967296 : v212;
                                    v211 = v213 ? v211 : v212;
                                    if (*(uint64_u *)local_78 == (uint64_t)v211) goto break_b123;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v206, 1, local_78) != 0) goto break_b123;
                                v211 = *(uint64_u *)local_78;
                            }
                        }
                    }
                break_b123:
                    if (!v210) break;
                }
            }
            v214 = v102->f0x2d_8;
            v215 = v102->f0x2c_8;
            v216 = (uint64_t)v214 - 1;
            v217 = ((uint32_t)v214 << 8) | v215;
            v218 = v102->f0x2c_16;
            v219 = (uint16_t)v217 == v218;
            v102->f0x2c_16 = v219 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v216 == 0) | v215) | ((uint32_t)(uint8_t)v216 << 8)) : v218;
            if (v219) {
                v220 = v216;
            } else {
                v221 = v219 ? (uint64_t)v217 : ((uint64_t)v217 & 0xffffffffffff0000) | v218;
                for (;;) {
                    v222 = (uint8_t)(v221 >> 8) - 1;
                    v223 = v102->f0x2c_16;
                    v224 = (uint16_t)v221 == v223;
                    v102->f0x2c_16 = v224 ? (uint16_t)(((uint8_t)(v221 >> 8) == 1 ? 255 : (uint32_t)v221 & 0xff) | ((uint32_t)v222 << 8)) : v223;
                    if ((uint16_t)v221 != v223) {
                        v221 = v224 ? v221 : (v221 & 0xffffffffffff0000) | v223;
                    } else {
                        v220 = v222;
                        break;
                    }
                }
            }
            v225 = *(uint32_u *)&local_78[24];
            if (v220 == 0) {
                v226 = *(uint16_u *)&g_14a9b3dac;
                v227 = *(uint16_u *)&g_14a9b3dae;
                v228 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v229 = v226;
                    *(uint16_u *)(g_14a9b3d20 + (v190 << 1)) = v226;
                    v230 = (uint32_t)v228;
                    v231 = (v229 << 32) | ((uint64_t)v227 << 48) | v230;
                    v232 = *(uint64_u *)&g_14a9b3da8;
                    v233 = v231 == v232;
                    *(uint64_u *)&g_14a9b3da8 = v233 ? (v229 << 48) | (v190 << 32) | v230 : v232;
                    v228 = v233 ? v231 : v232;
                    v226 = v228 >> 32;
                    v227 = v228 >> 48;
                } while (v231 != v232);
            }
            v1 = *(ptr_u *)&local_78[32];
            if (v225 != 0) {
                sub_14112c540(v1); return;
            }
            v234 = v102->f0x2d_8;
            v235 = v102->f0x2c_8;
            v236 = ((uint32_t)v234 << 8) | v235;
            v237 = v102->f0x2c_16;
            v238 = (uint16_t)v236 == v237;
            v102->f0x2c_16 = v238 ? (uint16_t)(((uint32_t)(uint8_t)(v234 + 1) << 8) | v235) : v237;
            if (v238) {
                v239 = v234;
                v240 = v235;
            } else {
                v241 = v238 ? (uint64_t)v236 : ((uint64_t)v236 & 0xffffffffffff0000) | v237;
                for (;;) {
                    v242 = v102->f0x2c_16;
                    v243 = (uint16_t)v241 == v242;
                    v102->f0x2c_16 = v243 ? (uint16_t)((uint32_t)v241 + 256) : v242;
                    if ((uint16_t)v241 != v242) {
                        v241 = v243 ? v241 : (v241 & 0xffffffffffff0000) | v242;
                    } else {
                        break;
                    }
                }
                v239 = (uint32_t)v241 >> 8;
                v240 = v241;
            }
            if (v239 != 0) {
                for (; v240 == 255; v240 = v102->f0x2c_16) {
                }
            } else {
                for (;;) {
                continue_143c8cef0:
                    v244 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v244 >> 32) == 64) continue;
                    v245 = v244 >> 48;
                    v246 = *(uint64_u *)&g_14a9b3da8;
                    v247 = v244 == v246;
                    *(uint64_u *)&g_14a9b3da8 = v247 ? (uint32_t)(v244 + 1) | ((v245 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v245 << 1)) << 48)) : v246;
                    if (v247) {
                        v248 = v244 >> 32;
                    } else {
                        v249 = v247 ? v244 : v246;
                        for (;;) {
                            if ((uint16_t)(v249 >> 32) == 64) goto continue_143c8cef0;
                            v250 = v249 >> 48;
                            v251 = *(uint64_u *)&g_14a9b3da8;
                            v252 = v249 == v251;
                            *(uint64_u *)&g_14a9b3da8 = v252 ? (uint32_t)(v249 + 1) | ((v250 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v250 << 1)) << 48)) : v251;
                            if (v249 != v251) {
                                v249 = v252 ? v249 : v251;
                            } else {
                                v248 = v249 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v248 <= 63) break;
                }
                v253 = (uint8_t)v248;
                v254 = v253 | 0x100;
                v255 = (uint32_t)v240 | 0x100;
                for (;;) {
                    v256 = v102->f0x2c_16;
                    v257 = (uint16_t)v255 == v256;
                    v102->f0x2c_16 = v257 ? v254 : v256;
                    v255 = v257 ? v255 : (v255 & 0xffffffffffff0000) | v256;
                    if (v257) break;
                    v254 = ((uint32_t)v255 & 0xffffff00) | v253;
                }
                v240 = v248;
            }
            v258 = (uint64_t)v240 * 24;
            v259 = v258 + (uint64_t)g_14a9b3708;
            v260 = (void *)g_14a9b3710 + v258;
            v261 = *(uint32_u *)v259;
            for (;;) {
            continue_b179:
                if ((v261 & 0x1ff0000) == 0) {
                    v262 = *(uint32_u *)v259;
                    v263 = v261 == v262;
                    *(uint32_u *)v259 = v263 ? v261 + 1 : v262;
                    if (v261 == v262) {
                        v264 = *(uint64_u *)&local_78[8] + ((uint64_t)((uint32_t)v240 >> 6) << 3);
                        *(uint64_u *)v264 = *(uint64_u *)v264 | ((uint64_t)1 << (v240 & 0x3f));
                        sub_14112c540(v1); return;
                    }
                    v261 = v263 ? (uint64_t)v261 : (uint64_t)v262;
                } else {
                    v265 = v261;
                    v266 = *(uint32_u *)v259;
                    v267 = v261 == v266;
                    *(uint32_u *)v259 = v267 ? v261 + 256 : v266;
                    if (v261 != v266) {
                        v261 = v267 ? v265 : (uint64_t)v266;
                        continue;
                    }
                    v268 = ((uint32_t)*(uint64_u *)v260 >> 7) & 0xffffff;
                    v269 = *(uint64_u *)v260;
                    v270 = v268;
                    while (v270 != 0) {
                        if (v269 < 4294967296) {
                            pause();
                            v269 = *(uint64_u *)v260;
                        } else {
                            v271 = *(uint64_u *)v260;
                            v272 = v269 == v271;
                            *(uint64_u *)v260 = v272 ? v269 + -4294967296 : v271;
                            v273 = v272 ? v269 : v271;
                            if (v269 == v273) {
                                v261 = v265;
                                goto continue_b179;
                            }
                            v269 = v273;
                        }
                        v270 = v270 - 1;
                    }
                    v274 = *(uint64_u *)v260;
                    do {
                        *(uint64_u *)local_78 = v274;
                        for (; v274 <= 4294967295; v274 = *(uint64_u *)local_78) {
                            if ((uint8_t)sub_140006180(v260, 1, local_78) != 0) {
                                v261 = v265;
                                goto continue_b179;
                            }
                        }
                        v275 = *(uint64_u *)v260;
                        v276 = v274 == v275;
                        *(uint64_u *)v260 = v276 ? v274 + -4294967296 : v275;
                        v274 = v276 ? v274 : v275;
                    } while (*(uint64_u *)local_78 != (uint64_t)v274);
                    v261 = v265;
                }
            }
        } else {
            v277 = v177;
            v278 = *(uint32_u *)v175;
            v279 = v177 == v278;
            *(uint32_u *)v175 = v279 ? v177 + 0x10000 : v278;
            if (v177 != v278) {
                v177 = v279 ? v277 : (uint64_t)v278;
                continue;
            }
            v280 = ((uint32_t)*(uint64_u *)v176 >> 7) & 0xffffff;
            v281 = *(uint64_u *)v176;
            v282 = v280;
            while (v282 != 0) {
                if (v281 < 4294967296) {
                    pause();
                    v281 = *(uint64_u *)v176;
                } else {
                    v283 = *(uint64_u *)v176;
                    v284 = v281 == v283;
                    *(uint64_u *)v176 = v284 ? v281 + -4294967296 : v283;
                    v285 = v284 ? v281 : v283;
                    if (v281 == v285) {
                        v177 = v277;
                        goto continue_b94;
                    }
                    v281 = v285;
                }
                v282 = v282 - 1;
            }
            v286 = *(uint64_u *)v176;
            do {
                *(uint64_u *)local_78 = v286;
                for (; v286 <= 4294967295; v286 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(v176, 1, local_78) != 0) {
                        v177 = v277;
                        goto continue_b94;
                    }
                }
                v287 = *(uint64_u *)v176;
                v288 = v286 == v287;
                *(uint64_u *)v176 = v288 ? v286 + -4294967296 : v287;
                v286 = v288 ? v286 : v287;
            } while (*(uint64_u *)local_78 != (uint64_t)v286);
            v177 = v277;
        }
    }
}
