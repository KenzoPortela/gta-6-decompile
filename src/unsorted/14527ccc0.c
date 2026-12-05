#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064630.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140092640.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1401044c0.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/1401a5af0.h"
#include "unsorted/140233970.h"
#include "unsorted/140238170.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140448300.h"
#include "unsorted/140448320.h"
#include "unsorted/140a21470.h"
#include "unsorted/14262ad50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144f20ec0.h"
#include "unsorted/145022fb0.h"
#include "unsorted/145162950.h"
#include "unsorted/14527ebf0.h"
#include "unsorted/145282850.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14527ccc0(struct s_14527ccc0_0 *a1, struct s_14527ccc0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14527ccc0_32 *v1;
    uint16_t v2, v3, v4, v24, v32, v35, v42, v71, v79, v82, v89, v209, v210, v211, v243;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v16, v17, v23, v28, v31, v34, v38, v41, v49, v50, v57, v58,
        v62, v63, v64, v70, v75, v78, v81, v85, v88, v96, v97, v104, v105, v111, v112, v113, v119, v120,
        v122, v126, v128, v131, v134, v135, v137, v138, v144, v151, v154, v156, v159, v163, v165, v169,
        v171, v174, v176, v177, v183, v190, v194, v201, v212, v214, v215, v230, v238, v242, v245, v248,
        v251, v254;
    uint32_t v12, v14, v22, v26, v27, v29, v33, v37, v39, v48, v56, v61, v69, v73, v74, v76, v80, v84,
        v86, v95, v103, v109, v110, v121, v124, v125, v143, v150, v155, v157, v158, v162, v164, v182,
        v189, v193, v195, v196, v198, v199, v200, v202, v204, v205, v206, v216, v217, v218, v221, v222,
        v229, v237, v244, v246, v252;
    float v13, v108, v207, v223;
    uint128_t v15, v52, v60, v99, v107, v114, v115, v116, v117, v118, v145, v146, v152, v153, v184, v185,
        v191, v192, v225, v231, v232, v233, v239, v240, v241;
    void *v18, *v47, *v51, *v55, *v59, *v65, *v66, *v94, *v98, *v102, *v106, *v132, *v133, *v136, *v142,
        *v149, *v160, *v161, *v168, *v170, *v172, *v173, *v175, *v181, *v188, *v197, *v203, *v213, *v228,
        *v236, *v250, *v253;
    struct s_14527ccc0_33 *v19;
    uint8_t v20, v21, v43, v45, v53, v67, v68, v90, v92, v100, v127, v129, v130, v140, v147, v166, v167,
        v179, v186, v226, v234;
    struct s_14527ccc0_39 *v25;
    bool v30, v40, v77, v87, v247;
    struct s_14527ccc0_36 *v36;
    struct s_14527ccc0_40 *v44;
    struct s_14527ccc0_42 *v46;
    struct s_14527ccc0_41 *v54;
    struct s_14527ccc0_68 *v72;
    struct s_14527ccc0_65 *v83;
    struct s_14527ccc0_57 *v91;
    struct s_14527ccc0_58 *v93;
    struct s_14527ccc0_59 *v101;
    struct s_14527ccc0_44 *v123;
    struct s_14527ccc0_45 *v139;
    struct s_14527ccc0_47 *v141;
    struct s_14527ccc0_46 *v148;
    struct s_14527ccc0_60 *v178;
    struct s_14527ccc0_61 *v180;
    struct s_14527ccc0_62 *v187;
    struct s_14527ccc0_48 *v208;
    struct s_14527ccc0_52 *v219;
    struct s_14527ccc0_56 *v220;
    struct s_14527ccc0_53 *v224, *v249;
    struct s_14527ccc0_55 *v227;
    struct s_14527ccc0_54 *v235;
    uint64_t local_188;
    uint8_t local_180[64];
    uint8_t local_140[88];
    uint8_t local_e2;
    uint8_t local_e1[5];
    uint8_t local_d9;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm14;
    local_68 = xmm13;
    local_78 = xmm12;
    local_88 = xmm11;
    local_98 = xmm10;
    local_a8 = xmm9;
    local_b8 = xmm8;
    local_c8 = xmm7;
    local_d8 = xmm6;
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_16;
    v3 = v1->f0x14_16;
    v4 = v2 + 1;
    if (v2 == 0xffff) {
        v5 = (uint64_t)&local_188;
        v6 = 0;
    } else {
        __chkstk();
        v5 = (uint64_t)&local_188 - ((uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0);
        v6 = v5;
    }
    if (v3 == 0) {
        *(uint16_u *)(v5 - 16) = 0;
        v7 = (uint64_t)local_140;
        v8 = 0;
        v9 = v5 - 48;
        v10 = 0;
    } else {
        __chkstk();
        v8 = v5 - ((uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v10 = v8 - ((uint32_t)(((uint64_t)v3 << 3) + 15) & 0xfffffff0);
        *(uint16_u *)(v10 - 16) = v3;
        v7 = (uint64_t)local_140;
        v9 = v10 - 48;
    }
    sub_14527dee0(v7, v6, v4, v8, __unset(stack_28));
    v11 = v9 + 48;
    *(uint64_u *)&local_140[48] = v10;
    *(ptr_u *)&local_180[48] = a2;
    v12 = a1->f0x0_32;
    if (v12 == 0) {
        *(uint32_u *)&local_e1[1] = 0;
        v13 = 0.0f;
        v14 = 0;
        v15 = 0;
        v16 = 0;
    } else {
        *(uint32_u *)&local_e1[1] = 0;
        v17 = 0;
        v13 = 0.0f;
        v14 = 0;
        v15 = 0;
        v16 = v12;
        do {
            v18 = (void *)a1->f0x20_64;
            v19 = *(ptr_u *)(v18 + (v17 << 3));
            if (v19->f0x5a_8 == 0) {
                v20 = v19->f0x18_8;
                v21 = v20;
                if ((v20 & 1) == 0) {
                    v22 = v19->f0x10_32;
                    v23 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v22 << 1);
                    v24 = *(uint16_u *)v23;
                    if (v24 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v24 << 2)) != v22) {
                        v25 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4)) + 32);
                        if (v25 != NULL) {
                            if (v24 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v24 << 2)) != v22) {
                                v26 = *(uint32_u *)&local_140[20];
                                v27 = *(uint32_u *)&local_140[16];
                                if ((uint16_t)v26 >= (uint16_t)v27) goto L_b38;
                                *(uint16_u *)v23 = *(uint32_u *)&local_140[20];
                                v28 = *(uint32_u *)&local_140[20];
                                for (;;) {
                                    if ((uint32_t)v28 == v27) break;
                                    v29 = *(uint32_u *)&local_140[20];
                                    v30 = (uint32_t)v28 == v29;
                                    *(uint32_u *)&local_140[20] = v30 ? (uint32_t)(v28 + 1) : v29;
                                    v31 = v30 ? v28 : (uint64_t)v29;
                                    if ((uint32_t)v28 == v29) {
                                        *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)(uint32_t)v31 << 2)) = v22;
                                        break;
                                    }
                                    v28 = v31;
                                }
                            }
                            v32 = *(uint16_u *)v23;
                            if (v32 == 0xffff) {
                            } else {
                                *(uint64_u *)(*(uint64_u *)&local_140[48] + ((uint64_t)v32 << 3)) = 0;
                            }
                        L_b38:
                            v13 = v13 + v25->f0x2e4_f32;
                            v14 = v14 + v25->f0x2e8_32;
                            *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                            v21 = v19->f0x18_8;
                        }
                    }
                }
                if ((v21 & 2) == 0) {
                    v33 = v19->f0x14_32;
                    v34 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v33 << 1);
                    v35 = *(uint16_u *)v34;
                    if (v35 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v35 << 2)) != v33) {
                        v36 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4)) + 32);
                        if (v36 != NULL) {
                            if (v35 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v35 << 2)) != v33) {
                                v37 = *(uint32_u *)&local_140[16];
                                if ((uint16_t)*(uint32_u *)&local_140[20] >= (uint16_t)v37) {
                                    v13 = v13 + v36->f0x2e4_f32;
                                    v14 = v14 + v36->f0x2e8_32;
                                    *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                                    goto L_b24;
                                }
                                *(uint16_u *)v34 = *(uint32_u *)&local_140[20];
                                v38 = *(uint32_u *)&local_140[20];
                                for (;;) {
                                    if ((uint32_t)v38 == v37) break;
                                    v39 = *(uint32_u *)&local_140[20];
                                    v40 = (uint32_t)v38 == v39;
                                    *(uint32_u *)&local_140[20] = v40 ? (uint32_t)(v38 + 1) : v39;
                                    v41 = v40 ? v38 : (uint64_t)v39;
                                    if ((uint32_t)v38 == v39) {
                                        *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)(uint32_t)v41 << 2)) = v33;
                                        break;
                                    }
                                    v38 = v41;
                                }
                            }
                            v42 = *(uint16_u *)v34;
                            if (v42 == 0xffff) {
                                v13 = v13 + v36->f0x2e4_f32;
                                v14 = v14 + v36->f0x2e8_32;
                                *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                            } else {
                                *(uint64_u *)(*(uint64_u *)&local_140[48] + ((uint64_t)v42 << 3)) = 0;
                                v13 = v13 + v36->f0x2e4_f32;
                                v14 = v14 + v36->f0x2e8_32;
                                *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                            }
                        }
                    }
                }
            L_b24:
                sub_140448300(v19, local_180, &local_d9);
                v43 = *(uint8_t *)local_180;
                if (v43 != local_d9) {
                    v44 = *(ptr_u *)v19->f0x20_64;
                    if (v44 != NULL) {
                        if (v43 == 0) {
                            do {
                                v45 = v44->f0x8b_8;
                                if (v45 == 0) goto continue_b49;
                                v46 = (struct s_14527ccc0_42 *)sub_145165400();
                                v47 = (void *)v46->f0x8_64;
                                v48 = v46->f0x14_32;
                                v49 = 0;
                                do {
                                    v50 = v49 + 1;
                                    v51 = v47 + *(uint16_u *)((void *)v44 + (v49 << 1) + 112) * v48;
                                    v52 = *(uint32_u *)(v51 + 80);
                                    v15 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)(v51 + 64), v15);
                                    v49 = v50;
                                } while (v45 != v49);
                            continue_b49:
                                v44 = (struct s_14527ccc0_40 *)v44->f0x20_64;
                            } while (v44 != NULL);
                            v16 = a1->f0x0_32;
                            a2 = *(ptr_u *)&local_180[48];
                            goto continue_b8;
                        }
                        do {
                            v53 = v44->f0x8b_8;
                            if (v53 == 0) goto continue_b44;
                            v54 = (struct s_14527ccc0_41 *)sub_145165400();
                            v55 = (void *)v54->f0x8_64;
                            v56 = v54->f0x14_32;
                            v57 = 0;
                            do {
                                v58 = v57 + 1;
                                v59 = v55 + *(uint16_u *)((void *)v44 + (v57 << 1) + 112) * v56;
                                v60 = *(uint32_u *)(v59 + 80);
                                v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0)), *(uint128_u *)(v59 + 64), v15);
                                v57 = v58;
                            } while (v53 != v57);
                        continue_b44:
                            v44 = (struct s_14527ccc0_40 *)v44->f0x20_64;
                        } while (v44 != NULL);
                        v16 = a1->f0x0_32;
                        a2 = *(ptr_u *)&local_180[48];
                        goto continue_b8;
                    }
                }
                v16 = a1->f0x0_32;
                a2 = *(ptr_u *)&local_180[48];
            }
        continue_b8:
            v17 = v17 + 1;
        } while (v17 < (uint32_t)v16);
    }
    v61 = a1->f0x8_32;
    if (v61 != 0) {
        v62 = 0;
        v63 = v61;
        for (;;) {
            v64 = v62 * 96;
            v65 = (void *)(a1->f0x40_64 + v64);
            if (*(uint8_t *)(v65 + 90) == 0) {
                v66 = v65 + 24;
                v67 = *(uint8_t *)v66;
                v68 = v67;
                if ((v67 & 1) == 0) {
                    v69 = *(uint32_u *)(v65 + 16);
                    v70 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v69 << 1);
                    v71 = *(uint16_u *)v70;
                    if (v71 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v71 << 2)) != v69) {
                        v72 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4)) + 32);
                        if (v72 != NULL) {
                            if (v71 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v71 << 2)) != v69) {
                                v73 = *(uint32_u *)&local_140[20];
                                v74 = *(uint32_u *)&local_140[16];
                                if ((uint16_t)v73 >= (uint16_t)v74) goto L_b231;
                                *(uint16_u *)v70 = *(uint32_u *)&local_140[20];
                                v75 = *(uint32_u *)&local_140[20];
                                for (;;) {
                                    if ((uint32_t)v75 == v74) break;
                                    v76 = *(uint32_u *)&local_140[20];
                                    v77 = (uint32_t)v75 == v76;
                                    *(uint32_u *)&local_140[20] = v77 ? (uint32_t)(v75 + 1) : v76;
                                    v78 = v77 ? v75 : (uint64_t)v76;
                                    if ((uint32_t)v75 == v76) {
                                        *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)(uint32_t)v78 << 2)) = v69;
                                        break;
                                    }
                                    v75 = v78;
                                }
                            }
                            v79 = *(uint16_u *)v70;
                            if (v79 == 0xffff) {
                            } else {
                                *(uint64_u *)(*(uint64_u *)&local_140[48] + ((uint64_t)v79 << 3)) = 0;
                            }
                        L_b231:
                            v13 = v13 + v72->f0x2e4_f32;
                            v14 = v14 + v72->f0x2e8_32;
                            *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                            v68 = *(uint8_t *)v66;
                        }
                    }
                }
                if ((v68 & 2) == 0) {
                    v80 = *(uint32_u *)(v65 + 20);
                    v81 = *(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v80 << 1);
                    v82 = *(uint16_u *)v81;
                    if (v82 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v82 << 2)) != v80) {
                        v83 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v80 << 4)) + 32);
                        if (v83 != NULL) {
                            if (v82 >= (uint16_t)*(uint32_u *)&local_140[20] || *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)v82 << 2)) != v80) {
                                v84 = *(uint32_u *)&local_140[16];
                                if ((uint16_t)*(uint32_u *)&local_140[20] >= (uint16_t)v84) goto L_14527dd18;
                                *(uint16_u *)v81 = *(uint32_u *)&local_140[20];
                                v85 = *(uint32_u *)&local_140[20];
                                for (;;) {
                                    if ((uint32_t)v85 == v84) break;
                                    v86 = *(uint32_u *)&local_140[20];
                                    v87 = (uint32_t)v85 == v86;
                                    *(uint32_u *)&local_140[20] = v87 ? (uint32_t)(v85 + 1) : v86;
                                    v88 = v87 ? v85 : (uint64_t)v86;
                                    if ((uint32_t)v85 == v86) {
                                        *(uint32_u *)(*(uint64_u *)&local_140[24] + ((uint64_t)(uint32_t)v88 << 2)) = v80;
                                        break;
                                    }
                                    v85 = v88;
                                }
                            }
                            v89 = *(uint16_u *)v81;
                            if (v89 != 0xffff) {
                                *(uint64_u *)(*(uint64_u *)&local_140[48] + ((uint64_t)v89 << 3)) = 0;
                            }
                        L_14527dd18:
                            v13 = v13 + v83->f0x2e4_f32;
                            v14 = v14 + v83->f0x2e8_32;
                            *(uint32_u *)&local_e1[1] = *(uint32_u *)&local_e1[1] + 1;
                        }
                    }
                }
                sub_140448300(v65, local_180, &local_d9);
                v90 = *(uint8_t *)local_180;
                if (v90 != local_d9) {
                    v91 = *(ptr_u *)*(uint64_u *)(v65 + 32);
                    if (v91 != NULL) {
                        if (v90 != 0) {
                            do {
                                v92 = v91->f0x8b_8;
                                if (v92 == 0) goto continue_b160;
                                v93 = (struct s_14527ccc0_58 *)sub_145165400();
                                v94 = (void *)v93->f0x8_64;
                                v95 = v93->f0x14_32;
                                v96 = 0;
                                do {
                                    v97 = v96 + 1;
                                    v98 = v94 + *(uint16_u *)((void *)v91 + (v96 << 1) + 112) * v95;
                                    v99 = *(uint32_u *)(v98 + 80);
                                    v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0)), *(uint128_u *)(v98 + 64), v15);
                                    v96 = v97;
                                } while (v92 != v96);
                            continue_b160:
                                v91 = (struct s_14527ccc0_57 *)v91->f0x20_64;
                            } while (v91 != NULL);
                        } else {
                            do {
                                v100 = v91->f0x8b_8;
                                if (v100 == 0) goto continue_b165;
                                v101 = (struct s_14527ccc0_59 *)sub_145165400();
                                v102 = (void *)v101->f0x8_64;
                                v103 = v101->f0x14_32;
                                v104 = 0;
                                do {
                                    v105 = v104 + 1;
                                    v106 = v102 + *(uint16_u *)((void *)v91 + (v104 << 1) + 112) * v103;
                                    v107 = *(uint32_u *)(v106 + 80);
                                    v15 = v_fmuladd32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), *(uint128_u *)(v106 + 64), v15);
                                    v104 = v105;
                                } while (v100 != v104);
                            continue_b165:
                                v91 = (struct s_14527ccc0_57 *)v91->f0x20_64;
                            } while (v91 != NULL);
                        }
                    }
                }
                v63 = a1->f0x8_32;
            }
            a2 = *(ptr_u *)&local_180[48];
            v62 = v62 + 1;
            if (v62 >= (uint32_t)v63) break;
        }
        v16 = a1->f0x0_32;
        v108 = v13;
    } else {
        v63 = 0;
        v108 = v13;
    }
    v109 = *(uint32_u *)&local_e1[1];
    a2->f0x0_32 = v109;
    a2->f0x4_32 = v14;
    v110 = (uint32_t)(v16 + v63) << 1;
    if (v110 == 0) {
        local_188 = 0;
        *(uint64_u *)&local_180[56] = 0;
    } else {
        __chkstk();
        v111 = v11 - ((uint64_t)v110 << 4);
        local_188 = v111;
        __chkstk();
        v11 = v111 - ((((uint64_t)v110 << 2) + 15) & 0xfffffffffffffff0);
        *(uint64_u *)&local_180[56] = v11;
    }
    v112 = (int64_t)(*(int32_u *)(*(uint64_u *)&g_14abbf348 + 16) >> 5) << 2;
    __chkstk();
    v113 = v11 - ((v112 + 19) & 0xfffffffffffffff0);
    *(uint64_u *)&local_140[72] = v113;
    memset(v113, 0, v112 + 4);
    v114 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
    v117 = rsqrtps(v116);
    v118 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v116), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v15), *(uint128_t *)&g_146dd5290);
    if ((uint32_t)v16 == 0) {
        v119 = 0;
        v120 = 0;
        v121 = v109;
    } else {
        v122 = 0;
        v119 = 0;
        v120 = 0;
        v121 = v109;
        do {
            v123 = *(ptr_u *)(a1->f0x20_64 + (v122 << 3));
            if (v123->f0x5a_8 != 0) goto continue_b63;
            v124 = v123->f0x10_32;
            v125 = v123->f0x14_32;
            *(uint64_u *)&local_140[64] = v119;
            *(ptr_u *)(v113 - 16) = local_e1;
            sub_14527dff0(v123, local_180, &local_d9, &local_e2, __unset(stack_28));
            if (local_e2 == 1) {
                v126 = *(uint64_u *)&local_140[72] + ((uint64_t)((v124 >> 5) & 0x7ff) << 2);
                *(uint32_u *)v126 = *(uint32_u *)v126 | ((uint32_t)1 << ((uint8_t)v124 & 0x1f));
            }
            v127 = *(uint8_t *)local_e1;
            *(uint64_u *)&local_140[80] = v120;
            *(ptr_u *)&local_140[56] = a1;
            if (v127 == 1) {
                v128 = *(uint64_u *)&local_140[72] + ((uint64_t)((v125 >> 5) & 0x7ff) << 2);
                *(uint32_u *)v128 = *(uint32_u *)v128 | ((uint32_t)1 << ((uint8_t)v125 & 0x1f));
            }
            v129 = *(uint8_t *)local_180;
            v130 = local_d9;
            if (v129 != 1) {
                if (v130 == 0) {
                    v131 = *(uint64_u *)&local_140[64];
                    v132 = (void *)local_188;
                    a1 = *(ptr_u *)&local_140[56];
                    v121 = *(uint32_u *)&local_e1[1];
                    v133 = v132 + ((uint64_t)(uint32_t)v131 << 4);
                    v134 = *(uint64_u *)&local_140[48] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(v124 & 0xffff) << 1)) << 3);
                    v135 = *(uint64_u *)v134;
                    *(ptr_u *)v133 = v123;
                    *(uint64_u *)(v133 + 8) = v135;
                    *(ptr_u *)v134 = v133;
                    v136 = v132 + ((uint64_t)(uint32_t)(v131 + 1) << 4);
                    v137 = *(uint64_u *)&local_140[48] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(v125 & 0xffff) << 1)) << 3);
                    v138 = *(uint64_u *)v137;
                    *(ptr_u *)v136 = v123;
                    *(uint64_u *)(v136 + 8) = v138;
                    *(ptr_u *)v137 = v136;
                    v119 = (uint32_t)v131 + 2;
                    v120 = *(uint64_u *)&local_140[80];
                    v16 = a1->f0x0_32;
                    goto continue_b63;
                }
            } else if (v130 != 0) goto L_b89;
            v139 = *(ptr_u *)v123->f0x20_64;
            if (v139 != NULL) {
                if (v129 == 0) {
                    do {
                        v140 = v139->f0x8b_8;
                        if (v140 == 0) goto continue_b86;
                        v141 = (struct s_14527ccc0_47 *)sub_145165400();
                        v142 = (void *)v141->f0x8_64;
                        v143 = v141->f0x14_32;
                        v144 = 0;
                        do {
                            v145 = v_shuffle32x4(v_fmul32x4(v118, *(uint128_u *)(v142 + *(uint16_u *)((void *)v139 + (v144 << 1) + 112) * v143 + 64)), 0, 0, 1, 2, 7);
                            v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
                            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                                a2 = *(ptr_u *)&local_180[48];
                                goto L_b89;
                            }
                            v144 = v144 + 1;
                        } while (v140 != v144);
                    continue_b86:
                        v139 = (struct s_14527ccc0_45 *)v139->f0x20_64;
                    } while (v139 != NULL);
                } else {
                    do {
                        v147 = v139->f0x8b_8;
                        if (v147 == 0) goto continue_b79;
                        v148 = (struct s_14527ccc0_46 *)sub_145165400();
                        v149 = (void *)v148->f0x8_64;
                        v150 = v148->f0x14_32;
                        v151 = 0;
                        do {
                            v152 = v_shuffle32x4(v_fmul32x4(v118 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(v149 + *(uint16_u *)((void *)v139 + (v151 << 1) + 112) * v150 + 64)), 0, 0, 1, 2, 7);
                            v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
                            if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) == 0) goto continue_14527d2ee;
                            a2 = *(ptr_u *)&local_180[48];
                            a1 = *(ptr_u *)&local_140[56];
                            v120 = *(uint64_u *)&local_140[80];
                            v121 = *(uint32_u *)&local_e1[1];
                            goto L_b91;
                        continue_14527d2ee:
                            v151 = v151 + 1;
                        } while (v147 != v151);
                    continue_b79:
                        v139 = (struct s_14527ccc0_45 *)v139->f0x20_64;
                    } while (v139 != NULL);
                }
            }
            if (v129 == 0) {
                a2 = *(ptr_u *)&local_180[48];
                a1 = *(ptr_u *)&local_140[56];
                if (v130 == 0) {
                    v120 = *(uint64_u *)&local_140[80];
                    v121 = *(uint32_u *)&local_e1[1];
                    v119 = *(uint64_u *)&local_140[64];
                    goto L_b92;
                }
                v121 = *(uint32_u *)&local_e1[1];
                v120 = *(uint64_u *)&local_140[80];
                v154 = *(uint64_u *)&local_140[72] + ((uint64_t)((v125 >> 5) & 0x7ff) << 2);
                v155 = *(uint32_u *)v154;
                if ((v155 >> (v125 & 0x1f)) & 1) {
                    v119 = *(uint64_u *)&local_140[64];
                    v16 = a1->f0x0_32;
                    goto continue_b63;
                }
                *(uint32_u *)(*(uint64_u *)&local_180[56] + ((uint64_t)(uint32_t)v120 << 2)) = v125;
                *(uint32_u *)v154 = v155 | ((uint32_t)1 << ((uint8_t)v125 & 0x1f));
                v120 = (uint32_t)v120 + 1;
                v119 = *(uint64_u *)&local_140[64];
                v16 = a1->f0x0_32;
                goto continue_b63;
            }
            a2 = *(ptr_u *)&local_180[48];
            a1 = *(ptr_u *)&local_140[56];
            v156 = *(uint64_u *)&local_140[72] + ((uint64_t)((v124 >> 5) & 0x7ff) << 2);
            v157 = *(uint32_u *)v156;
            if (!((v157 >> (v124 & 0x1f)) & 1)) {
                v158 = *(uint64_u *)&local_140[80];
                *(uint32_u *)(*(uint64_u *)&local_180[56] + ((uint64_t)v158 << 2)) = v124;
                v121 = *(uint32_u *)&local_e1[1];
                *(uint32_u *)v156 = v157 | ((uint32_t)1 << ((uint8_t)v124 & 0x1f));
                v120 = v158 + 1;
                v119 = *(uint64_u *)&local_140[64];
                v16 = a1->f0x0_32;
                goto continue_b63;
            }
            v120 = *(uint64_u *)&local_140[80];
            v121 = *(uint32_u *)&local_e1[1];
        L_b91:
            v119 = *(uint64_u *)&local_140[64];
            goto L_b92;
        L_b89:
            a1 = *(ptr_u *)&local_140[56];
            v120 = *(uint64_u *)&local_140[80];
            v121 = *(uint32_u *)&local_e1[1];
            v119 = *(uint64_u *)&local_140[64];
        L_b92:
            v16 = a1->f0x0_32;
        continue_b63:
            v122 = v122 + 1;
        } while (v122 < (uint32_t)v16);
        v63 = a1->f0x8_32;
    }
    if ((uint32_t)v63 != 0) {
        *(uint64_u *)&local_140[64] = v119;
        v159 = 0;
        for (;;) {
            v160 = (void *)a1->f0x40_64;
            *(uint64_u *)&local_140[80] = v120;
            v161 = v160 + v159 * 96;
            if (*(uint8_t *)(v161 + 90) == 0) {
                v162 = *(uint32_u *)(v161 + 16);
                *(uint64_u *)&local_140[56] = *(uint32_u *)(v161 + 20);
                *(ptr_u *)(v113 - 16) = local_e1;
                sub_14527dff0(v161, local_180, &local_d9, &local_e2, __unset(stack_28));
                if (local_e2 == 1) {
                    v163 = *(uint64_u *)&local_140[72] + ((uint64_t)((v162 >> 5) & 0x7ff) << 2);
                    *(uint32_u *)v163 = *(uint32_u *)v163 | ((uint32_t)1 << ((uint8_t)v162 & 0x1f));
                }
                if (*(uint8_t *)local_e1 == 1) {
                    v164 = *(uint64_u *)&local_140[56];
                    v165 = *(uint64_u *)&local_140[72] + ((uint64_t)((v164 >> 5) & 0x7ff) << 2);
                    *(uint32_u *)v165 = *(uint32_u *)v165 | ((uint32_t)1 << ((uint8_t)v164 & 0x1f));
                }
                v166 = *(uint8_t *)local_180;
                v167 = local_d9;
                if (v166 != 1) {
                    if (v167 == 0) {
                        v168 = *(ptr_u *)&local_140[48];
                        v169 = *(uint64_u *)&local_140[64];
                        v170 = (void *)local_188;
                        v171 = *(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(v162 & 0xffff) << 1));
                        *(uint64_u *)&local_140[64] = (uint32_t)v169 + 2;
                        v172 = v170 + ((uint64_t)(uint32_t)v169 << 4);
                        v173 = v168 + (v171 << 3);
                        v174 = *(uint64_u *)v173;
                        *(ptr_u *)v172 = v161;
                        *(uint64_u *)(v172 + 8) = v174;
                        *(ptr_u *)v173 = v172;
                        v175 = v170 + ((uint64_t)(uint32_t)(v169 + 1) << 4);
                        v176 = *(uint64_u *)&local_140[48] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)((uint32_t)*(uint64_u *)&local_140[56] & 0xffff) << 1)) << 3);
                        v177 = *(uint64_u *)v176;
                        *(ptr_u *)v175 = v161;
                        *(uint64_u *)(v175 + 8) = v177;
                        *(ptr_u *)v176 = v175;
                        v63 = a1->f0x8_32;
                        goto L_b178;
                    }
                } else if (v167 != 0) {
                    v63 = a1->f0x8_32;
                    goto L_b178;
                }
                v178 = *(ptr_u *)*(uint64_u *)(v161 + 32);
                if (v178 != NULL) {
                    if (v166 != 0) {
                        do {
                            v179 = v178->f0x8b_8;
                            if (v179 == 0) goto continue_b191;
                            v180 = (struct s_14527ccc0_61 *)sub_145165400();
                            v181 = (void *)v180->f0x8_64;
                            v182 = v180->f0x14_32;
                            v183 = 0;
                            do {
                                v184 = v_shuffle32x4(v_fmul32x4(v118 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)(v181 + *(uint16_u *)((void *)v178 + (v183 << 1) + 112) * v182 + 64)), 0, 0, 1, 2, 7);
                                v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
                                if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                                    v63 = a1->f0x8_32;
                                    goto L_b178;
                                }
                                v183 = v183 + 1;
                            } while (v179 != v183);
                        continue_b191:
                            v178 = (struct s_14527ccc0_60 *)v178->f0x20_64;
                        } while (v178 != NULL);
                    } else {
                        do {
                            v186 = v178->f0x8b_8;
                            if (v186 == 0) goto continue_b200;
                            v187 = (struct s_14527ccc0_62 *)sub_145165400();
                            v188 = (void *)v187->f0x8_64;
                            v189 = v187->f0x14_32;
                            v190 = 0;
                            do {
                                v191 = v_shuffle32x4(v_fmul32x4(v118, *(uint128_u *)(v188 + *(uint16_u *)((void *)v178 + (v190 << 1) + 112) * v189 + 64)), 0, 0, 1, 2, 7);
                                v192 = v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7));
                                if (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v192, v192, 0, 2, 4, 6), v_shuffle32x4(v192, v192, 1, 3, 5, 7)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0) {
                                    v63 = a1->f0x8_32;
                                    goto L_b178;
                                }
                                v190 = v190 + 1;
                            } while (v186 != v190);
                        continue_b200:
                            v178 = (struct s_14527ccc0_60 *)v178->f0x20_64;
                        } while (v178 != NULL);
                    }
                }
                if (v166 == 0) {
                    if (v167 == 0) {
                        v63 = a1->f0x8_32;
                    } else {
                        v193 = *(uint64_u *)&local_140[56];
                        v194 = (v193 >> 5) & 0x7ff;
                        v195 = *(uint32_u *)(*(uint64_u *)&local_140[72] + (v194 << 2));
                        if ((v195 >> (v193 & 0x1f)) & 1) {
                            v63 = a1->f0x8_32;
                        } else {
                            v196 = *(uint64_u *)&local_140[56];
                            v197 = *(ptr_u *)&local_180[56];
                            v198 = *(uint64_u *)&local_140[80];
                            *(uint64_u *)&local_140[80] = v198 + 1;
                            *(uint32_u *)(v197 + ((uint64_t)v198 << 2)) = v196;
                            v199 = v195;
                            v200 = (uint32_t)1 << ((uint8_t)v196 & 0x1f);
                            *(uint32_u *)(*(uint64_u *)&local_140[72] + (v194 << 2)) = v199 | v200;
                            v63 = a1->f0x8_32;
                        }
                    }
                } else {
                    v201 = (v162 >> 5) & 0x7ff;
                    v202 = *(uint32_u *)(*(uint64_u *)&local_140[72] + (v201 << 2));
                    if ((v202 >> (v162 & 0x1f)) & 1) {
                        v63 = a1->f0x8_32;
                    } else {
                        v203 = *(ptr_u *)&local_180[56];
                        v204 = *(uint64_u *)&local_140[80];
                        *(uint64_u *)&local_140[80] = v204 + 1;
                        *(uint32_u *)(v203 + ((uint64_t)v204 << 2)) = v162;
                        v205 = v202;
                        v206 = (uint32_t)1 << ((uint8_t)v162 & 0x1f);
                        *(uint32_u *)(*(uint64_u *)&local_140[72] + (v201 << 2)) = v205 | v206;
                        v63 = a1->f0x8_32;
                    }
                }
            }
        L_b178:
            v120 = *(uint64_u *)&local_140[80];
            v159 = v159 + 1;
            if (v159 >= (uint32_t)v63) {
                v121 = *(uint32_u *)&local_e1[1];
                a2 = *(ptr_u *)&local_180[48];
                break;
            }
        }
    }
    if (v121 != 0) {
        v207 = v108 / (float)(int64_t)(uint64_t)v121;
        a2->f0x8_f32 = v207;
        v208 = *(ptr_u *)&g_14abbf348;
        v209 = v208->f0x10_16;
        v210 = v208->f0x14_16;
        v211 = v209 + 1;
        if (v209 == 0xffff) {
            v212 = 0;
        } else {
            __chkstk();
            v113 = v113 - ((uint32_t)(((uint64_t)v211 << 1) + 15) & 0xfffffff0);
            v212 = v113;
        }
        v213 = *(ptr_u *)&local_140[72];
        if (v210 == 0) {
            *(uint16_u *)(v113 - 16) = 0;
            v214 = (uint64_t)local_180;
            v215 = 0;
        } else {
            __chkstk();
            v215 = v113 - ((uint32_t)(((uint64_t)v210 << 2) + 15) & 0xfffffff0);
            *(uint16_u *)(v215 - 16) = v210;
            v214 = (uint64_t)local_180;
        }
        sub_14527dee0(v214, v212, v211, v215, __unset(stack_28));
        if ((uint32_t)v120 != 0) {
            v216 = 0;
            for (;;) {
                v217 = v216 + 1;
                sub_145282850(local_180);
                for (;;) {
                    v120 = (uint32_t)v120 - 1;
                    v218 = *(uint32_u *)(*(uint64_u *)&local_180[56] + (v120 << 2));
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v218 << 4)) + 32) + 748) = v217;
                    v219 = *(ptr_u *)(*(uint64_u *)&local_140[48] + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_140[8] + ((uint64_t)(uint16_t)v218 << 1)) << 3));
                    if (v219 != NULL) {
                        for (;;) {
                            v220 = (struct s_14527ccc0_56 *)v219->f0x0_64;
                            v221 = v220->f0x14_32;
                            if (v218 != v221) {
                                v222 = v221;
                                v223 = 1.0f / v207;
                            } else {
                                v222 = v220->f0x10_32;
                                v223 = v207;
                            }
                            if (!((*(uint32_u *)(v213 + ((uint64_t)((v222 >> 5) & 0x7ff) << 2)) >> (v222 & 0x1f)) & 1)) {
                                v224 = *(ptr_u *)v220->f0x20_64;
                                if (v224 == NULL) {
                                    v225 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                } else {
                                    *(uint64_u *)&local_140[80] = v120;
                                    if (v218 == v221) {
                                        v225 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                        do {
                                            v226 = v224->f0x8b_8;
                                            if (v226 != 0) {
                                                v227 = (struct s_14527ccc0_55 *)sub_145165400();
                                                v228 = (void *)v227->f0x8_64;
                                                v229 = v227->f0x14_32;
                                                v230 = 56;
                                                for (;;) {
                                                    v231 = v_shuffle32x4(v_fmul32x4(v118, *(uint128_u *)(v228 + *(uint16_u *)((void *)v224 + (v230 << 1)) * v229 + 64) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
                                                    v232 = v_fadd32x4(v_shuffle32x4(v231, v231, 0, 2, 4, 6), v_shuffle32x4(v231, v231, 1, 3, 5, 7));
                                                    v233 = v_fadd32x4(v_shuffle32x4(v232, v232, 0, 2, 4, 6), v_shuffle32x4(v232, v232, 1, 3, 5, 7));
                                                    v225 = v_fmax_x86_32x4(v225, v233);
                                                    if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v233) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                                    if (v230 - 55 < v226) {
                                                        v230 = v230 + 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v225) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                v120 = *(uint64_u *)&local_140[80];
                                                goto L_b119;
                                            }
                                            v224 = (struct s_14527ccc0_53 *)v224->f0x20_64;
                                            v120 = *(uint64_u *)&local_140[80];
                                        } while (v224 != NULL);
                                    } else {
                                        v225 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                        for (;;) {
                                            v234 = v224->f0x8b_8;
                                            if (v234 != 0) {
                                                v235 = (struct s_14527ccc0_54 *)sub_145165400();
                                                v236 = (void *)v235->f0x8_64;
                                                v237 = v235->f0x14_32;
                                                v238 = 56;
                                                for (;;) {
                                                    v239 = v_shuffle32x4(v_fmul32x4(v118, *(uint128_u *)(v236 + *(uint16_u *)((void *)v224 + (v238 << 1)) * v237 + 64)), 0, 0, 1, 2, 7);
                                                    v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                                                    v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                                                    v225 = v_fmax_x86_32x4(v225, v241);
                                                    if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v241) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                                    if (v238 - 55 < v234) {
                                                        v238 = v238 + 1;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v225) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                                v120 = *(uint64_u *)&local_140[80];
                                                break;
                                            }
                                            v224 = (struct s_14527ccc0_53 *)v224->f0x20_64;
                                            if (v224 == NULL) {
                                                v120 = *(uint64_u *)&local_140[80];
                                                break;
                                            }
                                        }
                                    }
                                }
                            L_b119:
                                v213 = *(ptr_u *)&local_140[72];
                                if ((v_fcmp_uge32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v225) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v242 = *(uint64_u *)&local_180[8] + ((uint64_t)(uint16_t)v222 << 1);
                                    v243 = *(uint16_u *)v242;
                                    if (v243 < (uint16_t)*(uint32_u *)&local_180[20]) {
                                        if (*(uint32_u *)(*(uint64_u *)&local_180[24] + ((uint64_t)v243 << 2)) == v222) goto L_b146;
                                    }
                                    v244 = *(uint32_u *)&local_180[16];
                                    if ((uint16_t)*(uint32_u *)&local_180[20] < (uint16_t)v244) {
                                        *(uint16_u *)v242 = *(uint32_u *)&local_180[20];
                                        v245 = *(uint32_u *)&local_180[20];
                                        for (;;) {
                                            if ((uint32_t)v245 == v244) break;
                                            v246 = *(uint32_u *)&local_180[20];
                                            v247 = (uint32_t)v245 == v246;
                                            *(uint32_u *)&local_180[20] = v247 ? (uint32_t)(v245 + 1) : v246;
                                            v248 = v247 ? v245 : (uint64_t)v246;
                                            if ((uint32_t)v245 == v246) {
                                                *(uint32_u *)(*(uint64_u *)&local_180[24] + ((uint64_t)(uint32_t)v248 << 2)) = v222;
                                                break;
                                            }
                                            v245 = v248;
                                        }
                                    }
                                L_b146:
                                    if (v216 != -1) {
                                        v249 = *(ptr_u *)v220->f0x20_64;
                                        while (v249 != NULL) {
                                            v249->f0x3c_f32 = v223;
                                            v249 = (struct s_14527ccc0_53 *)v249->f0x20_64;
                                        }
                                    }
                                }
                            }
                            v219 = (struct s_14527ccc0_52 *)v219->f0x8_64;
                            if (v219 == NULL) break;
                        }
                    }
                    if ((uint32_t)v120 == 0) break;
                }
                if ((uint16_t)*(uint32_u *)&local_180[20] == 0) break;
                v250 = *(ptr_u *)&local_180[24];
                v120 = 0;
                for (;;) {
                    v251 = v120 << 2;
                    v252 = *(uint32_u *)(v250 + v251);
                    v253 = v213 + ((uint64_t)((v252 >> 5) & 0x7ff) << 2);
                    *(uint32_u *)v253 = *(uint32_u *)v253 | ((uint32_t)1 << ((uint8_t)v252 & 0x1f));
                    *(uint32_u *)(*(uint64_u *)&local_180[56] + v251) = v252;
                    v120 = v120 + 1;
                    if (v120 >= (uint16_t)*(uint32_u *)&local_180[20]) {
                        v216 = v217;
                        break;
                    }
                }
            }
        }
        sub_14527df60(local_180);
    } else {
        a2->f0x8_32 = 0x3f800000;
    }
    if (*(uint8_t *)&local_140[40] == 1) {
        v254 = *(uint64_u *)&local_140[48];
        if (v254 != 0) {
            sub_144d9c130(v254);
        }
    }
    sub_14527df60(local_140);
    return;
}

