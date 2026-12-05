#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14227bba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005570.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031a00.h"
#include "unsorted/140032130.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140040120.h"
#include "unsorted/1400560b0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400ff2c0.h"
#include "unsorted/140101320.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/140238170.h"
#include "unsorted/140694b10.h"
#include "unsorted/140a02000.h"
#include "unsorted/140ea1b00.h"
#include "unsorted/1410c2720.h"
#include "unsorted/141460120.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141cfc1e0.h"
#include "unsorted/141d74fc0.h"
#include "unsorted/142273160.h"
#include "unsorted/1422739a0.h"
#include "unsorted/142282c30.h"
#include "unsorted/142596760.h"
#include "unsorted/1425e5000.h"
#include "unsorted/14261dc50.h"
#include "unsorted/14266a670.h"
#include "unsorted/143285830.h"
#include "unsorted/143e571f0.h"
#include "unsorted/1440ed730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14523a6d0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1453c6320.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145b3a180.h"
#include "unsorted/145b93960.h"

void sub_14227bba0(void)
{
    struct class_14619b640 *v1;
    struct class_14619b640 *v2;
    struct class_14619b520 *v3;
    struct class_14619b520 *v4;
    struct class_14619b7c0 *v5;
    struct class_14619b7c0 *v6;
    struct class_14619b820 *v7;
    struct class_14619b820 *v8;
    struct class_14619b880 *v9;
    struct class_14619b880 *v10;
    struct class_14619b9a0 *v11;
    struct class_14619b9a0 *v12;
    uint32_t v13;
    uint64_t v14;
    struct s_14227bba0_32 *v15;
    struct class_14619b640 *v16;
    struct class_14619b640 *v17;
    struct class_14619b520 *v18;
    struct class_14619b520 *v19;
    struct class_14619b7c0 *v20;
    struct class_14619b7c0 *v21;
    struct class_14619b820 *v22;
    struct class_14619b820 *v23;
    struct class_14619b880 *v24;
    struct class_14619b880 *v25;
    struct class_14619b9a0 *v26;
    struct class_14619b9a0 *v27;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44300)));
    v1 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    if ((uint8_t)v1->vt->vf5(v1)   != 0) {
        v2 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
        v2->vt->vf6(v2);
    }
    v3 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
    if ((uint8_t)v3->vt->vf5(v3)   != 0) {
        v4 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        v4->vt->vf6(v4);
    }
    v5 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
    if ((uint8_t)v5->vt->vf5(v5)   != 0) {
        v6 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        v6->vt->vf6(v6);
    }
    v7 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
    if ((uint8_t)v7->vt->vf5(v7)   != 0) {
        v8 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        v8->vt->vf6(v8);
    }
    v9 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
    if ((uint8_t)v9->vt->vf5(v9)   != 0) {
        v10 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        v10->vt->vf6(v10);
    }
    v11 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
    if ((uint8_t)v11->vt->vf5(v11)   != 0) {
        v12 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        v12->vt->vf6(v12);
    }
    v13 = *(uint32_u *)&g_14ab442cc;
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = ((struct s_14227bba0_32 *)(*(ptr_u *)(g_14ab442d0 + v14)));
            if (v15->f0x28_8 != 4 || (int8_t)v15->f0x0_8 < 0) {
                if (v15->f0x20_64 == 0) {
                    sub_14227cbf0(v15);
                } else {
                    sub_14227c000(v15);
                }
            } else {
                sub_14227bfc0(((struct s_140031a00_38 *)(v15)));
            }
            v14 = v14 + 8;
        } while ((uint64_t)v13 << 3 != v14);
    }
    sub_14227bd80();
    v16 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    if ((uint8_t)v16->vt->vf7(v16)   != 0) {
        v17 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
        v17->vt->vf8(v17);
    }
    v18 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
    if ((uint8_t)v18->vt->vf7(v18)   != 0) {
        v19 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        v19->vt->vf8(v19);
    }
    v20 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
    if ((uint8_t)v20->vt->vf7(v20)   != 0) {
        v21 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        v21->vt->vf8(v21);
    }
    v22 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
    if ((uint8_t)v22->vt->vf7(v22)   != 0) {
        v23 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        v23->vt->vf8(v23);
    }
    v24 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
    if ((uint8_t)v24->vt->vf7(v24)   != 0) {
        v25 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        v25->vt->vf8(v25);
    }
    v26 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
    if ((uint8_t)v26->vt->vf7(v26)   != 0) {
        v27 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        v27->vt->vf8(v27);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44300))); return;
}

void sub_14227bd80(void)
{
    uint32_t v1, v2, v5, v7, v8, v9, v10, v11, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v26;
    uint64_t v3, v4;
    struct s_14227bd80_32 *v6;
    uint8_t v12, v15, v18, v22, v27;

    v1 = *(uint32_u *)&g_14ab44324;
    *(uint32_u *)&g_14ab44324 = 0;
    v2 = *(uint32_u *)&g_14ab442cc;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((struct s_14227bd80_32 *)(*(ptr_u *)(g_14ab442d0 + v4)));
            v7 = (v5 & 0xfffffffe) | ((uint32_t)((uint8_t)v5 | (v6->f0x28_8 == 0)) & 1);
            *(uint32_u *)&g_14ab44324 = v7;
            v8 = (v7 & 0xfffffffd) + ((uint64_t)((uint8_t)((v5 & 2) >> 1) | (v6->f0x28_8 == 2)) << 1);
            *(uint32_u *)&g_14ab44324 = v8;
            v9 = (v8 & 0xffffff7f) | (((v6->f0x0_32 << 7) | v5) & 0x80);
            *(uint32_u *)&g_14ab44324 = v9;
            v10 = (uint32_t)((uint8_t)((v5 >> 8) & 1) | (v6->f0x28_8 == 1)) << 8;
            v11 = (v9 & 0xfffffeff) | v10;
            *(uint32_u *)&g_14ab44324 = v11;
            if ((v6->f0x1_8 & 4) != 0) {
                v12 = v6->f0x28_8 == 0;
            } else {
                v12 = 0;
            }
            v13 = (uint32_t)((uint8_t)((v5 & 0x20) >> 5) | v12) << 5;
            v14 = (v11 & 0xffffffdf) | v13;
            *(uint32_u *)&g_14ab44324 = v14;
            if (v6->f0x28_8 != 2) {
                v15 = 0;
            } else {
                v15 = v6->f0x10_32 == 2;
            }
            v16 = (uint32_t)((uint8_t)((v5 >> 9) & 1) | v15) << 9;
            v17 = (v14 & 0xfffffdff) | v16;
            *(uint32_u *)&g_14ab44324 = v17;
            if (v6->f0x28_8 != 2) {
                v18 = 0;
            } else {
                v18 = (v6->f0x0_8 & 4) >> 2;
            }
            v19 = (v17 & 0xfffffbff) | ((uint32_t)((uint8_t)((v5 >> 10) & 1) | v18) << 10);
            *(uint32_u *)&g_14ab44324 = v19;
            v20 = ((v6->f0x0_32 << 8) | v5) & 0x800;
            v21 = (v19 & 0xfffff7ff) | v20;
            *(uint32_u *)&g_14ab44324 = v21;
            if ((v6->f0x0_8 & 0x10) != 0) {
                v22 = v6->f0x28_8 != 4;
            } else {
                v22 = 0;
            }
            v4 = v4 + 8;
            v23 = (v21 & 0xffffefff) | ((uint32_t)((uint8_t)((v5 >> 12) & 1) | v22) << 12);
            *(uint32_u *)&g_14ab44324 = v23;
            v5 = v23;
        } while ((uint64_t)v2 << 3 != v4);
        v3 = v23;
    }
    v24 = ~(uint32_t)v3;
    v25 = (((v24 << 7) | 0xffffefbf) & (uint32_t)v3) | ((v24 >> 1) & (uint32_t)(v3 << 1) & 0x40);
    v26 = v25 ^ v1;
    *(uint32_u *)&g_14ab44324 = (v25 & 0xfffffff3) + ((uint64_t)(v26 & 2) << 1) + ((uint64_t)((v26 >> 7) & 1) << 3);
    sub_142282b20(v1);
    v27 = *(uint32_u *)&g_14ab44324;
    if ((v27 & 4) != 0) {
        *(uint8_t *)&g_1468bd140 = (v27 & 2) == 0;
    }
    return;
}

void sub_14227bfc0(struct s_14227bfc0_0 *a1)
{
    if (((a1->f0x1_8 & 2) == 0 || (*(uint8_t *)&g_14ab44324 & 0x40) == 0) && *(uint32_u *)&g_14ab442cc != 0) {
        sub_1422829f0(((struct s_1422829f0_0 *)(a1)));
        sub_14227cec0(((struct s_14227bba0_32 *)(a1))); return;
    }
    return;
}

void sub_14227c000(struct s_14227c000_0 *a1)
{
    uint32_t v1, v8, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v42, v43, v45, v47, v48, v49,
        v51, v54, v57, v60, v63, v66, v69, v72, v75, v76, v80, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v97, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v115, v118, v120, v121, v122, v123, v124, v125, v126, v132, v133, v134, v136, v137, v139, v140,
        v141, v144, v147, v148, v149, v151, v152, v154, v155, v156, v157, v167, v168, v169, v171, v172,
        v174, v175, v176, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v194, v195, v196,
        v197;
    struct s_14227c000_32 *v2;
    uint64_t v3, v4, v11, v12, v15, v17, v25, v32, v33, v46, v53, v56, v82, v98, v100, v113, v119, v127,
        v129, v130, v143, v145, v160, v163, v164, v165, v180, v181, v200, v202;
    int64_t v5;
    void *v6, *v7, *v10, *v16, *v19, *v41, *v58, *v61, *v64, *v67, *v70, *v73, *v79, *v116, *v161, *v178;
    struct s_14227c000_33 *v9;
    struct s_14227c000_34 *v13;
    uint16_t v14, v199, v201;
    uint8_t v18, v20, v21, v22, v23, v24, v26, v44, v52, v77, v78, v81, v83, v84, v158, v159, v192, v193,
        v198;
    struct s_14227c000_37 *v27;
    float v50;
    struct s_14227c000_39 *v55;
    struct s_14227c000_40 *v59;
    struct s_14227c000_41 *v62;
    struct s_14227c000_42 *v65;
    struct s_14227c000_43 *v68;
    struct s_14227c000_44 *v71;
    struct s_14227c000_45 *v74;
    struct s_14227c000_47 *v99;
    struct s_14227c000_49 *v114;
    struct s_14227c000_48 *v117;
    struct s_14227c000_52 *v128;
    struct s_14227c000_51 *v131, *v135, *v138;
    struct s_14227c000_55 *v142;
    struct s_14227c000_54 *v146, *v150, *v153;
    struct s_14227c000_58 *v162;
    struct s_14227c000_57 *v166, *v170, *v173;
    struct s_14227c000_60 *v177;
    struct s_14227c000_61 *v179;
    uint32_t local_e0;
    uint8_t local_dc[4];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c3;
    uint8_t local_c2;
    uint8_t local_c1;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint8_t local_a0[56];

    v1 = a1->f0x0_32;
    a1->f0x0_32 = (v1 & 0xffffff1e) | 0x20;
    if ((v1 & 0x6000) != 0) {
        return;
    }
    v2 = (struct s_14227c000_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14227d060(a1) != 0) {
        return;
    }
    if (v2->f0x18_16 == 0) {
        return;
    }
    *(uint64_u *)&local_a0[40] = 0;
    local_c0 = (uint64_t)a1;
    *(ptr_u *)&local_a0[8] = v2;
    v3 = 0;
    v4 = __clobbered_r9;
    v5 = 0;
    do {
        if (v3 >= a1->f0x44_32) goto continue_b69;
        v6 = (void *)a1->f0x48_64;
        v7 = (void *)v2->f0x10_64;
        *(uint64_u *)&local_a0[16] = v3;
        v8 = *(uint32_u *)(((char *)(v6)) + (v3 << 2));
        v9 = (struct s_14227c000_33 *)(((uint64_t)v8 << 7) + ((uint64_t)v8 << 2) + a1->f0x38_64);
        sub_14227d140(a1, v9);
        v10 = ((char *)(v7)) + ((uint64_t)v8 << 5);
        if (*(uint8_t *)(((char *)(v10)) + 24) == 0) {
            v9->f0x7d_8 = 1;
            v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&local_a0[8]));
            a1 = (struct s_14227c000_0 *)local_c0;
        } else {
            v11 = (__clobbered_rcx & 0xffffffffffffff00) | v9->f0xc_8;
            if ((uint8_t)(v11 - 1) > 1) {
                v12 = __clobbered_rdx;
            } else {
                v13 = ((struct s_140073030_34 *)(*(ptr_u *)&local_a0[8]));
                v14 = v13->f0x18_16;
                if (v14 == 0) {
                    v15 = 0;
                    v12 = __clobbered_rdx;
                } else {
                    v16 = (void *)v13->f0x10_64;
                    v12 = *(uint64_u *)(local_c0 + 56) + 12;
                    v17 = 0;
                    v15 = 0;
                    do {
                        v18 = *(uint8_t *)v12;
                        if (v18 == 3 || v18 == 0) {
                            v19 = ((char *)(v16)) + v17;
                            if (*(uint8_t *)(((char *)(v19)) + 24) == 1) {
                                v20 = *(uint16_u *)(((char *)(v19)) + 8) != 0;
                                goto continue_b16;
                            }
                        }
                        v20 = 0;
                    continue_b16:
                        v15 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | v20);
                        v17 = v17 + 32;
                        v12 = v12 + 132;
                    } while ((uint32_t)v14 << 5 != v17);
                }
                v21 = ~(uint8_t)v15 & 1;
                v9->f0x7e_8 = v9->f0x7e_8 | v21;
                v4 = (v15 & 0xffffffffffffff00) | v21;
            }
            v22 = v9->f0x7f_8;
            if (v22 != 1) {
                v23 = v22;
                v24 = 0;
            } else {
                v25 = sub_144f862f0();
                v23 = v9->f0x7f_8;
                v24 = (uint8_t)v25 ^ 1;
                v11 = (__clobbered_rcx & 0xffffffffffffff00) | v9->f0xc_8;
                v4 = __clobbered_r9;
            }
            v26 = (v23 != 0) & v24;
            v9->f0x7f_8 = v26;
            if ((uint8_t)v11 != 1) {
                if ((uint8_t)v11 <= 2 && *(uint8_t *)(local_c0 + 40) == 2) {
                    v27 = (struct s_14227c000_37 *)local_c0;
                    v28 = v27->f0x44_32;
                    if (v28 == 0) {
                        v29 = 0xffffffff;
                        v30 = v28 - v29;
                        v31 = *(uint8_t *)(local_c0 + 80);
                        v9->f0x76_8 = v31 < v30 ? 0 : v31 - v30;
                    } else {
                        v4 = v27->f0x48_64;
                        v32 = v4;
                        v33 = (uint64_t)v28 << 2;
                        while (*(uint32_u *)v32 != v8) {
                            if (v33 == 4) {
                                v34 = 0xffffffff;
                                v35 = v28 - v34;
                                v36 = *(uint8_t *)(local_c0 + 80);
                                v9->f0x76_8 = v36 < v35 ? 0 : v36 - v35;
                                goto L_b34;
                            }
                            v32 = v32 + 4;
                            v33 = v33 - 4;
                        }
                        v37 = (uint32_t)((v32 - v4) >> 2);
                        v38 = v28 - v37;
                        v39 = *(uint8_t *)(local_c0 + 80);
                        v9->f0x76_8 = v39 < v38 ? 0 : v39 - v38;
                    }
                }
            L_b34:
                v40 = v9->f0x6c_32;
                v41 = ((char *)(v10)) + 8;
                v42 = *(uint16_u *)v41;
                local_d8 = (uint64_t)v9;
                local_e0 = v42;
                v43 = v40 / 1000;
                *(uint64_u *)local_b8 = v42 < v43 ? v42 : v43;
                if ((uint8_t)v11 == 0) {
                    v44 = v26;
                } else {
                    if ((uint8_t)v11 != 4) {
                        v45 = v9->f0x60_32;
                        v46 = *(uint64_u *)local_b8;
                        v47 = local_e0;
                    } else {
                        v48 = local_e0;
                        v9->f0x60_32 = v48;
                        v45 = v48;
                        v46 = v48;
                        v47 = v48;
                    }
                    *(uint64_u *)local_b8 = v46;
                    v49 = v45 >= (uint32_t)v46 ? (uint32_t)v46 : v45;
                    QueryPerformanceCounter(local_a0);
                    v50 = (float)v5 * *(float_u *)&g_149e4f5c4;
                    v51 = v49 < v47 ? v49 : v47;
                    *(uint32_u *)local_dc = v51;
                    if (v9->f0x5c_32 < v51) {
                        v52 = v26 ^ 1;
                        *(uint8_t *)local_b0 = v52;
                        if (((500.0f > v50) | v52) != 0) {
                            v53 = *(uint64_u *)local_a0;
                            *(uint32_u *)&local_a0[32] = v49;
                            *(uint64_u *)local_d0 = v53;
                            do {
                                sub_14227e960(((struct s_140032130_34 *)(v10)), v9, 1);
                                sub_14227ec90(((void *)(*(uint64_u *)v10)), *(uint16_u *)v41, v9, 1);
                                v54 = v9->f0x5c_32;
                                v55 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644e0));
                                v56 = (uint64_t)v54 * 496 + *(uint64_u *)v10;
                                v57 = v55->f0x10_32;
                                v58 = (void *)v55->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v57, v58, v56) != 0) {
                                    if ((uint8_t)sub_14227f090(v57, v58, v56) == 0) goto L_14227c4a2;
                                }
                                v59 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644e8));
                                v60 = v59->f0x10_32;
                                v61 = (void *)v59->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v60, v61, v56) != 0) {
                                    if ((uint8_t)sub_14227f090(v60, v61, v56) == 0) goto L_14227c4a2;
                                }
                                v62 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644f0));
                                v63 = v62->f0x10_32;
                                v64 = (void *)v62->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v63, v64, v56) != 0) {
                                    if ((uint8_t)sub_14227f090(v63, v64, v56) == 0) goto L_14227c4a2;
                                }
                                v65 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644f8));
                                v66 = v65->f0x10_32;
                                v67 = (void *)v65->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v66, v67, v56) != 0) {
                                    if ((uint8_t)sub_14227f090(v66, v67, v56) == 0) goto L_14227c4a2;
                                }
                                v68 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148564500));
                                v69 = v68->f0x10_32;
                                v70 = (void *)v68->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v69, v70, v56) != 0) {
                                    if ((uint8_t)sub_14227f090(v69, v70, v56) == 0) goto L_14227c4a2;
                                }
                                v71 = ((struct s_140026830_32 *)(*(ptr_u *)&g_148564508));
                                v72 = v71->f0x10_32;
                                v73 = (void *)v71->f0x18_64;
                                if ((uint8_t)sub_14227efd0(v72, v73, v56) != 0) {
                                    if ((uint8_t)sub_14227f090(v72, v73, v56) == 0) goto L_14227c4a2;
                                }
                                v74 = (struct s_14227c000_45 *)local_d8;
                                v74->f0x5c_32 = v54 + 1;
                                v75 = v74->f0x64_32 + 1;
                                v76 = *(uint32_u *)&local_a0[32];
                                v74->f0x64_32 = v75;
                                v74->f0x7c_8 = v75 == v76;
                                sub_14227f0b0(((struct class_14619b760 *)(v55)), v56);
                                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644e8)), v56);
                                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644f0)), v56);
                                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644f8)), v56);
                                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_148564500)), v56);
                                sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_148564508)), v56);
                            L_14227c4a2:
                                if (v26 != 0) {
                                    QueryPerformanceCounter(local_a0);
                                    v5 = v5 - *(uint64_u *)local_d0 + *(uint64_u *)local_a0;
                                }
                                v9 = (struct s_14227c000_33 *)local_d8;
                                v77 = 500.0f > (float)v5 * *(float_u *)&g_149e4f5c4;
                            } while (v9->f0x5c_32 < *(uint32_u *)local_dc && (v77 | *(uint8_t *)local_b0) != 0);
                        }
                    }
                    v78 = v9->f0x7f_8;
                    v44 = v78;
                    if (v9->f0x7c_8 != 1) {
                        v4 = __clobbered_r9;
                    } else {
                        if ((v78 & 1) != 0) {
                            v9->f0x7f_8 = 0;
                            v44 = 0;
                        }
                        if (v9->f0x80_8 != 1) {
                            v4 = __clobbered_r9;
                        } else {
                            *(uint64_u *)local_b8 = 0;
                            v9->f0xc_8 = 0;
                            v9->f0x80_8 = 0;
                            v9->f0x7c_16 = 0;
                            v9->f0x5c_64 = 0;
                            v9->f0x64_32 = 0;
                            *(uint128_u *)&v9->f0x10_32 = 0;
                            v9->f0x20_64 = 0;
                            v4 = __clobbered_r9;
                        }
                    }
                }
                v79 = (void *)local_c0;
                v80 = (uint8_t)(v44 << 7) | *(uint32_u *)v79;
                *(uint32_u *)v79 = v80;
                if ((uint32_t)*(uint64_u *)local_b8 >= local_e0) {
                    v9->f0x7d_8 = 1;
                } else {
                    if (v9->f0xc_8 != 4) {
                        if (v9->f0x60_32 <= v9->f0x5c_32) {
                            *(uint32_u *)local_c0 = v80 | 0x40;
                        }
                        v81 = v9->f0x7d_8;
                        *(uint64_u *)&local_a0[32] = v5;
                        *(ptr_u *)local_a8 = v10;
                        if (v81 == 0) {
                            QueryPerformanceCounter(local_a0);
                            v82 = *(uint64_u *)local_a0;
                            v83 = v9->f0x82_8;
                            if (v83 == 1) {
                                if (!(500.0f > (float)*(int64_u *)&local_a0[40] * *(float_u *)&g_149e4f5c4)) {
                                    v84 = v83;
                                    goto L_b77;
                                }
                            }
                            sub_14227e960(((struct s_140032130_34 *)(v10)), v9, 0);
                            sub_14227ec90(((void *)(*(uint64_u *)v10)), *(uint16_u *)v41, v9, 0);
                            v84 = v9->f0x82_8;
                        L_b77:
                            if ((v84 & 1) == 0) {
                                v4 = __clobbered_r9;
                            } else {
                                QueryPerformanceCounter(local_a0);
                                *(uint64_u *)&local_a0[40] = *(uint64_u *)&local_a0[40] - v82 + *(uint64_u *)local_a0;
                                v4 = __clobbered_r9;
                            }
                        }
                        v85 = v9->f0x14_32;
                        v86 = v9->f0x10_32;
                        v87 = v9->f0x18_32;
                        v88 = v9->f0x1c_32;
                        v89 = v9->f0x20_32;
                        v90 = v9->f0x24_32;
                        v9->f0x7d_8 = 1;
                        v91 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                        *(uint64_u *)&local_a0[24] = v89;
                        *(uint64_u *)local_d0 = v88;
                        v92 = v86 > v85 ? v86 : v85;
                        v93 = v92 <= v87 ? v87 : v92;
                        v94 = v93 <= v88 ? v88 : v93;
                        v95 = v94 <= v89 ? v89 : v94;
                        v96 = v95 <= v90 ? v90 : v95;
                        *(uint8_t *)local_dc = *(uint8_t *)(local_c0 + 40);
                        if (v86 >= local_e0) {
                            v97 = v86;
                            v98 = v88;
                        } else if (v9->f0xc_8 != 4) {
                            v99 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644e0));
                            v100 = (uint64_t)v86 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                            if ((uint8_t)sub_14227efd0(v99->f0x10_32, ((void *)(v99->f0x18_64)), v100) != 0) {
                                if ((uint8_t)sub_14227f340(v99, v100) != 0) {
                                    v4 = __clobbered_r9;
                                    v101 = local_e0;
                                    v102 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v9 + 64 : (uint64_t)v9 + 40) + *(uint32_u *)local_b8;
                                    v103 = v102 >= v101 ? v101 : v102;
                                    v98 = *(uint64_u *)local_d0;
                                    v104 = v86 + (v86 < v103);
                                    v9->f0x10_32 = v104;
                                    v97 = v104;
                                    goto L_b86;
                                }
                            }
                            v9->f0x7d_8 = 0;
                            v105 = v9->f0x5c_32;
                            v91 = 0;
                            v4 = __clobbered_r9;
                            v98 = *(uint64_u *)local_d0;
                            v106 = v86 + (v86 < v105);
                            v9->f0x10_32 = v106;
                            v97 = v106;
                        } else {
                            v107 = local_e0;
                            v108 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v9 + 64 : (uint64_t)v9 + 40) + *(uint32_u *)local_b8;
                            v109 = v108 >= v107 ? v107 : v108;
                            v98 = *(uint64_u *)local_d0;
                            v110 = v86 + (v86 < v109);
                            v9->f0x10_32 = v110;
                            v97 = v110;
                        }
                    L_b86:
                        v111 = v9->f0x60_32;
                        *(uint64_u *)&local_a0[48] = v90;
                        if (v85 >= local_e0) {
                            *(uint32_u *)local_b0 = v91;
                            v112 = v85;
                        } else {
                            if (v9->f0xc_8 != 4) {
                                v113 = (uint64_t)v85 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                                v114 = ((struct s_140026830_32 *)(*(ptr_u *)&g_1485644e8));
                                v115 = v114->f0x10_32;
                                v116 = (void *)v114->f0x18_64;
                                *(ptr_u *)local_b0 = v114;
                                if ((uint8_t)sub_14227efd0(v115, v116, v113) == 0) {
                                    v98 = *(uint64_u *)local_d0;
                                    v117 = (struct s_14227c000_48 *)local_d8;
                                    v117->f0x7d_8 = 0;
                                    v118 = v117->f0x5c_32;
                                    v91 = 0;
                                    v4 = __clobbered_r9;
                                } else {
                                    v119 = sub_14227f340(((struct class_14619b6d0 *)(*(uint64_u *)local_b0)), v113);
                                    v98 = *(uint64_u *)local_d0;
                                    if ((uint8_t)v119 != 0) {
                                        v4 = __clobbered_r9;
                                        v117 = (struct s_14227c000_48 *)local_d8;
                                        v120 = local_e0;
                                        v121 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v117 + 68 : (uint64_t)v117 + 44) + *(uint32_u *)local_b8;
                                        v118 = v121 >= v120 ? v120 : v121;
                                    } else {
                                        v117 = (struct s_14227c000_48 *)local_d8;
                                        v117->f0x7d_8 = 0;
                                        v118 = v117->f0x5c_32;
                                        v91 = 0;
                                        v4 = __clobbered_r9;
                                    }
                                }
                            } else {
                                v117 = (struct s_14227c000_48 *)local_d8;
                                v122 = local_e0;
                                v123 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v117 + 68 : (uint64_t)v117 + 44) + *(uint32_u *)local_b8;
                                v118 = v123 >= v122 ? v122 : v123;
                            }
                            *(uint32_u *)local_b0 = v91;
                            v124 = v85 + (v85 < v118);
                            v117->f0x14_32 = v124;
                            v112 = v124;
                        }
                        v125 = local_e0;
                        local_c2 = v112 > v111;
                        local_c1 = ((v112 ^ v96) | (v97 ^ v96)) == 0;
                        if (v87 >= v125) {
                            v126 = v87;
                            v127 = *(uint64_u *)&local_a0[24];
                        } else {
                            v127 = *(uint64_u *)&local_a0[24];
                            if (*(uint8_t *)(local_d8 + 12) != 4) {
                                v128 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f0));
                                v129 = (uint64_t)v87 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                                if ((uint8_t)sub_14227efd0(v128->f0x10_32, ((void *)(v128->f0x18_64)), v129) == 0) {
                                    v98 = *(uint64_u *)local_d0;
                                } else {
                                    v130 = sub_14227f340(v128, v129);
                                    v98 = *(uint64_u *)local_d0;
                                    if ((uint8_t)v130 != 0) {
                                        v4 = __clobbered_r9;
                                        v131 = (struct s_14227c000_51 *)local_d8;
                                        v132 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v131 + 72 : (uint64_t)v131 + 48) + *(uint32_u *)local_b8;
                                        v133 = v132 >= v125 ? v125 : v132;
                                        v134 = v87 + (v87 < v133);
                                        v131->f0x18_32 = v134;
                                        v126 = v134;
                                        goto L_b102;
                                    }
                                }
                                v135 = (struct s_14227c000_51 *)local_d8;
                                *(uint32_u *)local_b0 = 0;
                                v135->f0x7d_8 = 0;
                                v136 = v135->f0x5c_32;
                                v4 = __clobbered_r9;
                                v137 = v87 + (v87 < v136);
                                v135->f0x18_32 = v137;
                                v126 = v137;
                            } else {
                                v138 = (struct s_14227c000_51 *)local_d8;
                                v139 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v138 + 72 : (uint64_t)v138 + 48) + *(uint32_u *)local_b8;
                                v140 = v139 >= v125 ? v125 : v139;
                                v141 = v87 + (v87 < v140);
                                v138->f0x18_32 = v141;
                                v126 = v141;
                            }
                        }
                    L_b102:
                        local_c3 = v126 > v111;
                        *(uint8_t *)&local_a0[24] = v126 == v96;
                        if ((uint32_t)v98 < v125) {
                            if (*(uint8_t *)(local_d8 + 12) != 4) {
                                v142 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f8));
                                v143 = v98 * 496 + *(uint64_u *)*(uint64_u *)local_a8;
                                if ((uint8_t)sub_14227efd0(v142->f0x10_32, ((void *)(v142->f0x18_64)), v143) == 0) {
                                    v144 = *(uint64_u *)local_d0;
                                } else {
                                    v145 = sub_14227f340(v142, v143);
                                    v144 = *(uint64_u *)local_d0;
                                    if ((uint8_t)v145 != 0) {
                                        v4 = __clobbered_r9;
                                        v146 = (struct s_14227c000_54 *)local_d8;
                                        v147 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v146 + 76 : (uint64_t)v146 + 52) + *(uint32_u *)local_b8;
                                        v148 = v147 >= v125 ? v125 : v147;
                                        v149 = v144 + (v144 < v148);
                                        v146->f0x1c_32 = v149;
                                        v98 = v149;
                                        goto L_b109;
                                    }
                                }
                                v150 = (struct s_14227c000_54 *)local_d8;
                                *(uint32_u *)local_b0 = 0;
                                v150->f0x7d_8 = 0;
                                v151 = v150->f0x5c_32;
                                v4 = __clobbered_r9;
                                v152 = v144 + (v144 < v151);
                                v150->f0x1c_32 = v152;
                                v98 = v152;
                            } else {
                                v153 = (struct s_14227c000_54 *)local_d8;
                                v154 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v153 + 76 : (uint64_t)v153 + 52) + *(uint32_u *)local_b8;
                                v155 = v154 >= v125 ? v125 : v154;
                                v156 = (uint32_t)v98 + ((uint32_t)v98 < v155);
                                v153->f0x1c_32 = v156;
                                v98 = v156;
                            }
                        }
                    L_b109:
                        v157 = (v4 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v98 > v111);
                        v158 = (uint32_t)v98 == v96;
                        v159 = v158;
                        if ((uint32_t)v127 >= v125) {
                            v160 = *(uint64_u *)&local_a0[48];
                        } else if (*(uint8_t *)(local_d8 + 12) != 4) {
                            v161 = *(ptr_u *)local_a8;
                            v162 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564500));
                            *(uint8_t *)local_d0 = v158;
                            v163 = v127 * 496 + *(uint64_u *)v161;
                            v164 = sub_14227efd0(v162->f0x10_32, ((void *)(v162->f0x18_64)), v163);
                            v157 = v157;
                            if ((uint8_t)v164 == 0) {
                                v159 = *(uint8_t *)local_d0;
                            } else {
                                v165 = sub_14227f340(v162, v163);
                                v159 = *(uint8_t *)local_d0;
                                if ((uint8_t)v165 != 0) {
                                    v166 = (struct s_14227c000_57 *)local_d8;
                                    v167 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v166 + 80 : (uint64_t)v166 + 56) + *(uint32_u *)local_b8;
                                    v168 = v167 >= v125 ? v125 : v167;
                                    v160 = *(uint64_u *)&local_a0[48];
                                    v169 = (uint32_t)v127 + ((uint32_t)v127 < v168);
                                    v166->f0x20_32 = v169;
                                    v127 = v169;
                                    goto L_b117;
                                }
                            }
                            v170 = (struct s_14227c000_57 *)local_d8;
                            *(uint32_u *)local_b0 = 0;
                            v170->f0x7d_8 = 0;
                            v171 = v170->f0x5c_32;
                            v160 = *(uint64_u *)&local_a0[48];
                            v172 = (uint32_t)v127 + ((uint32_t)v127 < v171);
                            v170->f0x20_32 = v172;
                            v127 = v172;
                        } else {
                            v173 = (struct s_14227c000_57 *)local_d8;
                            v174 = *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v173 + 80 : (uint64_t)v173 + 56) + *(uint32_u *)local_b8;
                            v175 = v174 >= v125 ? v125 : v174;
                            v160 = *(uint64_u *)&local_a0[48];
                            v176 = (uint32_t)v127 + ((uint32_t)v127 < v175);
                            v173->f0x20_32 = v176;
                            v127 = v176;
                        }
                    L_b117:
                        if ((uint32_t)v160 >= local_e0) {
                            v177 = (struct s_14227c000_60 *)local_d8;
                            a1 = (struct s_14227c000_0 *)local_c0;
                        } else if (*(uint8_t *)(local_d8 + 12) != 4) {
                            v178 = *(ptr_u *)local_a8;
                            v179 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564508));
                            *(uint8_t *)local_d0 = v159;
                            *(uint8_t *)local_a8 = v157;
                            v180 = v160 * 496 + *(uint64_u *)v178;
                            if ((uint8_t)sub_14227efd0(v179->f0x10_32, ((void *)(v179->f0x18_64)), v180) == 0) {
                                v159 = *(uint8_t *)local_d0;
                                v157 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
                            } else {
                                v181 = sub_14227f340(v179, v180);
                                v157 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_a8;
                                v159 = *(uint8_t *)local_d0;
                                if ((uint8_t)v181 != 0) {
                                    v177 = (struct s_14227c000_60 *)local_d8;
                                    v182 = (uint32_t)*(uint64_u *)local_b8 + *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v177 + 84 : (uint64_t)v177 + 60);
                                    v183 = local_e0;
                                    v184 = v182 >= v183 ? v183 : v182;
                                    a1 = (struct s_14227c000_0 *)local_c0;
                                    v185 = (uint32_t)v160 + ((uint32_t)v160 < v184);
                                    v177->f0x24_32 = v185;
                                    v160 = v185;
                                    goto L_b125;
                                }
                            }
                            v177 = (struct s_14227c000_60 *)local_d8;
                            *(uint32_u *)local_b0 = 0;
                            v177->f0x7d_8 = 0;
                            v186 = v177->f0x5c_32;
                            a1 = (struct s_14227c000_0 *)local_c0;
                            v187 = (uint32_t)v160 + ((uint32_t)v160 < v186);
                            v177->f0x24_32 = v187;
                            v160 = v187;
                        } else {
                            v177 = (struct s_14227c000_60 *)local_d8;
                            v188 = (uint32_t)*(uint64_u *)local_b8 + *(uint32_u *)(*(uint8_t *)local_dc == 0 ? (uint64_t)v177 + 84 : (uint64_t)v177 + 60);
                            v189 = local_e0;
                            v190 = v188 >= v189 ? v189 : v188;
                            a1 = (struct s_14227c000_0 *)local_c0;
                            v191 = (uint32_t)v160 + ((uint32_t)v160 < v190);
                            v177->f0x24_32 = v191;
                            v160 = v191;
                        }
                    L_b125:
                        v192 = local_c1 & *(uint8_t *)&local_a0[24] & v159 & ((uint32_t)v127 == v96);
                        v193 = ((uint32_t)v160 > v111) & ((v97 > v111) & local_c2 & local_c3 & (uint8_t)v157 & ((uint32_t)v127 > v111));
                        v177->f0x60_32 = ((v111 < local_e0) & v193) + v111;
                        v194 = a1->f0x0_32;
                        v195 = v194 & 0x20;
                        v196 = *(uint8_t *)local_dc == 0 ? 0 : v195;
                        a1->f0x0_32 = (v194 & 0xffffffdf) | (v193 != 0 ? v196 : ((*(uint8_t *)local_b0 & 1) == 0 ? v196 : v195));
                        v177->f0x7d_8 = v177->f0x7d_8 & (~v193 & ((uint32_t)v160 == v96) & v192);
                        if (v177->f0xc_8 == 2) {
                            v197 = a1->f0x0_32 | 1;
                            a1->f0x0_32 = v197;
                            v198 = v177->f0x7e_8;
                            a1->f0x0_32 = (((uint32_t)v198 << 4) | (v197 & 0xffffffe7)) + ((uint64_t)v198 << 3);
                        }
                        v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&local_a0[8]));
                        v4 = v196;
                        v5 = *(uint64_u *)&local_a0[32];
                        v3 = *(uint64_u *)&local_a0[16];
                        goto continue_b69;
                    }
                    v9->f0x7d_8 = 1;
                }
            } else {
                sub_14227d1f0(((struct s_140040120_33 *)(v10)), v9);
                v4 = __clobbered_r9;
            }
            v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&local_a0[8]));
            a1 = (struct s_14227c000_0 *)local_c0;
        }
        v3 = *(uint64_u *)&local_a0[16];
    continue_b69:
        v199 = v2->f0x18_16;
        v3 = v3 + 1;
    } while (v3 < v199);
    if (v199 == 0) {
        return;
    }
    v200 = 0;
    v201 = v199;
    do {
        if (v200 >= a1->f0x44_32) goto continue_b132;
        v202 = *(uint32_u *)(a1->f0x48_64 + (v200 << 2));
        if (*(uint8_t *)(v2->f0x10_64 + (v202 << 5) + 24) == 1) {
            sub_14227d140(a1, ((struct s_14227c000_33 *)((v202 << 7) + (v202 << 2) + a1->f0x38_64)));
            v201 = v2->f0x18_16;
        }
    continue_b132:
        v200 = v200 + 1;
    } while (v200 < v201);
    return;
}

