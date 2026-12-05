#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d4580.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140017050.h"
#include "unsorted/140063c30.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140115aa0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14014c950.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140203990.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/140317110.h"
#include "unsorted/140494cd0.h"
#include "unsorted/140b39ea0.h"
#include "unsorted/140f271a0.h"
#include "unsorted/141d02bb0.h"
#include "unsorted/142aaac20.h"
#include "unsorted/144875fc0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f22a30.h"
#include "unsorted/144f86dc0.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/1451c47e0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145373ee0.h"
#include "unsorted/1453f6280.h"
#include "unsorted/145647140.h"

void sub_1451d4580(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v4, v12, v13, v15, v16, v18, v22, v30, v33, v46, v85, v87, v88, v119, v125, v126, v127,
        v135, v143, v144, v145, v150, v151;
    void *v2, *v48, *v120, *v121;
    uint64_t v3, v10, v17, v20, v29, v32, v34, v35, v36, v41, v42, v43, v45, v51, v53, v55, v56, v89,
        v90, v92, v97, v118, v123, v124, v129, v130, v132, v133, v134, v136, v137, v138, v139, v140, v141,
        v142, v146, v148, v149, v156, v180;
    struct s_1451d4580_33 *v5;
    uint8_t v6, v8, v11, v40, v44, v49, v50, v117, v122, v153, v155;
    struct s_1451d4580_34 *v7;
    struct s_1451d4580_35 *v9;
    struct s_1451d4580_39 *v14;
    float v19, v47, v52, v54, v57, v59, v63, v64, v65, v68, v69, v70, v72, v73, v76, v77, v78, v82, v83,
        v84, v91, v93, v94, v98, v161, v162, v165, v166, v169, v170, v171, v174, v175, v176, v178, v179,
        v183;
    struct s_1451d4580_40 *v21, *v23;
    struct s_1451d4580_41 *v24;
    uint128_t v25, v58, v60, v61, v62, v66, v67, v74, v75, v80, v81, v95, v96, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v159, v160, v163,
        v164, v167, v168, v172, v173, v181, v184;
    bool v26, v71, v79;
    struct s_1451d4580_42 *v27;
    int32_t v28, v128, v131, v147, v154;
    struct s_1451d4580_43 *v31;
    int64_t v37, v38, v39;
    struct s_1451d4580_45 *v86;
    struct s_1451d4580_46 *v116;
    uint16_t v152;
    struct s_1451d4580_47 *v157;
    struct s_1451d4580_49 *v158;
    struct s_1451d4580_36 *v177;
    struct s_1451d4580_37 *v182;
    struct s_1451d4580_38 *v185;
    uint8_t local_4e8[752];
    uint8_t local_16e[29];
    uint128_t local_148;
    uint128_t local_138;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint128_t local_e8;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810))) == 0) {
        sub_140319230(((struct s_140223560_0 *)(&g_14a9edaa0)));
    }
    v1 = *(uint32_u *)&g_14a9f3f1c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f3f20;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 32)));
            if (v5 == NULL) goto continue_b7;
            if ((uint32_t)sub_144e66270(v5->f0x28_32) != 0) {
                v6 = (uint8_t)sub_1448773e0();
                goto L_b9;
            }
            v4 = *(uint32_u *)&g_14a9f3f1c;
            v2 = *(ptr_u *)&g_14a9f3f20;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_14a9eddf4 = 0;
    *(uint32_u *)&g_14a9ee5f8 = 0;
    *(uint32_u *)&g_14a9edbf0 = 0;
    v6 = 0;