struct s_14527dee0_0 *sub_14527dee0(struct s_14527dee0_0 *a1, uint64_t a2, uint16_t a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a5;
    v2 = a3;
    *(v256_u *)((void *)a1 + 10) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x8_64 = a2;
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v2;
    a1->f0x18_64 = (uint64_t)a4;
    a1->f0x10_32 = v1;
    sub_14527df40(a4, 0, v1);
    return a1;
}

void sub_14527df40(void *a1, uint8_t a2, uint32_t a3)
{
    if ((a2 & 1) != 0) {
        memset(a1, 0, (uint64_t)a3 << 2); return;
    }
    return;
}

int32_t sub_14527df60(struct s_14527df60_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_140448320(v1);
    }
    if (a1->f0x28_8 == 1) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = a1->f0x18_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    a1->f0x14_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    v4 = a1->f0x4_32;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return v4;
}

void sub_14527dff0(struct s_14527dff0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *r15;
    uint8_t v1, v2, v3, v7, v16, v17, v29, v53, v72, v97, v104, v105;
    struct s_14527dff0_33 *v4;
    uint64_t v5, v6, v10, v11, v12, v15, v21, v22, v24, v25, v38, v39, v41, v42, v46, v48, v49, v51, v55,
        v57, v59, v64, v65, v67, v68, v81, v84, v86, v90, v92, v93, v95, v99, v101, v103;
    struct s_14527dff0_70 *v8;
    struct s_14527dff0_71 *v9;
    struct s_14527dff0_73 *v13;
    struct s_14527dff0_74 *v14;
    uint32_t v18, v52, v56, v82, v96, v100;
    struct class_14651ccc0 *v19;
    void *v20, *v26, *v37, *v43, *v50, *v60, *v63, *v69, *v80, *v85, *v87, *v94;
    struct s_14527dff0_36 *v23;
    struct s_14527dff0_35 *v27, *v47, *v58, *v70, *v91, *v102;
    struct s_14527dff0_44 *v28;
    struct s_14527dff0_45 *v30;
    struct s_14527dff0_46 *v31;
    uint16_t v32, v34, v36, v44, v54, v75, v77, v79, v88, v98;
    struct s_14527dff0_47 *v33;
    struct s_14527dff0_67 *v35;
    struct s_144ece020_0 *v40;
    struct s_14527dff0_63 *v45;
    struct class_14651ccc0 *v61;
    struct s_14527dff0_38 *v62;
    struct s_14527dff0_39 *v66;
    struct s_14527dff0_53 *v71;
    struct s_14527dff0_54 *v73;
    struct s_14527dff0_55 *v74;
    struct s_14527dff0_56 *v76;
    struct s_14527dff0_68 *v78;
    struct s_144ece020_0 *v83;
    struct s_14527dff0_65 *v89;
    uint8_t local_aa;
    uint8_t local_a9;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint32_t local_98;
    uint8_t local_92[26];
    uint8_t local_78[2];
    uint128_t local_58;

    v1 = a1->f0x18_8;
    *(uint64_u *)&local_92[10] = a3;
    *(uint64_u *)&local_92[18] = a2;
    *(uint8_t *)local_92 = v1 & 1;
    *(uint8_t *)&local_92[1] = (v1 >> 1) & 1;
    local_58 = *(uint128_u *)a1;
    sub_14527ebf0(local_78, &local_58, local_92, 0);
    v2 = a1->f0x5a_8;
    v3 = 255;
    if (v2 != 0) {
        if (v2 == 1) {
            v4 = (struct s_14527dff0_33 *)a1->f0x20_64;
            v5 = v4->f0x20_64;
            v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
            if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
                v7 = 255;
            } else {
                v8 = *(ptr_u *)v6;
                if (v8 == NULL) {
                    v7 = 255;
                } else {
                    v9 = (struct s_14527dff0_71 *)v8->f0x20_64;
                    if (v9 == NULL) {
                        v7 = 255;
                    } else if ((v9->f0x26e_8 & 2) != 0) {
                        v10 = sub_145022fb0(v9, v5);
                        v7 = v10;
                        if ((uint8_t)v10 == 255) {
                            v7 = 255;
                        }
                    } else {
                        v7 = 255;
                    }
                }
            }
            v11 = v4->f0x18_64;
            v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
            if (*(uint16_u *)(v12 + 8) == (uint16_t)(v11 >> 16)) {
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    v14 = (struct s_14527dff0_74 *)v13->f0x20_64;
                    if (v14 != NULL && (v14->f0x26e_8 & 2) != 0) {
                        v15 = sub_145022fb0(v14, v11);
                        if ((uint8_t)v15 != 255) {
                            v3 = v15;
                        }
                    }
                }
            }
        } else {
            v7 = 255;
        }
    } else {
        r15 = *(ptr_u *)a1->f0x20_64;
        if (r15 == NULL) {
            v7 = 255;
        } else {
            sub_14527eb90(r15, 0, a1->f0x0_64);
            sub_14527eb90(r15, 1, a1->f0x8_64);
            v3 = *(uint8_t *)(r15 + 130);
            v7 = *(uint8_t *)(r15 + 131);
        }
    }
    v16 = a1->f0x18_8;
    v17 = v16 & 2;
    if (v17 != 0 || (v16 & 1) != 0) {
        local_a9 = 1;
        if ((v16 & 1) != 0) {
            v18 = ((uint64_t)r15 & 0xffffffffffffff00) | 1;
        } else {
            v18 = ((uint64_t)r15 & 0xffffffffffffff00) | (((uint8_t)(v3 + 1) < 2) & *(uint8_t *)local_78);
        }
        if (v17 == 0) {
            local_a9 = ((uint8_t)(v7 + 1) < 2) & *(uint8_t *)&local_78[1];
        }
    } else {
        v18 = ((uint64_t)r15 & 0xffffffffffffff00) | (((uint8_t)(v3 + 1) < 2) & *(uint8_t *)local_78);
        local_a9 = ((uint8_t)(v7 + 1) < 2) & *(uint8_t *)&local_78[1];
    }
    v19 = (struct class_14651ccc0 *)a1->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v20 = (void *)*(uint64_t __seg_gs *)0x58;
        v21 = *(uint64_u *)v20 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v21 == 0) {
        local_aa = v18;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v22 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
        v23 = (struct s_14527dff0_36 *)v19->f0x38_64;
        if (v23 == NULL) {
            v24 = 0xffffffff;
            v18 = (v22 & 0xffffffffffffff00) | local_aa;
        } else {
            local_a8 = (uint64_t)a4;
            *(ptr_u *)local_a0 = v23;
            v25 = v23->f0xa8_64;
            v26 = (void *)*(uint64_t __seg_gs *)0x58;
            v27 = *(ptr_u *)v26;
            v28 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v29 = v28->f0x8_8;
            v24 = 0;
            v30 = (void *)v27 + 4848;
            for (;;) {
                if (v29 == 0) {
                    sub_1455db994();
                    v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v31->f0x8_8;
                }
                v32 = v27->f0x12ea_16;
                if (v24 >= v32) break;
                if (v29 == 0) {
                    sub_1455db994();
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v29 = v33->f0x8_8;
                }
                if (v30->f0x0_64 == v25) {
                    v30->f0x8_16 = v30->f0x8_16 + 1;
                    v18 = (v25 & 0xffffffffffffff00) | local_aa;
                    a4 = (void *)local_a8;
                    goto L_b10;
                }
                v24 = v24 + 1;
                v30 = (void *)v30 + 16;
            }
            if (v29 == 0) {
                sub_1455db994();
                v34 = v27->f0x12ea_16;
                a4 = (void *)local_a8;
                v18 = (v25 & 0xffffffffffffff00) | local_aa;
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v27->f0x12ea_16 = v34 + 1;
                if (v35->f0x8_8 != 0) {
                    v36 = v34;
                } else {
                    sub_1455db994();
                    v36 = v34;
                }
            } else {
                a4 = (void *)local_a8;
                v18 = (v25 & 0xffffffffffffff00) | local_aa;
                v27->f0x12ea_16 = v32 + 1;
                v36 = v32;
            }
            v37 = *(ptr_u *)(*(uint64_u *)local_a0 + 168);
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v36 << 4);
            *(ptr_u *)(v38 + 4848) = v37;
            *(uint16_u *)(v38 + 4856) = 1;
            sub_1400716e0(v37 + 8);
            v24 = v36;
        }
    } else {
        v24 = 0xffffffff;
    }