void sub_14227cbf0(struct s_14227cbf0_0 *a1)
{
    void *v1, *v8, *v18;
    uint32_t v2, v6, v7, v9, v19, v22, v23, v25;
    uint64_t v3, v10, v11, v12, v14, v15, v16, v20, v21, v24;
    struct s_14227cbf0_32 *v4;
    uint16_t v5;
    struct s_14227cbf0_33 *v13;
    v256_t v17;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c[36];

    v1 = ((char *)((void *)a1)) + 24;
    sub_144f16940(v1, &local_70);
    if ((~local_70 & 0xfffffff) != 0) {
        if ((uint8_t)sub_144e7ac10(v1) == 0) {
            return;
        }
        sub_144f16940(v1, local_6c);
        v2 = *(uint32_u *)local_6c;
        if ((~v2 & 0xfffffff) == 0) {
            v3 = 0x3fffff;
        } else {
            sub_1453c6320(&local_74, v2);
            v3 = local_74;
        }
        v4 = ((struct s_140a02380_39 *)(*(ptr_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v3)));
        a1->f0x20_64 = (uint64_t)v4;
        if (a1->f0x10_32 == 0) {
            a1->f0x10_32 = 2 - (uint32_t)v4->f0x8_8;
        }
        sub_14227cfb0();
        v5 = v4->f0x18_16;
        if (v5 != 0) {
            v6 = a1->f0x34_32;
            if (v6 < v5) {
                if (a1->f0x30_32 >= v5) {
                    v7 = v6;
                    v8 = (void *)a1->f0x38_64;
                } else {
                    v8 = (void *)sub_144d9c140(4, ((uint32_t)v5 << 7) + ((uint64_t)v5 << 2));
                    v9 = a1->f0x34_32;
                    if (v9 != 0) {
                        memcpy(v8, ((void *)(a1->f0x38_64)), ((uint64_t)v9 << 7) + ((uint64_t)v9 << 2));
                    }
                    v10 = a1->f0x38_64;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    a1->f0x38_64 = (uint64_t)v8;
                    a1->f0x30_32 = v5;
                    v7 = a1->f0x34_32;
                }
                if (v7 != v5) {
                    v11 = v7;
                    v12 = (v11 << 7) + (v11 << 2);
                    *(v256_u *)&local_6c[4] = v256(0x300000003, 0x300000003, 0x300000003, 0x300000003);
                    v13 = ((struct s_14227cbf0_33 *)(((char *)(v8)) + v12));
                    v14 = ((uint32_t)v5 << 7) + ((uint64_t)v5 << 2) - v12;
                    do {
                        if (v13 != NULL) {
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v15);
                            v13->f0x0_32 = v15;
                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v16);
                            v17 = *(v256_u *)&local_6c[4];
                            v13->f0x4_32 = v16;
                            v13->f0x8_32 = 0;
                            v13->f0xc_8 = 3;
                            *(uint128_u *)(((char *)((void *)v13)) + 16) = 0;
                            v13->f0x20_64 = 0;
                            *(v256_u *)(((char *)((void *)v13)) + 40) = v17;
                            *(uint128_u *)(((char *)((void *)v13)) + 72) = trunc128_256(v17);
                            v13->f0x58_32 = 0x1010101;
                            *(uint128_u *)(((char *)((void *)v13)) + 92) = 0;
                            *(uint128_u *)(((char *)((void *)v13)) + 103) = 0;
                            v13->f0x78_32 = 0xbf800000;
                            v13->f0x7c_64 = 0;
                        }
                        v13 = ((struct s_14227cbf0_33 *)(((char *)((void *)v13)) + 132));
                        v14 = v14 - 132;
                    } while (v14 != 0);
                }
            }
            a1->f0x34_32 = v5;
            if (a1->f0x40_32 < v5) {
                v18 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
                v19 = a1->f0x44_32;
                if (v19 != 0) {
                    memcpy(v18, ((void *)(a1->f0x48_64)), (uint64_t)v19 << 2);
                }
                v20 = a1->f0x48_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                a1->f0x48_64 = (uint64_t)v18;
                a1->f0x40_32 = v5;
            }
            v21 = sub_14227cfe0(((struct s_140a02380_39 *)(a1->f0x20_64)));
            v22 = a1->f0x0_32;
            a1->f0x0_32 = (v22 & 0xffffdfff) | ((uint32_t)((uint8_t)((v22 >> 13) & 1) | (uint8_t)v21) << 13);
            a1->f0x28_8 = (uint64_t)((v22 & 0xc00) != 0) * 3;
            sub_14261efe0(a1->f0x14_8);
            sub_145b3a290(((uint64_t)("Prestream")));
        } else {
            a1->f0x1_8 = a1->f0x1_8 | 0x20;
        }
    } else {
        v23 = *(uint32_u *)&g_14ab442cc;
        if (v23 == 0) {
            return;
        }
        v24 = 0;
        v25 = v23;
        do {
            if (*(uint64_u *)(g_14ab442d0 + (v24 << 3)) == (uint64_t)a1) {
                sub_14227cec0(a1);
                v25 = *(uint32_u *)&g_14ab442cc;
            }
            v24 = v24 + 1;
        } while (v24 < v25);
    }
    return;
}

void sub_14227cec0(struct s_14227cec0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v9;
    void *v7;

    v1 = *(uint32_u *)&g_14ab442cc;
    if (v1 == 1) {
        sub_145b3a1e0();
        v2 = *(uint32_u *)&g_14ab442cc;
    } else {
        v2 = v1;
    }
    v3 = ((uint64_t)(sub_14227d010(a1->f0x1c_32)));
    v4 = v2 - 1;
    v5 = (v4 << 3) + (uint64_t)g_14ab442d0;
    if (v5 != v3) {
        *(uint64_u *)v3 = *(uint64_u *)v5;
        v4 = *(uint32_u *)&g_14ab442cc - 1;
    }
    *(uint32_u *)&g_14ab442cc = v4;
    a1->f0x20_64 = 0;
    a1->f0x34_32 = 0;
    v6 = a1->f0x38_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x38_64 = 0;
    v7 = ((char *)((void *)a1)) + 64;
    a1->f0x30_32 = 0;
    a1->f0x44_32 = 0;
    v8 = a1->f0x48_64;
    if (v8 == 0) {
        a1->f0x34_32 = 0;
        *(uint128_u *)v7 = 0;
    } else {
        sub_144d9c130(v8);
        v9 = a1->f0x38_64;
        a1->f0x34_32 = 0;
        *(uint128_u *)v7 = 0;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    sub_144fefc30(((char *)((void *)a1)) + 24);
    sub_144d9c130(((uint64_t)(a1))); return;
}

void sub_14227cfb0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44300)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44300))); return;
}

uint64_t sub_14227cfe0(struct s_14227cfe0_0 *a1)
{
    uint64_t rax;
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    v1 = (rax & 0xffffffffffffff00) | 1;
    if (a1 != NULL) {
        v2 = a1->f0x18_16;
        if (v2 != 0) {
            v3 = (void *)a1->f0x10_64;
            v4 = 0;
            do {
                v5 = v4 + 32;
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (*(uint8_t *)(((char *)(v3)) + v4 + 24) ^ 1));
                v4 = v5;
            } while ((uint32_t)v2 << 5 != v4);
        }
    }
    return v1;
}

