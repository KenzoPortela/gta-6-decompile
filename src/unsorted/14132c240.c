#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14132c240.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400580d0.h"
#include "unsorted/14005ae10.h"
#include "unsorted/140066af0.h"
#include "unsorted/140073530.h"
#include "unsorted/140084350.h"
#include "unsorted/1400c6d90.h"
#include "unsorted/1400f8220.h"
#include "unsorted/140188d30.h"
#include "unsorted/14031c540.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140465670.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1414dc920.h"
#include "unsorted/141b976b0.h"
#include "unsorted/1433e6170.h"
#include "unsorted/1433ec150.h"
#include "unsorted/1433f2780.h"
#include "unsorted/1433f2890.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144e3f9a0.h"
#include "unsorted/144f1fce0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144fcadf0.h"
#include "unsorted/1453ff2a0.h"
#include "unsorted/1453ff470.h"
#include "unsorted/14588bf50.h"

int8_t sub_14132c240(void)
{
    sub_14132c260(*(uint64_u *)&g_149df7ad8);
    return 1;
}

void sub_14132c260(struct s_14132c260_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v7, v8, v10, v11, v15, v17, v20, v21, v22, v27, v31, v36, v41, v45, v48, v49,
        v51, v52, v53, v58, v59, v62, v63, v66, v67, v68, v69, v70, v71, v72, v78, v79, v82, v88, v89,
        v93, v94, v95, v96, v97, v101, v103, v104, v110, v116, v117, v118, v123, v125, v128, v133, v138,
        v140, v143, v145, v146, v151, v153, v155, v157;
    uint64_t v2, v12, v13, v18, v23, v24, v25, v33, v34, v39, v46, v47, v54, v55, v56, v73, v74, v75,
        v81, v83, v84, v85, v90, v99, v108, v112, v119, v120, v121, v127, v139, v141, v142;
    bool v4, v26, v122, v154, v159, v163;
    void *v6, *v28, *v30, *v35, *v38, *v40, *v42, *v44, *v50, *v57, *v60, *v64, *v76, *v86, *v91, *v92,
        *v105, *v106, *v111, *v124, *v147, *v148;
    struct s_140465670_0 *v9;
    struct s_14132c260_32 *v14;
    struct s_14132c260_33 *v16;
    struct s_14132c260_35 *v19;
    struct s_14132c260_34 *v29;
    uint8_t v32, v113, v149;
    uint16_t v37;
    int32_t v43, v98;
    uint128_t v61, v65, v77, v87, v126, v131, v134, v135, v136;
    struct s_14132c260_37 *v80;
    struct s_14132c260_38 *v100;
    struct s_14132c260_39 *v102;
    struct s_14132c260_40 *v107;
    struct s_14132c260_42 *v109;
    struct s_14132c260_43 *v114;
    struct s_14132c260_41 *v115;
    struct s_14132c260_44 *v129;
    struct s_14132c260_45 *v130, *v137;
    struct s_14132c260_46 *v132;
    struct s_14132c260_47 *v144;
    struct s_14132c260_48 *v150;
    struct s_14132c260_49 *v152;
    int64_t v156, v158, v160, v161, v162;
    uint8_t local_2d8[80];
    uint128_t local_288;
    uint8_t local_278[16];

    v1 = a1->f0x78_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = a1->f0x78_32;
            v4 = v1 == v3;
            a1->f0x78_32 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            if (a1->f0x4_32 != 0 && *(uint64_u *)&g_14ab56e38 != 0) {
                for (;;) {
                    sub_1414dcf50(a1, *(uint64_u *)a1->f0x8_64);
                    v5 = a1->f0x4_32;
                    if (v5 == 1) break;
                    v6 = (void *)a1->f0x8_64;
                    *(uint64_u *)v6 = *(uint64_u *)(v6 + ((uint64_t)(v5 - 1) << 3));
                    v7 = a1->f0x4_32;
                    a1->f0x4_32 = v7 - 1;
                    if (v7 == 1) goto L_b23;
                }
                a1->f0x4_32 = 0;
            }
        L_b23:
            v8 = a1->f0x54_32;
            *(ptr_u *)&local_2d8[64] = (void *)a1 + 120;
            *(ptr_u *)&local_2d8[32] = a1;
            if (v8 == 0) {
                v9 = (void *)a1 + 120;
            } else {
                v10 = 0;
                v11 = v8;
                v9 = (void *)a1 + 120;
                do {
                    v12 = v10;
                    v13 = v12 << 3;
                    v14 = *(ptr_u *)(a1->f0x58_64 + v13);
                    v15 = v14->f0x8_32;
                    if (v15 != 0x1ffff) {
                        v16 = *(ptr_u *)&g_14abbe2e8;
                        v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                        if ((~v17 & v16->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                            rsi = (rsi & 0xffffffffffffff00) | 1;
                            if (v16->f0x0_64 != 0) goto L_b31;
                        }
                    }
                    if (v14->f0x1c_32 == 0) {
                        v18 = v14->f0x20_64;
                        if (v18 != 0) {
                            sub_144d9c130(v18);
                        }
                        v14->f0x18_32 = 0;
                        v14->f0x20_64 = 0;
                        v19 = *(ptr_u *)&g_14875e8e0;
                        v20 = ((uint64_t)v14 - v19->f0x0_64) / v19->f0x8_32;
                        v21 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0x7f000000) | v20) + 0x1000000;
                        v22 = (v21 & 0x7f000000) != 0 ? v21 : (v20 & 0xffffff) | 0x1000000;
                        v23 = v19->f0x20_64;
                        v19->f0x10_32 = v19->f0x10_32 - 1;
                        v24 = v22 & 0xffffff;
                        for (;;) {
                            *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0xffffff) | (v22 & 0x7f000000);
                            v25 = v19->f0x20_64;
                            v26 = v23 == v25;
                            v19->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                            if (v23 != v25) {
                                v23 = v26 ? v23 : v25;
                            } else {
                                break;
                            }
                        }
                        if (v19->f0x18_64 != 0) {
                            sub_140189080(v19, v14);
                        }
                        v27 = a1->f0x54_32 - 1;
                        if (v27 != v10) {
                            v28 = (void *)a1->f0x58_64;
                            *(uint64_u *)(v28 + v13) = *(uint64_u *)(v28 + ((uint64_t)v27 << 3));
                            v12 = a1->f0x54_32 - 1;
                        }
                        a1->f0x54_32 = v12;
                        v10 = v10 - 1;
                        v11 = v12;
                        goto continue_b59;
                    }
                    rsi = 0;
                L_b31:
                    v29 = (struct s_14132c260_34 *)v14->f0x0_64;
                    v30 = (void *)v29->f0x20_64;
                    v31 = (uint32_t)sub_1433e6170(v29->f0x1c_32, v30, *(uint32_u *)&g_14ab5cdd0 * 60 + *(uint32_u *)&g_14ab5cdd4);
                    if (v14->f0x28_32 != v31) {
                        if ((uint8_t)rsi != 0) goto continue_b59;
                    } else {
                        v32 = (uint8_t)rsi | (v14->f0x10_64 != 0);
                        rsi = (rsi & 0xffffffffffffff00) | v32;
                        if (v32 != 0) goto continue_b59;
                    }
                    v33 = *(uint64_u *)&g_146df5b88;
                    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                    *(uint64_u *)&g_146df5b88 = v34;
                    v35 = v30 + (uint64_t)v31 * 24;
                    v36 = *(uint32_u *)(v35 + 12);
                    if (v36 == 0) {
                        v37 = 0;
                    } else {
                        v38 = *(ptr_u *)(v35 + 16);
                        v39 = 0;
                        v37 = 0;
                        do {
                            v40 = v38 + v39;
                            if (*(float_u *)(v40 + 4) >= (float)(int32_t)((uint32_t)v34 & 0x7fff) * 3.051851e-5f) {
                                v37 = *(uint16_u *)(v40 + 8);
                            }
                            v39 = v39 + 12;
                        } while (((uint64_t)v36 << 2) + ((uint64_t)v36 << 3) != v39);
                    }
                    v41 = v14->f0x1c_32;
                    if (v41 != 0) {
                        v42 = (void *)v14->f0x20_64;
                        *(uint64_u *)&local_2d8[48] = v34;
                        *(uint32_u *)&local_2d8[56] = v11;
                        *(uint32_u *)&local_2d8[40] = v31;
                        rsi = 0;
                        v43 = 0;
                        do {
                            v44 = *(ptr_u *)(v42 + (rsi << 3));
                            if ((uint16_t)sub_144f1fce0(*(uint16_u *)(*(uint64_u *)v44 + 76), 0) == v37) {
                                *(ptr_u *)(local_2d8 + ((int64_t)v43 << 3) + 96) = v44;
                                v43 = v43 + 1;
                            }
                            rsi = rsi + 1;
                        } while (v41 != rsi);
                        v45 = *(uint32_u *)&local_2d8[40];
                        v11 = *(uint32_u *)&local_2d8[56];
                        v46 = *(uint64_u *)&local_2d8[48];
                        if (v43 >= 1) {
                            v14->f0x28_32 = v45;
                            v47 = (uint64_t)(uint32_t)v46 * 0x5cdcfaa7 + (v46 >> 32);
                            *(uint64_u *)&g_146df5b88 = v47;
                            v14->f0x10_64 = *(uint64_u *)(local_2d8 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v47 & 0x7fff) * 3.0517578e-5f * (float)v43) << 3) + 96);
                        }
                    }
                    a1 = *(ptr_u *)&local_2d8[32];
                    v9 = *(ptr_u *)&local_2d8[64];
                continue_b59:
                    v48 = v10 + 1;
                    v10 = v48;
                } while (v10 < v11);
            }
            v49 = a1->f0x60_32;
            v50 = (void *)a1->f0x68_64;
            v51 = v49 << 4;
            if (v51 == 0) {
                v52 = 0;
            } else {
                v52 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v52 >> 4) * 208 + (v52 & 0xf)))) break;
                    v53 = v52 + 1;
                    if (v51 == v53) {
                        v52 = v51;
                        break;
                    }
                    v52 = v53;
                }
            }
            v54 = (uint64_t)(v49 & 0xfffffff) * 208;
            *(uint64_u *)&local_2d8[56] = v54;
            v55 = (uint64_t)(v52 >> 4) * 208 + (v52 & 0xf) * 12;
            if (v55 != v54) {
                *(uint64_u *)&local_2d8[56] = *(uint64_u *)&local_2d8[56] + 16;
                *(ptr_u *)&local_2d8[72] = v50;
                v56 = v55 + 16;
                do {
                    v57 = v50 + v56;
                    v58 = *(uint32_u *)v57;
                    sub_140073530(local_278, *(uint32_u *)(v57 + 4), *(uint32_u *)(v57 + 8));
                    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_278[8]) == 0) {
                        v59 = a1->f0x60_32;
                        if (v59 != 0) {
                            v60 = (void *)a1->f0x68_64;
                            v61 = (uint8_t)v58 & 0x7f;
                            v62 = v58 >> 7;
                            for (;;) {
                                v63 = v62 & (v59 - 1);
                                v64 = v60 + (uint64_t)v63 * 208;
                                v65 = *(uint128_t *)v64;
                                v66 = movemask8x16(v_eq8x16(v65, v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v66 != 0) {
                                    v67 = (uint16_t)v66;
                                    do {
                                        v68 = ctz32(v67);
                                        if (*(uint32_u *)(v64 + 16 + (uint64_t)v68 * 12) != v58) goto continue_14132c7ad;
                                        a1 = *(ptr_u *)&local_2d8[32];
                                        v69 = (v63 << 4) | v68;
                                        if (v69 == -1) goto break_b93;
                                        v70 = v69 >> 4;
                                        *(uint32_u *)&local_2d8[48] = v52;
                                        v71 = v70;
                                        v72 = v68 & 0xf;
                                        v73 = v59;
                                        for (;;) {
                                            v74 = v70;
                                            v75 = v74 * 208;
                                            v76 = v60 + v75;
                                            v77 = *(uint128_t *)v76;
                                            v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                                            v79 = v78 == 0 ? 16 : ctz32(v78);
                                            if (v70 != v71) {
                                                if (v79 == 0) break;
                                                *(ptr_u *)&local_2d8[40] = v60;
                                                v80 = v76 + 16;
                                                v81 = 0;
                                                while ((v82 = (v80->f0x0_32 >> 7) & (uint32_t)(v73 + 0x1ffffff), (v71 < v82 ? (uint32_t)v73 : 0) + (v71 - v82) > (v70 < v82 ? (uint32_t)v73 : 0) + (v70 - v82))) {
                                                    v81 = v81 + 1;
                                                    if (v79 == v81) {
                                                        v83 = v79;
                                                        a1 = *(ptr_u *)&local_2d8[32];
                                                        v60 = *(ptr_u *)&local_2d8[40];
                                                        v52 = *(uint32_u *)&local_2d8[48];
                                                        v50 = *(ptr_u *)&local_2d8[72];
                                                        goto L_b90;
                                                    }
                                                    v80 = (void *)v80 + 12;
                                                }
                                                v84 = v72;
                                                a1 = *(ptr_u *)&local_2d8[32];
                                                v50 = *(ptr_u *)&local_2d8[72];
                                                v52 = *(uint32_u *)&local_2d8[48];
                                                v85 = *(uint64_u *)&local_2d8[40] + (uint64_t)v71 * 208;
                                                *(uint8_t *)(v84 + v85) = *(uint8_t *)(v76 + v81);
                                                v86 = (void *)(v85 + v84 * 12);
                                                *(uint32_u *)(v86 + 24) = v80->f0x8_32;
                                                *(uint64_u *)(v86 + 16) = v80->f0x0_64;
                                                v60 = (void *)a1->f0x68_64;
                                                v76 = v60 + v75;
                                                v87 = *(uint128_t *)v76;
                                                v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                                v83 = v88 == 0 ? 16 : ctz32(v88);
                                            } else {
                                                v83 = v79;
                                                v81 = v72;
                                            }
                                            v89 = v83 - 1;
                                            if (v89 != (uint32_t)v81) {
                                                v90 = (uint32_t)v81;
                                                *(uint8_t *)(v76 + v90) = *(uint8_t *)(v76 + v89);
                                                v91 = v76 + (uint64_t)v89 * 12;
                                                v92 = v76 + v90 * 12;
                                                *(uint32_u *)(v92 + 24) = *(uint32_u *)(v91 + 24);
                                                *(uint64_u *)(v92 + 16) = *(uint64_u *)(v91 + 16);
                                                v60 = (void *)a1->f0x68_64;
                                                v71 = v74;
                                                v72 = v89;
                                            } else {
                                                v71 = v74;
                                                v72 = v81;
                                            }
                                        L_b90:
                                            if ((uint32_t)v83 != 16) break;
                                            v93 = a1->f0x60_32;
                                            v70 = (v70 + 1) & (v93 - 1);
                                            v73 = v93;
                                        }
                                        v9 = *(ptr_u *)&local_2d8[64];
                                        *(uint8_t *)(v60 + (uint64_t)v71 * 208 + v72) = 128;
                                        a1->f0x64_32 = a1->f0x64_32 - 1;
                                        goto break_b93;
                                    continue_14132c7ad:
                                        v94 = (v67 - 1) & v67;
                                        v67 = v94;
                                    } while (v67 != 0);
                                }
                                if (movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0)) != 0) {
                                    a1 = *(ptr_u *)&local_2d8[32];
                                    break;
                                }
                                v62 = v63 + 1;
                            }
                        }
                    }
                break_b93:
                    if (v52 == v51) {
                        v95 = v51;
                        goto continue_b101;
                    }
                    v95 = v52 + 1;
                    for (;;) {
                        if (v95 >= v51) {
                            if (v95 == v51) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)(v95 >> 4) * 208 + (v95 & 0xf)))) goto continue_b101;
                        v95 = v95 + 1;
                    }
                    v95 = v51;
                continue_b101:
                    v56 = (uint64_t)(v95 >> 4) * 208 + (v95 & 0xf) * 12 + 16;
                    v52 = v95;
                } while (v56 != *(uint64_u *)&local_2d8[56]);
            }
            v96 = a1->f0x34_32;
            v97 = v96;
            for (;;) {
                v98 = v96 - 1;
                if (v98 < 0) break;
                v99 = (uint64_t)(uint32_t)v98 << 3;
                v100 = *(ptr_u *)(a1->f0x38_64 + v99);
                v101 = v100->f0x10_32;
                if (v101 != 0x1ffff) {
                    v102 = *(ptr_u *)&g_14abbe2e8;
                    v103 = v101 & 0x1ffff;
                    v104 = *(uint32_u *)(v102->f0x28_64 + ((uint64_t)v103 << 2));
                    if ((~v104 & v102->f0x30_32) == 0 && (v104 & 0x7fe0000) == (v101 & 0xfffe0000)) {
                        v105 = (void *)v102->f0x0_64;
                        if (v105 != NULL) {
                            v106 = v105 + v103 * v102->f0x8_32;
                            if ((uint8_t)sub_144e3f9a0(*(uint32_u *)(v106 + 156)) == 0 || v100->f0x1a_8 != 0) {
                                v96 = v98;
                                goto continue_b120;
                            }
                            v107 = (struct s_14132c260_40 *)sub_141b976b0(v100, 0);
                            if (v107 != NULL && v107->f0x4e_8 == 1) {
                                sub_1433f2780(a1, v100->f0x0_64, (uint8_t)((v107->f0x50_32 >> 9) & 1));
                                v96 = a1->f0x34_32;
                                goto continue_b120;
                            }
                            v108 = v100->f0x0_64;
                            if ((uint8_t)sub_1433ef850(a1->f0x24_32, a1->f0x28_64, v108, v100->f0xc_32) != 0) {
                                v96 = v98;
                                goto continue_b120;
                            }
                            sub_14588bf50(a1, (uint32_t)v98);
                            v109 = *(ptr_u *)&g_149e44ec8;
                            v110 = v109->f0x4_32;
                            if (v110 == 0) {
                                v96 = v98;
                                goto continue_b120;
                            }
                            *(uint64_u *)&local_2d8[40] = v108;
                            v111 = (void *)v109->f0x8_64;
                            v112 = 0;
                            v113 = 0;
                            do {
                                v114 = *(ptr_u *)(v111 + v112);
                                if ((uint8_t)sub_144fcadf0(v114->f0x44_32, v114->f0x48_64, v106) != 0) {
                                    v113 = v113 | (uint8_t)sub_1433f2890(a1, *(uint64_u *)&local_2d8[40], v114);
                                }
                                v112 = v112 + 8;
                            } while ((uint64_t)v110 << 3 != v112);
                            v9 = *(ptr_u *)&local_2d8[64];
                            if ((v113 & 1) == 0) {
                                v96 = v98;
                            } else {
                                v96 = a1->f0x34_32;
                            }
                            goto continue_b120;
                        }
                    }
                }
                v115 = *(ptr_u *)&g_14875e8d0;
                v116 = ((uint64_t)v100 - v115->f0x0_64) / v115->f0x8_32;
                v117 = ((*(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2)) & 0x7f000000) | v116) + 0x1000000;
                v118 = (v117 & 0x7f000000) != 0 ? v117 : (v116 & 0xffffff) | 0x1000000;
                v119 = v115->f0x20_64;
                v115->f0x10_32 = v115->f0x10_32 - 1;
                v120 = v118 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v115->f0x28_64 + (v120 << 2)) = ((uint32_t)v119 & 0xffffff) | (v118 & 0x7f000000);
                    v121 = v115->f0x20_64;
                    v122 = v119 == v121;
                    v115->f0x20_64 = v122 ? ((v119 & 0xffffffff00000000) + 0x100000000) | v120 : v121;
                    if (v119 != v121) {
                        v119 = v122 ? v119 : v121;
                    } else {
                        break;
                    }
                }
                if (v115->f0x18_64 != 0) {
                    sub_140189080(v115, v100);
                }
                v123 = a1->f0x34_32;
                if (v123 != v97) {
                    v124 = (void *)a1->f0x38_64;
                    *(uint64_u *)(v124 + v99) = *(uint64_u *)(v124 + ((uint64_t)(v123 - 1) << 3));
                    v97 = a1->f0x34_32;
                }
                a1->f0x34_32 = v97 - 1;
                v96 = v98;
            continue_b120:
                v97 = v96;
            }
            sub_1453ff2a0(a1);
            sub_144f8c5c0(local_278);
            v125 = a1->f0x34_32;
            if (v125 != 0) {
                v126 = *(uint128_t *)local_278;
                v127 = 0;
                v128 = v125;
                do {
                    v129 = *(ptr_u *)(a1->f0x38_64 + (v127 << 3));
                    if (v129 == NULL) goto continue_b137;
                    v130 = (struct s_14132c260_45 *)v129->f0x0_64;
                    if ((uint8_t)sub_1453ff470(v130->f0x70_32) != 0 || v129->f0x19_8 != 0) goto continue_b137;
                    v131 = v129->f0x14_32;
                    sub_144f92060(v130, &local_288);
                    v132 = *(ptr_u *)&local_2d8[32];
                    v133 = v132->f0x34_32;
                    v134 = v_fsub32x4(local_288, v126);
                    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v128 = v133;
                        goto continue_b137;
                    }
                    v137 = (struct s_14132c260_45 *)v129->f0x0_64;
                    if ((uint8_t)sub_1433f29a0(v133, v132->f0x38_64, v137) != 0) {
                        a1 = *(ptr_u *)&local_2d8[32];
                        sub_1414dc920(a1, v137);
                        break;
                    }
                    v128 = v133;
                continue_b137:
                    a1 = *(ptr_u *)&local_2d8[32];
                    v127 = v127 + 1;
                } while (v127 < v128);
            }
            v138 = a1->f0x44_32;
            if (v138 == 0) {
                sub_140465670(v9);
                return;
            }
            v139 = 12;
            v140 = v138;
            v141 = 0;
            do {
                v142 = a1->f0x48_64 + v139;
                if (*(uint8_t *)v142 != 1) goto continue_b150;
                v143 = *(uint32_u *)(v142 - 4);
                if (v143 != 0x1ffff) {
                    v144 = *(ptr_u *)&g_14abbe2e8;
                    v145 = v143 & 0x1ffff;
                    v146 = *(uint32_u *)(v144->f0x28_64 + ((uint64_t)v145 << 2));
                    if ((~v146 & v144->f0x30_32) == 0 && (v146 & 0x7fe0000) == (v143 & 0xfffe0000)) {
                        v147 = (void *)v144->f0x0_64;
                        if (v147 != NULL) {
                            v148 = v147 + v145 * v144->f0x8_32;
                            v149 = *(uint8_t *)(v148 + 48);
                            v150 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v149 << 3));
                            v151 = (uint32_t)(((uint64_t)v148 - v150->f0x0_64) / v150->f0x8_32) << 2;
                            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v149 << 4)) + ((uint64_t)(v151 >> 5) << 2)) >> (v151 & 0x1f)) & 1) goto continue_b150;
                        }
                    }
                }
                v152 = *(ptr_u *)(v142 - 12);
                if ((uint8_t)sub_1453ff470(v152->f0x70_32) != 0) goto continue_b150;
                if ((uint8_t)sub_1433f29a0(a1->f0x34_32, a1->f0x38_64, v152) == 0) goto continue_b150;
                if ((uint8_t)sub_1433f29f0(v152) == 0) {
                    sub_1414dc920(a1, v152);
                    break;
                }
                v140 = a1->f0x44_32;
            continue_b150:
                v141 = v141 + 1;
                v139 = v139 + 16;
            } while (v141 < v140);
            sub_140465670(v9);
            return;
        }
        v153 = a1->f0x78_32;
        v154 = v1 == v153;
        a1->f0x78_32 = v154 ? v1 + 0x10000 : v153;
        if (v1 != v153) {
            v1 = v154 ? v2 : (uint64_t)v153;
            continue;
        }
        v155 = ((uint32_t)a1->f0x88_64 >> 7) & 0xffffff;
        if (v155 != 0) {
            v156 = a1->f0x88_64;
            v157 = v155;
            for (;;) {
                if (v156 < 4294967296) {
                    pause();
                    v156 = a1->f0x88_64;
                } else {
                    v158 = a1->f0x88_64;
                    v159 = v156 == v158;
                    a1->f0x88_64 = v159 ? v156 + -4294967296 : v158;
                    v160 = v159 ? v156 : v158;
                    if (v156 == v160) goto L_b17;
                    v156 = v160;
                }
                if (v157 == 1) break;
                v157 = v157 - 1;
            }
        }
        v161 = a1->f0x88_64;
        do {
            *(uint64_u *)local_278 = v161;
            for (; v161 <= 4294967295; v161 = *(uint64_u *)local_278) {
                if ((uint8_t)sub_140006180((void *)a1 + 136, 1, local_278) != 0) goto L_b17;
            }
            v162 = a1->f0x88_64;
            v163 = v161 == v162;
            a1->f0x88_64 = v163 ? v161 + -4294967296 : v162;
            v161 = v163 ? v161 : v162;
        } while (*(uint64_u *)local_278 != (uint64_t)v161);
    L_b17:
        v1 = v2;
    }
}
