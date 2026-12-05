#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d920f0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1407d4d30.h"
#include "unsorted/140b168f0.h"
#include "unsorted/140d07710.h"
#include "unsorted/140e758e0.h"
#include "unsorted/1419065c0.h"
#include "unsorted/141906810.h"
#include "unsorted/1419938e0.h"
#include "unsorted/141cc5230.h"
#include "unsorted/1420ff520.h"
#include "unsorted/1420ff5c0.h"
#include "unsorted/1420ff6e0.h"
#include "unsorted/144596970.h"
#include "unsorted/1445a05d0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1451f78a0.h"
#include "unsorted/1453d60d0.h"
#include "unsorted/14554ef60.h"

void sub_141d920f0(struct s_141d920f0_0 *a1, struct s_141d920f0_1 *a2)
{
    struct s_141d920f0_32 *v1, *v2;
    uint32_t v3, v6, v10;
    uint64_t v4;
    void *v5, *v11, *v13, *v14;
    uint8_t v7, v9;
    struct s_141d920f0_33 *v8;
    struct class_146635af0 *v12;
    struct s_140d07710_0 *v15;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (struct s_141d920f0_32 *)a1->f0x418_64;
    v2 = (struct s_141d920f0_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) < 2) {
        sub_1407d6ce0(v2, 2);
        v4 = v2->f0x4c_32;
    } else {
        v4 = v3;
    }
    v5 = (void *)v2->f0x60_64;
    v6 = *(uint8_t *)(((char *)(v5)) + (uint32_t)(v4 + 1));
    v7 = *(uint8_t *)(((char *)(v5)) + (uint32_t)v4);
    v2->f0x4c_32 = (uint32_t)v4 + 2;
    v8 = (struct s_141d920f0_33 *)a1->f0x38_64;
    if (v8->f0x80_32 == 0) {
        v9 = 0;
    } else {
        v9 = (v8->f0x9c_8 & 0x10) >> 4;
    }
    v10 = a2->f0x0_32;
    if (v10 != 75 && v10 != 48) {
        if (v10 == 1005) {
            v11 = (void *)v8->f0x38_64;
            v12 = (struct class_146635af0 *)VCALL(v11, 10)(v11, 168, 0);
            ((struct class_146635c70 *)((struct class_146635c70 *)v12))->ctor();
            ((struct class_146635af0 *)(v12))->sub_1445a0660(a1, a2->f0x8_32);
            goto L_b7;
        }
    } else if (v9 == 0 && *(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 64) != 0) {
        v13 = (void *)v8->f0x38_64;
        v12 = (struct class_146635af0 *)VCALL(v13, 10)(v13, 192, 0);
        ((struct class_146635bb0 *)((struct class_146635bb0 *)v12))->ctor();
        sub_1445a0890(((struct s_1445a0890_0 *)(v12)), a1, a2);
        goto L_b7;
    }
    v14 = (void *)v8->f0x38_64;
    v12 = (struct class_146635af0 *)VCALL(v14, 10)(v14, 136, 0);
    ((struct class_146635af0 *)(v12))->ctor();
    sub_141d92400(v12, a1, a2);
L_b7:
    local_34 = (v6 << 8) | v7;
    sub_141d92290(a1, ((struct s_140014c20_0 *)(local_30)), &local_34, ((struct class_146568df0 *)(v12)));
    if (*(uint32_u *)local_30 == 0) {
        v15 = ((struct class_146568df0 *)(*(ptr_u *)&local_30[8]));
        if (v15 != NULL) {
            sub_140d07710(v15);
        }
    }
    sub_14503e5c0(((struct class_146568df0 *)(v12)));
    return;
}

void sub_141d92290(struct s_141d92290_0 *a1, struct s_141d92290_1 *a2, void *a3, struct s_14503e5b0_0 *a4)
{
    struct s_141d92290_33 *v1, *v6;
    uint64_t v2;
    struct s_141d92290_34 *v3;
    void *v4, *v7;
    struct s_14503e5b0_0 *v5;
    uint8_t local_40[16];

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146d32ad0 + 8))(&g_146d32ad0, a4);
    *(ptr_u *)local_40 = (void *)&g_146d32ad0;
    *(ptr_u *)&local_40[8] = a4;
    sub_141906810(a1, a2, *(uint32_u *)a3, ((struct s_140045f20_0 *)(local_40)));
    v1 = (struct s_141d92290_33 *)a1->f0x38_64;
    v2 = v1->f0x18_64;
    if (v2 < 32) {
        v3 = (struct s_141d92290_34 *)sub_140e758e0(((struct s_140e758e0_0 *)(((char *)((void *)v1)) + 16)), 32);
    } else {
        v3 = (struct s_141d92290_34 *)v1->f0x10_64;
        v1->f0x10_64 = (uint64_t)v3 + 32;
        v1->f0x18_64 = v2 - 32;
    }
    if (v3 == NULL) {
        v4 = (void *)&g_146d32ad0;
        VCALL(v4, 2)(v4, a4); return;
    }
    v3->f0x0_32 = 0x40000;
    v3->f0x8_64 = 0;
    v3->f0x10_32 = 0;
    v3->f0x18_64 = 0;
    v3->f0x0_32 = *(uint32_u *)a3;
    sub_14503e5b0(a4);
    v5 = (struct s_14503e5b0_0 *)v3->f0x8_64;
    if (v5 != NULL) {
        sub_14503e5c0(v5);
    }
    v3->f0x8_64 = (uint64_t)a4;
    v3->f0x10_32 = a2->f0x8_32;
    if (a1->f0x3a8_64 == 0) {
        a1->f0x3a8_64 = (uint64_t)v3;
    }
    v6 = (struct s_141d92290_33 *)a1->f0x38_64;
    if (*(uint64_u *)(a1->f0x38_64 + 288) == 0) {
        v7 = ((char *)((void *)v6)) + 288;
    } else {
        v7 = (void *)(v6->f0x128_64 + 24);
    }
    *(ptr_u *)v7 = v3;
    v6->f0x128_64 = (uint64_t)v3;
    a1->f0x380_32 = a1->f0x380_32 + 1;
    v4 = *(ptr_u *)local_40;
    if (v4 == NULL) {
        return;
    }
    a4 = ((struct class_146568df0 *)(*(ptr_u *)&local_40[8]));
    VCALL(v4, 2)(v4, a4); return;
}