void *sub_14227d010(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)&g_14ab442cc;
    if (v1 == 0) {
        return (void *)&g_14ab442d0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)&g_14ab442d0;
    v4 = v2;
    while (*(uint32_u *)(*(uint64_u *)v3 + 28) != a1) {
        if (v4 == 8) {
            v3 = ((char *)((void *)&g_14ab442d0)) + v2;
            break;
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    return v3;
}

int8_t sub_14227d060(struct s_14227d060_0 *a1)
{
    uint32_t v1, v2, v8;
    uint8_t v3, v7, v9, v10;
    uint64_t v4;
    struct s_14227d060_32 *v5;
    uint16_t v6;

    v1 = a1->f0x0_32 & 0xc00;
    if (v1 == 0) {
        return 0 & 1;
    }
    if (a1->f0x28_8 != 3) {
        return 0 & 1;
    }
    v2 = *(uint32_u *)&g_14ab442cc;
    v3 = v1 != 2048;
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = ((struct s_14227d060_32 *)(*(ptr_u *)(g_14ab442d0 + v4)));
            if (v5->f0x1c_32 != a1->f0x8_32) goto continue_b10;
            v5->f0xc_32 = a1->f0x1c_32;
            v6 = a1->f0x0_32;
            if ((v6 >> 10) & 1) {
                v7 = v5->f0x28_8;
                v8 = v5->f0x0_32;
                v9 = (v7 == 1) | ((uint8_t)((v8 & 8) >> 3) & (v7 == 2));
                v5->f0x0_32 = (v8 & 0xfffffdff) | ((uint32_t)((uint8_t)((v8 >> 9) & 1) | v9) << 9);
                v3 = v9 ^ 1;
                goto L_b13;
            }
            if ((v6 >> 11) & 1) {
                v10 = v5->f0x28_8 < 3;
            } else {
                v10 = 0;
            }
            v3 = v3 | v10;
        continue_b10:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
L_b13:
    if ((v3 & 1) == 0) {
        a1->f0x28_8 = 0;
    }
    return v3 & 1;
}

void sub_14227d140(void *a1, struct s_14227d140_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x0_32;
    v2 = a2->f0x8_32;
    if (v1 != 0xba1022d || v2 != 0xbf877e09 || a2->f0xc_8 != 2) {
        if (v1 != 0x1a122b37) {
            return;
        }
        if (*(uint8_t *)(((char *)(a1)) + 40) != 2) {
            sub_143e57bb0(0.8f);
        } else if (v2 == 0xd5fd69bf) {
            if (a2->f0x70_32 != 0) {
                a2->f0x70_32 = 0;
                a2->f0x5a_16 = 0;
                *(uint64_u *)(((char *)((void *)a2)) + 64) = 0x100000001;
                *(uint64_u *)(((char *)((void *)a2)) + 72) = 0x100000001;
                a2->f0x50_64 = 0x100000001;
            }
        }
        if ((a2->f0x70_8 & 2) != 0) {
            a2->f0x7d_8 = 1;
            *(uint8_t *)a1 = *(uint8_t *)a1 | 0x20;
        }
    } else if (a2->f0x70_32 != 0) {
        a2->f0x70_32 = 0;
        a2->f0x5a_16 = 257;
    }
    return;
}

void sub_14227d1f0(struct s_142280330_0 *a1, struct s_14227d1f0_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v19, v20, v21, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v34, v49, v50, v54, v84, v87, v88, v89, v91, v92, v93, v94, v95, v96,
        v102, v103, v106, v107, v111, v112, v115, v116, v119, v120, v121, v122, v123, v126, v127, v130,
        v131, v132, v133, v134, v135, v136, v142, v143, v146, v152, v153, v157, v161;
    void *v3, *v11, *v18, *v44, *v45, *v47, *v48, *v52, *v55, *v57, *v58, *v59, *v60, *v61, *v62, *v65,
        *v69, *v72, *v77, *v79, *v82, *v124, *v128, *v140, *v144, *v155, *v156, *v162;
    uint8_t v9;
    uint128_t v12, v53, v125, v129, v141, v151;
    uint64_t v22, v23, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v51, v56, v63, v64, v67,
        v68, v81, v86, v98, v99, v100, v108, v137, v138, v139, v145, v147, v148, v149, v150, v154, v158,
        v159, v160, v163, v164, v165;
    struct s_14227d1f0_35 *v66;
    struct s_14227d1f0_36 *v70;
    v256_t v71, v74, v75, v76;
    struct s_14227d1f0_37 *v73;
    struct s_14227d1f0_38 *v78;
    struct s_14227d1f0_39 *v80;
    struct s_14227d1f0_40 *v83;
    struct s_14227d1f0_41 *v85;
    struct s_14227f0b0_0 *v90;
    struct s_14227f0b0_0 *v97;
    struct s_14227d1f0_43 *v101;
    struct s_14227f0b0_0 *v104;
    struct s_14227d1f0_45 *v105;
    struct s_14227f0b0_0 *v109;
    struct s_14227d1f0_47 *v110;
    struct s_14227f0b0_0 *v113;
    struct s_14227d1f0_49 *v114;
    struct s_14227f0b0_0 *v117;
    struct s_14227d1f0_51 *v118;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[40];

    v1 = a2->f0x5c_32;
    *(ptr_u *)&local_80[16] = a1;
    v2 = a2->f0x6c_32;
    local_a8 = (uint64_t)a2;
    sub_142280330(a1, v1, v2);
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = sub_1419ecd00();
    if (*(int32_u *)&g_147455e40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455e40);
        if (*(uint32_u *)&g_147455e40 == -1) {
            *(uint128_u *)&g_147455e30 = 0;
            atexit(sub_1422805f0);
            sub_1455db934(&g_147455e40);
        }
    }
    for (;;) {
        v3 = *(ptr_u *)&g_147455e38;
        v4 = *(uint32_u *)&g_147455e30;
        local_a0 = (uint64_t)v3;
        if (v4 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = v4 - 1;
            v8 = *(uint32_u *)(local_a8 + 4);
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v7;
            for (;;) {
                v11 = ((char *)(v3)) + (uint64_t)v10 * 0xbb10;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 2992) != v8) goto continue_14227d2ee;
                        v16 = v4 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 != v16) {
                            v18 = (void *)local_a0;
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v19 >> 4) * 0xbb10 + (v19 & 0xf)))) {
                                    v20 = v19;
                                    goto L_b33;
                                }
                                v21 = v19 + 1;
                                v19 = v21;
                            } while (v16 != v19);
                            v20 = v16;
                        } else {
                            v20 = v16;
                            v18 = (void *)local_a0;
                        }
                    L_b33:
                        v22 = v20 >> 4;
                        v23 = v20 & 0xf;
                        goto break_b34;
                    continue_14227d2ee:
                        v24 = (v14 - 1) & v14;
                        v14 = v24;
                    } while (v14 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v10 = (v10 + 1) & v7;
                v3 = (void *)local_a0;
            }
            v26 = *(uint32_u *)&g_147455e34;
            v18 = (void *)local_a0;
            if (v26 != v4 * 1392 / 100) {
                v27 = ctz32(v25);
                v28 = v4 << 4;
                v29 = (v10 << 4) | v27;
                *(uint8_t *)(((char *)(v11)) + v27) = v9;
                *(uint32_u *)&g_147455e34 = v26 + 1;
                if (v29 == v28) {
                    v30 = v28;
                } else {
                    v31 = v29;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v31 >> 4) * 0xbb10 + (v31 & 0xf)))) {
                            v30 = v31;
                            goto L_b94;
                        }
                        v32 = v31 + 1;
                        v31 = v32;
                    } while (v28 != v31);
                    v30 = v28;
                }
            L_b94:
                v23 = v30 & 0xf;
                v22 = v30 >> 4;
                v33 = v23 * 2992 + (v22 * 0xbb10 + (uint64_t)v18);
                *(uint32_u *)(v33 + 16) = *(uint32_u *)(local_a8 + 4);
                *(uint64_u *)(v33 + 32) = 0;
                *(uint32_u *)(v33 + 40) = 0;
                *(uint64_u *)(v33 + 48) = 0;
                *(uint32_u *)(v33 + 56) = 0;
                *(uint64_u *)(v33 + 64) = 0;
                *(uint32_u *)(v33 + 72) = 0;
                *(uint64_u *)(v33 + 80) = 0;
                *(uint32_u *)(v33 + 88) = 0;
                *(uint64_u *)(v33 + 96) = 0;
                *(uint32_u *)(v33 + 104) = 0;
                *(uint64_u *)(v33 + 112) = 0;
                *(uint32_u *)(v33 + 120) = 0;
                *(uint64_u *)(v33 + 128) = 0;
                *(uint32_u *)(v33 + 136) = 0;
                *(uint64_u *)(v33 + 144) = 0;
                *(uint32_u *)(v33 + 152) = 0;
                *(uint32_u *)(v33 + 160) = 0;
                *(uint64_u *)(v33 + 272) = 0;
                *(uint32_u *)(v33 + 280) = 0;
                *(uint64_u *)(v33 + 288) = 0;
                *(uint32_u *)(v33 + 296) = 0;
                *(uint64_u *)(v33 + 304) = 0;
                *(uint32_u *)(v33 + 312) = 0;
                *(uint64_u *)(v33 + 320) = 0;
                *(uint32_u *)(v33 + 328) = 0;
                *(uint64_u *)(v33 + 336) = 0;
                *(uint32_u *)(v33 + 344) = 0;
                *(uint64_u *)(v33 + 352) = 0;
                *(uint32_u *)(v33 + 360) = 0;
                *(uint64_u *)(v33 + 368) = 0;
                *(uint32_u *)(v33 + 376) = 0;
                *(uint64_u *)(v33 + 384) = 0;
                *(uint32_u *)(v33 + 392) = 0;
                *(uint64_u *)(v33 + 400) = 0;
                *(uint32_u *)(v33 + 408) = 0;
                *(uint64_u *)(v33 + 464) = 0;
                *(uint32_u *)(v33 + 472) = 0;
                *(uint32_u *)(v33 + 184) = 0;
                *(uint128_u *)(v33 + 168) = 0;
                *(uint32_u *)(v33 + 208) = 0;
                *(uint128_t *)(v33 + 192) = 0;
                *(uint32_u *)(v33 + 232) = 0;
                *(uint128_u *)(v33 + 216) = 0;
                *(uint128_u *)(v33 + 252) = 0;
                *(uint128_t *)(v33 + 240) = 0;
                *(v256_u *)(v33 + 428) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 416) = v256(0, 0, 0, 0);
                *(uint64_u *)(v33 + 528) = 0;
                *(uint32_u *)(v33 + 536) = 0;
                *(uint64_u *)(v33 + 544) = 0;
                *(uint32_u *)(v33 + 552) = 0;
                *(uint64_u *)(v33 + 560) = 0;
                *(uint32_u *)(v33 + 568) = 0;
                *(uint64_u *)(v33 + 576) = 0;
                *(uint32_u *)(v33 + 584) = 0;
                *(uint64_u *)(v33 + 592) = 0;
                *(uint32_u *)(v33 + 600) = 0;
                *(uint64_u *)(v33 + 608) = 0;
                *(uint32_u *)(v33 + 616) = 0;
                *(uint64_u *)(v33 + 624) = 0;
                *(uint32_u *)(v33 + 632) = 0;
                *(uint64_u *)(v33 + 640) = 0;
                *(uint32_u *)(v33 + 648) = 0;
                *(uint32_u *)(v33 + 656) = 0;
                *(uint64_u *)(v33 + 768) = 0;
                *(uint32_u *)(v33 + 776) = 0;
                *(uint64_u *)(v33 + 784) = 0;
                *(uint32_u *)(v33 + 792) = 0;
                *(uint64_u *)(v33 + 800) = 0;
                *(uint32_u *)(v33 + 808) = 0;
                *(uint64_u *)(v33 + 816) = 0;
                *(uint32_u *)(v33 + 824) = 0;
                *(uint64_u *)(v33 + 832) = 0;
                *(uint32_u *)(v33 + 840) = 0;
                *(uint64_u *)(v33 + 848) = 0;
                *(uint32_u *)(v33 + 856) = 0;
                *(uint64_u *)(v33 + 864) = 0;
                *(uint32_u *)(v33 + 872) = 0;
                *(uint64_u *)(v33 + 880) = 0;
                *(uint32_u *)(v33 + 888) = 0;
                *(uint64_u *)(v33 + 896) = 0;
                *(uint32_u *)(v33 + 904) = 0;
                *(uint64_u *)(v33 + 960) = 0;
                *(uint32_u *)(v33 + 968) = 0;
                *(uint32_u *)(v33 + 680) = 0;
                *(uint128_u *)(v33 + 664) = 0;
                *(uint32_u *)(v33 + 704) = 0;
                *(uint128_t *)(v33 + 688) = 0;
                *(uint32_u *)(v33 + 728) = 0;
                *(uint128_u *)(v33 + 712) = 0;
                *(uint128_u *)(v33 + 748) = 0;
                *(uint128_t *)(v33 + 736) = 0;
                *(v256_u *)(v33 + 924) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 912) = v256(0, 0, 0, 0);
                *(uint64_u *)(v33 + 1024) = 0;
                *(uint32_u *)(v33 + 1032) = 0;
                *(uint64_u *)(v33 + 1040) = 0;
                *(uint32_u *)(v33 + 1048) = 0;
                *(uint64_u *)(v33 + 1056) = 0;
                *(uint32_u *)(v33 + 1064) = 0;
                *(uint64_u *)(v33 + 1072) = 0;
                *(uint32_u *)(v33 + 1080) = 0;
                *(uint64_u *)(v33 + 1088) = 0;
                *(uint32_u *)(v33 + 1096) = 0;
                *(uint64_u *)(v33 + 1104) = 0;
                *(uint32_u *)(v33 + 1112) = 0;
                *(uint64_u *)(v33 + 1120) = 0;
                *(uint32_u *)(v33 + 1128) = 0;
                *(uint64_u *)(v33 + 1136) = 0;
                *(uint32_u *)(v33 + 1144) = 0;
                *(uint32_u *)(v33 + 1152) = 0;
                *(uint64_u *)(v33 + 1264) = 0;
                *(uint32_u *)(v33 + 1272) = 0;
                *(uint64_u *)(v33 + 1280) = 0;
                *(uint32_u *)(v33 + 1288) = 0;
                *(uint64_u *)(v33 + 1296) = 0;
                *(uint32_u *)(v33 + 1304) = 0;
                *(uint64_u *)(v33 + 1312) = 0;
                *(uint32_u *)(v33 + 1320) = 0;
                *(uint64_u *)(v33 + 1328) = 0;
                *(uint32_u *)(v33 + 1336) = 0;
                *(uint64_u *)(v33 + 1344) = 0;
                *(uint32_u *)(v33 + 1352) = 0;
                *(uint64_u *)(v33 + 1360) = 0;
                *(uint32_u *)(v33 + 1368) = 0;
                *(uint64_u *)(v33 + 1376) = 0;
                *(uint32_u *)(v33 + 1384) = 0;
                *(uint64_u *)(v33 + 1392) = 0;
                *(uint32_u *)(v33 + 1400) = 0;
                *(uint64_u *)(v33 + 1456) = 0;
                *(uint32_u *)(v33 + 1464) = 0;
                *(uint32_u *)(v33 + 1176) = 0;
                *(uint128_u *)(v33 + 1160) = 0;
                *(uint32_u *)(v33 + 1200) = 0;
                *(uint128_t *)(v33 + 1184) = 0;
                *(uint32_u *)(v33 + 1224) = 0;
                *(uint128_u *)(v33 + 1208) = 0;
                *(uint128_u *)(v33 + 1244) = 0;
                *(uint128_t *)(v33 + 1232) = 0;
                *(v256_u *)(v33 + 1420) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 1408) = v256(0, 0, 0, 0);
                *(uint64_u *)(v33 + 1520) = 0;
                *(uint32_u *)(v33 + 1528) = 0;
                *(uint64_u *)(v33 + 1536) = 0;
                *(uint32_u *)(v33 + 1544) = 0;
                *(uint64_u *)(v33 + 1552) = 0;
                *(uint32_u *)(v33 + 1560) = 0;
                *(uint64_u *)(v33 + 1568) = 0;
                *(uint32_u *)(v33 + 1576) = 0;
                *(uint64_u *)(v33 + 1584) = 0;
                *(uint32_u *)(v33 + 1592) = 0;
                *(uint64_u *)(v33 + 1600) = 0;
                *(uint32_u *)(v33 + 1608) = 0;
                *(uint64_u *)(v33 + 1616) = 0;
                *(uint32_u *)(v33 + 1624) = 0;
                *(uint64_u *)(v33 + 1632) = 0;
                *(uint32_u *)(v33 + 1640) = 0;
                *(uint32_u *)(v33 + 1648) = 0;
                *(uint64_u *)(v33 + 1760) = 0;
                *(uint32_u *)(v33 + 1768) = 0;
                *(uint64_u *)(v33 + 1776) = 0;
                *(uint32_u *)(v33 + 1784) = 0;
                *(uint64_u *)(v33 + 1792) = 0;
                *(uint32_u *)(v33 + 1800) = 0;
                *(uint64_u *)(v33 + 1808) = 0;
                *(uint32_u *)(v33 + 1816) = 0;
                *(uint64_u *)(v33 + 1824) = 0;
                *(uint32_u *)(v33 + 1832) = 0;
                *(uint64_u *)(v33 + 1840) = 0;
                *(uint32_u *)(v33 + 1848) = 0;
                *(uint64_u *)(v33 + 1856) = 0;
                *(uint32_u *)(v33 + 1864) = 0;
                *(uint64_u *)(v33 + 1872) = 0;
                *(uint32_u *)(v33 + 1880) = 0;
                *(uint64_u *)(v33 + 1888) = 0;
                *(uint32_u *)(v33 + 1896) = 0;
                *(uint64_u *)(v33 + 1952) = 0;
                *(uint32_u *)(v33 + 1960) = 0;
                *(uint32_u *)(v33 + 1672) = 0;
                *(uint128_u *)(v33 + 1656) = 0;
                *(uint32_u *)(v33 + 1696) = 0;
                *(uint128_t *)(v33 + 1680) = 0;
                *(uint32_u *)(v33 + 1720) = 0;
                *(uint128_u *)(v33 + 1704) = 0;
                *(uint128_u *)(v33 + 1740) = 0;
                *(uint128_t *)(v33 + 1728) = 0;
                *(v256_u *)(v33 + 1916) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 1904) = v256(0, 0, 0, 0);
                *(uint64_u *)(v33 + 2016) = 0;
                *(uint32_u *)(v33 + 2024) = 0;
                *(uint64_u *)(v33 + 2032) = 0;
                *(uint32_u *)(v33 + 2040) = 0;
                *(uint64_u *)(v33 + 2048) = 0;
                *(uint32_u *)(v33 + 2056) = 0;
                *(uint64_u *)(v33 + 2064) = 0;
                *(uint32_u *)(v33 + 2072) = 0;
                *(uint64_u *)(v33 + 2080) = 0;
                *(uint32_u *)(v33 + 2088) = 0;
                *(uint64_u *)(v33 + 2096) = 0;
                *(uint32_u *)(v33 + 2104) = 0;
                *(uint64_u *)(v33 + 2112) = 0;
                *(uint32_u *)(v33 + 2120) = 0;
                *(uint64_u *)(v33 + 2128) = 0;
                *(uint32_u *)(v33 + 2136) = 0;
                *(uint32_u *)(v33 + 2144) = 0;
                *(uint64_u *)(v33 + 2256) = 0;
                *(uint32_u *)(v33 + 2264) = 0;
                *(uint64_u *)(v33 + 2272) = 0;
                *(uint32_u *)(v33 + 2280) = 0;
                *(uint64_u *)(v33 + 2288) = 0;
                *(uint32_u *)(v33 + 2296) = 0;
                *(uint64_u *)(v33 + 2304) = 0;
                *(uint32_u *)(v33 + 2312) = 0;
                *(uint64_u *)(v33 + 2320) = 0;
                *(uint32_u *)(v33 + 2328) = 0;
                *(uint64_u *)(v33 + 2336) = 0;
                *(uint32_u *)(v33 + 2344) = 0;
                *(uint64_u *)(v33 + 2352) = 0;
                *(uint32_u *)(v33 + 2360) = 0;
                *(uint64_u *)(v33 + 2368) = 0;
                *(uint32_u *)(v33 + 2376) = 0;
                *(uint64_u *)(v33 + 2384) = 0;
                *(uint32_u *)(v33 + 2392) = 0;
                *(uint64_u *)(v33 + 2448) = 0;
                *(uint32_u *)(v33 + 2456) = 0;
                *(uint32_u *)(v33 + 2168) = 0;
                *(uint128_u *)(v33 + 2152) = 0;
                *(uint32_u *)(v33 + 2192) = 0;
                *(uint128_t *)(v33 + 2176) = 0;
                *(uint32_u *)(v33 + 2216) = 0;
                *(uint128_u *)(v33 + 2200) = 0;
                *(uint128_u *)(v33 + 2236) = 0;
                *(uint128_t *)(v33 + 2224) = 0;
                *(v256_u *)(v33 + 2412) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 2400) = v256(0, 0, 0, 0);
                *(uint64_u *)(v33 + 2512) = 0;
                *(uint32_u *)(v33 + 2520) = 0;
                *(uint64_u *)(v33 + 2528) = 0;
                *(uint32_u *)(v33 + 2536) = 0;
                *(uint64_u *)(v33 + 2544) = 0;
                *(uint32_u *)(v33 + 2552) = 0;
                *(uint64_u *)(v33 + 2560) = 0;
                *(uint32_u *)(v33 + 2568) = 0;
                *(uint64_u *)(v33 + 2576) = 0;
                *(uint32_u *)(v33 + 2584) = 0;
                *(uint64_u *)(v33 + 2592) = 0;
                *(uint32_u *)(v33 + 2600) = 0;
                *(uint64_u *)(v33 + 2608) = 0;
                *(uint32_u *)(v33 + 2616) = 0;
                *(uint64_u *)(v33 + 2624) = 0;
                *(uint32_u *)(v33 + 2632) = 0;
                *(uint32_u *)(v33 + 2640) = 0;
                *(uint64_u *)(v33 + 2752) = 0;
                *(uint32_u *)(v33 + 2760) = 0;
                *(uint64_u *)(v33 + 2768) = 0;
                *(uint32_u *)(v33 + 2776) = 0;
                *(uint64_u *)(v33 + 2784) = 0;
                *(uint32_u *)(v33 + 2792) = 0;
                *(uint64_u *)(v33 + 2800) = 0;
                *(uint32_u *)(v33 + 2808) = 0;
                *(uint64_u *)(v33 + 2816) = 0;
                *(uint32_u *)(v33 + 2824) = 0;
                *(uint64_u *)(v33 + 2832) = 0;
                *(uint32_u *)(v33 + 2840) = 0;
                *(uint64_u *)(v33 + 2848) = 0;
                *(uint32_u *)(v33 + 2856) = 0;
                *(uint64_u *)(v33 + 2864) = 0;
                *(uint32_u *)(v33 + 2872) = 0;
                *(uint64_u *)(v33 + 2880) = 0;
                *(uint32_u *)(v33 + 2888) = 0;
                *(uint64_u *)(v33 + 2944) = 0;
                *(uint32_u *)(v33 + 2952) = 0;
                *(uint32_u *)(v33 + 2664) = 0;
                *(uint128_u *)(v33 + 2648) = 0;
                *(uint32_u *)(v33 + 2688) = 0;
                *(uint128_t *)(v33 + 2672) = 0;
                *(uint32_u *)(v33 + 2712) = 0;
                *(uint128_u *)(v33 + 2696) = 0;
                *(uint128_u *)(v33 + 2732) = 0;
                *(uint128_t *)(v33 + 2720) = 0;
                *(v256_u *)(v33 + 2908) = v256(0, 0, 0, 0);
                *(v256_u *)(v33 + 2896) = v256(0, 0, 0, 0);
                break;
            }
            v5 = v26;
            v6 = v4;
        }
        v34 = v5 << 1;
        v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
        v36 = (v35 >> 1) | v35;
        v37 = (v36 >> 2) | v36;
        v38 = (v37 >> 4) | v37;
        v39 = (v38 >> 8) | v38;
        v40 = ((v39 >> 16) | v39) + 1;
        v41 = (v40 >> 4) * 0xbb10;
        v42 = sub_144d9c140(16, v41);
        *(uint64_u *)&g_147455e38 = v42;
        *(uint32_u *)&g_147455e30 = (uint32_t)(v40 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(v42 + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v42 + v43))) + 8) = 0x8080808080808080;
            v43 = v43 + 0xbb10;
        } while (v41 != v43);
        if (v6 != 0) {
            v44 = (void *)local_a0;
            *(ptr_u *)&local_80[24] = ((char *)(v44)) + (uint64_t)v6 * 0xbb10;
            do {
                v45 = ((char *)(v44)) + 16;
                local_88 = (uint64_t)v44;
                *(ptr_u *)local_90 = v45;
                v46 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + v46))) goto continue_b22;
                    v47 = *(ptr_u *)&g_147455e38;
                    v48 = ((char *)(v45)) + v46 * 2992;
                    v49 = *(uint32_u *)v48;
                    v50 = *(uint32_u *)&g_147455e30 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = ((char *)(v47)) + v51 * 0xbb10;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ((char *)(v48)) + 16;
                    v56 = ctz32(v54);
                    local_98 = (uint64_t)v55;
                    *(uint8_t *)(((char *)(v52)) + v56) = (uint8_t)v49 & 0x7f;
                    v57 = ((char *)(v52)) + v56 * 2992;
                    *(uint32_u *)(((char *)(v57)) + 16) = *(uint32_u *)v48;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v57)) + 32)), ((struct s_142281f90_1 *)(v55)));
                    v58 = ((char *)(v48)) + 512;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v57)) + 528)), ((struct s_142281f90_1 *)(v58)));
                    v59 = ((char *)(v48)) + 1008;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v57)) + 1024)), ((struct s_142281f90_1 *)(v59)));
                    v60 = ((char *)(v48)) + 1504;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v57)) + 1520)), ((struct s_142281f90_1 *)(v60)));
                    v61 = ((char *)(v48)) + 2000;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v57)) + 2016)), ((struct s_142281f90_1 *)(v61)));
                    v62 = ((char *)(v48)) + 2496;
                    sub_142281f90(((struct s_142281f90_0 *)(((char *)(v57)) + 2512)), ((struct s_142281f90_1 *)(v62)));
                    v44 = (void *)local_88;
                    *(uint8_t *)(((char *)(v44)) + v46) = 128;
                    sub_142273a50(((struct s_142273a50_0 *)(v62)));
                    sub_142273a50(((struct s_142273a50_0 *)(v61)));
                    sub_142273a50(((struct s_142273a50_0 *)(v60)));
                    sub_142273a50(((struct s_142273a50_0 *)(v59)));
                    sub_142273a50(((struct s_142273a50_0 *)(v58)));
                    sub_142273a50(((struct s_142273a50_0 *)(local_98)));
                    v45 = *(ptr_u *)local_90;
                continue_b22:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 0xbb10;
            } while ((uint64_t)v44 != *(uint64_u *)&local_80[24]);
        }
        v63 = local_a0;
        if (v63 != 0) {
            sub_144d9c130(v63);
        }
    }