L_b10:
    if ((v19->f0x1a_8 & 0x20) != 0) {
        v39 = *(uint64_u *)(v19->f0x38_64 + 176);
    } else {
        v40 = (struct s_144ece020_0 *)v19->f0x20_64;
        if (v40 == NULL) {
            v39 = 0xffffffff00000000;
        } else {
            v41 = sub_144ece020(v40);
            if (v41 == 0) {
                v39 = 0xffffffff00000000;
            } else {
                v39 = *(uint64_u *)v41;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v21 == 0) {
        if ((int32_t)v24 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v24 << 4);
            v43 = (void *)(v42 + 4856);
            v44 = *(uint16_u *)v43;
            *(uint16_u *)v43 = v44 - 1;
            if (v44 == 1) {
                v45 = *(ptr_u *)(v42 + 4848);
                v46 = v45->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v47 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v47->f0x1440_8 = 1;
                    v48 = sub_1400063f0();
                    v47->f0x1438_64 = v48;
                } else {
                    v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v48 != v46) {
                    sub_1402c59f0((void *)v45 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v49 = *(uint16_u *)v49 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = (void *)*(uint64_t __seg_gs *)0x58;
            v51 = *(uint64_u *)v50 + 4976;
            v52 = (uint32_t)*(uint16_u *)v51 - 1;
            v53 = *(uint8_t *)(*(uint64_u *)(v50 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v51 = v52;
            if (v53 != 0) {
                v54 = v52;
            } else {
                sub_1455db994();
                v54 = *(uint16_u *)v51;
            }
        } else {
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v56 = (uint32_t)*(uint16_u *)v55 - 1;
            *(uint16_u *)v55 = v56;
            v54 = v56;
        }
        if (v54 == 0) {
            v57 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v58 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v58->f0x1440_8 = 1;
                v59 = sub_1400063f0();
                v58->f0x1438_64 = v59;
            } else {
                v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v59 != v57) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v60 = (void *)*(uint64_t __seg_gs *)0x58;
    v61 = (struct class_14651ccc0 *)a1->f0x0_64;
    local_98 = a1->f0x10_32;
    v62 = *(ptr_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(uint64_u *)local_a0 = v39;
    if (v62->f0x8_8 == 0) {
        sub_1455db994();
        v63 = (void *)*(uint64_t __seg_gs *)0x58;
        v64 = *(uint64_u *)v63 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v64 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v65 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v65 = *(uint16_u *)v65 + 1;
        v66 = (struct s_14527dff0_39 *)v61->f0x38_64;
        if (v66 == NULL) {
            v67 = 0xffffffff;
        } else {
            local_aa = v18;
            local_a8 = (uint64_t)a4;
            *(ptr_u *)&local_92[2] = v66;
            v68 = v66->f0xa8_64;
            v69 = (void *)*(uint64_t __seg_gs *)0x58;
            v70 = *(ptr_u *)v69;
            v71 = *(ptr_u *)(v69 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v72 = v71->f0x8_8;
            v67 = 0;
            v73 = (void *)v70 + 4848;
            for (;;) {
                if (v72 == 0) {
                    sub_1455db994();
                    v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v74->f0x8_8;
                }
                v75 = v70->f0x12ea_16;
                if (v67 >= v75) break;
                if (v72 == 0) {
                    sub_1455db994();
                    v76 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v76->f0x8_8;
                }
                if (v73->f0x0_64 == v68) {
                    v73->f0x8_16 = v73->f0x8_16 + 1;
                    v18 = (v68 & 0xffffffffffffff00) | local_aa;
                    a4 = (void *)local_a8;
                    goto L_b21;
                }
                v67 = v67 + 1;
                v73 = (void *)v73 + 16;
            }
            if (v72 == 0) {
                sub_1455db994();
                v77 = v70->f0x12ea_16;
                a4 = (void *)local_a8;
                v18 = (v68 & 0xffffffffffffff00) | local_aa;
                v78 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v70->f0x12ea_16 = v77 + 1;
                if (v78->f0x8_8 != 0) {
                    v79 = v77;
                } else {
                    sub_1455db994();
                    v79 = v77;
                }
            } else {
                a4 = (void *)local_a8;
                v18 = (v68 & 0xffffffffffffff00) | local_aa;
                v70->f0x12ea_16 = v75 + 1;
                v79 = v75;
            }
            v80 = *(ptr_u *)(*(uint64_u *)&local_92[2] + 168);
            v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v79 << 4);
            *(ptr_u *)(v81 + 4848) = v80;
            *(uint16_u *)(v81 + 4856) = 1;
            sub_1400716e0(v80 + 8);
            v67 = v79;
        }
    } else {
        v67 = 0xffffffff;
    }
L_b21:
    if ((v61->f0x1a_8 & 0x20) != 0) {
        v82 = *(uint64_u *)(v61->f0x38_64 + 176);
    } else {
        v83 = (struct s_144ece020_0 *)v61->f0x20_64;
        if (v83 == NULL) {
            v82 = 0;
        } else {
            v84 = sub_144ece020(v83);
            if (v84 == 0) {
                v82 = 0;
            } else {
                v82 = *(uint64_u *)v84;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v85 = (void *)a5;
    if (*(uint16_u *)v64 == 0) {
        if ((int32_t)v67 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v67 << 4);
            v87 = (void *)(v86 + 4856);
            v88 = *(uint16_u *)v87;
            *(uint16_u *)v87 = v88 - 1;
            if (v88 == 1) {
                v89 = *(ptr_u *)(v86 + 4848);
                v90 = v89->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v91 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v91->f0x1440_8 = 1;
                    v92 = sub_1400063f0();
                    v91->f0x1438_64 = v92;
                    v18 = v18;
                } else {
                    v92 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v92 != v90) {
                    sub_1402c59f0((void *)v89 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v93 = *(uint16_u *)v93 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v94 = (void *)*(uint64_t __seg_gs *)0x58;
            v95 = *(uint64_u *)v94 + 4976;
            v96 = (uint32_t)*(uint16_u *)v95 - 1;
            v97 = *(uint8_t *)(*(uint64_u *)(v94 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v95 = v96;
            if (v97 != 0) {
                v98 = v96;
            } else {
                sub_1455db994();
                v98 = *(uint16_u *)v95;
            }
        } else {
            v99 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v100 = (uint32_t)*(uint16_u *)v99 - 1;
            *(uint16_u *)v99 = v100;
            v98 = v100;
        }
        if (v98 == 0) {
            v101 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v102 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v102->f0x1440_8 = 1;
                v103 = sub_1400063f0();
                v102->f0x1438_64 = v103;
            } else {
                v103 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v103 != v101) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v104 = local_a9;
    v105 = a1->f0x14_32 == v82;
    *(uint8_t *)*(uint64_u *)&local_92[10] = (local_98 == *(uint32_u *)local_a0) | (uint8_t)v18;
    *(uint8_t *)*(uint64_u *)&local_92[18] = v105 | v104;
    *(uint8_t *)a4 = v18;
    *(uint8_t *)v85 = v104;
    return;
}

int32_t sub_14527eb90(void *a1, uint64_t a2, struct class_14651ccc0 *a3)
{
    uint64_t rax;
    uint64_t v1;
    struct s_14527eb90_32 *v2;
    uint64_t local_28;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (a3 != NULL) {
        v2 = (struct s_14527eb90_32 *)a3->f0x20_64;
        if (v2 != NULL && (v2->f0x26e_8 & 2) != 0) {
            a2 = (uint32_t)a2;
            sub_144f20ec0(a1, &local_28, a2, a3);
            v1 = sub_145022fb0(v2, local_28);
        }
    }
    *(uint8_t *)(a1 + (uint32_t)a2 + 130) = v1;
    return v1;
}