uint64_t sub_141d92400(struct s_141d92400_0 *a1, struct s_141d92400_1 *a2, void *a3)
{
    uint128_t xmm10;
    uint128_t xmm7;
    struct s_141d92400_32 *v1, *v3;
    struct s_141d92400_33 *v2;
    uint64_t v4, v7, v8, v9, v12, v13, v14, v15, v21, v24, v29, v31, v34, v38, v41, v42, v45, v49, v50,
        v51, v52, v55, v57, v62, v63, v66, v73, v74, v75, v76, v79, v80, v82, v86, v87, v88, v91, v92,
        v93, v103, v105, v106, v108, v118, v124, v125, v126, v132, v135, v137, v143, v149, v153, v156,
        v157, v158, v159, v166, v168, v180, v186, v190, v193, v196, v200, v201, v202, v203, v206, v209,
        v211, v213, v214, v217, v223, v231, v237, v240, v242, v244, v249, v250, v253, v255, v258, v259,
        v260, v262, v264, v265, v274;
    uint32_t v5, v6, v10, v11, v17, v19, v20, v22, v25, v26, v27, v28, v30, v35, v36, v37, v39, v43, v44,
        v56, v59, v60, v61, v64, v65, v71, v81, v84, v95, v99, v100, v102, v104, v109, v111, v114, v131,
        v138, v139, v140, v142, v144, v146, v147, v148, v150, v151, v152, v154, v155, v162, v163, v164,
        v167, v170, v171, v172, v173, v175, v181, v184, v187, v188, v189, v191, v197, v204, v215, v216,
        v229, v230, v234, v236, v238, v239, v243, v246, v247, v248, v263, v266, v268;
    int32_t v16, v33, v96, v101, v177, v178, v194, v195;
    struct s_141d92400_35 *v18;
    void *v23, *v32, *v40, *v46, *v53, *v54, *v58, *v67, *v77, *v78, *v83, *v98, *v107, *v110, *v119,
        *v128, *v129, *v145, *v160, *v161, *v169, *v174, *v182, *v207, *v208, *v210, *v212, *v232, *v235,
        *v245, *v251, *v254, *v269, *v270, *v273;
    uint8_t v47, v48, v68, v69, v70, v72, v115, v183, v185, v198, v199, v233;
    uint16_t v85, v192;
    v256_t v89, v90, v94, v120, v121, v122, v123, v127, v219, v220, v225, v226, v228, v256, v257, v261;
    struct s_141d92400_38 *v97;
    struct class_146638630 *v112;
    struct s_1420ff5c0_1 *v113;
    struct s_1420ff6e0_0 *v116;
    struct s_141d92400_41 *v117;
    struct s_14503e5c0_0 *v130;
    uint128_t v133, v134, v136, v218, v221, v222, v224, v227;
    float v141, v205;
    struct s_141d92400_42 *v165;
    struct s_141d92400_44 *v176;
    bool v179;
    struct s_141d92400_34 *v241;
    struct s_141d92400_37 *v252;
    struct s_141d92400_39 *v267;
    struct class_146638630 *v271;
    struct s_1420ff5c0_1 *v272;
    struct s_14503e5c0_0 *v275;
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[8];
    uint32_t local_13c;
    uint8_t local_138[48];
    uint8_t local_108[96];

    v1 = (struct s_141d92400_32 *)a2->f0x418_64;
    *(ptr_u *)&local_108[48] = a2;
    v2 = (struct s_141d92400_33 *)a2->f0x38_64;
    *(ptr_u *)&local_108[24] = a3;
    local_158 = (uint64_t)a1;
    v3 = (struct s_141d92400_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a2 + 80);
    v4 = v2->f0x38_64;
    *(ptr_u *)&local_108[32] = v3;
    *(uint64_u *)&local_108[56] = v4;
    v5 = *(uint32_u *)a3;
    if (v5 == 75 || v5 == 48) {
        v6 = (uint32_t)sub_1453d60d0(v3, 1);
        local_13c = v6;
        a1->f0x1c_32 = ((uint32_t)(v6 != 0) << 13) | (a1->f0x1c_32 & 0xffffdfff);
        v7 = sub_1453d60d0(v3, 1);
        v8 = sub_1453d60d0(v3, 1);
        v9 = sub_1453d60d0(v3, 1);
        if ((uint32_t)v7 == 0) {
            v10 = a1->f0x1c_32 & 0xfffffcff;
            v11 = (uint32_t)v9 == 0 ? v10 : v10 + 256;
        } else {
            v11 = (a1->f0x1c_32 & 0xfffffcff) | 0x200;
        }
        a1->f0x1c_32 = ((uint32_t)((uint32_t)v8 != 0) << 15) | (v11 & 0xffff7fff);
        v12 = sub_1453d60d0(v3, 1);
        v13 = sub_1453d60d0(v3, 1);
        a1->f0x1c_32 = ((uint32_t)((uint32_t)v13 != 0) << 14) | (a1->f0x1c_32 & 0xffffbfff);
        v14 = sub_1453d60d0(v3, 1);
        a1->f0x1c_32 = ((uint32_t)v14 != 0) | (a1->f0x1c_32 & 0xfffffffe);
        v15 = sub_1453d60d0(v3, 1);
        a1->f0x1c_32 = (a1->f0x1c_32 & 0xfffffffd) + ((uint64_t)((uint32_t)v15 != 0) << 1);
        v3->f0x29_8 = 0;
        v16 = v3->f0x4c_32;
        if ((int32_t)v3->f0x50_32 > v16) {
            v17 = v16;
        } else {
            sub_1407d5f90(v3);
            v17 = v3->f0x4c_32;
        }
        v18 = ((struct s_141d92400_35 *)(*(ptr_u *)&local_108[48]));
        v3->f0x4c_32 = v17 + 1;
        a1->f0x38_64 = sub_1420ff520(v3, ((void *)(*(uint64_u *)(v18->f0x38_64 + 56))));
        v3->f0x29_8 = 0;
        v19 = v3->f0x50_32;
        v20 = v3->f0x4c_32;
        if ((int32_t)(v19 - v20) > 1) {
            v21 = v20;
            v22 = v19;
        } else {
            sub_1407d6ce0(v3, 2);
            v21 = v3->f0x4c_32;
            v22 = v3->f0x50_32;
        }
        v23 = (void *)v3->f0x60_64;
        v24 = (uint32_t)(v21 + 1);
        v25 = *(uint8_t *)(((char *)(v23)) + v24);
        v26 = *(uint8_t *)(((char *)(v23)) + (uint32_t)v21);
        *(uint64_u *)&local_108[40] = (v24 & 0xffffffffffffff00) | 1;
        v27 = (v25 << 8) | v26;
        v28 = v21 + 2;
        v3->f0x4c_32 = v28;
        *(uint32_u *)local_148 = v27;
        v29 = v3->f0x54_32;
        *(uint128_t *)local_138 = 0;
        *(uint64_u *)&local_138[16] = 0;
        if (v27 == 0) {
            v30 = 0;
            v31 = 0;
            v32 = NULL;
        } else {
            v3->f0x29_8 = 0;
            local_150 = v29;
            v33 = v22 - v28;
            if ((uint32_t)v12 == 0) {
                if (v33 > 1) {
                    v34 = v28;
                } else {
                    sub_1407d6ce0(v3, 2);
                    v34 = v3->f0x4c_32;
                    v23 = (void *)v3->f0x60_64;
                }
                v35 = (uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v34 + 1)) << 8;
                v36 = *(uint8_t *)(((char *)(v23)) + (uint32_t)v34);
                v37 = (uint32_t)v34 + 2;
            } else {
                if (v33 > 3) {
                    v38 = v28;
                } else {
                    sub_1407d6ce0(v3, 4);
                    v38 = v3->f0x4c_32;
                    v23 = (void *)v3->f0x60_64;
                }
                v35 = (uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v38 + 3)) << 24;
                v36 = ((uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v38 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v23)) + (uint32_t)(v38 + 1)) << 8) | *(uint8_t *)(((char *)(v23)) + (uint32_t)v38));
                v37 = (uint32_t)v38 + 4;
            }
            v39 = v35 | v36;
            v3->f0x4c_32 = v37;
            if (v39 == 0) {
                *(uint64_u *)&local_108[40] = 0;
                v30 = 0;
                v31 = 0;
                v32 = NULL;
            } else {
                v40 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_108 = 2;
                v32 = (void *)VCALL(v40, 10)(v40, 16, local_108);
                v30 = *(uint32_u *)local_148;
                *(ptr_u *)local_138 = v32;
                *(uint64_u *)&local_138[16] = 4;
                *(uint64_u *)&local_138[8] = 1;
                *(uint32_u *)v32 = v39;
                v31 = 1;
            }
            v29 = local_150;
        }
        *(uint64_u *)&local_138[24] = v21;
        local_150 = (uint32_t)v29 - v22;
        if ((uint32_t)v12 == 0) {
            if (v30 >= 2) {
                v41 = v31 + 1;
                v42 = v31 + 4;
                v43 = v30 - 1;
                do {
                    v3->f0x29_8 = 0;
                    v44 = v3->f0x4c_32;
                    if ((int32_t)(v3->f0x50_32 - v44) > 1) {
                        v45 = v44;
                    } else {
                        sub_1407d6ce0(v3, 2);
                        v45 = v3->f0x4c_32;
                    }
                    v46 = (void *)v3->f0x60_64;
                    v47 = *(uint8_t *)(((char *)(v46)) + (uint32_t)v45);
                    v48 = *(uint8_t *)(((char *)(v46)) + (uint32_t)(v45 + 1));
                    v3->f0x4c_32 = (uint32_t)v45 + 2;
                    v49 = *(uint64_u *)&local_138[16];
                    if (v49 > v31) goto continue_b72;
                    v50 = v41 >> 2;
                    if (v41 + v50 != v49) {
                        v51 = (v50 + v42) & 0xfffffffffffffffc;
                        v52 = v51 << 2;
                        if (v32 == NULL) {
                            v53 = *(ptr_u *)&g_14abcc310;
                            *(uint32_u *)local_108 = 2;
                            v32 = (void *)VCALL(v53, 10)(v53, v52, local_108);
                        } else {
                            v54 = *(ptr_u *)&g_14abcc310;
                            v32 = (void *)VCALL(v54, 11)(v54, v32, v52);
                        }
                        *(ptr_u *)local_138 = v32;
                        *(uint64_u *)&local_138[16] = v51;
                    }
                    a1 = (struct s_141d92400_0 *)local_158;
                continue_b72:
                    v55 = v31 + 1;
                    *(uint64_u *)&local_138[8] = v55;
                    *(uint32_u *)(((char *)(v32)) + (v31 << 2)) = ((uint32_t)v48 << 8) | v47;
                    v31 = v55;
                    v41 = v41 + 1;
                    v42 = v42 + 1;
                    v43 = v43 - 1;
                } while (v43 != 0);
            }
            v3->f0x29_8 = 0;
            v56 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v56) > 1) {
                v57 = v56;
            } else {
                sub_1407d6ce0(v3, 2);
                v57 = v3->f0x4c_32;
            }
            v58 = (void *)v3->f0x60_64;
            v59 = (uint32_t)*(uint8_t *)(((char *)(v58)) + (uint32_t)(v57 + 1)) << 8;
            v60 = *(uint8_t *)(((char *)(v58)) + (uint32_t)v57);
            v61 = (uint32_t)v57 + 2;
        } else {
            if (v30 >= 2) {
                v62 = v31 + 1;
                v63 = v31 + 4;
                v64 = v30 - 1;
                do {
                    v3->f0x29_8 = 0;
                    v65 = v3->f0x4c_32;
                    if ((int32_t)(v3->f0x50_32 - v65) > 3) {
                        v66 = v65;
                    } else {
                        sub_1407d6ce0(v3, 4);
                        v66 = v3->f0x4c_32;
                    }
                    v67 = (void *)v3->f0x60_64;
                    v68 = *(uint8_t *)(((char *)(v67)) + (uint32_t)v66);
                    v69 = *(uint8_t *)(((char *)(v67)) + (uint32_t)(v66 + 1));
                    v70 = *(uint8_t *)(((char *)(v67)) + (uint32_t)(v66 + 2));
                    v71 = (uint32_t)v66 + 4;
                    v72 = *(uint8_t *)(((char *)(v67)) + (uint32_t)(v66 + 3));
                    v3->f0x4c_32 = v71;
                    v73 = *(uint64_u *)&local_138[16];
                    if (v73 > v31) goto continue_b57;
                    v74 = v62 >> 2;
                    if (v62 + v74 == v73) goto continue_b57;
                    v75 = (v74 + v63) & 0xfffffffffffffffc;
                    *(uint64_u *)&local_138[32] = v75;
                    v76 = v75 << 2;
                    if (v32 == NULL) {
                        v77 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_108 = 2;
                        v32 = (void *)VCALL(v77, 10)(v77, v76, local_108, v71);
                    } else {
                        v78 = *(ptr_u *)&g_14abcc310;
                        v32 = (void *)VCALL(v78, 11)(v78, v32, v76);
                    }
                    v79 = *(uint64_u *)&local_138[32];
                    *(ptr_u *)local_138 = v32;
                    *(uint64_u *)&local_138[16] = v79;
                continue_b57:
                    v80 = v31 + 1;
                    *(uint64_u *)&local_138[8] = v80;
                    v3 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_108[32]));
                    *(uint32_u *)(((char *)(v32)) + (v31 << 2)) = ((uint32_t)v72 << 24) | (((uint32_t)v70 << 16) | (((uint32_t)v69 << 8) | v68));
                    v31 = v80;
                    v62 = v62 + 1;
                    v63 = v63 + 1;
                    v64 = v64 - 1;
                } while (v64 != 0);
            }
            v3->f0x29_8 = 0;
            v81 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v81) > 3) {
                v82 = v81;
            } else {
                sub_1407d6ce0(v3, 4);
                v82 = v3->f0x4c_32;
            }
            v83 = (void *)v3->f0x60_64;
            v59 = (uint32_t)*(uint8_t *)(((char *)(v83)) + (uint32_t)(v82 + 3)) << 24;
            v60 = ((uint32_t)*(uint8_t *)(((char *)(v83)) + (uint32_t)(v82 + 2)) << 16) | (((uint32_t)*(uint8_t *)(((char *)(v83)) + (uint32_t)(v82 + 1)) << 8) | *(uint8_t *)(((char *)(v83)) + (uint32_t)v82));
            v61 = (uint32_t)v82 + 4;
            a1 = (struct s_141d92400_0 *)local_158;
        }
        v84 = v59 | v60;
        v85 = *(uint32_u *)local_148;
        v3->f0x4c_32 = v61;
        v86 = a1->f0x50_64;
        v87 = v85;
        sub_141cc5230(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 72)), ((uint64_t)(((char *)((void *)a1)) + 72)), v87);
        v88 = v87 - v86;
        if (v87 > v86) {
            v89 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v90 = zext256_64(v88 - 1);
            v91 = (v86 << 3) + a1->f0x48_64;
            v92 = 0;
            do {
                xmm7 = v91 + 8;
                v93 = v92 + 4;
                v94 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v92), zext256_64(v92), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v90, v90, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v91 + 16), (uint128_t)(v91 + 24), 0, 2), v_shuffle64x2((uint128_t)v91, xmm7, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v89, v89));
                __unknown("unlifted vpmaskmovq mem=rw",   v91,   0.0,   trunc128_256(v94),   0,   extract128_256(v94, 128));
                v91 = v91 + 32;
                v92 = v93;
            } while (((v88 + 3) & 0xfffffffffffffffc) != v92);
        }
        v95 = local_150 + *(uint64_u *)&local_138[24] + 2;
        if (*(uint8_t *)&local_108[40] == 0) {
            v96 = v84 + v95;
            v97 = (struct s_141d92400_38 *)sub_144598c70(v3);
            if (v96 >= (int32_t)(uint64_t)v97) goto L_b176;
            sub_1451f78a0(((struct s_140341270_0 *)(v3)), (uint32_t)v96);
            a1->f0x1d_8 = a1->f0x1d_8 | 0x10;
        } else {
            *(uint32_u *)&local_138[44] = v95;
            v98 = *(ptr_u *)&local_108[24];
            *(ptr_u *)&local_138[24] = ((char *)((void *)a1)) + 72;
            v99 = *(uint32_u *)v98;
            v100 = local_13c;
            *(uint32_u *)&local_138[32] = v99 != 48 ? v99 : 22;
            if (v100 != 0) {
                sub_1420ff6e0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 104)), ((uint64_t)(((char *)((void *)a1)) + 104)), v87);
            }
            v32 = *(ptr_u *)local_138;
            v101 = *(uint32_u *)local_148;
            v102 = *(uint32_u *)&local_138[44];
            *(uint32_u *)&local_138[40] = v84;
            *(ptr_u *)&local_108[16] = ((char *)((void *)a1)) + 104;
            local_150 = (uint64_t)v32;
            *(v256_u *)&local_108[64] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
            v103 = 0;
            v104 = v84;
            v105 = 3;
            for (;;) {
                if ((int64_t)v103 >= v101) break;
                v106 = v103 << 2;
                sub_1451f78a0(((struct s_140341270_0 *)(v3)), *(uint32_u *)(((char *)(v32)) + v106) + v102);
                v107 = (void *)local_150;
                v108 = v103 + 1;
                v104 = v104;
                if (v101 <= (int32_t)v108) {
                    v109 = v104;
                } else {
                    v109 = *(uint32_u *)(((char *)(v107)) + (v108 << 2));
                }
                *(uint64_u *)local_148 = v108;
                v110 = *(ptr_u *)&local_108[56];
                v111 = v109 - *(uint32_u *)(((char *)(v107)) + v106);
                v112 = (struct class_146638630 *)VCALL(v110, 10)(v110, 32, 0);
                v112->f0x8_32 = 1;
                v112->f0x10_64 = 0;
                v113 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_108[48]));
                v114 = *(uint32_u *)&local_138[32];
                v112->f0x18_8 = 0;
                v112->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
                v115 = (uint8_t)((struct class_146638630 *)(v112))->vf15(v113, v114, v111, 0);
                if (v115 == 0) {
                    v116 = ((struct s_140064f50_2 *)(*(ptr_u *)&local_108[16]));
                    sub_1420ff6e0(v116, ((uint64_t)(v116)), v103);
                    v117 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_138[24]));
                    v118 = *(uint64_u *)(local_158 + 80);
                    sub_141cc5230(v117, ((uint64_t)(v117)), v103);
                    if (v103 <= v118) {
                        sub_14503e5c0(((struct class_146568df0 *)(v112)));
                        v32 = (void *)local_150;
                        v119 = *(ptr_u *)&g_14abcc310;
                        v97 = (struct s_141d92400_38 *)VCALL(v119, 12)(v119, v32);
                        return (uint64_t)v97;
                    }
                    v120 = *(v256_u *)&local_108[64];
                    v121 = concat256_128(__clobbered_ymm10h, xmm10);
                    v122 = v_eq32x8(v121, v121);
                    v123 = zext256_64(~v118 + v103);
                    v124 = (v118 << 3) + v117->f0x0_64;
                    v125 = 0;
                    do {
                        v126 = v125 + 4;
                        v127 = xor256(v122, or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v125), zext256_64(v125), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v120), xor256(v_shuffle64x4(v123, v123, 0, 0, 0, 0), v120)), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v124 + 16), (uint128_t)(v124 + 24), 0, 2), v_shuffle64x2((uint128_t)v124, (uint128_t)(v124 + 8), 0, 2)), v256(0, 0, 0, 0))));
                        __unknown("unlifted vpmaskmovq mem=rw",   v124,   trunc128_256(v127),   0,   extract128_256(v127, 128),   0);
                        v124 = v124 + 32;
                        v125 = v126;
                    } while (((v105 - v118) & 0xfffffffffffffffc) != v125);
                    v101 = v103;
                    v102 = *(uint32_u *)&local_138[44];
                    xmm10 = trunc128_256(v122);
                } else {
                    v128 = *(ptr_u *)*(uint64_u *)&local_138[24];
                    sub_14503e5b0(((struct class_146568df0 *)(v112)));
                    v129 = ((char *)(v128)) + (v103 << 3);
                    v130 = ((struct class_146568df0 *)(*(ptr_u *)v129));
                    if (v130 != NULL) {
                        sub_14503e5c0(v130);
                    }
                    v131 = local_13c;
                    *(ptr_u *)v129 = v112;
                    if (v131 == 0) {
                        v101 = v101;
                    } else {
                        *(uint128_t *)local_108 = 0;
                        sub_140b168f0(((struct class_1466345d0 *)(v112)), local_108);
                        v132 = *(uint64_u *)local_108;
                        v133 = *(uint64_u *)&local_108[8];
                        v134 = v_fcmp_ole32x4((uint128_t)v132, v133);
                        if ((~v_shuffle32x4(v134, v134, 0, 0, 5, 5) & v_eq32x4(xmm7, xmm7) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                            v135 = 0;
                        } else {
                            v136 = v_ftosi_rtz32x4(v_fmul32x4(u128(0x41a0000041a00000, 0x41a0000041a00000), ((uint128_t)(uint64_t)v_fsub32x4(v133, (uint128_t)v132) << 64) | v132));
                            v137 = v_truncsatsu32to16x4(v136);
                            v135 = v_shuffle32x4(v_shuffle16x8(v136, v136, 0, 2, 2, 3, 4, 5, 6, 7), ((uint128_t)v137 << 64) | v137, 0, 5, 2, 3);
                        }
                        *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_108[16] + v103 * 12 + 4) = v135;
                        v101 = v101;
                    }
                    v104 = *(uint32_u *)&local_138[40];
                }
                ((void (*)(FD_ANYARGS))sub_14503e5c0)(v112,   &v97);
                v32 = (void *)local_150;
                if (v115 == 0) goto L_b176;
                v103 = *(uint64_u *)local_148;
                v105 = v105 + 1;
            }
            v138 = v3->f0x54_32 - v3->f0x50_32 + v3->f0x4c_32;
            if (v104 + v102 != v138) {
                v97 = (struct s_141d92400_38 *)(uint64_t)v138;
                goto L_b176;
            }
            a1 = (struct s_141d92400_0 *)local_158;
        }
        ((void (*)(FD_ANYARGS))sub_14554ef60)(a1, v3,   &v97);
        if (local_13c != 0) {
            v139 = *(uint32_u *)*(uint64_u *)&local_108[24];
            v3->f0x29_8 = 0;
            v140 = v3->f0x50_32;
            v141 = *(float_u *)(g_14617e100 + ((uint64_t)(v139 == 75) << 2));
            v142 = v3->f0x4c_32;
            if ((int32_t)(v140 - v142) > 1) {
                v143 = v142;
                v144 = v140;
            } else {
                sub_1407d6ce0(v3, 2);
                v143 = v3->f0x4c_32;
                v144 = v3->f0x50_32;
            }
            v145 = (void *)v3->f0x60_64;
            v146 = (uint32_t)v143 + 2;
            v147 = *(uint8_t *)(((char *)(v145)) + (uint32_t)(v143 + 1));
            v148 = *(uint8_t *)(((char *)(v145)) + (uint32_t)v143);
            v3->f0x4c_32 = v146;
            a1->f0x10_f32 = v141 * (float)(int32_t)(int16_t)((v147 << 8) | v148);
            v3->f0x29_8 = 0;
            if ((int32_t)(v144 - v146) > 1) {
                v149 = v146;
            } else {
                sub_1407d6ce0(v3, 2);
                v149 = v3->f0x4c_32;
                v145 = (void *)v3->f0x60_64;
                v144 = v3->f0x50_32;
            }
            v150 = (uint32_t)v149 + 2;
            v151 = *(uint8_t *)(((char *)(v145)) + (uint32_t)(v149 + 1));
            v152 = *(uint8_t *)(((char *)(v145)) + (uint32_t)v149);
            v3->f0x4c_32 = v150;
            a1->f0x14_f32 = v141 * (float)(int32_t)(int16_t)((v151 << 8) | v152);
            v3->f0x29_8 = 0;
            if ((int32_t)(v144 - v150) > 1) {
                v153 = v150;
            } else {
                sub_1407d6ce0(v3, 2);
                v153 = v3->f0x4c_32;
                v145 = (void *)v3->f0x60_64;
            }
            v154 = *(uint8_t *)(((char *)(v145)) + (uint32_t)v153);
            v155 = *(uint8_t *)(((char *)(v145)) + (uint32_t)(v153 + 1));
            v3->f0x4c_32 = (uint32_t)v153 + 2;
            a1->f0x18_f32 = v141 * (float)(int32_t)(int16_t)((v155 << 8) | v154);
            v156 = a1->f0x50_64;
            v157 = a1->f0x70_64;
            if (v157 != v156) {
                sub_1420ff6e0(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 104)), ((uint64_t)(((char *)((void *)a1)) + 104)), v156);
                v157 = a1->f0x70_64;
            }
            v158 = v3->f0x4c_32;
            v159 = 0;
            while (v157 != 0) {
                v160 = (void *)a1->f0x68_64;
                v3->f0x29_8 = 0;
                if ((int32_t)(v3->f0x50_32 - (uint32_t)v158) <= 1) {
                    sub_1407d6ce0(v3, 2);
                    v158 = v3->f0x4c_32;
                }
                v161 = (void *)v3->f0x60_64;
                v162 = (uint32_t)v158 + 2;
                v163 = *(uint8_t *)(((char *)(v161)) + (uint32_t)v158);
                v164 = *(uint8_t *)(((char *)(v161)) + (uint32_t)(v158 + 1));
                v3->f0x4c_32 = v162;
                *(float_u *)(((char *)(v160)) + v159) = v141 * (float)(int32_t)((v164 << 8) | v163);
                v158 = v162;
                v159 = v159 + 12;
                v157 = v157 - 1;
            }
            v165 = (struct s_141d92400_42 *)local_158;
            *(uint128_t *)local_108 = 0;
            v166 = v165->f0x50_64;
            while (v166 != 0) {
                sub_1407d5f20(v3, ((struct s_140303700_1 *)(local_108)));
                v166 = v166 - 1;
            }
            v3->f0x29_8 = 0;
            v167 = v3->f0x4c_32;
            if ((int32_t)(v3->f0x50_32 - v167) > 1) {
                v168 = v167;
            } else {
                sub_1407d6ce0(v3, 2);
                v168 = v3->f0x4c_32;
            }
            v169 = (void *)v3->f0x60_64;
            v170 = (uint32_t)v168 + 2;
            v171 = *(uint8_t *)(((char *)(v169)) + (uint32_t)(v168 + 1));
            v172 = *(uint8_t *)(((char *)(v169)) + (uint32_t)v168);
            v3->f0x4c_32 = v170;
            v173 = (v171 << 8) | v172;
            if (v173 == 0) {
                v97 = (struct s_141d92400_38 *)(uint64_t)v170;
            } else {
                v174 = (void *)(local_158 + 128);
                v175 = 0;
                do {
                    v176 = ((struct s_1401a3360_32 *)(*(ptr_u *)&local_108[24]));
                    v177 = v3->f0x50_32;
                    v178 = v3->f0x4c_32;
                    if ((int32_t)(v3->f0x54_32 - v177 + v178) >= (int32_t)(v176->f0x8_32 + v176->f0xc_32)) {
                        v97 = (struct s_141d92400_38 *)(uint64_t)(uint32_t)v178;
                        break;
                    }
                    v179 = (*(uint32_u *)(local_158 + 28) >> 14) & 1;
                    v3->f0x29_8 = 0;
                    if (v179) {
                        if (v177 - v178 > 1) {
                            v180 = (uint32_t)v178;
                            v181 = v177;
                        } else {
                            sub_1407d6ce0(v3, 2);
                            v180 = v3->f0x4c_32;
                            v181 = v3->f0x50_32;
                        }
                        v182 = (void *)v3->f0x60_64;
                        v183 = *(uint8_t *)(((char *)(v182)) + (uint32_t)v180);
                        v184 = (uint32_t)v180 + 2;
                        v185 = *(uint8_t *)(((char *)(v182)) + (uint32_t)(v180 + 1));
                        v3->f0x4c_32 = v184;
                        v3->f0x29_8 = 0;
                        if ((int32_t)(v181 - v184) > 1) {
                            v186 = v184;
                        } else {
                            sub_1407d6ce0(v3, 2);
                            v186 = v3->f0x4c_32;
                            v182 = (void *)v3->f0x60_64;
                        }
                        v187 = (uint32_t)v186 + 2;
                        v188 = *(uint8_t *)(((char *)(v182)) + (uint32_t)(v186 + 1));
                        v189 = *(uint8_t *)(((char *)(v182)) + (uint32_t)v186);
                        v3->f0x4c_32 = v187;
                        v190 = v187;
                        v191 = (v188 << 8) | v189;
                        v192 = ((uint32_t)v185 << 8) | v183;
                    } else {
                        if (v177 > v178) {
                            v193 = (uint32_t)v178;
                            v194 = v177;
                        } else {
                            sub_1407d5f90(v3);
                            v193 = v3->f0x4c_32;
                            v194 = v3->f0x50_32;
                        }
                        v182 = (void *)v3->f0x60_64;
                        v195 = v193 + 1;
                        v3->f0x4c_32 = v195;
                        v192 = *(uint8_t *)(((char *)(v182)) + (uint32_t)v193);
                        v3->f0x29_8 = 0;
                        if (v194 > v195) {
                            v196 = (uint32_t)v195;
                        } else {
                            sub_1407d5f90(v3);
                            v196 = v3->f0x4c_32;
                            v182 = (void *)v3->f0x60_64;
                        }
                        v197 = v196 + 1;
                        v3->f0x4c_32 = v197;
                        v190 = v197;
                        v191 = *(uint8_t *)(((char *)(v182)) + (uint32_t)v196);
                    }
                    v3->f0x29_8 = 0;
                    if ((int32_t)(v3->f0x50_32 - (uint32_t)v190) <= 1) {
                        sub_1407d6ce0(v3, 2);
                        v190 = v3->f0x4c_32;
                        v182 = (void *)v3->f0x60_64;
                    }
                    v198 = *(uint8_t *)(((char *)(v182)) + (uint32_t)v190);
                    v199 = *(uint8_t *)(((char *)(v182)) + (uint32_t)(v190 + 1));
                    v3->f0x4c_32 = (uint32_t)v190 + 2;
                    v97 = ((struct s_140026970_2 *)(*(ptr_u *)v174));
                    if (v97 == NULL) {
                        v200 = 8;
                        sub_1445a1710(v174, v174, ((void *)(v200)));
                        v97 = ((struct s_140026970_2 *)(*(ptr_u *)v174));
                        v201 = *(uint64_u *)v97;
                        v202 = *(uint64_u *)(((char *)((void *)v97)) + 8);
                    } else {
                        v201 = *(uint64_u *)v97;
                        v202 = *(uint64_u *)(((char *)((void *)v97)) + 8);
                        if (v201 * 5 > (v202 << 2) + 4) {
                            v203 = (v202 + 1) << 1;
                            sub_1445a1710(v174, v174, ((void *)(v203)));
                            v97 = ((struct s_140026970_2 *)(*(ptr_u *)v174));
                            v201 = *(uint64_u *)v97;
                            v202 = *(uint64_u *)(((char *)((void *)v97)) + 8);
                        }
                    }
                    *(uint64_u *)v97 = v201 + 1;
                    v204 = v192;
                    v205 = v141 * (float)(int32_t)(int16_t)(((uint32_t)v199 << 8) | v198);
                    v206 = ((uint64_t)(v204 & 0xff) + 0xb8908ffcb768f005 + ((v204 >> 8) + ((v191 & 0xff) + (uint64_t)((uint32_t)(uint16_t)v191 >> 8) * 0x1003f) * 0x1003f) * 0x1003f) & v202;
                    v207 = ((char *)((void *)v97)) + v206 * 24;
                    v208 = ((char *)(v207)) + 16;
                    v209 = *(uint64_u *)v208;
                    if (v209 != -2) {
                        v210 = ((char *)((void *)v97)) + 16;
                        v211 = v206;
                        do {
                            v211 = (v211 + 1) & v202;
                            v212 = ((char *)(v210)) + v211 * 24;
                        } while (*(uint64_u *)v212 != -2);
                        v213 = *(uint64_u *)(((char *)(v207)) + 24);
                        if (v213 != v206) {
                            v214 = v213;
                            do {
                                v97 = ((struct s_140026970_2 *)(((char *)(v210)) + v214 * 24));
                                v214 = *(uint64_u *)v97;
                            } while (v214 != v206);
                            *(uint64_u *)v212 = v209;
                            *(uint64_u *)(((char *)(v212)) + 8) = v213;
                            *(uint32_u *)(((char *)(v212)) + 16) = *(uint32_u *)(((char *)(v207)) + 32);
                            *(uint32_u *)(((char *)(v212)) + 20) = *(uint32_u *)(((char *)(v207)) + 36);
                            *(uint64_u *)v97 = v211;
                            v211 = 0xffffffffffffffff;
                        } else {
                            *(uint64_u *)v212 = v209;
                            *(uint64_u *)(((char *)(v212)) + 8) = v206;
                            v215 = *(uint32_u *)(((char *)(v207)) + 32);
                            *(uint32_u *)(((char *)(v212)) + 16) = v215;
                            *(uint32_u *)(((char *)(v212)) + 20) = *(uint32_u *)(((char *)(v207)) + 36);
                            v97 = (struct s_141d92400_38 *)(uint64_t)v215;
                        }
                        *(uint32_u *)(((char *)(v207)) + 32) = (v191 << 16) | v204;
                        *(float_u *)(((char *)(v207)) + 36) = v205;
                        *(uint64_u *)v208 = v211;
                    } else {
                        *(uint64_u *)v208 = 0xffffffffffffffff;
                        *(uint32_u *)(((char *)(v207)) + 32) = (v191 << 16) | v204;
                        *(float_u *)(((char *)(v207)) + 36) = v205;
                    }
                    v3 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_108[32]));
                    v216 = v175 + 1;
                    *(uint64_u *)(((char *)(v207)) + 24) = v206;
                    v175 = v216;
                } while (v175 != v173);
            }
            a1 = (struct s_141d92400_0 *)local_158;
        }
        if (*(uint8_t *)&local_108[40] == 0) {
            v217 = a1->f0x70_64;
            if (v217 != 0) {
                v218 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
                v219 = zext256_64(v217 - 1);
                v220 = v_shuffle64x4(v219, v219, 0, 0, 0, 0);
                v221 = u128(0x1, 0x0);
                v97 = (struct s_141d92400_38 *)(a1->f0x68_64 + 40);
                v222 = u128(0x3, 0x2);
                v223 = (v217 + 3) & 0xfffffffffffffffc;
                do {
                    v224 = v_sgt64x2(v221 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v220) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v224 & 1) != 0) {
                        *(uint64_u *)(((char *)((void *)v97)) - 36) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(v224, v224, 2, 2, 2, 2) ^ v218) >> 32) & 1) != 0) {
                        *(uint64_u *)(((char *)((void *)v97)) - 24) = 0;
                    }
                    v225 = concat256_128(v222, v221);
                    v226 = v_sgt64x4(xor256(v225, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v220, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
                    v227 = extract64_256(v226, 128);
                    if (((uint8_t)((v_shuffle64x2(v227, v227, 0, 0) ^ v218) >> 64) & 1) != 0) {
                        *(uint64_u *)(((char *)((void *)v97)) - 12) = 0;
                    }
                    if (((uint8_t)((v_shuffle32x4(extract128_256(v226, 128), extract128_256(v226, 128), 2, 2, 2, 2) ^ v218) >> 96) & 1) != 0) {
                        *(uint64_u *)v97 = 0;
                    }
                    v97 = ((struct s_140026970_2 *)(((char *)((void *)v97)) + 48));
                    v228 = v_add64x4(v225, v256(0x4, 0x4, 0x4, 0x4));
                    v221 = trunc128_256(v228);
                    v222 = extract128_256(v228, 128);
                    v223 = v223 - 4;
                } while (v223 != 0);
            }
        }
        v32 = *(ptr_u *)local_138;
        if (v32 == NULL) {
            return (uint64_t)v97;
        }
        v119 = *(ptr_u *)&g_14abcc310;
    } else {
        if (v5 != 10) {
            return v5;
        }
        v229 = v3->f0x50_32;
        *(uint32_u *)&local_138[24] = v3->f0x54_32;
        v230 = v3->f0x4c_32;
        *(uint32_u *)&local_108[16] = v229;
        v3->f0x29_8 = 0;
        *(uint32_u *)&local_138[32] = v230;
        if ((int32_t)(v229 - v230) > 1) {
            v231 = v230;
        } else {
            sub_1407d6ce0(v3, 2);
            v231 = v3->f0x4c_32;
        }
        v232 = (void *)v3->f0x60_64;
        v233 = *(uint8_t *)(((char *)(v232)) + (uint32_t)v231);
        v234 = *(uint8_t *)(((char *)(v232)) + (uint32_t)(v231 + 1));
        v3->f0x4c_32 = (uint32_t)v231 + 2;
        *(uint32_u *)local_138 = 2;
        v235 = *(ptr_u *)&g_14abcc310;
        v236 = v234 << 8;
        v237 = VCALL(v235, 10)(v235, 16, local_138);
        v238 = v236 + (uint64_t)v233;
        *(uint64_u *)local_138 = v237;
        *(uint64_u *)&local_138[16] = 4;
        *(uint64_u *)&local_138[8] = 1;
        *(uint32_u *)v237 = v238;
        v239 = v238 >> 1;
        if (v238 < 4) {
            v240 = 0;
        } else {
            v241 = ((struct s_1407d4d30_32 *)(*(ptr_u *)&local_108[32]));
            v242 = 2;
            v240 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            for (;;) {
                v241->f0x29_8 = 0;
                v243 = v241->f0x4c_32;
                if ((int32_t)(v241->f0x50_32 - v243) > 1) {
                    v244 = v243;
                } else {
                    sub_1407d6ce0(v241, 2);
                    v244 = v241->f0x4c_32;
                }
                v245 = (void *)v241->f0x60_64;
                v246 = *(uint8_t *)(((char *)(v245)) + (uint32_t)(v244 + 1));
                v247 = *(uint8_t *)(((char *)(v245)) + (uint32_t)v244);
                v241->f0x4c_32 = (uint32_t)v244 + 2;
                v248 = (v246 << 8) | v247;
                if (v248 == 0) break;
                v249 = *(uint64_u *)&local_138[16];
                if (v249 > v242 - 1) goto continue_b11;
                v250 = v242 >> 2;
                if (v242 + v250 != v249) {
                    v251 = *(ptr_u *)&g_14abcc310;
                    v240 = (v242 + (v250 + 5) - 2) & 0xfffffffffffffffc;
                    v237 = VCALL(v251, 11)(v251, v237, v240 << 2);
                    *(uint64_u *)local_138 = v237;
                    *(uint64_u *)&local_138[16] = v240;
                }
            continue_b11:
                *(uint64_u *)&local_138[8] = v242;
                *(uint32_u *)(v237 + (v242 << 2) - 4) = v248;
                v240 = (v240 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v242 < v239);
                v242 = v242 + 1;
                if ((uint32_t)(-((v236 + v233) >> 1) + v242) == 1) break;
            }
        }
        v252 = (struct s_141d92400_37 *)local_158;
        v253 = v252->f0x50_64;
        v254 = ((char *)((void *)v252)) + 72;
        local_150 = (uint64_t)v254;
        ((void (*)(FD_ANYARGS))sub_141cc5230)(v254, v254, v239,   &v97);
        *(uint64_u *)local_148 = v239;
        v255 = v239 - v253;
        if (v239 > v253) {
            v256 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v97 = (struct s_141d92400_38 *)((v255 + 3) & 0xfffffffffffffffc);
            v257 = zext256_64(v255 - 1);
            v258 = (v253 << 3) + *(uint64_u *)local_150;
            v259 = 0;
            do {
                v260 = v259 + 4;
                v261 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v259), zext256_64(v259), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v257, v257, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v258 + 16), (uint128_t)(v258 + 24), 0, 2), v_shuffle64x2((uint128_t)v258, (uint128_t)(v258 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v256, v256));
                __unknown("unlifted vpmaskmovq mem=rw",   v258,   0.0,   trunc128_256(v261),   0,   extract128_256(v261, 128));
                v258 = v258 + 32;
                v259 = v260;
            } while ((uint64_t)v97 != v259);
        }
        if (((uint8_t)v240 & 1) == 0) {
            v32 = *(ptr_u *)local_138;
            if (v238 >= 2) {
                local_158 = v237;
                v262 = *(uint64_u *)local_148;
                v263 = *(uint32_u *)&local_138[24] - *(uint32_u *)&local_108[16] + *(uint32_u *)&local_138[32];
                v264 = 1;
                for (;;) {
                    v265 = v264 << 2;
                    v266 = *(uint32_u *)(local_158 + v265 - 4) + v263;
                    sub_1451f78a0(((struct s_140341270_0 *)(*(uint64_u *)&local_108[32])), v266);
                    if (v264 >= *(uint64_u *)local_148) {
                        v267 = ((struct s_1401a3360_32 *)(*(ptr_u *)&local_108[24]));
                        v268 = v267->f0xc_32 - v266 + v267->f0x8_32;
                    } else {
                        v269 = ((char *)(v32)) + v265;
                        v268 = *(uint32_u *)v269 - *(uint32_u *)(((char *)(v269)) - 4);
                    }
                    v270 = *(ptr_u *)&local_108[56];
                    v271 = (struct class_146638630 *)VCALL(v270, 10)(v270, 32, 0);
                    v271->f0x8_32 = 1;
                    v271->f0x10_64 = 0;
                    v271->f0x18_8 = 0;
                    v272 = ((struct s_1407d5de0_0 *)(*(ptr_u *)&local_108[48]));
                    v271->vt = ((struct class_146638630_vtbl *)((void *)&g_146638630));
                    ((struct class_146638630 *)(v271))->vf15(v272, 2, v268, 0);
                    v273 = *(ptr_u *)local_150;
                    sub_14503e5b0(((struct class_146568df0 *)(v271)));
                    v274 = (uint64_t)v273 + (v264 << 3) - 8;
                    v275 = ((struct class_146568df0 *)(*(ptr_u *)v274));
                    if (v275 != NULL) {
                        sub_14503e5c0(v275);
                    }
                    *(ptr_u *)v274 = v271;
                    sub_14503e5c0(((struct class_146568df0 *)(v271)));
                    if (v264 != v262) {
                        v264 = v264 + 1;
                    } else {
                        v97 = (struct s_141d92400_38 *)(v264 - v262 + 1);
                        break;
                    }
                }
            }
        } else {
            v97 = (struct s_141d92400_38 *)local_158;
            v97->f0x1d_8 = v97->f0x1d_8 | 0x10;
            v32 = *(ptr_u *)local_138;
        }
        if (v32 == NULL) {
            return (uint64_t)v97;
        }
        v119 = *(ptr_u *)&g_14abcc310;
    }
    v97 = (struct s_141d92400_38 *)VCALL(v119, 12)(v119, v32);
    return (uint64_t)v97;
L_b176:
    if (v32 != NULL) {
        v119 = *(ptr_u *)&g_14abcc310;
        v97 = (struct s_141d92400_38 *)VCALL(v119, 12)(v119, v32);
        return (uint64_t)v97;
    }
    return (uint64_t)v97;
}