break_b34:
    v64 = v23 * 2992 + ((uint64_t)v18 + v22 * 0xbb10);
    v65 = (void *)(v64 + 2512);
    *(uint64_u *)&local_80[32] = v64 + 32;
    v66 = (struct s_14227d1f0_35 *)sub_144d9c140(8, 56);
    v67 = *(uint64_u *)&local_80[16];
    v68 = local_a8;
    local_88 = (uint64_t)v65;
    v69 = (void *)(v64 + 2016);
    v66->f0x0_64 = (uint64_t)sub_142280790;
    v66->f0x8_16 = 0;
    v66->f0xa_32 = 0x10040000;
    v66->f0x10_32 = 5;
    v66->f0x18_64 = v67;
    v66->f0x20_64 = v68;
    v66->f0x28_64 = (uint64_t)v65;
    v66->f0x30_64 = (uint64_t)local_80;
    v70 = (struct s_14227d1f0_36 *)sub_144d9c140(8, 112);
    v71 = *(v256_u *)&v66->f0x18_64;
    *(v256_u *)v70 = *(v256_u *)v66;
    *(v256_u *)(((char *)((void *)v70)) + 24) = v71;
    sub_144d9c130(((uint64_t)(v66)));
    *(ptr_u *)local_90 = v69;
    v70->f0x38_64 = (uint64_t)sub_142280790;
    v70->f0x40_16 = 0;
    v70->f0x42_32 = 0x10040000;
    v70->f0x48_32 = 4;
    v70->f0x50_64 = v67;
    v70->f0x58_64 = v68;
    v70->f0x60_64 = (uint64_t)v69;
    v70->f0x68_64 = (uint64_t)local_80;
    v72 = (void *)(v64 + 1520);
    v73 = (struct s_14227d1f0_37 *)sub_144d9c140(8, 168);
    v74 = *(v256_u *)v70;
    v75 = *(v256_u *)(((char *)((void *)v70)) + 32);
    v76 = *(v256_u *)&v70->f0x50_64;
    *(v256_u *)(((char *)((void *)v73)) + 64) = *(v256_u *)&v70->f0x40_16;
    *(v256_u *)v73 = v74;
    *(v256_u *)(((char *)((void *)v73)) + 32) = v75;
    *(v256_u *)(((char *)((void *)v73)) + 80) = v76;
    sub_144d9c130(((uint64_t)(v70)));
    *(ptr_u *)&local_80[24] = v72;
    v73->f0x70_64 = (uint64_t)sub_142280790;
    v73->f0x78_16 = 0;
    v73->f0x7a_32 = 0x10040000;
    v73->f0x80_32 = 3;
    v73->f0x88_64 = v67;
    v73->f0x90_64 = v68;
    v73->f0x98_64 = (uint64_t)v72;
    v73->f0xa0_64 = (uint64_t)local_80;
    v77 = (void *)(v64 + 1024);
    v78 = (struct s_14227d1f0_38 *)sub_144d9c140(8, 224);
    memcpy(v78, v73, 168);
    sub_144d9c130(((uint64_t)(v73)));
    v78->f0xa8_64 = (uint64_t)sub_142280790;
    local_98 = (uint64_t)v77;
    v79 = (void *)(v64 + 528);
    v78->f0xb0_16 = 0;
    v78->f0xb2_32 = 0x10040000;
    v78->f0xb8_32 = 2;
    v78->f0xc0_64 = v67;
    v78->f0xc8_64 = v68;
    v78->f0xd0_64 = (uint64_t)v77;
    v78->f0xd8_64 = (uint64_t)local_80;
    v80 = (struct s_14227d1f0_39 *)sub_144d9c140(8, 336);
    memcpy(v80, v78, 224);
    sub_144d9c130(((uint64_t)(v78)));
    v81 = *(uint64_u *)&local_80[32];
    v80->f0xe0_64 = (uint64_t)sub_142280790;
    local_a0 = (uint64_t)v79;
    v80->f0xe8_16 = 0;
    v80->f0xea_32 = 0x10040000;
    v80->f0xf0_32 = 1;
    v80->f0xf8_64 = v67;
    v80->f0x100_64 = v68;
    v80->f0x108_64 = (uint64_t)v79;
    v80->f0x110_64 = (uint64_t)local_80;
    v80->f0x118_64 = (uint64_t)sub_142280790;
    v80->f0x120_16 = 0;
    v80->f0x122_32 = 0x10040000;
    v80->f0x128_32 = 0;
    v80->f0x130_64 = v67;
    v80->f0x138_64 = v68;
    v80->f0x140_64 = v81;
    v80->f0x148_64 = 0;
    *(uint32_u *)local_80 = *(uint32_u *)local_80 + 5;
    sub_1452718b0(((struct s_1400560b0_39 *)(v80)), 5, 56);
    sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)(int32_t)v80->f0x128_32 << 3)))), v80->f0x140_64);
    v82 = *(ptr_u *)(g_1485644e0 + ((int64_t)(int32_t)v80->f0x128_32 << 3));
    VCALL(v82, 3)(v82, v80->f0x130_64, v80->f0x138_64, v80->f0x140_64);
    v83 = (struct s_14227d1f0_40 *)v80->f0x148_64;
    if (v83 != NULL) {
        v84 = v83->f0x0_32;
        v83->f0x0_32 = v84 - 1;
        if (v84 == 0x80000001) {
            SetEvent(((void *)(v83->f0x8_64)));
        }
    }
    v85 = (struct s_14227d1f0_41 *)local_a8;
    v86 = *(uint64_u *)&local_80[24];
    if (*(uint32_u *)local_80 != 0) {
        v87 = *(uint32_u *)local_80;
        *(uint32_u *)local_80 = v87 + 0x80000000;
        if (v87 != 0) {
            sub_1401784d0(((void *)(*(uint64_u *)&local_80[8])));
            v85 = (struct s_14227d1f0_41 *)local_a8;
        }
        *(uint32_u *)local_80 = 0;
    }
    v88 = *(uint16_u *)(*(uint64_u *)&local_80[16] + 8);
    v89 = v85->f0x6c_32;
    v85->f0x7d_8 = 1;
    v90 = ((struct class_14619b6d0 *)(*(ptr_u *)g_1485644e0));
    v91 = v88 - 1;
    v92 = v89 / 1000;
    v93 = v91 < v92 ? v91 : v92;
    if ((uint8_t)((struct class_14619b760 *)(v90))->sub_142280800(v81) == 0) {
        v85->f0x7d_8 = 0;
        v94 = 0xffffffff;
    } else {
        v95 = v85->f0x28_32 + v93;
        v96 = v91 < v95 ? v91 : v95;
        v85->f0x10_32 = v96;
        v94 = v96;
    }
    sub_14227f0b0(((struct class_14619b760 *)(v90)), v81);
    v97 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644e8));
    v98 = local_a0;
    v99 = ((struct class_14619b760 *)(v97))->sub_142280800(v98);
    v100 = local_88;
    if ((uint8_t)v99 == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v101 = (struct s_14227d1f0_43 *)local_a8;
        v102 = v101->f0x2c_32 + v93;
        v103 = v91 < v102 ? v91 : v102;
        v101->f0x14_32 = v103;
        v94 = v94 >= v103 ? v103 : v94;
    }
    sub_14227f0b0(((struct class_14619b760 *)(v97)), v98);
    v104 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f0));
    if ((uint8_t)((struct class_14619b760 *)(v104))->sub_142280800(local_98) == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v105 = (struct s_14227d1f0_45 *)local_a8;
        v106 = v105->f0x30_32 + v93;
        v107 = v91 < v106 ? v91 : v106;
        v105->f0x18_32 = v107;
        v94 = v94 >= v107 ? v107 : v94;
    }
    v108 = *(uint64_u *)local_90;
    sub_14227f0b0(((struct class_14619b760 *)(v104)), local_98);
    v109 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_1485644f8));
    if ((uint8_t)((struct class_14619b760 *)(v109))->sub_142280800(v86) == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v110 = (struct s_14227d1f0_47 *)local_a8;
        v111 = v110->f0x34_32 + v93;
        v112 = v91 < v111 ? v91 : v111;
        v110->f0x1c_32 = v112;
        v94 = v94 >= v112 ? v112 : v94;
    }
    sub_14227f0b0(((struct class_14619b760 *)(v109)), v86);
    v113 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564500));
    if ((uint8_t)((struct class_14619b760 *)(v113))->sub_142280800(v108) == 0) {
        *(uint8_t *)(local_a8 + 125) = 0;
    } else {
        v114 = (struct s_14227d1f0_49 *)local_a8;
        v115 = v114->f0x38_32 + v93;
        v116 = v91 < v115 ? v91 : v115;
        v114->f0x20_32 = v116;
        v94 = v94 >= v116 ? v116 : v94;
    }
    sub_14227f0b0(((struct class_14619b760 *)(v113)), v108);
    v117 = ((struct class_14619b6d0 *)(*(ptr_u *)&g_148564508));
    if ((uint8_t)((struct class_14619b760 *)(v117))->sub_142280800(v100) == 0) {
        v118 = (struct s_14227d1f0_51 *)local_a8;
        v118->f0x7d_8 = 0;
    } else {
        v118 = (struct s_14227d1f0_51 *)local_a8;
        v119 = v118->f0x3c_32 + v93;
        v120 = v91 < v119 ? v91 : v119;
        v118->f0x24_32 = v120;
        v94 = v94 >= v120 ? v120 : v94;
    }
    sub_14227f0b0(((struct class_14619b760 *)(v117)), v100);
    if (v118->f0x7d_8 == 0) {
        CloseHandle(((void *)(*(uint64_u *)&local_80[8])));
    } else {
        v121 = *(uint32_u *)&g_147455e30;
        if (v121 == 0) {
            v122 = v93;
        } else {
            v123 = v118->f0x4_32;
            v124 = *(ptr_u *)&g_147455e38;
            v118 = (struct s_14227d1f0_51 *)local_a8;
            v125 = (uint8_t)v123 & 0x7f;
            v126 = v123 >> 7;
            for (;;) {
                v127 = v126 & (v121 - 1);
                v128 = ((char *)(v124)) + (uint64_t)v127 * 0xbb10;
                v129 = *(uint128_t *)v128;
                v130 = movemask8x16(v_eq8x16(v129, v_shuffle8x16(v125, v125, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v130 != 0) {
                    v131 = (uint16_t)v130;
                    do {
                        v132 = ctz32(v131);
                        if (*(uint32_u *)(((char *)(v128)) + 16 + (uint64_t)v132 * 2992) != v123) goto continue_14227db85;
                        v133 = (v127 << 4) | v132;
                        if (v133 == -1) {
                            v122 = v93;
                            v118 = (struct s_14227d1f0_51 *)local_a8;
                            goto break_b90;
                        }
                        v134 = v133 >> 4;
                        *(uint32_u *)local_90 = v94;
                        local_88 = v93;
                        v135 = v134;
                        v136 = v132 & 0xf;
                        v137 = v121;
                        for (;;) {
                            v138 = v134;
                            v139 = v138 * 0xbb10;
                            v140 = ((char *)(v124)) + v139;
                            v141 = *(uint128_t *)v140;
                            v142 = movemask8x16(v_select8x16(v141, v_neg8x16(v141), v141) & v_ne8x16(v141, 0));
                            v143 = v142 == 0 ? 16 : ctz32(v142);
                            if (v134 != v135) {
                                if (v143 == 0) break;
                                local_98 = (uint64_t)v124;
                                v144 = ((char *)(v140)) + 16;
                                v145 = 0;
                                while ((v146 = (*(uint32_u *)v144 >> 7) & (uint32_t)(v137 + 0x1ffffff), v135 - v146 + (v135 < v146 ? (uint32_t)v137 : 0) > (v134 < v146 ? (uint32_t)v137 : 0) + (v134 - v146))) {
                                    v145 = v145 + 1;
                                    if (v143 == v145) {
                                        v147 = v143;
                                        v124 = (void *)local_98;
                                        goto L_b82;
                                    }
                                    v144 = ((char *)(v144)) + 2992;
                                }
                                v148 = v136;
                                v149 = local_98 + (uint64_t)v135 * 0xbb10;
                                *(uint8_t *)(v148 + v149) = *(uint8_t *)(((char *)(v140)) + v145);
                                v150 = v148 * 2992 + v149;
                                *(uint32_u *)(v150 + 16) = *(uint32_u *)v144;
                                sub_142280840(((struct s_142280840_0 *)(v150 + 32)), ((struct s_142280840_1 *)(((char *)(v144)) + 16)));
                                sub_142280840(((struct s_142280840_0 *)(v150 + 528)), ((struct s_142280840_1 *)(((char *)(v144)) + 512)));
                                sub_142280840(((struct s_142280840_0 *)(v150 + 1024)), ((struct s_142280840_1 *)(((char *)(v144)) + 1008)));
                                sub_142280840(((struct s_142280840_0 *)(v150 + 1520)), ((struct s_142280840_1 *)(((char *)(v144)) + 1504)));
                                sub_142280840(((struct s_142280840_0 *)(v150 + 2016)), ((struct s_142280840_1 *)(((char *)(v144)) + 2000)));
                                sub_142280840(((struct s_142280840_0 *)(v150 + 2512)), ((struct s_142280840_1 *)(((char *)(v144)) + 2496)));
                                v124 = *(ptr_u *)&g_147455e38;
                                v140 = ((char *)(v124)) + v139;
                                v151 = *(uint128_t *)v140;
                                v152 = movemask8x16(v_select8x16(v151, v_neg8x16(v151), v151) & v_ne8x16(v151, 0));
                                v147 = v152 == 0 ? 16 : ctz32(v152);
                            } else {
                                v147 = v143;
                                v145 = v136;
                            }
                            v153 = v147 - 1;
                            if (v153 != (uint32_t)v145) {
                                v154 = (uint32_t)v145;
                                *(uint8_t *)(((char *)(v140)) + v154) = *(uint8_t *)(((char *)(v140)) + v153);
                                v155 = ((char *)(v140)) + (uint64_t)v153 * 2992;
                                v156 = ((char *)(v140)) + v154 * 2992;
                                *(uint32_u *)(((char *)(v156)) + 16) = *(uint32_u *)(((char *)(v155)) + 16);
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v156)) + 32)), ((struct s_142280840_1 *)(((char *)(v155)) + 32)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v156)) + 528)), ((struct s_142280840_1 *)(((char *)(v155)) + 528)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v156)) + 1024)), ((struct s_142280840_1 *)(((char *)(v155)) + 1024)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v156)) + 1520)), ((struct s_142280840_1 *)(((char *)(v155)) + 1520)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v156)) + 2016)), ((struct s_142280840_1 *)(((char *)(v155)) + 2016)));
                                sub_142280840(((struct s_142280840_0 *)(((char *)(v156)) + 2512)), ((struct s_142280840_1 *)(((char *)(v155)) + 2512)));
                                v124 = *(ptr_u *)&g_147455e38;
                                v135 = v138;
                                v136 = v153;
                            } else {
                                v135 = v138;
                                v136 = v145;
                            }
                        L_b82:
                            if ((uint32_t)v147 != 16) break;
                            v157 = *(uint32_u *)&g_147455e30;
                            v134 = (v134 + 1) & (v157 - 1);
                            v137 = v157;
                        }
                        v158 = v136;
                        v159 = (uint64_t)v135 * 0xbb10 + (uint64_t)v124;
                        v160 = v158 * 2992 + v159;
                        *(uint8_t *)(v158 + v159) = 128;
                        sub_142273a50(((struct s_142273a50_0 *)(v160 + 2512)));
                        sub_142273a50(((struct s_142273a50_0 *)(v160 + 2016)));
                        sub_142273a50(((struct s_142273a50_0 *)(v160 + 1520)));
                        sub_142273a50(((struct s_142273a50_0 *)(v160 + 1024)));
                        sub_142273a50(((struct s_142273a50_0 *)(v160 + 528)));
                        sub_142273a50(((struct s_142273a50_0 *)(v160 + 32)));
                        *(uint32_u *)&g_147455e34 = *(uint32_u *)&g_147455e34 - 1;
                        v122 = local_88;
                        v118 = (struct s_14227d1f0_51 *)local_a8;
                        v94 = *(uint32_u *)local_90;
                        goto break_b90;
                    continue_14227db85:
                        v161 = (v131 - 1) & v131;
                        v131 = v161;
                    } while (v131 != 0);
                }
                if (movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0)) != 0) {
                    v122 = v93;
                    break;
                }
                v126 = v127 + 1;
            }
        }
    break_b90:
        v162 = *(ptr_u *)&local_80[16];
        v118->f0x5c_32 = v122;
        v118->f0x60_32 = v94;
        v163 = *(uint64_u *)v162;
        v164 = (uint64_t)v122 * 496 + v163;
        v165 = (uint64_t)v94 * 496 + v163;
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)g_1485644e0)), v164);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)g_1485644e0)), v165);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644e8)), v164);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644e8)), v165);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f0)), v164);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f0)), v165);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f8)), v164);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_1485644f8)), v165);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564500)), v164);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564500)), v165);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564508)), v164);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)&g_148564508)), v165);
        CloseHandle(((void *)(*(uint64_u *)&local_80[8])));
        if (v80 == NULL) {
            return;
        }
    }
    sub_144d9c130(((uint64_t)(v80)));
    return;
}

void sub_14227e960(struct s_14227e960_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v3, *v11, *v15, *v17, *v19, *v24, *v25, *v26, *v27, *v29;
    uint16_t v2;
    uint32_t v4, v6, v10, v13, v20, v21, v23, v31, v32;
    uint64_t v5, v7, v9, v12, v14, v16, v18, v28;
    struct s_14227e960_32 *v8;
    struct s_1452718b0_0 *v22;
    struct s_14227e960_33 *v30;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[48];

    *(uint32_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = sub_1419ecd00();
    v1 = ((char *)(a2)) + 92;
    *(ptr_u *)&local_70[16] = a2;
    *(ptr_u *)&local_70[40] = a1;
    local_80 = 0;
    local_88 = 0;
    *(uint64_u *)&local_70[24] = 0;
    v2 = a1->f0x8_16;
    local_78 = (uint64_t)v1;
    local_8c = v2;
    v3 = ((char *)(a2)) + 36;
    v4 = v2;
    v5 = 5;
    do {
        v6 = *(uint32_u *)(a3 != 0 ? (uint64_t)v1 : (uint64_t)v3);
        if (v6 >= v4) goto continue_b19;
        v7 = (v5 << 3) + (uint64_t)g_1485644e0;
        v8 = ((struct class_14619b6d0 *)(*(ptr_u *)v7));
        v9 = (uint64_t)v6 * 496 + *(uint64_u *)*(uint64_u *)&local_70[40];
        v10 = v8->f0x10_32;
        v11 = (void *)v8->f0x18_64;
        v12 = sub_14227efd0(v10, v11, v9);
        if (a3 == 0) {
            if ((uint8_t)v12 != 0) {
                if ((uint8_t)sub_14227f340(v8, v9) != 0) {
                    v1 = (void *)local_78;
                    v4 = local_8c;
                    goto continue_b19;
                }
            }
            if ((uint8_t)VCALL(v8, 9)(v8, v9, *(uint64_u *)&local_70[16])   == 0) {
                sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)v7)), v9);
                v1 = (void *)local_78;
                v4 = local_8c;
                goto continue_b19;
            }
        } else {
            if ((uint8_t)v12 != 0) {
                if ((uint8_t)sub_14227f090(v10, v11, v9) != 0) {
                    v1 = (void *)local_78;
                    v4 = local_8c;
                    goto continue_b19;
                }
            }
            if ((uint8_t)VCALL(v8, 10)(v8, v9, *(uint64_u *)&local_70[16])   == 0) {
                sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)v7)), v9);
                v1 = (void *)local_78;
                v4 = local_8c;
                goto continue_b19;
            }
        }
        v13 = local_88;
        v14 = v13;
        if (v13 != *(uint32_u *)&local_70[24]) {
            v15 = (void *)local_80;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            *(uint64_u *)&local_70[24] = v16;
            v15 = (void *)sub_144d9c140(8, v16 * 56);
            v13 = local_88;
            v17 = (void *)local_80;
            if (v13 != 0) {
                memcpy(v15, v17, v14 * 56);
                v13 = local_88;
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
                v13 = local_88;
            }
        }
        v18 = *(uint64_u *)&local_70[16];
        local_80 = (uint64_t)v15;
        local_88 = v13 + 1;
        v19 = ((char *)(v15)) + v14 * 56;
        *(ptr_u *)v19 = (void *)sub_14227fda0;
        *(uint16_u *)(((char *)(v19)) + 8) = 0;
        *(uint32_u *)(((char *)(v19)) + 10) = 0x10040000;
        *(uint32_u *)(((char *)(v19)) + 16) = v5;
        *(uint64_u *)(((char *)(v19)) + 24) = v9;
        *(uint64_u *)(((char *)(v19)) + 32) = v18;
        *(ptr_u *)(((char *)(v19)) + 40) = local_70;
        *(uint8_t *)(((char *)(v19)) + 48) = a3;
        v20 = *(uint32_u *)&local_70[36];
        *(uint32_u *)(((char *)(v19)) + 49) = *(uint32_u *)&local_70[33];
        *(uint32_u *)(((char *)(v19)) + 52) = v20;
        v1 = (void *)local_78;
        v4 = local_8c;
    continue_b19:
        v3 = ((char *)(v3)) - 4;
        v5 = v5 - 1;
    } while (v5 != -1);
    v21 = local_88;
    if (v21 == 0) {
        CloseHandle(((void *)(*(uint64_u *)&local_70[8])));
        v22 = (struct s_1452718b0_0 *)local_80;
        if (v22 == NULL) {
            return;
        }
    } else {
        v23 = v21 - 1;
        v22 = (struct s_1452718b0_0 *)local_80;
        v24 = ((char *)((void *)v22)) + (uint64_t)v23 * 56;
        v25 = ((char *)(v24)) + 40;
        *(uint64_u *)v25 = 0;
        *(uint32_u *)local_70 = *(uint32_u *)local_70 + v23;
        sub_1452718b0(v22, v23, 56);
        v26 = ((char *)(v24)) + 16;
        v27 = ((char *)(v24)) + 24;
        v28 = *(uint8_t *)(((char *)(v24)) + 48);
        sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)*(int32_u *)v26 << 3)))), *(uint64_u *)v27);
        v29 = *(ptr_u *)(g_1485644e0 + ((int64_t)*(int32_u *)v26 << 3));
        ((fn_t)*(uint64_u *)(*(uint64_u *)v29 + (v28 << 3) + 8))(v29, *(uint64_u *)v27, *(uint64_u *)(((char *)(v24)) + 32));
        v30 = ((struct s_1400262f0_0 *)(*(ptr_u *)v25));
        if (v30 != NULL) {
            v31 = v30->f0x0_32;
            v30->f0x0_32 = v31 - 1;
            if (v31 == 0x80000001) {
                SetEvent(((void *)(v30->f0x8_64)));
            }
        }
        if (*(uint32_u *)local_70 != 0) {
            v32 = *(uint32_u *)local_70;
            *(uint32_u *)local_70 = v32 + 0x80000000;
            if (v32 != 0) {
                sub_1401784d0(((void *)(*(uint64_u *)&local_70[8])));
            }
            *(uint32_u *)local_70 = 0;
        }
        CloseHandle(((void *)(*(uint64_u *)&local_70[8])));
    }
    sub_144d9c130(((uint64_t)(v22)));
    return;
}