L_b9:
    v7 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    *(float_u *)&g_14a9edbec = f32_max_x86(*(float_u *)&g_14a9edbec - *(float_u *)&g_14abbef4c, 0.0f);
    if (v7 != NULL) {
        v8 = v7->f0xfa_8 == 8;
    } else {
        v8 = 1;
    }
    v9 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
    if (v9 != NULL) {
        v10 = v9->f0xc8_64;
    } else {
        v10 = 0;
    }
    if (*(float_u *)&g_14ab46204 >= 0.05f) {
        v11 = 0;
    } else if ((uint8_t)sub_144e6bf20() != 0) {
        v11 = 0;
    } else {
        v11 = *(float_u *)(g_149e8d998 + ((uint64_t)*(uint8_t *)&g_149e8d9a4 << 2)) > *(float_u *)&g_14a9eda58;
    }
    if (v6 != 0) {
        v12 = *(uint32_u *)&g_14abbef40;
        if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810))) == 0) {
            v13 = *(uint32_u *)&g_14a9edaa8;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((v13 ^ v16) > 0x1ffff) {
                    v17 = 0;
                } else {
                    v18 = v14->f0x30_32;
                    if ((v16 & v18) != v18) {
                        v17 = 0;
                    } else {
                        v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    }
                }
            } else {
                v17 = 0;
            }
            if (v10 == 0 && v17 == 0 && v8 == 1) {
                if (v11 == 1) {
                    v19 = *(float_u *)&g_14a9edbec;
                    if (0.0f >= v19) {
                        *(uint64_u *)&g_14a9ed820 = 0;
                        if (*(int32_u *)&g_14a9eddf4 >= 1) {
                            if (*(uint32_u *)&g_14a9f3f1c == 0) {
                                *(uint64_u *)&g_14a9ed818 = 0;
                            } else {
                                v20 = 0;
                                v21 = NULL;
                                v22 = 0;
                                do {
                                    v23 = ((struct s_1451d4580_40 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + (v20 << 3))));
                                    v24 = (struct s_1451d4580_41 *)v23->f0x20_64;
                                    if (v24 == NULL) goto continue_b48;
                                    if ((uint32_t)sub_144e66270(v24->f0x28_32) == 0) goto continue_b48;
                                    v25 = sub_1450c6c60(v23->f0x64_32, ((struct s_14005acb0_0 *)(v23->f0x68_64)));
                                    v26 = ((as_f32(v22) > as_f32((uint32_t)v25)) | (v21 == NULL)) != 0;
                                    if (!v26) {
                                        v25 = v22;
                                    }
                                    v21 = v26 ? v23 : v21;
                                    v22 = v25;
                                continue_b48:
                                    v20 = v20 + 1;
                                } while (v20 < *(uint32_u *)&g_14a9f3f1c);
                                *(uint64_u *)&g_14a9ed818 = 0;
                                if (v21 != NULL) {
                                    v27 = (struct s_1451d4580_42 *)sub_144877660(*(uint32_u *)(v21->f0x20_64 + 40));
                                    *(ptr_u *)&g_14a9ed818 = v27;
                                    if (v27 != NULL) {
                                        v28 = *(uint32_u *)&g_14a9eddf4;
                                        __chkstk();
                                        v29 = (uint64_t)local_4e8 - ((uint64_t)(((int64_t)v28 << 3) + 15) & 0xfffffffffffffff0);
                                        if (v28 == 0) {
                                            v30 = 0;
                                            v31 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                        } else {
                                            v32 = 0;
                                            v33 = 0;
                                            do {
                                                v34 = v32 << 3;
                                                if (*(uint8_t *)(g_14a9edbf8 + v34) == 1) {
                                                    *(uint64_u *)(v29 + ((uint64_t)v33 << 3)) = *(uint64_u *)(g_14a9edbf4 + v34);
                                                    v33 = v33 + 1;
                                                }
                                                v32 = v32 + 1;
                                            } while (v32 < (uint32_t)v28);
                                            if (v33 == 0) {
                                                v30 = 0;
                                                v31 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                            } else {
                                                v35 = *(uint64_u *)&g_14ab7ef38;
                                                v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
                                                *(uint64_u *)&g_14ab7ef38 = v36;
                                                v37 = (uint32_t)v36 & 0x7fffffff;
                                                v38 = (int32_t)v33;
                                                v39 = v37 / v38;
                                                if ((int32_t)v39 != v39) __trap("de");
                                                v40 = v27->f0x8_8;
                                                v41 = v29 + ((uint64_t)(uint32_t)(v37 % v38) << 3);
                                                v30 = *(uint32_u *)v41;
                                                v42 = (uint32_t)(((uint64_t)v40 << 2) + 15) & 0xfffffff0;
                                                __chkstk();
                                                v43 = v29 - v42;
                                                __chkstk();
                                                v29 = v43 - v42;
                                                if (v40 == 0) {
                                                    v31 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                                } else {
                                                    v44 = *(uint8_t *)(v41 + 5) & 1;
                                                    v45 = 0;
                                                    v46 = __clobbered_r10;
                                                    v47 = 0.0f;
                                                    do {
                                                        v48 = ((char *)((void *)v27)) + v45;
                                                        v49 = *(uint8_t *)(((char *)(v48)) + 24);
                                                        if (v49 != 255 && v49 != 1) goto continue_b64;
                                                        v50 = *(uint8_t *)(((char *)(v48)) + 25);
                                                        if (v50 == 255 || v50 == v44) {
                                                            v51 = (uint64_t)v46 << 2;
                                                            *(uint32_u *)(v43 + v51) = *(uint32_u *)(((char *)(v48)) + 12);
                                                            v52 = *(float_u *)(((char *)(v48)) + 16);
                                                            *(float_u *)(v29 + v51) = v52;
                                                            v46 = v46 + 1;
                                                            v47 = v52 + v47;
                                                        }
                                                    continue_b64:
                                                        v45 = v45 + 16;
                                                    } while ((uint32_t)v40 << 4 != v45);
                                                    if (v46 == 0) {
                                                        v31 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                                    } else {
                                                        v53 = (uint64_t)(uint32_t)__clobbered_r11 * 0x5cdcfaa7 + (__clobbered_r11 >> 32);
                                                        *(uint64_u *)&g_14ab7ef38 = v53;
                                                        v54 = v47 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v53 & 0x7fffff);
                                                        v55 = 0;
                                                        do {
                                                            v56 = v55 << 2;
                                                            v57 = v54 - *(float_u *)(v29 + v56);
                                                            if (0.0f >= v57) {
                                                                v31 = (struct s_1451d4580_43 *)sub_1448776a0(*(uint32_u *)(v43 + v56));
                                                                *(ptr_u *)&g_14a9ed820 = v31;
                                                                goto L_b75;
                                                            }
                                                            v55 = v55 + 1;
                                                            v54 = v57;
                                                        } while (v46 != v55);
                                                        v31 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                                    }
                                                }
                                            }
                                        }
                                    L_b75:
                                        if (v31 == NULL) {
                                            v58 = 0;
                                            goto L_b122;
                                        }
                                        v59 = *(float_u *)(*(uint64_u *)&g_14a9ed818 + 20);
                                        v60 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v59), (uint128_t)v31->f0x10_32, (uint128_t)as_u32(v59));
                                        v61 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(0, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v62);
                                        v63 = as_f32((uint32_t)v61) * as_f32((uint32_t)v62) * *(float_u *)&g_14a9eda8c;
                                        v64 = *(float_u *)&g_14a9eda84;
                                        v65 = as_f32((uint32_t)v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v63 < v64), 0, 32), (uint128_t)as_u32(v64), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v63))));
                                        if (!(v65 >= as_f32((uint32_t)v60))) {
                                            v58 = 0;
                                        } else {
                                            v58 = (uint128_t)as_u32(f32_max_x86(0.0f, v65));
                                        }
                                        v66 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(1, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v67);
                                        v68 = as_f32((uint32_t)v66) * as_f32((uint32_t)v67) * *(float_u *)&g_14a9eda8c;
                                        v69 = *(float_u *)&g_14a9eda84;
                                        v70 = as_f32((uint32_t)v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v68 < v69), 0, 32), (uint128_t)as_u32(v69), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v68))));
                                        v71 = !(v70 >= as_f32((uint32_t)v60));
                                        if (!v71) {
                                            v58 = insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58), v70)), 0, 32);
                                        }
                                        v72 = as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v60) <= v65) & as_u32(v65));
                                        if (v71) {
                                            v73 = v72;
                                        } else {
                                            v73 = v70 + v72;
                                        }
                                        v74 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(2, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v75);
                                        v76 = as_f32((uint32_t)v74) * as_f32((uint32_t)v75) * *(float_u *)&g_14a9eda8c;
                                        v77 = *(float_u *)&g_14a9eda84;
                                        v78 = as_f32((uint32_t)v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v76 < v77), 0, 32), (uint128_t)as_u32(v77), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v76))));
                                        v79 = !(v78 >= as_f32((uint32_t)v60));
                                        if (!v79) {
                                            v58 = insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58), v78)), 0, 32);
                                        }
                                        if (!v79) {
                                            v73 = v78 + v73;
                                        }
                                        v80 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(3, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v81);
                                        v82 = as_f32((uint32_t)v81) * as_f32((uint32_t)v80) * *(float_u *)&g_14a9eda8c;
                                        v83 = *(float_u *)&g_14a9eda84;
                                        v84 = as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(v82 < v83), 0, 32), (uint128_t)as_u32(v83), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v82))));
                                        if (v84 >= as_f32((uint32_t)v60)) {
                                            v58 = insert128(v58, as_u32(f32_max_x86(as_f32((uint32_t)v58), v84)), 0, 32);
                                            v73 = v73 + v84;
                                        }
                                        if (!(as_f32((uint32_t)v58) >= as_f32((uint32_t)v60)) || *(uint64_u *)&g_14a9ed820 == 0) goto L_b122;
                                        if ((uint32_t)sub_140224670() >= 5) {
                                            sub_142aaadc0();
                                            ((struct class_146683f40 *)((struct class_146683f40 *)&g_14a9edaa0))->vf3();
                                        }
                                        v85 = *(uint32_u *)&g_14a9edaa8;
                                        if (v85 == 0x1ffff) goto L_b122;
                                        v86 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                                        v87 = *(uint32_u *)(v86->f0x28_64 + ((uint64_t)(v85 & 0x1ffff) << 2));
                                        if ((v85 ^ v87) > 0x1ffff || (v88 = v86->f0x30_32, (v87 & v88) != v88) || v86->f0x0_64 == 0) goto L_b122;
                                        v89 = *(uint64_u *)&g_14ab7ef38;
                                        v90 = (uint64_t)(uint32_t)v89 * 0x5cdcfaa7 + (v89 >> 32);
                                        v91 = f32_fma((float)(int32_t)((uint32_t)v90 & 0x7fffff), v73 * 1.1920929e-7f, -v72);
                                        if (0.0f >= v91) {
                                            v92 = 0;
                                        } else {
                                            v93 = v91 - as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v60) <= v70) & as_u32(v70));
                                            if (0.0f >= v93) {
                                                v92 = 1;
                                            } else {
                                                v94 = v93 - as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v60) <= v78) & as_u32(v78));
                                                if (0.0f >= v94) {
                                                    v92 = 2;
                                                } else {
                                                    if (!(0.0f >= v94 - as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v60) <= v84) & as_u32(v84)))) {
                                                        v95 = 0;
                                                        goto L_b101;
                                                    }
                                                    v92 = 3;
                                                }
                                            }
                                        }
                                        sub_14510d440(local_4e8, v92);
                                        v96 = *(uint128_t *)local_4e8;
                                        v90 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                                        v97 = (uint32_t)v90 & 0x7fffffff;
                                        v98 = (float)(int32_t)(v97 + (uint32_t)((v97 * 0xb40b40b5) >> 38) * 0xffffffa5 - 45);
                                        v99 = (uint128_t)as_u32(v98 * 0.017453292f);
                                        v100 = (uint128_t)as_u32(v98 * 0.01111111f);
                                        v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                                        v102 = (v101 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v103 = v_ftosi_rtz32x4(v_fadd32x4(v101, v102));
                                        v104 = v_sitof32x4(v103);
                                        v105 = v_fmuladd32x4(v104, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v104, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v99, v99, 0, 0, 0, 0)));
                                        v106 = v_fmul32x4(v105, v105);
                                        v107 = v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v105);
                                        v108 = v103 & u128(0x100000001, 0x100000001);
                                        v109 = v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v110 = v_select32x4(v_eq32x4(v108, 0), v107, v109);
                                        v111 = v_select32x4(v_sub32x4(0, v108), v107, v109);
                                        v112 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v103, v_eq32x4(v102, v102)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000)), v96);
                                        v113 = v_fmul32x4(v_select32x4(v_eq32x4(v103 & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000)), v96);
                                        v114 = v_shuffle32x4(v112, v112, 1, 0, 7, 7);
                                        v115 = v_fadd32x4(v113, v114);
                                        v95 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v114, v113), v115, 0, 4, 1, 5), v_shuffle32x4(v96, v115, 2, 1, 5, 7), 2, 1, 4, 6);
                                    L_b101:
                                        v116 = ((struct s_14000e2a0_37 *)(*(ptr_u *)&g_14a9ed820));
                                        v117 = v116->f0x14_8;
                                        v118 = (uint64_t)(uint32_t)v90 * 0x5cdcfaa7 + (v90 >> 32);
                                        *(uint64_u *)&g_14ab7ef38 = v118;
                                        v119 = ((uint32_t)v118 & 0x7fffffff) % v117;
                                        v120 = ((char *)((void *)v116)) + ((v119 << 5) + (uint64_t)v119);
                                        v121 = ((char *)(v120)) + 21;
                                        v122 = *(uint8_t *)(((char *)(v120)) + 53);
                                        *(uint8_t *)&local_118[44] = v122;
                                        if (v122 == 1) {
                                            sub_145373ee0(local_118, ((void *)("%s")), v121);
                                            *(uint64_u *)local_4e8 = 0;
                                            *(uint32_u *)&local_4e8[8] = 0;
                                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v123);
                                            if ((uint32_t)sub_14014c950(v30, (uint32_t)v123, ((struct s_140040120_33 *)(local_4e8))) == 0) goto L_b16;
                                            *(uint32_u *)&g_14a9edbe4 = v30;
                                            v124 = sub_140115aa0(local_118, 0);
                                            *(uint32_u *)&g_14a9edbe8 = v124;
                                            v125 = *(uint32_u *)&g_14a9ee7fc;
                                            if (v125 == 0) {
                                                v126 = 0;
                                                v127 = 0;
                                                v128 = v126;
                                                goto L_b117;
                                            }
                                            v129 = *(uint32_u *)&g_14a9ee7f8;
                                            v130 = 1;
                                            for (;;) {
                                                v131 = v129 + v130;
                                                v132 = (int64_t)v131 * 1374389535;
                                                v133 = (int64_t)(int32_t)(v131 - ((uint32_t)((int64_t)v132 >> 35) + (uint32_t)(v132 >> 63)) * 25) * 20;
                                                if (v30 == *(uint32_u *)(g_14a9ee600 + v133) && (uint32_t)v124 == *(uint32_u *)(g_14a9ee604 + v133)) goto L_b16;
                                                if ((uint32_t)(-v125 + v130 + 1) == 1) {
                                                    v128 = v125;
                                                    v127 = 0;
                                                    break;
                                                }
                                                v130 = (uint32_t)v130 + 1;
                                            }
                                        } else {
                                            sub_145373ee0(local_118, v121, 1);
                                            *(uint64_u *)local_4e8 = 0;
                                            *(uint32_u *)&local_4e8[8] = 0;
                                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v134);
                                            if ((uint32_t)sub_14014c950(v30, (uint32_t)v134, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                v135 = 0;
                                            } else {
                                                sub_145373ee0(local_118, v121, 2);
                                                *(uint64_u *)local_4e8 = 0;
                                                *(uint32_u *)&local_4e8[8] = 0;
                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v136);
                                                if ((uint32_t)sub_14014c950(v30, (uint32_t)v136, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                    v135 = 1;
                                                } else {
                                                    sub_145373ee0(local_118, v121, 3);
                                                    *(uint64_u *)local_4e8 = 0;
                                                    *(uint32_u *)&local_4e8[8] = 0;
                                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v137);
                                                    if ((uint32_t)sub_14014c950(v30, (uint32_t)v137, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                        v135 = 2;
                                                    } else {
                                                        sub_145373ee0(local_118, v121, 4);
                                                        *(uint64_u *)local_4e8 = 0;
                                                        *(uint32_u *)&local_4e8[8] = 0;
                                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v138);
                                                        if ((uint32_t)sub_14014c950(v30, (uint32_t)v138, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                            v135 = 3;
                                                        } else {
                                                            sub_145373ee0(local_118, v121, 5);
                                                            *(uint64_u *)local_4e8 = 0;
                                                            *(uint32_u *)&local_4e8[8] = 0;
                                                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v139);
                                                            if ((uint32_t)sub_14014c950(v30, (uint32_t)v139, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                                v135 = 4;
                                                            } else {
                                                                sub_145373ee0(local_118, v121, 6);
                                                                *(uint64_u *)local_4e8 = 0;
                                                                *(uint32_u *)&local_4e8[8] = 0;
                                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v140);
                                                                v135 = 6 - (uint32_t)((uint32_t)sub_14014c950(v30, (uint32_t)v140, ((struct s_140040120_33 *)(local_4e8))) == 0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v141 = *(uint64_u *)&g_14ab7ef38;
                                            v142 = (uint64_t)(uint32_t)v141 * 0x5cdcfaa7 + (v141 >> 32);
                                            *(uint64_u *)&g_14ab7ef38 = v142;
                                            v143 = ((uint32_t)v142 & 0x7fffffff) % v135 + 1;
                                            sub_145373ee0(local_118, v121, v143);
                                            *(uint32_u *)&g_14a9edbe4 = v30;
                                            v124 = sub_140115aa0(local_118, 0);
                                            *(uint32_u *)&g_14a9edbe8 = v124;
                                            v144 = *(uint32_u *)&g_14a9ee7fc;
                                            if (v144 == 0) {
                                                v145 = 0;
                                                v127 = v143;
                                                v128 = v145;
                                                goto L_b117;
                                            }
                                            v129 = *(uint32_u *)&g_14a9ee7f8;
                                            v146 = 1;
                                            for (;;) {
                                                v147 = v129 + v146;
                                                v148 = (int64_t)v147 * 1374389535;
                                                v149 = (int64_t)(int32_t)(v147 - ((uint32_t)((int64_t)v148 >> 35) + (uint32_t)(v148 >> 63)) * 25) * 20;
                                                if (*(uint8_t *)(g_14a9ee610 + v149) == 1 && v30 == *(uint32_u *)(g_14a9ee600 + v149) && v143 == *(uint32_u *)(g_14a9ee60c + v149)) goto L_b16;
                                                if ((uint32_t)(-v144 + v146 + 1) != 1) {
                                                    v146 = (uint32_t)v146 + 1;
                                                } else {
                                                    v128 = v144;
                                                    v127 = v143;
                                                    break;
                                                }
                                            }
                                        }
                                        if (v128 != 25) {
                                            if (v128 >= 25) goto L_b118;
                                        } else {
                                            *(uint32_u *)&g_14a9ee7f8 = (uint32_t)v129 != 24 ? (uint32_t)v129 + 1 : 0;
                                            v150 = 24;
                                            v128 = v150;
                                        }
                                    L_b117:
                                        v151 = *(uint32_u *)&g_14a9ee7f4;
                                        v152 = *(uint16_u *)&local_118[41];
                                        v153 = *(uint8_t *)&local_118[43];
                                        v154 = v151 != 24 ? v151 + 1 : 0;
                                        v155 = *(uint8_t *)&local_118[44];
                                        v156 = (int64_t)v154 * 20;
                                        *(uint32_u *)(g_14a9ee600 + v156) = v30;
                                        *(uint32_u *)(g_14a9ee604 + v156) = v124;
                                        *(uint32_u *)(g_14a9ee608 + v156) = v12;
                                        *(uint32_u *)(g_14a9ee60c + v156) = v127;
                                        *(uint8_t *)(g_14a9ee610 + v156) = v155 != 1;
                                        *(uint16_u *)(g_14a9ee611 + v156) = v152;
                                        *(uint8_t *)(g_14a9ee613 + v156) = v153;
                                        *(uint32_u *)&g_14a9ee7f4 = v154;
                                        *(uint32_u *)&g_14a9ee7fc = v128 + 1;
                                    L_b118:
                                        sub_1452b3070(((struct s_1402232b0_2 *)(local_4e8)));
                                        *(uint8_t *)&local_16e[28] = *(uint8_t *)&local_16e[28] & 0xef;
                                        *(uint64_u *)&local_4e8[688] = sub_140f27350(*(uint32_u *)&g_14a9edaa8);
                                        *(uint8_t *)&local_16e[28] = *(uint8_t *)&local_16e[28] | 8;
                                        *(uint32_u *)&local_4e8[672] = 5000;
                                        sub_144ec37c0(&local_148);
                                        *(uint128_t *)local_4e8 = v_fmuladd32x4(v95, u128(0x4220000042200000, 0x4220000042200000), local_148);
                                        v157 = (struct s_1451d4580_47 *)sub_140221da0();
                                        if (v157 != NULL) {
                                            *(uint32_u *)(v29 - 16) = 500;
                                            sub_140222100(v157, 0, 20.0f, 0, __unset(stack_28));
                                            local_138 = *(uint128_t *)local_4e8;
                                            sub_1451c5ee0(v157, &local_138);
                                            v157->f0xbd5_8 = 3;
                                            v157->f0xbd7_8 = v157->f0xbd7_8 | 0xa;
                                            sub_140221f20(v157, 0, 0);
                                            *(ptr_u *)&local_4e8[744] = v157;
                                        }
                                        sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), *(uint64_u *)(*(uint64_u *)&g_14a9ed820 + 4), ((struct s_1409d8bb0_32 *)(&g_14a9ed810)), local_4e8);
                                        sub_144de1380(local_16e);
                                        goto L_b122;
                                    }
                                }
                            }
                            sub_144f86dc0(((struct s_140004c80_0 *)(local_4e8)));
                            *(uint32_u *)&g_14a9edbf0 = 0;
                            goto L_b16;
                        }
                        v58 = 0;
                    L_b122:
                        v158 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14a9ed818));
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_4e8)));
                        if (v158 == NULL) {
                            *(uint32_u *)&g_14a9edbf0 = 0;
                        } else {
                            sub_144dd3330(((void *)(v158->f0x4_32)), &local_120);
                            if ((uint8_t)sub_144f86e10(((struct s_140004c80_0 *)(local_4e8)), local_120) == 0) {
                                *(uint32_u *)&g_14a9edbf0 = 0;
                            } else {
                                *(uint32_u *)&g_14a9edbec = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_4e8)), v58);
                                *(uint32_u *)&g_14a9edbf0 = 0;
                            }
                        }
                    } else if (v19 > 15.0f && (*(uint32_u *)&g_14a94378c & 0x1f) == 28) {
                        v159 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(0, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v160);
                        v161 = as_f32((uint32_t)v160) * as_f32((uint32_t)v159) * *(float_u *)&g_14a9eda8c;
                        v162 = *(float_u *)&g_14a9eda84;
                        *(uint32_u *)&local_118[44] = *(uint32_u *)&g_14a9eda88;
                        v163 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(1, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v164);
                        v165 = as_f32((uint32_t)v164) * as_f32((uint32_t)v163) * *(float_u *)&g_14a9eda8c;
                        v166 = *(float_u *)&g_14a9eda84;
                        *(uint32_u *)&local_118[36] = *(uint32_u *)&g_14a9eda88;
                        v167 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(2, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v168);
                        v169 = as_f32((uint32_t)v168) * as_f32((uint32_t)v167) * *(float_u *)&g_14a9eda8c;
                        v170 = *(float_u *)&g_14a9eda84;
                        v171 = *(float_u *)&g_14a9eda88;
                        v172 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(3, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v173);
                        v174 = as_f32((uint32_t)v173) * as_f32((uint32_t)v172) * *(float_u *)&g_14a9eda8c;
                        v175 = *(float_u *)&g_14a9eda84;
                        v176 = *(float_u *)&g_14a9eda88;
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_4e8)));
                        v177 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14a9ed818));
                        if (v177 != NULL) {
                            sub_144dd3330(((void *)(v177->f0x4_32)), &local_11c);
                            if ((uint8_t)sub_144f86e10(((struct s_140004c80_0 *)(local_4e8)), local_11c) != 0) {
                                v178 = *(float_u *)&g_14a9edbec;
                                v179 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_4e8)), f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v160, (uint32_t)-(int32_t)(v161 < v162), 0, 32), (uint128_t)as_u32(v162), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_118[44], v161))))), as_f32((uint32_t)v_select32x4(insert128(v164, (uint32_t)-(int32_t)(v165 < v166), 0, 32), (uint128_t)as_u32(v166), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_118[36], v165))))), as_f32((uint32_t)v_select32x4(insert128(v168, (uint32_t)-(int32_t)(v169 < v170), 0, 32), (uint128_t)as_u32(v170), (uint128_t)as_u32(f32_min_x86(v171, v169))))), as_f32((uint32_t)v_select32x4(insert128(v173, (uint32_t)-(int32_t)(v174 < v175), 0, 32), (uint128_t)as_u32(v175), (uint128_t)as_u32(f32_min_x86(v176, v174))))))) - v178;
                                *(float_u *)&g_14a9edbec = f32_min_x86(v178, f32_fma(v179, 0.5f, v178));
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v180 = ((uint64_t)(sub_144f22cb0(0xa37bc1cc)));
    if (v180 != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_14a9ed86c, *(uint32_u *)v180, *(uint32_u *)&g_14abbef40,   &v181);
        if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810))) != 0) {
            v182 = ((struct s_140b3a1d0_50 *)(*(ptr_u *)&g_14a9ed820));
            v183 = as_f32(((uint32_t)v181 & 0x7fffff) | 0x3f800000);
            v184 = (uint128_t)as_u32(f32_min_x86((float)(int32_t)(int16_t)v182->f0xe_16 * 0.01f, f32_fma(0.01f, (float)(int32_t)(int16_t)v182->f0xc_16, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v181) + -1e-5f), (uint128_t)as_u32(f32_fma(v183, f32_fma(v183, -0.34484765f, 2.024681f), (float)(int32_t)(((uint32_t)v181 >> 23) - 127) + -1.6749035f) * 6.0206003f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))))));
            v185 = (struct s_1451d4580_38 *)sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810)));
            sub_1453f6280(((void *)(v185->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v185->f0x7e_8 * 0x8ad0 + 0x8ac0))), v184);
        }
    }
    return;
}