void sub_14227ec90(void *a1, uint16_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v8, v10, v11, v14, v15, v16, v17, v18, v23, v33, v36, v37, v40, v41, v42, v43,
        v44;
    struct s_14227ec90_32 *v4;
    uint64_t v5, v7, v19, v20, v22, v24, v25, v27, v30, v31, v32, v47;
    void *v6, *v12, *v21, *v26, *v34, *v38;
    uint128_t v9, v13, v35, v39;
    uint16_t v28, v45;
    struct s_14328d770_0 *v29;
    struct s_14328e500_0 *v46;
    uint64_t local_58;
    uint8_t local_50[17];
    uint128_t local_38;
    uint128_t local_28;

    v1 = (uint32_t)a2 - 1;
    v2 = *(uint32_u *)(((char *)(a3)) + ((uint64_t)(a4 ^ 1) << 2) + 92);
    v3 = *(uint32_u *)&g_14ab44338;
    v4 = ((struct s_14227ec90_32 *)(((char *)(a1)) + (uint64_t)(v2 < v1 ? v2 : v1) * 496));
    local_58 = (uint64_t)v4;
    if (a4 == 0) {
        if (v3 != 0) {
            v5 = (((uint64_t)v4 >> 33) ^ (uint64_t)v4) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_14ab44340;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v3 - 1);
                v12 = ((char *)(v6)) + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 40) == (uint64_t)v4) {
                            if ((v16 | (v11 << 4)) != -1) goto L_b31;
                            goto break_b24;
                        }
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
        }
    break_b24:
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v18 = *(uint32_u *)&local_50[12];
        v19 = v18 & 0xf;
        v20 = v18 >> 4;
        if (*(uint8_t *)&local_50[16] == 0) {
            v21 = *(ptr_u *)local_50;
        } else {
            v21 = *(ptr_u *)local_50;
            v22 = v20 * 656 + (uint64_t)v21 + v19 * 40;
            *(ptr_u *)(v22 + 16) = v4;
            *(uint64_u *)(v22 + 24) = 0;
            *(uint32_u *)(v22 + 32) = 0;
            *(uint64_u *)(v22 + 40) = 0;
            *(uint32_u *)(v22 + 48) = 0;
        }
        local_28 = *(uint128_t *)(((char *)((void *)v4)) + 448);
        sub_1425e5000(&local_28, ((char *)(v21)) + v20 * 656 + v19 * 40 + 24);
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_50)), &local_58);
        v23 = *(uint32_u *)&local_50[12];
        v24 = v23 & 0xf;
        v25 = v23 >> 4;
        if (*(uint8_t *)&local_50[16] == 0) {
            v4 = (struct s_14227ec90_32 *)local_58;
            v26 = *(ptr_u *)local_50;
        } else {
            v26 = *(ptr_u *)local_50;
            v4 = (struct s_14227ec90_32 *)local_58;
            v27 = v25 * 656 + (uint64_t)v26 + v24 * 40;
            *(ptr_u *)(v27 + 16) = v4;
            *(uint64_u *)(v27 + 24) = 0;
            *(uint32_u *)(v27 + 32) = 0;
            *(uint64_u *)(v27 + 40) = 0;
            *(uint32_u *)(v27 + 48) = 0;
        }
        local_38 = *(uint128_t *)(((char *)((void *)v4)) + 448);
        sub_1440ed8a0(&local_38, ((struct s_140123730_33 *)(((char *)(v26)) + v25 * 656 + v24 * 40 + 40)));
    L_b31:
        v28 = v4->f0x1a8_16;
        if (v28 != 0) {
            v29 = (struct s_14328d770_0 *)v4->f0x1a0_64;
            v30 = (uint64_t)((uint32_t)v28 << 3) * 5;
            do {
                sub_14328d770(v29);
                v29 = ((struct s_14328d770_0 *)(((char *)((void *)v29)) + 40));
                v30 = v30 - 40;
            } while (v30 != 0);
        }
    } else {
        if (v3 != 0) {
            v31 = (((uint64_t)v4 >> 33) ^ (uint64_t)v4) * 0xff51afd7ed558ccd;
            v32 = ((v31 >> 33) ^ v31) * 0xc4ceb9fe1a85ec53;
            v33 = (v32 >> 33) ^ v32;
            v34 = *(ptr_u *)&g_14ab44340;
            v35 = (uint8_t)v33 & 0x7f;
            v36 = v33 >> 7;
            for (;;) {
                v37 = v36 & (v3 - 1);
                v38 = ((char *)(v34)) + (uint64_t)v37 * 656;
                v39 = *(uint128_t *)v38;
                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v40 != 0) {
                    v41 = (uint16_t)v40;
                    do {
                        v42 = ctz32(v41);
                        if (*(uint64_u *)(((char *)(v38)) + 16 + (uint64_t)v42 * 40) != (uint64_t)v4) goto continue_14227ed63;
                        v43 = v42 | (v37 << 4);
                        if (v43 == -1) goto break_b19;
                        sub_14227f460(v43);
                        goto break_b19;
                    continue_14227ed63:
                        v44 = (v41 - 1) & v41;
                        v41 = v44;
                    } while (v41 != 0);
                }
                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                v36 = v37 + 1;
            }
        }
    break_b19:
        v45 = *(uint16_u *)(((char *)((void *)v4)) + 440);
        if (v45 != 0) {
            v46 = ((struct s_14328e500_0 *)(*(ptr_u *)(((char *)((void *)v4)) + 432)));
            v47 = (uint64_t)((uint32_t)v45 << 3) * 5;
            do {
                sub_14328e500(v46);
                v46 = ((struct s_14328e500_0 *)(((char *)((void *)v46)) + 40));
                v47 = v47 - 40;
            } while (v47 != 0);
        }
    }
    return;
}

int8_t sub_14227efd0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v13;
    uint128_t v4, v8;
    void *v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = ((char *)(a2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(((char *)(v7)) + 16 + (uint64_t)v11 * 24) == a3) {
                    v12 = v6 << 4;
                    return (v11 | v12) != -1;
                }
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_14227f090(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_14227f370(a1, a2, a3))) + 14);
    return v1;
}

void sub_14227f0b0(struct class_14619b760 *self, uint64_t a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v30, v36, v37, v41, v42;
    uint64_t v2, v3, v18, v19, v20, v26, v27, v28, v29, v31, v32, v38;
    void *v5, *v9, *v21, *v25, *v33, *v34, *v39, *v40;
    uint128_t v6, v10, v22, v35;

    v1 = self->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (void *)self->f0x18_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != a2) goto continue_14227f154;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 400;
                    v21 = ((char *)(v5)) + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = ((char *)(v21)) + 16;
                        v26 = 0;
                        while ((v27 = *(uint64_u *)v25, v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd, v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53, v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & (uint32_t)(v18 - 1), v16 - v30 + (v16 < v30 ? (uint32_t)v18 : 0) > (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30))) {
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v31 = v24;
                                goto L_b21;
                            }
                            v25 = ((char *)(v25)) + 24;
                        }
                        v32 = v17;
                        v33 = ((char *)(v5)) + (uint64_t)v16 * 400;
                        *(uint8_t *)(((char *)(v33)) + v32) = *(uint8_t *)(((char *)(v21)) + v26);
                        v34 = ((char *)(v33)) + v32 * 24;
                        *(uint64_u *)(((char *)(v34)) + 32) = *(uint64_u *)(((char *)(v25)) + 16);
                        *(uint128_u *)(((char *)(v34)) + 16) = *(uint128_u *)v25;
                        v5 = (void *)self->f0x18_64;
                        v21 = ((char *)(v5)) + v20;
                        v35 = *(uint128_t *)v21;
                        v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                        v31 = v36 == 0 ? 16 : ctz32(v36);
                    } else {
                        v31 = v24;
                        v26 = v17;
                    }
                    v37 = v31 - 1;
                    if (v37 != (uint32_t)v26) {
                        v38 = (uint32_t)v26;
                        *(uint8_t *)(((char *)(v21)) + v38) = *(uint8_t *)(((char *)(v21)) + v37);
                        v39 = ((char *)(v21)) + (uint64_t)v37 * 24;
                        v40 = ((char *)(v21)) + v38 * 24;
                        *(uint64_u *)(((char *)(v40)) + 32) = *(uint64_u *)(((char *)(v39)) + 32);
                        *(uint128_u *)(((char *)(v40)) + 16) = *(uint128_u *)(((char *)(v39)) + 16);
                        v5 = (void *)self->f0x18_64;
                        v16 = v19;
                        v17 = v37;
                    } else {
                        v16 = v19;
                        v17 = v26;
                    }
                L_b21:
                    if ((uint32_t)v31 != 16) break;
                    v41 = self->f0x10_32;
                    v15 = (v15 + 1) & (v41 - 1);
                    v18 = v41;
                }
                *(uint8_t *)(((char *)(v5)) + (uint64_t)v16 * 400 + v17) = 128;
                self->f0x14_32 = self->f0x14_32 - 1;
                return;
            continue_14227f154:
                v42 = (v12 - 1) & v12;
                v12 = v42;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

int8_t sub_14227f340(struct s_14227f340_0 *a1, uint64_t a2)
{
    struct s_14227f340_32 *v1;

    v1 = (struct s_14227f340_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), a2);
    return (int32_t)v1->f0x8_32 >= (int32_t)a1->f0xc_32;
}

void *sub_14227f370(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14;
    bool v2;
    uint64_t v3, v4;
    uint128_t v6, v10;
    void *v9;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8);
    }
    v3 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = ((char *)(a2)) + (uint64_t)v8 * 400;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == a3) {
                    v1 = v13 | (v8 << 4);
                    v2 = v1 == -1;
                    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 400 + (uint64_t)(v1 & 0xf) * 24 + 16) + 8);
}

void sub_14227f460(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v28;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v22, v23, v25, v26, v29, v33, v34, v38, v39, v42, v45, v46,
        v48, v49;
    void *v5, *v7, *v19, *v20, *v30, *v31, *v35, *v36, *v40, *v41, *v43;
    uint128_t v8, v27;
    struct s_14227f460_32 *v12;
    uint16_t v21, v24, v32, v37, v44, v47;
    uint32_t local_44;

    v1 = a1 & 0xf;
    v2 = a1 >> 4;
    local_44 = v1;
    v3 = v2;
    for (;;) {
        v4 = v2;
        v5 = *(ptr_u *)&g_14ab44340;
        v6 = v4 * 656;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v2 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab44338;
            v12 = ((struct s_14227f460_32 *)(((char *)(v7)) + 16));
            v13 = 0;
            while ((v14 = v12->f0x0_64, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), v3 - v17 + (v3 < v17 ? v11 : 0) > (v2 < v17 ? v11 : 0) + (v2 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b32;
                }
                v12 = ((struct s_14227f460_32 *)(((char *)((void *)v12)) + 40));
            }
            v19 = ((char *)(v5)) + (uint64_t)v3 * 656;
            *(uint8_t *)(((char *)(v19)) + v1) = *(uint8_t *)(((char *)(v7)) + v13);
            v20 = ((char *)(v19)) + (uint64_t)v1 * 40;
            *(uint64_u *)(((char *)(v20)) + 16) = v12->f0x0_64;
            v21 = *(uint16_u *)(((char *)(v20)) + 34);
            if (v21 != 0) {
                v22 = *(uint64_u *)(((char *)(v20)) + 24);
                v23 = 0;
                do {
                    sub_144fefc30(((void *)(v22 + v23)));
                    v23 = v23 + 4;
                } while ((uint32_t)v21 << 2 != v23);
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
            }
            *(uint64_u *)(((char *)(v20)) + 24) = v12->f0x8_64;
            *(uint32_u *)(((char *)(v20)) + 32) = v12->f0x10_32;
            v12->f0x8_64 = 0;
            v12->f0x10_32 = 0;
            v24 = *(uint16_u *)(((char *)(v20)) + 50);
            if (v24 != 0) {
                v25 = *(uint64_u *)(((char *)(v20)) + 40);
                v26 = 0;
                do {
                    sub_144fefc30(((void *)(v25 + v26)));
                    v26 = v26 + 4;
                } while ((uint32_t)v24 << 2 != v26);
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
            *(uint64_u *)(((char *)(v20)) + 40) = v12->f0x18_64;
            *(uint32_u *)(((char *)(v20)) + 48) = v12->f0x20_32;
            v12->f0x18_64 = 0;
            v12->f0x20_32 = 0;
            v7 = (void *)(*(uint64_u *)&g_14ab44340 + v6);
            v27 = *(uint128_t *)v7;
            v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
            v18 = v28 == 0 ? 16 : ctz32(v28);
        } else {
            v18 = v10;
            v13 = v1;
        }
        v1 = v18 - 1;
        if (v1 != (uint32_t)v13) {
            local_44 = v1;
            v29 = (uint32_t)v13;
            v30 = ((char *)(v7)) + v29 * 40;
            *(uint8_t *)(((char *)(v7)) + v29) = *(uint8_t *)(((char *)(v7)) + v1);
            v31 = ((char *)(v7)) + (uint64_t)v1 * 40;
            *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)(((char *)(v31)) + 16);
            v32 = *(uint16_u *)(((char *)(v30)) + 34);
            if (v32 != 0) {
                v33 = *(uint64_u *)(((char *)(v30)) + 24);
                v34 = 0;
                do {
                    sub_144fefc30(((void *)(v33 + v34)));
                    v34 = v34 + 4;
                } while ((uint32_t)v32 << 2 != v34);
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
            }
            v35 = ((char *)(v31)) + 24;
            *(uint64_u *)(((char *)(v30)) + 24) = *(uint64_u *)v35;
            v36 = ((char *)(v31)) + 32;
            *(uint32_u *)(((char *)(v30)) + 32) = *(uint32_u *)v36;
            *(uint64_u *)v35 = 0;
            *(uint32_u *)v36 = 0;
            v37 = *(uint16_u *)(((char *)(v30)) + 50);
            if (v37 != 0) {
                v38 = *(uint64_u *)(((char *)(v30)) + 40);
                v39 = 0;
                do {
                    sub_144fefc30(((void *)(v38 + v39)));
                    v39 = v39 + 4;
                } while ((uint32_t)v37 << 2 != v39);
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
            }
            v40 = ((char *)(v31)) + 40;
            *(uint64_u *)(((char *)(v30)) + 40) = *(uint64_u *)v40;
            v41 = ((char *)(v31)) + 48;
            *(uint32_u *)(((char *)(v30)) + 48) = *(uint32_u *)v41;
            *(uint64_u *)v40 = 0;
            *(uint32_u *)v41 = 0;
            v3 = v4;
        } else {
            local_44 = v13;
            v3 = v4;
            v1 = v13;
        }
    L_b32:
        if ((uint32_t)v18 != 16) {
            v5 = *(ptr_u *)&g_14ab44340;
            break;
        }
        v2 = (v2 + 1) & (*(uint32_u *)&g_14ab44338 - 1);
    }
    v42 = (uint64_t)v3 * 656 + (uint64_t)v5;
    *(uint8_t *)(v1 + v42) = 128;
    v43 = (void *)(v42 + (uint64_t)v1 * 40);
    v44 = *(uint16_u *)(((char *)(v43)) + 50);
    if (v44 != 0) {
        v45 = *(uint64_u *)(((char *)(v43)) + 40);
        v46 = 0;
        do {
            sub_144fefc30(((void *)(v45 + v46)));
            v46 = v46 + 4;
        } while ((uint32_t)v44 << 2 != v46);
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    v47 = *(uint16_u *)(((char *)(v43)) + 34);
    if (v47 == 0) {
        *(uint32_u *)&g_14ab4433c = *(uint32_u *)&g_14ab4433c - 1;
        return;
    }
    v48 = *(uint64_u *)(((char *)(v43)) + 24);
    v49 = 0;
    do {
        sub_144fefc30(((void *)(v48 + v49)));
        v49 = v49 + 4;
    } while ((uint32_t)v47 << 2 != v49);
    if (v48 != 0) {
        sub_144d9c130(v48);
    }
    *(uint32_u *)&g_14ab4433c = *(uint32_u *)&g_14ab4433c - 1;
    return;
}

void sub_14227f7f0(struct s_14227f7f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v48, v49, v50, v54;
    void *v2, *v12, *v27, *v41, *v43, *v56, *v57, *v58, *v59, *v60;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v46, v47, v51, v52,
        v55, v62, v63, v65, v66;
    uint8_t v10;
    uint128_t v13, v53;
    uint16_t v61, v64;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab44338;
        v2 = *(ptr_u *)&g_14ab44340;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 656;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 40) != v6) goto continue_14227f8d0;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b40;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b40:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14227f8d0:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14ab4433c;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                *(uint32_u *)&g_14ab4433c = *(uint32_u *)&g_14ab4433c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14ab44340;
                v28 = *(uint32_u *)&g_14ab44338 << 4;
                if (v26 != v28) {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 656 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                } else {
                    v29 = v26;
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 656;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14ab44340 = v39;
        *(uint32_u *)&g_14ab44338 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 656;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b30;
                    v44 = (uint64_t)v41 + 16 + v42 * 40;
                    v45 = *(uint64_u *)v44;
                    v46 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
                    v48 = (v47 >> 33) ^ v47;
                    v49 = *(uint32_u *)&g_14ab44338;
                    v50 = (v49 - 1) & (v48 >> 7);
                    v51 = v49;
                    do {
                        v52 = *(uint64_u *)&g_14ab44340 + (uint64_t)v50 * 656;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 == 0) goto continue_b29;
                        v55 = ctz32(v54);
                        *(uint8_t *)(v52 + v55) = (uint8_t)v48 & 0x7f;
                        v56 = (void *)(v52 + v55 * 40);
                        *(uint128_u *)(((char *)(v56)) + 16) = *(uint128_u *)v44;
                        v57 = (void *)(v44 + 16);
                        *(uint32_u *)(((char *)(v56)) + 32) = *(uint32_u *)v57;
                        v58 = (void *)(v44 + 8);
                        *(uint64_u *)v58 = 0;
                        *(uint32_u *)v57 = 0;
                        v59 = (void *)(v44 + 24);
                        *(uint64_u *)(((char *)(v56)) + 40) = *(uint64_u *)v59;
                        v60 = (void *)(v44 + 32);
                        *(uint32_u *)(((char *)(v56)) + 48) = *(uint32_u *)v60;
                        *(uint64_u *)v59 = 0;
                        *(uint32_u *)v60 = 0;
                        *(uint8_t *)v43 = 128;
                        v61 = *(uint16_u *)(v44 + 34);
                        if (v61 != 0) {
                            v62 = *(uint64_u *)v59;
                            v63 = 0;
                            do {
                                sub_144fefc30(((void *)(v62 + v63)));
                                v63 = v63 + 4;
                            } while ((uint32_t)v61 << 2 != v63);
                            if (v62 != 0) {
                                sub_144d9c130(v62);
                            }
                        }
                        v64 = *(uint16_u *)(v44 + 18);
                        if (v64 != 0) {
                            v65 = *(uint64_u *)v58;
                            v66 = 0;
                            do {
                                sub_144fefc30(((void *)(v65 + v66)));
                                v66 = v66 + 4;
                            } while ((uint32_t)v64 << 2 != v66);
                            if (v65 != 0) {
                                sub_144d9c130(v65);
                            }
                        }
                        v51 = *(uint32_u *)&g_14ab44338;
                    continue_b29:
                        v50 = (v50 + 1) & (uint32_t)(v51 - 1);
                    } while ((uint16_t)v54 == 0);
                continue_b30:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 656;
            } while ((uint64_t)v41 != (uint64_t)v4 * 656 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

uint64_t sub_14227fc60(struct s_14227fe10_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint8_t local_38[17];
    uint64_t local_20;

    sub_14227fe10(a1, a2);
    local_20 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_20);
    if (*(uint8_t *)&local_38[16] == 0) {
        v1 = *(uint32_u *)&local_38[12];
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
    } else {
        v5 = *(uint32_u *)&local_38[12];
        v4 = *(ptr_u *)local_38;
        v3 = v5 & 0xf;
        v2 = v5 >> 4;
        v6 = v2 * 400 + (uint64_t)v4 + v3 * 24;
        *(uint64_u *)(v6 + 16) = a2;
        *(uint64_u *)(v6 + 24) = 0;
        *(uint64_u *)(v6 + 31) = 0;
    }
    *(uint8_t *)(((char *)(v4)) + v2 * 400 + v3 * 24 + 38) = 1;
    return v3 * 3;
}

uint64_t sub_14227fd00(struct s_14227fe10_0 *a1, uint64_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6;
    void *v4;
    uint8_t local_38[17];
    uint64_t local_20;

    sub_14227fe10(a1, a2);
    local_20 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_38)), &local_20);
    if (*(uint8_t *)&local_38[16] == 0) {
        v1 = *(uint32_u *)&local_38[12];
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_38;
    } else {
        v5 = *(uint32_u *)&local_38[12];
        v4 = *(ptr_u *)local_38;
        v3 = v5 & 0xf;
        v2 = v5 >> 4;
        v6 = v2 * 400 + (uint64_t)v4 + v3 * 24;
        *(uint64_u *)(v6 + 16) = a2;
        *(uint64_u *)(v6 + 24) = 0;
        *(uint64_u *)(v6 + 31) = 0;
    }
    *(uint32_u *)(((char *)(v4)) + v2 * 400 + v3 * 24 + 32) = 2;
    return v3 * 3;
}

int8_t sub_14227fda0(struct s_14227fda0_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_14227fda0_32 *v3;
    uint32_t v4;

    v1 = a1->f0x30_8;
    sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3)))), a1->f0x18_64);
    v2 = *(ptr_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
    ((fn_t)*(uint64_u *)(*(uint64_u *)v2 + (v1 << 3) + 8))(v2, a1->f0x18_64, a1->f0x20_64);
    v3 = (struct s_14227fda0_32 *)a1->f0x28_64;
    if (v3 != NULL) {
        v4 = v3->f0x0_32;
        v3->f0x0_32 = v4 - 1;
        if (v4 == 0x80000001) {
            SetEvent(((void *)(v3->f0x8_64)));
        }
    }
    return 1;
}

uint64_t sub_14227fe10(struct s_14227fe10_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v22;
    void *v2, *v9, *v18;
    uint64_t v3, v4, v16, v17, v19, v20, v21, v23, v24;
    uint128_t v6, v10;
    uint64_t local_38;
    uint8_t local_30[17];

    v1 = a1->f0x10_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) == a2) {
                        if ((v13 | (v8 << 4)) != -1) goto L_b13;
                        goto break_b9;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    local_38 = a2;
    sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    v15 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v16 = v15 >> 4;
        v17 = v15 & 0xf;
        v18 = *(ptr_u *)local_30;
    } else {
        v18 = *(ptr_u *)local_30;
        v17 = v15 & 0xf;
        v16 = v15 >> 4;
        v19 = v16 * 400 + (uint64_t)v18 + v17 * 24;
        *(uint64_u *)(v19 + 16) = a2;
        *(uint64_u *)(v19 + 24) = 0;
        *(uint64_u *)(v19 + 31) = 0;
    }
    v20 = v16 * 400 + (uint64_t)v18 + v17 * 24;
    *(uint64_u *)(v20 + 31) = 0;
    *(uint64_u *)(v20 + 24) = 0;
L_b13:
    local_38 = a2;
    v21 = sub_14227ffb0(((struct s_140005570_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1400155c0_1 *)(local_30)), &local_38);
    if (*(uint8_t *)&local_30[16] == 1) {
        v22 = *(uint32_u *)&local_30[12];
        v23 = v22 & 0xf;
        v24 = (uint64_t)(v22 >> 4) * 400 + *(uint64_u *)local_30 + v23 * 24;
        *(uint64_u *)(v24 + 16) = a2;
        *(uint64_u *)(v24 + 24) = 0;
        *(uint64_u *)(v24 + 31) = 0;
        v21 = v23 * 3;
    }
    return v21;
}

int32_t sub_14227ffb0(struct s_14227ffb0_0 *a1, struct s_14227ffb0_1 *a2, void *a3)
{
    void *v1, *v12, *v27, *v42, *v44, *v49, *v53, *v57;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v32, v47, v51, v55;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v46, v48, v50, v52, v56;
    uint8_t v10;
    uint128_t v13, v54;
    uint64_t local_70;

    for (;;) {
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x0_32;
        local_70 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v1)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 24) != v6) goto continue_142280093;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v1;
                        return v17;
                    continue_142280093:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = a1->f0x4_32;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                v31 = v28;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 400;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 400;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = v1;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + 16 + v43 * 24;
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                    v49 = (void *)a1->f0x8_64;
                    v50 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                    v51 = (v50 >> 33) ^ v50;
                    v52 = (v51 >> 7) & v47;
                    for (;;) {
                        v53 = ((char *)(v49)) + v52 * 400;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v51 & 0x7f;
                    v57 = ((char *)(v53)) + v56 * 24;
                    *(uint64_u *)(((char *)(v57)) + 32) = *(uint64_u *)(v45 + 16);
                    *(uint128_u *)(((char *)(v57)) + 16) = *(uint128_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 400;
            } while ((uint64_t)v42 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    return v31;
}

void sub_142280330(struct s_142280330_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v24, v41;
    uint32_t v2, v3, v4, v5, v9, v12, v15, v16, v19, v20, v21, v22, v23, v30, v36;
    uint64_t v6, v7, v8, v10, v11, v26, v27, v28, v29, v32, v33, v34, v38, v39, v40, v43;
    void *v13, *v17, *v31, *v35, *v37;
    uint128_t v14, v18;
    struct s_14328e500_0 *v25;
    struct s_14328d770_0 *v42;
    uint8_t local_90[8];
    uint8_t local_88[17];
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x8_16;
    v2 = a3 / 1000;
    v3 = v1 < v2 ? (uint32_t)v1 : v2;
    v4 = v3 + 3;
    *(uint64_u *)local_90 = v3;
    v5 = v1 < v4 ? (uint32_t)v1 : v4;
    if (v3 > a2) {
        v6 = *(uint32_u *)local_90;
        v7 = a2;
        do {
            v8 = v7 * 496 + a1->f0x0_64;
            v9 = *(uint32_u *)&g_14ab44338;
            if (v9 != 0) {
                v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
                v12 = (v11 >> 33) ^ v11;
                v13 = *(ptr_u *)&g_14ab44340;
                v14 = (uint8_t)v12 & 0x7f;
                v15 = v12 >> 7;
                for (;;) {
                    v16 = v15 & (v9 - 1);
                    v17 = ((char *)(v13)) + (uint64_t)v16 * 656;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint64_u *)(((char *)(v17)) + 16 + (uint64_t)v21 * 40) != v8) goto continue_142280420;
                            v22 = v21 | (v16 << 4);
                            if (v22 == -1) goto break_b12;
                            sub_14227f460(v22);
                            goto break_b12;
                        continue_142280420:
                            v23 = (v20 - 1) & v20;
                            v20 = v23;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b12:
            v24 = *(uint16_u *)(v8 + 440);
            if (v24 == 0) goto continue_b15;
            v25 = ((struct s_14328e500_0 *)(*(ptr_u *)(v8 + 432)));
            v26 = (uint64_t)((uint32_t)v24 << 3) * 5;
            do {
                sub_14328e500(v25);
                v25 = ((struct s_14328e500_0 *)(((char *)((void *)v25)) + 40));
                v26 = v26 - 40;
            } while (v26 != 0);
        continue_b15:
            v7 = v7 + 1;
        } while (v7 != v6);
    }
    if (v2 >= v5) {
        return;
    }
    v27 = v2 < (uint64_t)v1 ? (uint64_t)v2 : (uint64_t)v1;
    v28 = v5 + (uint32_t)v27 - *(uint32_u *)local_90;
    do {
        v29 = v27 * 496 + a1->f0x0_64;
        local_70 = v29;
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_88)), &local_70);
        v30 = *(uint32_u *)&local_88[12];
        v31 = *(ptr_u *)local_88;
        v32 = v30 & 0xf;
        v33 = v30 >> 4;
        if (*(uint8_t *)&local_88[16] == 1) {
            v34 = v33 * 656 + (uint64_t)v31 + v32 * 40;
            *(uint64_u *)(v34 + 16) = v29;
            *(uint64_u *)(v34 + 24) = 0;
            *(uint32_u *)(v34 + 32) = 0;
            *(uint64_u *)(v34 + 40) = 0;
            *(uint32_u *)(v34 + 48) = 0;
        }
        v35 = (void *)(v29 + 448);
        local_58 = *(uint128_t *)v35;
        sub_1425e5000(&local_58, ((char *)(v31)) + v33 * 656 + v32 * 40 + 24);
        sub_14227f7f0(((struct s_1400155c0_1 *)(local_88)), &local_70);
        v36 = *(uint32_u *)&local_88[12];
        v37 = *(ptr_u *)local_88;
        v38 = v36 & 0xf;
        v39 = v36 >> 4;
        if (*(uint8_t *)&local_88[16] == 1) {
            v40 = v39 * 656 + (uint64_t)v37 + v38 * 40;
            *(uint64_u *)(v40 + 16) = v29;
            *(uint64_u *)(v40 + 24) = 0;
            *(uint32_u *)(v40 + 32) = 0;
            *(uint64_u *)(v40 + 40) = 0;
            *(uint32_u *)(v40 + 48) = 0;
        }
        local_68 = *(uint128_t *)v35;
        sub_1440ed8a0(&local_68, ((struct s_140123730_33 *)(((char *)(v37)) + v39 * 656 + v38 * 40 + 40)));
        v41 = *(uint16_u *)(v29 + 424);
        if (v41 == 0) goto continue_b25;
        v42 = ((struct s_14328d770_0 *)(*(ptr_u *)(v29 + 416)));
        v43 = (uint64_t)((uint32_t)v41 << 3) * 5;
        do {
            sub_14328d770(v42);
            v42 = ((struct s_14328d770_0 *)(((char *)((void *)v42)) + 40));
            v43 = v43 - 40;
        } while (v43 != 0);
    continue_b25:
        v27 = v27 + 1;
    } while (v27 != v28);
    return;
}

void sub_1422805f0(void)
{
    void *v1, *v11, *v20;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147455e38;
    v2 = *(uint32_u *)&g_147455e30;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 0xbb10 + (uint64_t)v1;
        local_88 = v3;
        v4 = 0;
        v5 = 2512;
        v6 = 2016;
        v7 = 1520;
        v8 = 1024;
        v9 = 528;
        v10 = 32;
        v11 = v1;
        do {
            local_80 = v4;
            local_78 = v5;
            local_70 = v6;
            local_68 = v7;
            local_60 = v8;
            local_58 = v9;
            local_50 = v10;
            v12 = v4;
            v13 = v5;
            v14 = 16;
            v15 = v6;
            v16 = v7;
            v17 = v8;
            v18 = v9;
            v19 = v10;
            do {
                v20 = ((char *)(v1)) + v12;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                    local_48 = v14;
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v13)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v15)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v16)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v17)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v18)));
                    sub_142273a50(((struct s_142273a50_0 *)(((char *)(v1)) + v19)));
                }
                v12 = v12 + 1;
                v13 = v13 + 2992;
                v14 = v14 - 1;
                v15 = v15 + 2992;
                v16 = v16 + 2992;
                v17 = v17 + 2992;
                v18 = v18 + 2992;
                v19 = v19 + 2992;
            } while (v14 != 0);
            v11 = ((char *)(v11)) + 0xbb10;
            local_90 = (uint64_t)v11;
            v4 = v4 + 0xbb10;
            v5 = v5 + 0xbb10;
            v6 = v6 + 0xbb10;
            v7 = v7 + 0xbb10;
            v8 = v8 + 0xbb10;
            v9 = v9 + 0xbb10;
            v10 = v10 + 0xbb10;
        } while ((uint64_t)v11 != v3);
        v1 = *(ptr_u *)&g_147455e38;
    }
    *(uint32_u *)&g_147455e34 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147455e30 = 0;
    *(uint64_u *)&g_147455e38 = 0;
    return;
}

int8_t sub_142280790(struct s_142280790_0 *a1)
{
    void *v1;
    struct s_142280790_32 *v2;
    uint32_t v3;

    sub_14227fe10(((struct class_14619b6d0 *)(*(uint64_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3)))), a1->f0x28_64);
    v1 = *(ptr_u *)(g_1485644e0 + ((int64_t)(int32_t)a1->f0x10_32 << 3));
    VCALL(v1, 3)(v1, a1->f0x18_64, a1->f0x20_64, a1->f0x28_64);
    v2 = (struct s_142280790_32 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 0x80000001) {
            SetEvent(((void *)(v2->f0x8_64)));
        }
    }
    return 1;
}

int32_t class_14619b760::sub_142280800(uint64_t a2)
{
    if ((uint8_t)sub_14227f340(((struct class_14619b6d0 *)(this)), a2) == 0) {
        return 0;
    }
    return sub_14227f090(this->f0x10_32, ((void *)(this->f0x18_64)), a2);
}

struct s_142280840_0 *sub_142280840(struct s_142280840_0 *a1, struct s_142280840_1 *a2)
{
    uint16_t v1, v2, v3, v4, v12, v13, v14, v15, v23, v24, v25, v26, v34, v35, v36, v37, v45, v46, v47,
        v48, v56, v57, v58, v59, v67, v68, v69, v70, v78, v79, v80, v81, v93, v94, v95, v96, v104, v105,
        v106, v107, v115, v116, v117, v118, v126, v127, v128, v129, v137, v138, v139, v140, v148, v149,
        v150, v151, v159, v160, v161, v162, v170, v171, v172, v173, v181, v182, v183, v184, v192, v193,
        v194, v195, v205, v210;
    uint64_t v5, v6, v7, v8, v11, v16, v17, v18, v19, v22, v27, v28, v29, v30, v33, v38, v39, v40, v41,
        v44, v49, v50, v51, v52, v55, v60, v61, v62, v63, v66, v71, v72, v73, v74, v77, v82, v83, v84,
        v85, v88, v97, v98, v99, v100, v103, v108, v109, v110, v111, v114, v119, v120, v121, v122, v125,
        v130, v131, v132, v133, v136, v141, v142, v143, v144, v147, v152, v153, v154, v155, v158, v163,
        v164, v165, v166, v169, v174, v175, v176, v177, v180, v185, v186, v187, v188, v191, v196, v197,
        v198, v199, v202, v207, v209, v212, v214;
    void *v9, *v10, *v20, *v21, *v31, *v32, *v42, *v43, *v53, *v54, *v64, *v65, *v75, *v76, *v86, *v87,
        *v89, *v90, *v91, *v92, *v101, *v102, *v112, *v113, *v123, *v124, *v134, *v135, *v145, *v146,
        *v156, *v157, *v167, *v168, *v178, *v179, *v189, *v190, *v200, *v201, *v203, *v204, *v206, *v208,
        *v211, *v213;
    v256_t v215;

    if ((void *)a1 == a2) {
        a1->f0x80_32 = a2->f0x80_32;
        a1->f0x98_32 = a2->f0x98_32;
        a1->f0xb0_32 = a2->f0xb0_32;
        a1->f0xc8_32 = a2->f0xc8_32;
    } else {
        v1 = a1->f0x8_16;
        v2 = a2->f0x8_16;
        if (v1 == v2 || a1->f0xa_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x8_16;
                v4 = a2->f0x8_16;
            }
        }
        if (v3 != v4) {
            a1->f0x8_16 = v4;
            a1->f0xa_16 = v4;
            if (v4 == 0) {
                a1->f0x0_64 = 0;
                goto L_b19;
            }
            v6 = (uint32_t)v4 << 3;
            v7 = sub_144d9c140(8, v6);
            v8 = 0;
            do {
                v9 = (void *)(v7 + v8);
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0;
                }
                v8 = v8 + 8;
            } while (v6 != v8);
            a1->f0x0_64 = v7;
            v4 = a1->f0x8_16;
        } else {
            v7 = a1->f0x0_64;
        }
        if (v4 != 0) {
            v10 = (void *)a2->f0x0_64;
            v11 = 0;
            do {
                *(uint64_u *)(v7 + v11) = *(uint64_u *)(((char *)(v10)) + v11);
                v11 = v11 + 8;
            } while ((uint32_t)v4 << 3 != v11);
        }
    L_b19:
        v12 = a1->f0x18_16;
        v13 = a2->f0x18_16;
        if (v12 == v13 || a1->f0x1a_16 == 0) {
            v14 = v12;
            v15 = v13;
        } else {
            v16 = a1->f0x10_64;
            if (v16 == 0) {
                v14 = v12;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = a1->f0x18_16;
                v15 = a2->f0x18_16;
            }
        }
        if (v14 != v15) {
            a1->f0x18_16 = v15;
            a1->f0x1a_16 = v15;
            if (v15 == 0) {
                a1->f0x10_64 = 0;
                goto L_b36;
            }
            v17 = (uint32_t)v15 << 3;
            v18 = sub_144d9c140(8, v17);
            v19 = 0;
            do {
                v20 = (void *)(v18 + v19);
                if (v20 != NULL) {
                    *(uint64_u *)v20 = 0;
                }
                v19 = v19 + 8;
            } while (v17 != v19);
            a1->f0x10_64 = v18;
            v15 = a1->f0x18_16;
        } else {
            v18 = a1->f0x10_64;
        }
        if (v15 != 0) {
            v21 = (void *)a2->f0x10_64;
            v22 = 0;
            do {
                *(uint64_u *)(v18 + v22) = *(uint64_u *)(((char *)(v21)) + v22);
                v22 = v22 + 8;
            } while ((uint32_t)v15 << 3 != v22);
        }
    L_b36:
        v23 = a1->f0x28_16;
        v24 = a2->f0x28_16;
        if (v23 == v24 || a1->f0x2a_16 == 0) {
            v25 = v23;
            v26 = v24;
        } else {
            v27 = a1->f0x20_64;
            if (v27 == 0) {
                v25 = v23;
                v26 = v24;
            } else {
                sub_144d9c130(v27);
                v25 = a1->f0x28_16;
                v26 = a2->f0x28_16;
            }
        }
        if (v25 != v26) {
            a1->f0x28_16 = v26;
            a1->f0x2a_16 = v26;
            if (v26 == 0) {
                a1->f0x20_64 = 0;
                goto L_b53;
            }
            v28 = (uint32_t)v26 << 3;
            v29 = sub_144d9c140(8, v28);
            v30 = 0;
            do {
                v31 = (void *)(v29 + v30);
                if (v31 != NULL) {
                    *(uint64_u *)v31 = 0;
                }
                v30 = v30 + 8;
            } while (v28 != v30);
            a1->f0x20_64 = v29;
            v26 = a1->f0x28_16;
        } else {
            v29 = a1->f0x20_64;
        }
        if (v26 != 0) {
            v32 = (void *)a2->f0x20_64;
            v33 = 0;
            do {
                *(uint64_u *)(v29 + v33) = *(uint64_u *)(((char *)(v32)) + v33);
                v33 = v33 + 8;
            } while ((uint32_t)v26 << 3 != v33);
        }
    L_b53:
        v34 = a1->f0x38_16;
        v35 = a2->f0x38_16;
        if (v34 == v35 || a1->f0x3a_16 == 0) {
            v36 = v34;
            v37 = v35;
        } else {
            v38 = a1->f0x30_64;
            if (v38 == 0) {
                v36 = v34;
                v37 = v35;
            } else {
                sub_144d9c130(v38);
                v36 = a1->f0x38_16;
                v37 = a2->f0x38_16;
            }
        }
        if (v36 != v37) {
            a1->f0x38_16 = v37;
            a1->f0x3a_16 = v37;
            if (v37 == 0) {
                a1->f0x30_64 = 0;
                goto L_b70;
            }
            v39 = (uint32_t)v37 << 3;
            v40 = sub_144d9c140(8, v39);
            v41 = 0;
            do {
                v42 = (void *)(v40 + v41);
                if (v42 != NULL) {
                    *(uint64_u *)v42 = 0;
                }
                v41 = v41 + 8;
            } while (v39 != v41);
            a1->f0x30_64 = v40;
            v37 = a1->f0x38_16;
        } else {
            v40 = a1->f0x30_64;
        }
        if (v37 != 0) {
            v43 = (void *)a2->f0x30_64;
            v44 = 0;
            do {
                *(uint64_u *)(v40 + v44) = *(uint64_u *)(((char *)(v43)) + v44);
                v44 = v44 + 8;
            } while ((uint32_t)v37 << 3 != v44);
        }
    L_b70:
        v45 = a1->f0x48_16;
        v46 = a2->f0x48_16;
        if (v45 == v46 || a1->f0x4a_16 == 0) {
            v47 = v45;
            v48 = v46;
        } else {
            v49 = a1->f0x40_64;
            if (v49 == 0) {
                v47 = v45;
                v48 = v46;
            } else {
                sub_144d9c130(v49);
                v47 = a1->f0x48_16;
                v48 = a2->f0x48_16;
            }
        }
        if (v47 != v48) {
            a1->f0x48_16 = v48;
            a1->f0x4a_16 = v48;
            if (v48 == 0) {
                a1->f0x40_64 = 0;
                goto L_b87;
            }
            v50 = (uint32_t)v48 << 3;
            v51 = sub_144d9c140(8, v50);
            v52 = 0;
            do {
                v53 = (void *)(v51 + v52);
                if (v53 != NULL) {
                    *(uint64_u *)v53 = 0;
                }
                v52 = v52 + 8;
            } while (v50 != v52);
            a1->f0x40_64 = v51;
            v48 = a1->f0x48_16;
        } else {
            v51 = a1->f0x40_64;
        }
        if (v48 != 0) {
            v54 = (void *)a2->f0x40_64;
            v55 = 0;
            do {
                *(uint64_u *)(v51 + v55) = *(uint64_u *)(((char *)(v54)) + v55);
                v55 = v55 + 8;
            } while ((uint32_t)v48 << 3 != v55);
        }
    L_b87:
        v56 = a1->f0x58_16;
        v57 = a2->f0x58_16;
        if (v56 == v57 || a1->f0x5a_16 == 0) {
            v58 = v56;
            v59 = v57;
        } else {
            v60 = a1->f0x50_64;
            if (v60 == 0) {
                v58 = v56;
                v59 = v57;
            } else {
                sub_144d9c130(v60);
                v58 = a1->f0x58_16;
                v59 = a2->f0x58_16;
            }
        }
        if (v58 != v59) {
            a1->f0x58_16 = v59;
            a1->f0x5a_16 = v59;
            if (v59 == 0) {
                a1->f0x50_64 = 0;
                goto L_b104;
            }
            v61 = (uint32_t)v59 << 3;
            v62 = sub_144d9c140(8, v61);
            v63 = 0;
            do {
                v64 = (void *)(v62 + v63);
                if (v64 != NULL) {
                    *(uint64_u *)v64 = 0;
                }
                v63 = v63 + 8;
            } while (v61 != v63);
            a1->f0x50_64 = v62;
            v59 = a1->f0x58_16;
        } else {
            v62 = a1->f0x50_64;
        }
        if (v59 != 0) {
            v65 = (void *)a2->f0x50_64;
            v66 = 0;
            do {
                *(uint64_u *)(v62 + v66) = *(uint64_u *)(((char *)(v65)) + v66);
                v66 = v66 + 8;
            } while ((uint32_t)v59 << 3 != v66);
        }
    L_b104:
        v67 = a1->f0x68_16;
        v68 = a2->f0x68_16;
        if (v67 == v68 || a1->f0x6a_16 == 0) {
            v69 = v67;
            v70 = v68;
        } else {
            v71 = a1->f0x60_64;
            if (v71 == 0) {
                v69 = v67;
                v70 = v68;
            } else {
                sub_144d9c130(v71);
                v69 = a1->f0x68_16;
                v70 = a2->f0x68_16;
            }
        }
        if (v69 != v70) {
            a1->f0x68_16 = v70;
            a1->f0x6a_16 = v70;
            if (v70 == 0) {
                a1->f0x60_64 = 0;
                goto L_b121;
            }
            v72 = (uint32_t)v70 << 3;
            v73 = sub_144d9c140(8, v72);
            v74 = 0;
            do {
                v75 = (void *)(v73 + v74);
                if (v75 != NULL) {
                    *(uint64_u *)v75 = 0;
                }
                v74 = v74 + 8;
            } while (v72 != v74);
            a1->f0x60_64 = v73;
            v70 = a1->f0x68_16;
        } else {
            v73 = a1->f0x60_64;
        }
        if (v70 != 0) {
            v76 = (void *)a2->f0x60_64;
            v77 = 0;
            do {
                *(uint64_u *)(v73 + v77) = *(uint64_u *)(((char *)(v76)) + v77);
                v77 = v77 + 8;
            } while ((uint32_t)v70 << 3 != v77);
        }
    L_b121:
        v78 = a1->f0x78_16;
        v79 = a2->f0x78_16;
        if (v78 == v79 || a1->f0x7a_16 == 0) {
            v80 = v78;
            v81 = v79;
        } else {
            v82 = a1->f0x70_64;
            if (v82 == 0) {
                v80 = v78;
                v81 = v79;
            } else {
                sub_144d9c130(v82);
                v80 = a1->f0x78_16;
                v81 = a2->f0x78_16;
            }
        }
        if (v80 != v81) {
            a1->f0x78_16 = v81;
            a1->f0x7a_16 = v81;
            if (v81 == 0) {
                a1->f0x70_64 = 0;
                goto L_b138;
            }
            v83 = (uint32_t)v81 << 3;
            v84 = sub_144d9c140(8, v83);
            v85 = 0;
            do {
                v86 = (void *)(v84 + v85);
                if (v86 != NULL) {
                    *(uint64_u *)v86 = 0;
                }
                v85 = v85 + 8;
            } while (v83 != v85);
            a1->f0x70_64 = v84;
            v81 = a1->f0x78_16;
        } else {
            v84 = a1->f0x70_64;
        }
        if (v81 != 0) {
            v87 = (void *)a2->f0x70_64;
            v88 = 0;
            do {
                *(uint64_u *)(v84 + v88) = *(uint64_u *)(((char *)(v87)) + v88);
                v88 = v88 + 8;
            } while ((uint32_t)v81 << 3 != v88);
        }
    L_b138:
        v89 = ((char *)((void *)a1)) + 136;
        a1->f0x80_32 = a2->f0x80_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v89)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v89)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 136)));
        v90 = ((char *)((void *)a1)) + 160;
        a1->f0x98_32 = a2->f0x98_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v90)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v90)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 160)));
        v91 = ((char *)((void *)a1)) + 184;
        a1->f0xb0_32 = a2->f0xb0_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v91)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v91)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 184)));
        v92 = ((char *)((void *)a1)) + 208;
        a1->f0xc8_32 = a2->f0xc8_32;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v92)));
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v92)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 208)));
        v93 = a1->f0xe8_16;
        v94 = a2->f0xe8_16;
        if (v93 == v94 || a1->f0xea_16 == 0) {
            v95 = v93;
            v96 = v94;
        } else {
            v97 = a1->f0xe0_64;
            if (v97 == 0) {
                v95 = v93;
                v96 = v94;
            } else {
                sub_144d9c130(v97);
                v95 = a1->f0xe8_16;
                v96 = a2->f0xe8_16;
            }
        }
        if (v95 != v96) {
            a1->f0xe8_16 = v96;
            a1->f0xea_16 = v96;
            if (v96 == 0) {
                a1->f0xe0_64 = 0;
                goto L_b155;
            }
            v98 = (uint32_t)v96 << 3;
            v99 = sub_144d9c140(8, v98);
            v100 = 0;
            do {
                v101 = (void *)(v99 + v100);
                if (v101 != NULL) {
                    *(uint64_u *)v101 = 0;
                }
                v100 = v100 + 8;
            } while (v98 != v100);
            a1->f0xe0_64 = v99;
            v96 = a1->f0xe8_16;
        } else {
            v99 = a1->f0xe0_64;
        }
        if (v96 != 0) {
            v102 = (void *)a2->f0xe0_64;
            v103 = 0;
            do {
                *(uint64_u *)(v99 + v103) = *(uint64_u *)(((char *)(v102)) + v103);
                v103 = v103 + 8;
            } while ((uint32_t)v96 << 3 != v103);
        }
    L_b155:
        v104 = a1->f0xf8_16;
        v105 = a2->f0xf8_16;
        if (v104 == v105 || a1->f0xfa_16 == 0) {
            v106 = v104;
            v107 = v105;
        } else {
            v108 = a1->f0xf0_64;
            if (v108 == 0) {
                v106 = v104;
                v107 = v105;
            } else {
                sub_144d9c130(v108);
                v106 = a1->f0xf8_16;
                v107 = a2->f0xf8_16;
            }
        }
        if (v106 != v107) {
            a1->f0xf8_16 = v107;
            a1->f0xfa_16 = v107;
            if (v107 == 0) {
                a1->f0xf0_64 = 0;
                goto L_b172;
            }
            v109 = (uint32_t)v107 << 3;
            v110 = sub_144d9c140(8, v109);
            v111 = 0;
            do {
                v112 = (void *)(v110 + v111);
                if (v112 != NULL) {
                    *(uint64_u *)v112 = 0;
                }
                v111 = v111 + 8;
            } while (v109 != v111);
            a1->f0xf0_64 = v110;
            v107 = a1->f0xf8_16;
        } else {
            v110 = a1->f0xf0_64;
        }
        if (v107 != 0) {
            v113 = (void *)a2->f0xf0_64;
            v114 = 0;
            do {
                *(uint64_u *)(v110 + v114) = *(uint64_u *)(((char *)(v113)) + v114);
                v114 = v114 + 8;
            } while ((uint32_t)v107 << 3 != v114);
        }
    L_b172:
        v115 = a1->f0x108_16;
        v116 = a2->f0x108_16;
        if (v115 == v116 || a1->f0x10a_16 == 0) {
            v117 = v115;
            v118 = v116;
        } else {
            v119 = a1->f0x100_64;
            if (v119 == 0) {
                v117 = v115;
                v118 = v116;
            } else {
                sub_144d9c130(v119);
                v117 = a1->f0x108_16;
                v118 = a2->f0x108_16;
            }
        }
        if (v117 != v118) {
            a1->f0x108_16 = v118;
            a1->f0x10a_16 = v118;
            if (v118 == 0) {
                a1->f0x100_64 = 0;
                goto L_b189;
            }
            v120 = (uint32_t)v118 << 3;
            v121 = sub_144d9c140(8, v120);
            v122 = 0;
            do {
                v123 = (void *)(v121 + v122);
                if (v123 != NULL) {
                    *(uint64_u *)v123 = 0;
                }
                v122 = v122 + 8;
            } while (v120 != v122);
            a1->f0x100_64 = v121;
            v118 = a1->f0x108_16;
        } else {
            v121 = a1->f0x100_64;
        }
        if (v118 != 0) {
            v124 = (void *)a2->f0x100_64;
            v125 = 0;
            do {
                *(uint64_u *)(v121 + v125) = *(uint64_u *)(((char *)(v124)) + v125);
                v125 = v125 + 8;
            } while ((uint32_t)v118 << 3 != v125);
        }
    L_b189:
        v126 = a1->f0x118_16;
        v127 = a2->f0x118_16;
        if (v126 == v127 || a1->f0x11a_16 == 0) {
            v128 = v126;
            v129 = v127;
        } else {
            v130 = a1->f0x110_64;
            if (v130 == 0) {
                v128 = v126;
                v129 = v127;
            } else {
                sub_144d9c130(v130);
                v128 = a1->f0x118_16;
                v129 = a2->f0x118_16;
            }
        }
        if (v128 != v129) {
            a1->f0x118_16 = v129;
            a1->f0x11a_16 = v129;
            if (v129 == 0) {
                a1->f0x110_64 = 0;
                goto L_b206;
            }
            v131 = (uint32_t)v129 << 3;
            v132 = sub_144d9c140(8, v131);
            v133 = 0;
            do {
                v134 = (void *)(v132 + v133);
                if (v134 != NULL) {
                    *(uint64_u *)v134 = 0;
                }
                v133 = v133 + 8;
            } while (v131 != v133);
            a1->f0x110_64 = v132;
            v129 = a1->f0x118_16;
        } else {
            v132 = a1->f0x110_64;
        }
        if (v129 != 0) {
            v135 = (void *)a2->f0x110_64;
            v136 = 0;
            do {
                *(uint64_u *)(v132 + v136) = *(uint64_u *)(((char *)(v135)) + v136);
                v136 = v136 + 8;
            } while ((uint32_t)v129 << 3 != v136);
        }
    L_b206:
        v137 = a1->f0x128_16;
        v138 = a2->f0x128_16;
        if (v137 == v138 || a1->f0x12a_16 == 0) {
            v139 = v137;
            v140 = v138;
        } else {
            v141 = a1->f0x120_64;
            if (v141 == 0) {
                v139 = v137;
                v140 = v138;
            } else {
                sub_144d9c130(v141);
                v139 = a1->f0x128_16;
                v140 = a2->f0x128_16;
            }
        }
        if (v139 != v140) {
            a1->f0x128_16 = v140;
            a1->f0x12a_16 = v140;
            if (v140 == 0) {
                a1->f0x120_64 = 0;
                goto L_b223;
            }
            v142 = (uint32_t)v140 << 3;
            v143 = sub_144d9c140(8, v142);
            v144 = 0;
            do {
                v145 = (void *)(v143 + v144);
                if (v145 != NULL) {
                    *(uint64_u *)v145 = 0;
                }
                v144 = v144 + 8;
            } while (v142 != v144);
            a1->f0x120_64 = v143;
            v140 = a1->f0x128_16;
        } else {
            v143 = a1->f0x120_64;
        }
        if (v140 != 0) {
            v146 = (void *)a2->f0x120_64;
            v147 = 0;
            do {
                *(uint64_u *)(v143 + v147) = *(uint64_u *)(((char *)(v146)) + v147);
                v147 = v147 + 8;
            } while ((uint32_t)v140 << 3 != v147);
        }
    L_b223:
        v148 = a1->f0x138_16;
        v149 = a2->f0x138_16;
        if (v148 == v149 || a1->f0x13a_16 == 0) {
            v150 = v148;
            v151 = v149;
        } else {
            v152 = a1->f0x130_64;
            if (v152 == 0) {
                v150 = v148;
                v151 = v149;
            } else {
                sub_144d9c130(v152);
                v150 = a1->f0x138_16;
                v151 = a2->f0x138_16;
            }
        }
        if (v150 != v151) {
            a1->f0x138_16 = v151;
            a1->f0x13a_16 = v151;
            if (v151 == 0) {
                a1->f0x130_64 = 0;
                goto L_b240;
            }
            v153 = (uint32_t)v151 << 3;
            v154 = sub_144d9c140(8, v153);
            v155 = 0;
            do {
                v156 = (void *)(v154 + v155);
                if (v156 != NULL) {
                    *(uint64_u *)v156 = 0;
                }
                v155 = v155 + 8;
            } while (v153 != v155);
            a1->f0x130_64 = v154;
            v151 = a1->f0x138_16;
        } else {
            v154 = a1->f0x130_64;
        }
        if (v151 != 0) {
            v157 = (void *)a2->f0x130_64;
            v158 = 0;
            do {
                *(uint64_u *)(v154 + v158) = *(uint64_u *)(((char *)(v157)) + v158);
                v158 = v158 + 8;
            } while ((uint32_t)v151 << 3 != v158);
        }
    L_b240:
        v159 = a1->f0x148_16;
        v160 = a2->f0x148_16;
        if (v159 == v160 || a1->f0x14a_16 == 0) {
            v161 = v159;
            v162 = v160;
        } else {
            v163 = a1->f0x140_64;
            if (v163 == 0) {
                v161 = v159;
                v162 = v160;
            } else {
                sub_144d9c130(v163);
                v161 = a1->f0x148_16;
                v162 = a2->f0x148_16;
            }
        }
        if (v161 != v162) {
            a1->f0x148_16 = v162;
            a1->f0x14a_16 = v162;
            if (v162 == 0) {
                a1->f0x140_64 = 0;
                goto L_b257;
            }
            v164 = (uint32_t)v162 << 3;
            v165 = sub_144d9c140(8, v164);
            v166 = 0;
            do {
                v167 = (void *)(v165 + v166);
                if (v167 != NULL) {
                    *(uint64_u *)v167 = 0;
                }
                v166 = v166 + 8;
            } while (v164 != v166);
            a1->f0x140_64 = v165;
            v162 = a1->f0x148_16;
        } else {
            v165 = a1->f0x140_64;
        }
        if (v162 != 0) {
            v168 = (void *)a2->f0x140_64;
            v169 = 0;
            do {
                *(uint64_u *)(v165 + v169) = *(uint64_u *)(((char *)(v168)) + v169);
                v169 = v169 + 8;
            } while ((uint32_t)v162 << 3 != v169);
        }
    L_b257:
        v170 = a1->f0x158_16;
        v171 = a2->f0x158_16;
        if (v170 == v171 || a1->f0x15a_16 == 0) {
            v172 = v170;
            v173 = v171;
        } else {
            v174 = a1->f0x150_64;
            if (v174 == 0) {
                v172 = v170;
                v173 = v171;
            } else {
                sub_144d9c130(v174);
                v172 = a1->f0x158_16;
                v173 = a2->f0x158_16;
            }
        }
        if (v172 != v173) {
            a1->f0x158_16 = v173;
            a1->f0x15a_16 = v173;
            if (v173 == 0) {
                a1->f0x150_64 = 0;
                goto L_b274;
            }
            v175 = (uint32_t)v173 << 3;
            v176 = sub_144d9c140(8, v175);
            v177 = 0;
            do {
                v178 = (void *)(v176 + v177);
                if (v178 != NULL) {
                    *(uint64_u *)v178 = 0;
                }
                v177 = v177 + 8;
            } while (v175 != v177);
            a1->f0x150_64 = v176;
            v173 = a1->f0x158_16;
        } else {
            v176 = a1->f0x150_64;
        }
        if (v173 != 0) {
            v179 = (void *)a2->f0x150_64;
            v180 = 0;
            do {
                *(uint64_u *)(v176 + v180) = *(uint64_u *)(((char *)(v179)) + v180);
                v180 = v180 + 8;
            } while ((uint32_t)v173 << 3 != v180);
        }
    L_b274:
        v181 = a1->f0x168_16;
        v182 = a2->f0x168_16;
        if (v181 == v182 || a1->f0x16a_16 == 0) {
            v183 = v181;
            v184 = v182;
        } else {
            v185 = a1->f0x160_64;
            if (v185 == 0) {
                v183 = v181;
                v184 = v182;
            } else {
                sub_144d9c130(v185);
                v183 = a1->f0x168_16;
                v184 = a2->f0x168_16;
            }
        }
        if (v183 != v184) {
            a1->f0x168_16 = v184;
            a1->f0x16a_16 = v184;
            if (v184 == 0) {
                a1->f0x160_64 = 0;
                goto L_b291;
            }
            v186 = (uint32_t)v184 << 4;
            v187 = sub_144d9c140(8, v186);
            v188 = 0;
            do {
                v189 = (void *)(v187 + v188);
                if (v189 != NULL) {
                    *(uint128_u *)v189 = 0;
                }
                v188 = v188 + 16;
            } while (v186 != v188);
            a1->f0x160_64 = v187;
            v184 = a1->f0x168_16;
        } else {
            v187 = a1->f0x160_64;
        }
        if (v184 != 0) {
            v190 = (void *)a2->f0x160_64;
            v191 = 0;
            do {
                *(uint128_u *)(v187 + v191) = *(uint128_u *)(((char *)(v190)) + v191);
                v191 = v191 + 16;
            } while ((uint32_t)v184 << 4 != v191);
        }
    L_b291:
        v192 = a1->f0x178_16;
        v193 = a2->f0x178_16;
        if (v192 == v193 || a1->f0x17a_16 == 0) {
            v194 = v192;
            v195 = v193;
        } else {
            v196 = a1->f0x170_64;
            if (v196 == 0) {
                v194 = v192;
                v195 = v193;
            } else {
                sub_144d9c130(v196);
                v194 = a1->f0x178_16;
                v195 = a2->f0x178_16;
            }
        }
        if (v194 != v195) {
            a1->f0x178_16 = v195;
            a1->f0x17a_16 = v195;
            if (v195 == 0) {
                a1->f0x170_64 = 0;
                goto L_b308;
            }
            v197 = (uint32_t)v195 << 4;
            v198 = sub_144d9c140(8, v197);
            v199 = 0;
            do {
                v200 = (void *)(v198 + v199);
                if (v200 != NULL) {
                    *(uint128_u *)v200 = 0;
                }
                v199 = v199 + 16;
            } while (v197 != v199);
            a1->f0x170_64 = v198;
            v195 = a1->f0x178_16;
        } else {
            v198 = a1->f0x170_64;
        }
        if (v195 != 0) {
            v201 = (void *)a2->f0x170_64;
            v202 = 0;
            do {
                *(uint128_u *)(v198 + v202) = *(uint128_u *)(((char *)(v201)) + v202);
                v202 = v202 + 16;
            } while ((uint32_t)v195 << 4 != v202);
        }
    L_b308:
        v203 = ((char *)((void *)a1)) + 384;
        sub_142273df0(((struct s_140003fc0_0 *)(v203)));
        sub_142281a50(((struct s_140003fc0_0 *)(v203)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 384)));
        v204 = ((char *)((void *)a1)) + 400;
        sub_142273df0(((struct s_140003fc0_0 *)(v204)));
        sub_142281a50(((struct s_140003fc0_0 *)(v204)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 400)));
        if (a1->f0x1a8_16 != a2->f0x1a8_16) {
            v205 = a1->f0x1aa_16;
            if (v205 != 0) {
                v206 = (void *)a1->f0x1a0_64;
                v207 = 0;
                do {
                    v208 = ((char *)(v206)) + v207;
                    if (*(uint16_u *)(((char *)(v208)) + 34) == 0) goto continue_b314;
                    v209 = *(uint64_u *)(((char *)(v208)) + 24);
                    if (v209 != 0) {
                        sub_144d9c130(v209);
                    }
                continue_b314:
                    v207 = v207 + 40;
                } while ((uint64_t)((uint32_t)v205 << 3) * 5 != v207);
                if (v206 != NULL) {
                    sub_144d9c130(((uint64_t)(v206)));
                }
            }
        }
        sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 416)), ((struct s_142281e20_1 *)(((char *)((void *)a2)) + 416)));
        if (a1->f0x1b8_16 != a2->f0x1b8_16) {
            v210 = a1->f0x1ba_16;
            if (v210 != 0) {
                v211 = (void *)a1->f0x1b0_64;
                v212 = 0;
                do {
                    v213 = ((char *)(v211)) + v212;
                    if (*(uint16_u *)(((char *)(v213)) + 34) == 0) goto continue_b323;
                    v214 = *(uint64_u *)(((char *)(v213)) + 24);
                    if (v214 != 0) {
                        sub_144d9c130(v214);
                    }
                continue_b323:
                    v212 = v212 + 40;
                } while ((uint64_t)((uint32_t)v210 << 3) * 5 != v212);
                if (v211 != NULL) {
                    sub_144d9c130(((uint64_t)(v211)));
                }
            }
        }
        sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 432)), ((struct s_142281e20_1 *)(((char *)((void *)a2)) + 432)));
    }
    v215 = *(v256_u *)(((char *)((void *)a2)) + 448);
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)(((char *)((void *)a2)) + 464);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v215;
    return a1;
}

void sub_1422817b0(struct s_1422817b0_0 *a1, struct s_1422817b0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v20, v21, v22, v23, v24, v28;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v19, v25, v26, v29, v34, v35, v36, v40;
    void *v14, *v17, *v30, *v31, *v32, *v37, *v39;
    uint128_t v27;
    uint16_t v33, v38;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 400);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 400;
        } while (v11 * 400 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b27;
                v19 = (uint64_t)v17 + 16 + v18 * 24;
                v20 = (uint32_t)*(uint8_t *)v19 * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = a1->f0x0_32;
                v24 = (v23 - 1) & (v22 >> 7);
                v25 = v23;
                do {
                    v26 = a1->f0x8_64 + (uint64_t)v24 * 400;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                    if (v28 == 0) goto continue_b26;
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v22 & 0x7f;
                    v30 = (void *)(v26 + v29 * 24);
                    *(uint8_t *)(((char *)(v30)) + 16) = *(uint8_t *)v19;
                    v31 = ((char *)(v30)) + 24;
                    *(uint64_u *)v31 = 0;
                    v32 = ((char *)(v30)) + 32;
                    *(uint32_u *)v32 = 0;
                    v33 = *(uint16_u *)(v19 + 16);
                    if (v33 != 0) {
                        *(uint16_u *)v32 = v33;
                        *(uint16_u *)(((char *)(v30)) + 34) = v33;
                        v34 = (uint32_t)v33 << 3;
                        v35 = sub_144d9c140(8, v34);
                        v36 = 0;
                        do {
                            v37 = (void *)(v35 + v36);
                            if (v37 != NULL) {
                                *(uint64_u *)v37 = 0;
                            }
                            v36 = v36 + 8;
                        } while (v34 != v36);
                        *(uint64_u *)v31 = v35;
                        v38 = *(uint16_u *)v32;
                        if (v38 != 0) {
                            v39 = *(ptr_u *)(v19 + 8);
                            v40 = 0;
                            do {
                                *(uint64_u *)(v35 + v40) = *(uint64_u *)(((char *)(v39)) + v40);
                                v40 = v40 + 8;
                            } while ((uint32_t)v38 << 3 != v40);
                        }
                    }
                    v25 = a1->f0x0_32;
                    v3 = v3 - 1;
                continue_b26:
                    v24 = (v24 + 1) & (uint32_t)(v25 - 1);
                } while ((uint16_t)v28 == 0);
            continue_b27:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 400;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_142281a50(struct s_142281a50_0 *a1, struct s_142281a50_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v21, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23, v27, v32, v33, v34, v38, v42,
        v43, v44, v48, v52, v53, v54, v58, v62, v63, v64, v68;
    void *v14, *v17, *v19, *v24, *v28, *v29, *v30, *v35, *v37, *v39, *v40, *v45, *v47, *v49, *v50, *v55,
        *v57, *v59, *v60, *v65, *v67;
    uint128_t v25;
    uint16_t v31, v36, v41, v46, v51, v56, v61, v66;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1168);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1168;
        } while (v11 * 1168 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b51;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + v18 * 72;
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v19)) + v23 * 1168;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                v28 = ((char *)(v24)) + v27 * 72;
                *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v20;
                v29 = ((char *)(v28)) + 24;
                *(uint64_u *)v29 = 0;
                v30 = ((char *)(v28)) + 32;
                *(uint32_u *)v30 = 0;
                v31 = *(uint16_u *)(v20 + 16);
                if (v31 != 0) {
                    *(uint16_u *)v30 = v31;
                    *(uint16_u *)(((char *)(v28)) + 34) = v31;
                    v32 = (uint32_t)v31 << 3;
                    v33 = sub_144d9c140(8, v32);
                    v34 = 0;
                    do {
                        v35 = (void *)(v33 + v34);
                        if (v35 != NULL) {
                            *(uint64_u *)v35 = 0;
                        }
                        v34 = v34 + 8;
                    } while (v32 != v34);
                    *(uint64_u *)v29 = v33;
                    v36 = *(uint16_u *)v30;
                    if (v36 != 0) {
                        v37 = *(ptr_u *)(v20 + 8);
                        v38 = 0;
                        do {
                            *(uint64_u *)(v33 + v38) = *(uint64_u *)(((char *)(v37)) + v38);
                            v38 = v38 + 8;
                        } while ((uint32_t)v36 << 3 != v38);
                    }
                }
                v39 = ((char *)(v28)) + 40;
                *(uint64_u *)v39 = 0;
                v40 = ((char *)(v28)) + 48;
                *(uint32_u *)v40 = 0;
                v41 = *(uint16_u *)(v20 + 32);
                if (v41 != 0) {
                    *(uint16_u *)v40 = v41;
                    *(uint16_u *)(((char *)(v28)) + 50) = v41;
                    v42 = (uint32_t)v41 << 3;
                    v43 = sub_144d9c140(8, v42);
                    v44 = 0;
                    do {
                        v45 = (void *)(v43 + v44);
                        if (v45 != NULL) {
                            *(uint64_u *)v45 = 0;
                        }
                        v44 = v44 + 8;
                    } while (v42 != v44);
                    *(uint64_u *)v39 = v43;
                    v46 = *(uint16_u *)v40;
                    if (v46 != 0) {
                        v47 = *(ptr_u *)(v20 + 24);
                        v48 = 0;
                        do {
                            *(uint64_u *)(v43 + v48) = *(uint64_u *)(((char *)(v47)) + v48);
                            v48 = v48 + 8;
                        } while ((uint32_t)v46 << 3 != v48);
                    }
                }
                v49 = ((char *)(v28)) + 56;
                *(uint64_u *)v49 = 0;
                v50 = ((char *)(v28)) + 64;
                *(uint32_u *)v50 = 0;
                v51 = *(uint16_u *)(v20 + 48);
                if (v51 != 0) {
                    *(uint16_u *)v50 = v51;
                    *(uint16_u *)(((char *)(v28)) + 66) = v51;
                    v52 = (uint32_t)v51 << 3;
                    v53 = sub_144d9c140(8, v52);
                    v54 = 0;
                    do {
                        v55 = (void *)(v53 + v54);
                        if (v55 != NULL) {
                            *(uint64_u *)v55 = 0;
                        }
                        v54 = v54 + 8;
                    } while (v52 != v54);
                    *(uint64_u *)v49 = v53;
                    v56 = *(uint16_u *)v50;
                    if (v56 != 0) {
                        v57 = *(ptr_u *)(v20 + 40);
                        v58 = 0;
                        do {
                            *(uint64_u *)(v53 + v58) = *(uint64_u *)(((char *)(v57)) + v58);
                            v58 = v58 + 8;
                        } while ((uint32_t)v56 << 3 != v58);
                    }
                }
                v59 = ((char *)(v28)) + 72;
                *(uint64_u *)v59 = 0;
                v60 = ((char *)(v28)) + 80;
                *(uint32_u *)v60 = 0;
                v61 = *(uint16_u *)(v20 + 64);
                if (v61 != 0) {
                    *(uint16_u *)v60 = v61;
                    *(uint16_u *)(((char *)(v28)) + 82) = v61;
                    v62 = (uint32_t)v61 << 3;
                    v63 = sub_144d9c140(8, v62);
                    v64 = 0;
                    do {
                        v65 = (void *)(v63 + v64);
                        if (v65 != NULL) {
                            *(uint64_u *)v65 = 0;
                        }
                        v64 = v64 + 8;
                    } while (v62 != v64);
                    *(uint64_u *)v59 = v63;
                    v66 = *(uint16_u *)v60;
                    if (v66 != 0) {
                        v67 = *(ptr_u *)(v20 + 56);
                        v68 = 0;
                        do {
                            *(uint64_u *)(v63 + v68) = *(uint64_u *)(((char *)(v67)) + v68);
                            v68 = v68 + 8;
                        } while ((uint32_t)v66 << 3 != v68);
                    }
                }
                v3 = v3 - 1;
            continue_b51:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 1168;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

void sub_142281e20(struct s_142281e20_0 *a1, struct s_142281e20_1 *a2)
{
    uint16_t v1, v2, v7, v10, v11, v12, v13;
    uint64_t v3, v5, v14, v15, v17;
    struct s_142281e20_32 *v4;
    void *v6, *v16;
    struct s_142281e20_33 *v8, *v9;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = (uint64_t)((uint32_t)v2 << 3) * 5;
        v4 = (struct s_142281e20_32 *)sub_144d9c140(8, v3);
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v5;
            if (v6 != NULL) {
                *(uint64_u *)v6 = 0;
                *(uint16_u *)(((char *)(v6)) + 8) = 0;
                *(uint8_t *)(((char *)(v6)) + 12) = 255;
                *(uint32_u *)(((char *)(v6)) + 16) = 0;
                *(uint64_u *)(((char *)(v6)) + 24) = 0;
                *(uint32_u *)(((char *)(v6)) + 32) = 0;
            }
            v5 = v5 + 40;
        } while (v3 != v5);
        a1->f0x0_64 = (uint64_t)v4;
        v7 = a1->f0x8_16;
    } else {
        v7 = v1;
        v4 = (struct s_142281e20_32 *)a1->f0x0_64;
    }
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_142281e20_33 *)a2->f0x0_64;
    v9 = v8;
    do {
        *(uint128_u *)v4 = *(uint128_u *)v9;
        v4->f0x10_32 = v9->f0x10_32;
        if ((void *)v4 == v9) goto continue_b19;
        v10 = v4->f0x20_16;
        v11 = v9->f0x20_16;
        if (v10 == v11 || v4->f0x22_16 == 0) {
            v12 = v10;
            v13 = v11;
        } else {
            v14 = v4->f0x18_64;
            if (v14 == 0) {
                v12 = v10;
                v13 = v11;
            } else {
                sub_144d9c130(v14);
                v12 = v4->f0x20_16;
                v13 = v9->f0x20_16;
            }
        }
        if (v12 == v13) {
            v15 = v4->f0x18_64;
        } else {
            v4->f0x20_16 = v13;
            v4->f0x22_16 = v13;
            if (v13 == 0) {
                v4->f0x18_64 = 0;
                goto continue_b19;
            }
            v15 = sub_144d9c140(4, (uint32_t)v13 << 2);
            v4->f0x18_64 = v15;
            v13 = v4->f0x20_16;
        }
        if (v13 == 0) goto continue_b19;
        v16 = (void *)v9->f0x18_64;
        v17 = 0;
        do {
            *(uint32_u *)(v15 + v17) = *(uint32_u *)(((char *)(v16)) + v17);
            v17 = v17 + 4;
        } while ((uint32_t)v13 << 2 != v17);
    continue_b19:
        v9 = ((struct s_1400ff2c0_1 *)(((char *)((void *)v9)) + 40));
        v4 = ((struct s_142281e20_32 *)(((char *)((void *)v4)) + 40));
    } while ((uint64_t)v9 != (uint64_t)v8 + (uint64_t)v7 * 40);
    return;
}

struct s_142281f90_0 *sub_142281f90(struct s_142281f90_0 *a1, struct s_142281f90_1 *a2)
{
    uint16_t v1, v6, v9, v14, v17, v22, v25, v30, v33, v38, v41, v46, v49, v54, v57, v62, v69, v74, v77,
        v82, v85, v90, v93, v98, v101, v106, v109, v114, v117, v122, v125, v130, v133, v138, v141, v146;
    uint64_t v2, v3, v4, v8, v10, v11, v12, v16, v18, v19, v20, v24, v26, v27, v28, v32, v34, v35, v36,
        v40, v42, v43, v44, v48, v50, v51, v52, v56, v58, v59, v60, v64, v70, v71, v72, v76, v78, v79,
        v80, v84, v86, v87, v88, v92, v94, v95, v96, v100, v102, v103, v104, v108, v110, v111, v112, v116,
        v118, v119, v120, v124, v126, v127, v128, v132, v134, v135, v136, v140, v142, v143, v144, v148;
    void *v5, *v7, *v13, *v15, *v21, *v23, *v29, *v31, *v37, *v39, *v45, *v47, *v53, *v55, *v61, *v63,
        *v65, *v66, *v67, *v68, *v73, *v75, *v81, *v83, *v89, *v91, *v97, *v99, *v105, *v107, *v113, *v115,
        *v121, *v123, *v129, *v131, *v137, *v139, *v145, *v147, *v149, *v150;
    v256_t v151;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 != 0) {
        a1->f0x8_16 = v1;
        a1->f0xa_16 = v1;
        v2 = (uint32_t)v1 << 3;
        v3 = sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v2 != v4);
        a1->f0x0_64 = v3;
        v6 = a1->f0x8_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = 0;
            do {
                *(uint64_u *)(v3 + v8) = *(uint64_u *)(((char *)(v7)) + v8);
                v8 = v8 + 8;
            } while ((uint32_t)v6 << 3 != v8);
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v9 = a2->f0x18_16;
    if (v9 != 0) {
        a1->f0x18_16 = v9;
        a1->f0x1a_16 = v9;
        v10 = (uint32_t)v9 << 3;
        v11 = sub_144d9c140(8, v10);
        v12 = 0;
        do {
            v13 = (void *)(v11 + v12);
            if (v13 != NULL) {
                *(uint64_u *)v13 = 0;
            }
            v12 = v12 + 8;
        } while (v10 != v12);
        a1->f0x10_64 = v11;
        v14 = a1->f0x18_16;
        if (v14 != 0) {
            v15 = (void *)a2->f0x10_64;
            v16 = 0;
            do {
                *(uint64_u *)(v11 + v16) = *(uint64_u *)(((char *)(v15)) + v16);
                v16 = v16 + 8;
            } while ((uint32_t)v14 << 3 != v16);
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v17 = a2->f0x28_16;
    if (v17 != 0) {
        a1->f0x28_16 = v17;
        a1->f0x2a_16 = v17;
        v18 = (uint32_t)v17 << 3;
        v19 = sub_144d9c140(8, v18);
        v20 = 0;
        do {
            v21 = (void *)(v19 + v20);
            if (v21 != NULL) {
                *(uint64_u *)v21 = 0;
            }
            v20 = v20 + 8;
        } while (v18 != v20);
        a1->f0x20_64 = v19;
        v22 = a1->f0x28_16;
        if (v22 != 0) {
            v23 = (void *)a2->f0x20_64;
            v24 = 0;
            do {
                *(uint64_u *)(v19 + v24) = *(uint64_u *)(((char *)(v23)) + v24);
                v24 = v24 + 8;
            } while ((uint32_t)v22 << 3 != v24);
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v25 = a2->f0x38_16;
    if (v25 != 0) {
        a1->f0x38_16 = v25;
        a1->f0x3a_16 = v25;
        v26 = (uint32_t)v25 << 3;
        v27 = sub_144d9c140(8, v26);
        v28 = 0;
        do {
            v29 = (void *)(v27 + v28);
            if (v29 != NULL) {
                *(uint64_u *)v29 = 0;
            }
            v28 = v28 + 8;
        } while (v26 != v28);
        a1->f0x30_64 = v27;
        v30 = a1->f0x38_16;
        if (v30 != 0) {
            v31 = (void *)a2->f0x30_64;
            v32 = 0;
            do {
                *(uint64_u *)(v27 + v32) = *(uint64_u *)(((char *)(v31)) + v32);
                v32 = v32 + 8;
            } while ((uint32_t)v30 << 3 != v32);
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    v33 = a2->f0x48_16;
    if (v33 != 0) {
        a1->f0x48_16 = v33;
        a1->f0x4a_16 = v33;
        v34 = (uint32_t)v33 << 3;
        v35 = sub_144d9c140(8, v34);
        v36 = 0;
        do {
            v37 = (void *)(v35 + v36);
            if (v37 != NULL) {
                *(uint64_u *)v37 = 0;
            }
            v36 = v36 + 8;
        } while (v34 != v36);
        a1->f0x40_64 = v35;
        v38 = a1->f0x48_16;
        if (v38 != 0) {
            v39 = (void *)a2->f0x40_64;
            v40 = 0;
            do {
                *(uint64_u *)(v35 + v40) = *(uint64_u *)(((char *)(v39)) + v40);
                v40 = v40 + 8;
            } while ((uint32_t)v38 << 3 != v40);
        }
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v41 = a2->f0x58_16;
    if (v41 != 0) {
        a1->f0x58_16 = v41;
        a1->f0x5a_16 = v41;
        v42 = (uint32_t)v41 << 3;
        v43 = sub_144d9c140(8, v42);
        v44 = 0;
        do {
            v45 = (void *)(v43 + v44);
            if (v45 != NULL) {
                *(uint64_u *)v45 = 0;
            }
            v44 = v44 + 8;
        } while (v42 != v44);
        a1->f0x50_64 = v43;
        v46 = a1->f0x58_16;
        if (v46 != 0) {
            v47 = (void *)a2->f0x50_64;
            v48 = 0;
            do {
                *(uint64_u *)(v43 + v48) = *(uint64_u *)(((char *)(v47)) + v48);
                v48 = v48 + 8;
            } while ((uint32_t)v46 << 3 != v48);
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v49 = a2->f0x68_16;
    if (v49 != 0) {
        a1->f0x68_16 = v49;
        a1->f0x6a_16 = v49;
        v50 = (uint32_t)v49 << 3;
        v51 = sub_144d9c140(8, v50);
        v52 = 0;
        do {
            v53 = (void *)(v51 + v52);
            if (v53 != NULL) {
                *(uint64_u *)v53 = 0;
            }
            v52 = v52 + 8;
        } while (v50 != v52);
        a1->f0x60_64 = v51;
        v54 = a1->f0x68_16;
        if (v54 != 0) {
            v55 = (void *)a2->f0x60_64;
            v56 = 0;
            do {
                *(uint64_u *)(v51 + v56) = *(uint64_u *)(((char *)(v55)) + v56);
                v56 = v56 + 8;
            } while ((uint32_t)v54 << 3 != v56);
        }
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v57 = a2->f0x78_16;
    if (v57 != 0) {
        a1->f0x78_16 = v57;
        a1->f0x7a_16 = v57;
        v58 = (uint32_t)v57 << 3;
        v59 = sub_144d9c140(8, v58);
        v60 = 0;
        do {
            v61 = (void *)(v59 + v60);
            if (v61 != NULL) {
                *(uint64_u *)v61 = 0;
            }
            v60 = v60 + 8;
        } while (v58 != v60);
        a1->f0x70_64 = v59;
        v62 = a1->f0x78_16;
        if (v62 != 0) {
            v63 = (void *)a2->f0x70_64;
            v64 = 0;
            do {
                *(uint64_u *)(v59 + v64) = *(uint64_u *)(((char *)(v63)) + v64);
                v64 = v64 + 8;
            } while ((uint32_t)v62 << 3 != v64);
        }
    }
    v65 = ((char *)((void *)a1)) + 136;
    a1->f0x80_32 = a2->f0x80_32;
    *(uint128_u *)v65 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v65)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 136)));
    v66 = ((char *)((void *)a1)) + 160;
    a1->f0x98_32 = a2->f0x98_32;
    *(uint128_t *)v66 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v66)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 160)));
    v67 = ((char *)((void *)a1)) + 184;
    a1->f0xb0_32 = a2->f0xb0_32;
    *(uint128_u *)v67 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v67)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 184)));
    v68 = ((char *)((void *)a1)) + 208;
    a1->f0xc8_32 = a2->f0xc8_32;
    *(uint128_t *)v68 = 0;
    sub_1422817b0(((struct s_1410c2ea0_0 *)(v68)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 208)));
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    v69 = a2->f0xe8_16;
    if (v69 != 0) {
        a1->f0xe8_16 = v69;
        a1->f0xea_16 = v69;
        v70 = (uint32_t)v69 << 3;
        v71 = sub_144d9c140(8, v70);
        v72 = 0;
        do {
            v73 = (void *)(v71 + v72);
            if (v73 != NULL) {
                *(uint64_u *)v73 = 0;
            }
            v72 = v72 + 8;
        } while (v70 != v72);
        a1->f0xe0_64 = v71;
        v74 = a1->f0xe8_16;
        if (v74 != 0) {
            v75 = (void *)a2->f0xe0_64;
            v76 = 0;
            do {
                *(uint64_u *)(v71 + v76) = *(uint64_u *)(((char *)(v75)) + v76);
                v76 = v76 + 8;
            } while ((uint32_t)v74 << 3 != v76);
        }
    }
    a1->f0xf0_64 = 0;
    a1->f0xf8_32 = 0;
    v77 = a2->f0xf8_16;
    if (v77 != 0) {
        a1->f0xf8_16 = v77;
        a1->f0xfa_16 = v77;
        v78 = (uint32_t)v77 << 3;
        v79 = sub_144d9c140(8, v78);
        v80 = 0;
        do {
            v81 = (void *)(v79 + v80);
            if (v81 != NULL) {
                *(uint64_u *)v81 = 0;
            }
            v80 = v80 + 8;
        } while (v78 != v80);
        a1->f0xf0_64 = v79;
        v82 = a1->f0xf8_16;
        if (v82 != 0) {
            v83 = (void *)a2->f0xf0_64;
            v84 = 0;
            do {
                *(uint64_u *)(v79 + v84) = *(uint64_u *)(((char *)(v83)) + v84);
                v84 = v84 + 8;
            } while ((uint32_t)v82 << 3 != v84);
        }
    }
    a1->f0x100_64 = 0;
    a1->f0x108_32 = 0;
    v85 = a2->f0x108_16;
    if (v85 != 0) {
        a1->f0x108_16 = v85;
        a1->f0x10a_16 = v85;
        v86 = (uint32_t)v85 << 3;
        v87 = sub_144d9c140(8, v86);
        v88 = 0;
        do {
            v89 = (void *)(v87 + v88);
            if (v89 != NULL) {
                *(uint64_u *)v89 = 0;
            }
            v88 = v88 + 8;
        } while (v86 != v88);
        a1->f0x100_64 = v87;
        v90 = a1->f0x108_16;
        if (v90 != 0) {
            v91 = (void *)a2->f0x100_64;
            v92 = 0;
            do {
                *(uint64_u *)(v87 + v92) = *(uint64_u *)(((char *)(v91)) + v92);
                v92 = v92 + 8;
            } while ((uint32_t)v90 << 3 != v92);
        }
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    v93 = a2->f0x118_16;
    if (v93 != 0) {
        a1->f0x118_16 = v93;
        a1->f0x11a_16 = v93;
        v94 = (uint32_t)v93 << 3;
        v95 = sub_144d9c140(8, v94);
        v96 = 0;
        do {
            v97 = (void *)(v95 + v96);
            if (v97 != NULL) {
                *(uint64_u *)v97 = 0;
            }
            v96 = v96 + 8;
        } while (v94 != v96);
        a1->f0x110_64 = v95;
        v98 = a1->f0x118_16;
        if (v98 != 0) {
            v99 = (void *)a2->f0x110_64;
            v100 = 0;
            do {
                *(uint64_u *)(v95 + v100) = *(uint64_u *)(((char *)(v99)) + v100);
                v100 = v100 + 8;
            } while ((uint32_t)v98 << 3 != v100);
        }
    }
    a1->f0x120_64 = 0;
    a1->f0x128_32 = 0;
    v101 = a2->f0x128_16;
    if (v101 != 0) {
        a1->f0x128_16 = v101;
        a1->f0x12a_16 = v101;
        v102 = (uint32_t)v101 << 3;
        v103 = sub_144d9c140(8, v102);
        v104 = 0;
        do {
            v105 = (void *)(v103 + v104);
            if (v105 != NULL) {
                *(uint64_u *)v105 = 0;
            }
            v104 = v104 + 8;
        } while (v102 != v104);
        a1->f0x120_64 = v103;
        v106 = a1->f0x128_16;
        if (v106 != 0) {
            v107 = (void *)a2->f0x120_64;
            v108 = 0;
            do {
                *(uint64_u *)(v103 + v108) = *(uint64_u *)(((char *)(v107)) + v108);
                v108 = v108 + 8;
            } while ((uint32_t)v106 << 3 != v108);
        }
    }
    a1->f0x130_64 = 0;
    a1->f0x138_32 = 0;
    v109 = a2->f0x138_16;
    if (v109 != 0) {
        a1->f0x138_16 = v109;
        a1->f0x13a_16 = v109;
        v110 = (uint32_t)v109 << 3;
        v111 = sub_144d9c140(8, v110);
        v112 = 0;
        do {
            v113 = (void *)(v111 + v112);
            if (v113 != NULL) {
                *(uint64_u *)v113 = 0;
            }
            v112 = v112 + 8;
        } while (v110 != v112);
        a1->f0x130_64 = v111;
        v114 = a1->f0x138_16;
        if (v114 != 0) {
            v115 = (void *)a2->f0x130_64;
            v116 = 0;
            do {
                *(uint64_u *)(v111 + v116) = *(uint64_u *)(((char *)(v115)) + v116);
                v116 = v116 + 8;
            } while ((uint32_t)v114 << 3 != v116);
        }
    }
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    v117 = a2->f0x148_16;
    if (v117 != 0) {
        a1->f0x148_16 = v117;
        a1->f0x14a_16 = v117;
        v118 = (uint32_t)v117 << 3;
        v119 = sub_144d9c140(8, v118);
        v120 = 0;
        do {
            v121 = (void *)(v119 + v120);
            if (v121 != NULL) {
                *(uint64_u *)v121 = 0;
            }
            v120 = v120 + 8;
        } while (v118 != v120);
        a1->f0x140_64 = v119;
        v122 = a1->f0x148_16;
        if (v122 != 0) {
            v123 = (void *)a2->f0x140_64;
            v124 = 0;
            do {
                *(uint64_u *)(v119 + v124) = *(uint64_u *)(((char *)(v123)) + v124);
                v124 = v124 + 8;
            } while ((uint32_t)v122 << 3 != v124);
        }
    }
    a1->f0x150_64 = 0;
    a1->f0x158_32 = 0;
    v125 = a2->f0x158_16;
    if (v125 != 0) {
        a1->f0x158_16 = v125;
        a1->f0x15a_16 = v125;
        v126 = (uint32_t)v125 << 3;
        v127 = sub_144d9c140(8, v126);
        v128 = 0;
        do {
            v129 = (void *)(v127 + v128);
            if (v129 != NULL) {
                *(uint64_u *)v129 = 0;
            }
            v128 = v128 + 8;
        } while (v126 != v128);
        a1->f0x150_64 = v127;
        v130 = a1->f0x158_16;
        if (v130 != 0) {
            v131 = (void *)a2->f0x150_64;
            v132 = 0;
            do {
                *(uint64_u *)(v127 + v132) = *(uint64_u *)(((char *)(v131)) + v132);
                v132 = v132 + 8;
            } while ((uint32_t)v130 << 3 != v132);
        }
    }
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    v133 = a2->f0x168_16;
    if (v133 != 0) {
        a1->f0x168_16 = v133;
        a1->f0x16a_16 = v133;
        v134 = (uint32_t)v133 << 4;
        v135 = sub_144d9c140(8, v134);
        v136 = 0;
        do {
            v137 = (void *)(v135 + v136);
            if (v137 != NULL) {
                *(uint128_u *)v137 = 0;
            }
            v136 = v136 + 16;
        } while (v134 != v136);
        a1->f0x160_64 = v135;
        v138 = a1->f0x168_16;
        if (v138 != 0) {
            v139 = (void *)a2->f0x160_64;
            v140 = 0;
            do {
                *(uint128_u *)(v135 + v140) = *(uint128_u *)(((char *)(v139)) + v140);
                v140 = v140 + 16;
            } while ((uint32_t)v138 << 4 != v140);
        }
    }
    a1->f0x170_64 = 0;
    a1->f0x178_32 = 0;
    v141 = a2->f0x178_16;
    if (v141 != 0) {
        a1->f0x178_16 = v141;
        a1->f0x17a_16 = v141;
        v142 = (uint32_t)v141 << 4;
        v143 = sub_144d9c140(8, v142);
        v144 = 0;
        do {
            v145 = (void *)(v143 + v144);
            if (v145 != NULL) {
                *(uint128_u *)v145 = 0;
            }
            v144 = v144 + 16;
        } while (v142 != v144);
        a1->f0x170_64 = v143;
        v146 = a1->f0x178_16;
        if (v146 != 0) {
            v147 = (void *)a2->f0x170_64;
            v148 = 0;
            do {
                *(uint128_u *)(v143 + v148) = *(uint128_u *)(((char *)(v147)) + v148);
                v148 = v148 + 16;
            } while ((uint32_t)v146 << 4 != v148);
        }
    }
    v149 = ((char *)((void *)a1)) + 384;
    *(uint128_t *)v149 = 0;
    sub_142281a50(((struct s_140003fc0_0 *)(v149)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 384)));
    v150 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v150 = 0;
    sub_142281a50(((struct s_140003fc0_0 *)(v150)), ((struct s_1400095e0_32 *)(((char *)((void *)a2)) + 400)));
    a1->f0x1a0_64 = 0;
    a1->f0x1a8_32 = 0;
    sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 416)), ((struct s_142281e20_1 *)(((char *)((void *)a2)) + 416)));
    a1->f0x1b0_64 = 0;
    a1->f0x1b8_32 = 0;
    sub_142281e20(((struct s_142281e20_0 *)(((char *)((void *)a1)) + 432)), ((struct s_142281e20_1 *)(((char *)((void *)a2)) + 432)));
    v151 = *(v256_u *)(((char *)((void *)a2)) + 448);
    *(v256_u *)(((char *)((void *)a1)) + 464) = *(v256_u *)(((char *)((void *)a2)) + 464);
    *(v256_u *)(((char *)((void *)a1)) + 448) = v151;
    return a1;
}

void sub_1422829f0(struct s_1422829f0_0 *a1)
{
    struct s_1422829f0_32 *v1;
    uint16_t v2, v4;
    uint64_t v3, v11;
    void *v5, *v6, *v7, *v8, *v10;
    uint32_t v9, v12;

    v1 = (struct s_1422829f0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x10_64;
        v6 = (void *)(a1->f0x38_64 + ((v3 << 7) + (v3 << 2)));
        *(uint8_t *)(((char *)(v6)) + 127) = 0;
        v7 = ((char *)(v5)) + (v3 << 5);
        v8 = ((char *)(v7)) + 8;
        v9 = *(uint16_u *)v8;
        v10 = ((char *)(v6)) + 92;
        if (*(uint32_u *)v10 >= v9 || *(uint8_t *)(((char *)(v6)) + 12) == 3) goto continue_b8;
        do {
            sub_14227e960(((struct s_140032130_34 *)(v7)), v6, 1);
            sub_14227ec90(((void *)(*(uint64_u *)v7)), *(uint16_u *)v8, v6, 1);
            v11 = (uint64_t)*(uint32_u *)v10 * 496 + *(uint64_u *)v7;
            sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644e0)), v11);
            sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644e8)), v11);
            sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644f0)), v11);
            sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_1485644f8)), v11);
            sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_148564500)), v11);
            sub_14227f0b0(((struct class_14619b760 *)(*(uint64_u *)&g_148564508)), v11);
            v12 = *(uint32_u *)v10 + 1;
            *(uint32_u *)v10 = v12;
        } while (v12 < v9);
        v4 = v1->f0x18_16;
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

uint64_t sub_142282b20(uint64_t a1)
{
    uint32_t v1, v2, v3, v5, v6, v8;
    uint8_t v4;
    uint64_t v7;

    v1 = *(uint32_u *)&g_14ab44324;
    if (((uint8_t)v1 & 0xc0) != 0 || (v1 >> 8) & 1) {
        v2 = 0xffffffff;
        v3 = ~(((v1 >> 2) & 0x400) | ((v1 >> 3) & 0x200));
        v4 = 1;
    } else {
        v2 = 0xfffffbff;
        v3 = ((v1 >> 2) & 0x400) ^ 0xfffffdff;
        v4 = 0;
    }
    v5 = v2 & v1 & v3;
    v6 = (v5 >> 10) & 1;
    *(uint32_u *)&g_14ab44324 = v5;
    if ((((uint32_t)a1 >> 10) & 1) != v6) {
        ((void (*)(FD_ANYARGS))sub_145b93b90)(1, v6 == 0 ? (uint64_t)sub_14523a6d0 : (uint64_t)sub_142282c30,   &v7);
        v8 = *(uint32_u *)&g_14ab44324;
        *(uint64_u *)&g_1476d5418 = v6 != 0 ? (uint64_t)sub_142282cb0 : 0;
        a1 = (uint32_t)a1;
    } else {
        v8 = v5;
        v7 = v6;
    }
    if ((((uint32_t)a1 ^ v8) >> 9) & 1) {
        *(uint8_t *)&g_149df79a8 = (uint8_t)(v8 >> 9) & 1;
    }
    if (v4 == *(uint8_t *)&g_14764a9f9) {
        return   v7;
    }
    sub_142596760(v4);
    if (v4 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14266a7f0)()));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_14266a7d0)()));
}
