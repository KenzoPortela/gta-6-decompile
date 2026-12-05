#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453cc7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140019db0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/14011ca90.h"
#include "unsorted/14011cb40.h"
#include "unsorted/1407a2a50.h"
#include "unsorted/1407a2a80.h"
#include "unsorted/1407a2e10.h"
#include "unsorted/142085f50.h"
#include "unsorted/143253de0.h"
#include "unsorted/143285830.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f87be0.h"
#include "unsorted/1453cd440.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/145ed7dc0.h"

void sub_1453cc7d0(void)
{
    uint64_t v1, v2, v4, v6, v8, v9, v12, v17, v18, v19, v23, v44, v46, v67, v68, v69, v70, v76, v77,
        v78, v79, v83, v84, v85, v87, v88, v94, v95, v97, v98, v100, v102, v103, v105, v107, v109, v111,
        v112, v118, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138;
    uint32_t v3, v7, v16, v20, v36, v37, v38, v39, v40, v42, v43, v45, v48, v49, v50, v51, v52, v53, v54,
        v55, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v71, v73, v74, v75, v81, v82, v86, v89,
        v90, v91, v92, v93, v96, v101, v104, v106, v108, v110, v113, v114, v115, v116, v117, v119, v120;
    uint8_t v5, v14, v15, v35, v41, v56, v80;
    void *v10, *v11, *v21, *v24, *v26, *v72;
    struct s_1453cc7d0_36 *v13;
    uint128_t v22, v25, v27, v28, v29, v30, v31, v32, v33, v47, v99;
    float v34;
    uint8_t local_15f8[80];
    uint8_t local_159c[52];
    uint8_t local_1568[12];
    uint128_t local_1558;
    uint128_t local_1548;
    uint8_t local_1538[8];
    uint8_t local_1528[3264];
    uint8_t local_6a0[8];
    uint8_t local_698[16];
    uint8_t local_684[1516];

    __chkstk();
    v1 = *(uint64_u *)&g_14a94d9f0;
    *(uint64_u *)local_1538 = 8;
    *(uint64_u *)local_1528 = 0x8080808080808080;
    *(uint64_u *)&local_1528[8] = 0x8080808080808080;
    *(uint64_u *)&local_1528[464] = 0x8080808080808080;
    *(uint64_u *)&local_1528[472] = 0x8080808080808080;
    *(uint64_u *)&local_1528[928] = 0x8080808080808080;
    *(uint64_u *)&local_1528[936] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1392] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1400] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1856] = 0x8080808080808080;
    *(uint64_u *)&local_1528[1864] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2320] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2328] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2784] = 0x8080808080808080;
    *(uint64_u *)&local_1528[2792] = 0x8080808080808080;
    *(uint64_u *)&local_1528[3248] = 0x8080808080808080;
    *(uint64_u *)&local_1528[3256] = 0x8080808080808080;
    *(uint64_u *)&local_159c[12] = sub_144e3bfa0(v1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v3 = *(uint32_u *)v2;
    if (((uint8_t)v3 & 6) != 0) {
        v4 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(uint32_u *)v2;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) == 0) {
            v4 = 88;
        } else {
            v4 = 92;
        }
    }
    v6 = (int64_t)*(int32_u *)(g_14a210cb8 + v4) << 4;
    v7 = *(uint32_u *)(g_14999e474 + v6);
    if (v7 != 0) {
        v8 = *(uint64_u *)(g_14999e478 + v6);
        v9 = *(uint64_u *)&local_159c[12];
        *(uint64_u *)&local_159c[20] = v8 + ((uint64_t)v7 << 3);
        *(uint64_u *)&local_159c[36] = v9 + 1472;
        do {
            *(uint64_u *)&local_159c[28] = v8;
            v10 = *(ptr_u *)v8;
            v11 = v10 + 192;
            *(ptr_u *)&local_159c[44] = v10;
            v12 = 0;
            do {
                v13 = *(ptr_u *)&local_159c[44];
                v14 = (uint8_t)v12 >> 3;
                v15 = (uint8_t)v12 & 7;
                *(uint8_t *)&local_15f8[35] = v14;
                v16 = v13->f0xd38_32;
                v17 = (((uint32_t)v12 & 7) << 16) + (uint64_t)v14;
                v18 = (((uint64_t)v16 + 0x651e95c4d06fbfb1) ^ v17) * 0x9ddfea08eb382d69;
                v19 = ((v18 >> 47) ^ (v17 ^ v18)) * 0x9ddfea08eb382d69;
                v20 = ((uint32_t)(v19 >> 47) ^ (uint32_t)v19) * 0xeb382d69;
                v21 = v11 + (v12 << 5);
                v22 = *(uint128_t *)v21;
                local_1558 = *(uint128_t *)(v21 + 16);
                local_1548 = v22;
                v23 = sub_144f87e50(&local_1548, &local_1558, *(uint64_u *)&local_159c[36]);
                v24 = *(ptr_u *)&local_159c[12];
                *(uint64_u *)&local_15f8[40] = v16;
                *(uint32_u *)&local_15f8[36] = v20;
                v25 = *(uint128_t *)(v24 + 240);
                v26 = v11 + (((uint32_t)v12 & 0xff) << 5);
                v27 = *(uint32_u *)(v26 + 4);
                v28 = *(uint32_u *)(v26 + 20);
                v29 = v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v26, 4, 1, 6, 3);
                v30 = v_shuffle32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v26 + 16), 4, 1, 6, 3);
                *(uint32_u *)local_159c = v16;
                *(uint32_u *)&local_159c[4] = v20;
                *(uint8_t *)&local_159c[8] = v15;
                *(uint8_t *)&local_159c[9] = v14;
                v31 = v_fsub32x4(v25, v_fmin_x86_32x4(v30, v_fmax_x86_32x4(v29, v25)));
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = !(40000.0f > v34) | (!(256.0f > v34) & ((uint32_t)v23 == 0));
                sub_1453cd440(&g_1487b3358, local_6a0, local_159c);
                v36 = *(uint32_u *)&local_698[12];
                if (((v36 == 255) & v35) != 0) goto continue_1453ccad3;
                if (*(uint32_u *)&local_1538[4] >= 64) goto continue_1453ccad3;
                v37 = *(uint32_u *)&local_15f8[36];
                v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                v40 = (v39 >> 16) ^ v39;
                v41 = (uint8_t)v40 & 0x7f;
                v42 = *(uint32_u *)local_1538;
                if (v42 == 0) {
                    __trap("bp");
                }
                v43 = v40 >> 7;
                v44 = __clobbered_r11;
                for (;;) {
                    v45 = v43 & (v42 - 1);
                    v46 = (uint64_t)local_1528 + (uint64_t)v45 * 464;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v47));
                    if (v48 != 0) {
                        v49 = (uint16_t)v48;
                        for (;;) {
                            v50 = ctz32(v49);
                            v44 = (uint64_t)v50 * 9 + (uint64_t)v50 * 18 + v50;
                            if (*(uint32_u *)(v46 + 16 + v44) == v37) {
                                v51 = v42 << 4;
                                v52 = v50 | (v45 << 4);
                                if (v52 == v51) {
                                    v53 = v51;
                                    v54 = *(uint64_u *)&local_15f8[40];
                                    v55 = *(uint32_u *)&local_15f8[36];
                                    v56 = *(uint8_t *)&local_15f8[35];
                                    goto break_b23;
                                }
                                v57 = v52;
                                do {
                                    if (sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v57 >> 4) * 464 + (v57 & 0xf)))) goto continue_1453cd209;
                                    v53 = v57;
                                    v54 = *(uint64_u *)&local_15f8[40];
                                    v55 = *(uint32_u *)&local_15f8[36];
                                    v56 = *(uint8_t *)&local_15f8[35];
                                    goto break_b23;
                                continue_1453cd209:
                                    v58 = v57 + 1;
                                    v57 = v58;
                                } while (v51 != v57);
                                v53 = v51;
                                v54 = *(uint64_u *)&local_15f8[40];
                                v55 = *(uint32_u *)&local_15f8[36];
                                v56 = *(uint8_t *)&local_15f8[35];
                                goto break_b23;
                            }
                            v59 = (v49 - 1) & v49;
                            if (v59 == 0) break;
                            v49 = v59;
                        }
                    }
                    v60 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                    if (v60 == 0) goto continue_1453cd193;
                    v61 = *(uint32_u *)&local_1538[4];
                    if (v61 == v42 * 1392 / 100) {
                        __trap("bp");
                    }
                    v62 = ctz32(v60);
                    v63 = v42 << 4;
                    *(uint8_t *)(v46 + v62) = v41;
                    v64 = (v45 << 4) | v62;
                    *(uint32_u *)&local_1538[4] = v61 + 1;
                    if (v64 == v63) {
                        v53 = v63;
                        v54 = *(uint64_u *)&local_15f8[40];
                        v56 = *(uint8_t *)&local_15f8[35];
                    } else {
                        v56 = *(uint8_t *)&local_15f8[35];
                        v65 = v64;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v65 >> 4) * 464 + (v65 & 0xf)))) {
                                v53 = v65;
                                break;
                            }
                            v66 = v65 + 1;
                            if (v63 == v66) {
                                v53 = v63;
                                break;
                            }
                            v65 = v66;
                        }
                        v54 = *(uint64_u *)&local_15f8[40];
                    }
                    v67 = v53 & 0xf;
                    v68 = (uint64_t)(v53 >> 4) * 464 + (uint64_t)local_1528 + (v67 * 9 + v67 * 18 + v67);
                    *(uint32_u *)(v68 + 16) = v37;
                    *(uint64_u *)(v68 + 20) = 0;
                    *(uint16_u *)(v68 + 28) = 0;
                    *(uint32_u *)(v68 + 32) = 0x7f7fffff;
                    *(uint8_t *)(v68 + 36) = 0;
                    *(uint32_u *)(v68 + 40) = 0;
                    v55 = v37;
                    break;
                continue_1453cd193:
                    v43 = v45 + 1;
                }
            break_b23:
                v69 = v53 & 0xf;
                v70 = (uint64_t)(v53 >> 4) * 464 + (uint64_t)local_1528 + (v69 * 9 + v69 * 18 + v69);
                *(uint32_u *)(v70 + 20) = v54;
                *(uint32_u *)(v70 + 24) = v55;
                *(uint8_t *)(v70 + 28) = v15;
                *(uint8_t *)(v70 + 29) = v56;
                *(float_u *)(v70 + 32) = v34;
                *(uint8_t *)(v70 + 36) = v35 & (v36 != 255);
                *(uint32_u *)(v70 + 40) = 0;
            continue_1453ccad3:
                v12 = v12 + 1;
            } while (v12 != 64);
            v8 = *(uint64_u *)&local_159c[28] + 8;
        } while (v8 != *(uint64_u *)&local_159c[20]);
    }
    v71 = *(uint32_u *)&g_1487b33a0;
    v72 = *(ptr_u *)&g_1487b33a8;
    v73 = v71 << 4;
    if (v73 != 0) {
        v74 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 336 + (v74 & 0xf)))) break;
            v75 = v74 + 1;
            if (v73 == v75) {
                v74 = v73;
                break;
            }
            v74 = v75;
        }
    } else {
        v74 = 0;
    }
    v76 = (uint64_t)(v71 & 0xfffffff) * 336;
    v77 = (uint64_t)(v74 >> 4) * 336 + (v74 & 0xf) * 20;
    if (v77 != v76) {
        v78 = v77 + 16;
        for (;;) {
            v79 = (uint64_t)v72 + 4 + v78;
            *(uint128_t *)&local_15f8[64] = *(uint128_u *)v79;
            v80 = *(uint8_t *)&local_15f8[76];
            if (v80 == 0) {
                v81 = *(uint32_u *)&local_15f8[68];
                if ((uint32_t)sub_143287530(local_1538, v81) == -1) {
                    *(uint32_u *)&local_15f8[56] = *(uint32_u *)(v79 + 8);
                    *(uint64_u *)&local_15f8[48] = *(uint64_u *)v79;
                    sub_145ed7dc0(local_1538, local_6a0, &local_15f8[68]);
                    v82 = *(uint32_u *)&local_698[4];
                    v83 = v82 & 0xf;
                    v84 = (uint64_t)(v82 >> 4) * 464 + *(uint64_u *)local_6a0 + (v83 * 9 + v83 * 18 + v83);
                    *(uint32_u *)(v84 + 28) = *(uint32_u *)&local_15f8[56];
                    *(uint64_u *)(v84 + 20) = *(uint64_u *)&local_15f8[48];
                    *(uint32_u *)(v84 + 32) = 0xbf800000;
                    *(uint8_t *)(v84 + 36) = 1;
                    *(uint32_u *)(v84 + 40) = 0;
                }
                v85 = sub_1432875f0(v81);
                if ((uint32_t)v85 != -1) {
                    sub_1432876b0((uint32_t)v85);
                }
            } else {
                *(uint32_u *)&local_15f8[56] = *(uint32_u *)(v79 + 8);
                *(uint64_u *)&local_15f8[48] = *(uint64_u *)v79;
                sub_145ed7dc0(local_1538, local_6a0, &local_15f8[68]);
                v86 = *(uint32_u *)&local_698[4];
                v87 = v86 & 0xf;
                v88 = (uint64_t)(v86 >> 4) * 464 + *(uint64_u *)local_6a0 + (v87 * 9 + v87 * 18 + v87);
                *(uint32_u *)(v88 + 28) = *(uint32_u *)&local_15f8[56];
                *(uint64_u *)(v88 + 20) = *(uint64_u *)&local_15f8[48];
                *(uint32_u *)(v88 + 32) = 0xbf800000;
                *(uint8_t *)(v88 + 36) = 0;
                *(uint32_u *)(v88 + 40) = v80;
            }
            if (v74 != v73) {
                v89 = v74 + 1;
                for (;;) {
                    if (v89 >= v73) {
                        if (v89 == v73) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v89 >> 4) * 336 + (v89 & 0xf)))) goto L_b114;
                    v89 = v89 + 1;
                }
                v89 = v73;
            } else {
                v89 = v73;
            }
        L_b114:
            v78 = (uint64_t)(v89 >> 4) * 336 + (v89 & 0xf) * 20 + 16;
            if (v78 == v76 + 16) break;
            v74 = v89;
        }
    }
    v90 = *(uint32_u *)local_1538;
    *(uint32_u *)local_6a0 = 64;
    v91 = v90 << 4;
    if (v91 == 0) {
        v92 = 0;
    } else {
        v92 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v92 >> 4) * 464 + (v92 & 0xf)))) break;
            v93 = v92 + 1;
            if (v91 == v93) {
                v92 = v91;
                break;
            }
            v92 = v93;
        }
    }
    v94 = (uint64_t)(v90 & 0xfffffff) * 464;
    v95 = (uint64_t)(v92 >> 4) * 464 + (v92 & 0xf) * 28;
    if (v95 == v94) {
        v96 = 0;
    } else {
        v97 = v95 + 16;
        v96 = 0;
        do {
            v98 = (uint64_t)&local_1528[4] + v97;
            v99 = *(uint128_u *)v98;
            v100 = (uint64_t)local_698 + (uint64_t)v96 * 24;
            *(uint64_u *)(v100 + 16) = *(uint64_u *)(v98 + 16);
            *(uint128_u *)v100 = v99;
            if (v92 == v91) {
                v101 = v91;
                goto continue_b38;
            }
            v101 = v92 + 1;
            for (;;) {
                if (v101 >= v91) {
                    if (v101 == v91) {
                        v101 = v91;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_1528 + (uint64_t)(v101 >> 4) * 464 + (v101 & 0xf)))) break;
                v101 = v101 + 1;
            }
        continue_b38:
            v96 = v96 + 1;
            v97 = (uint64_t)(v101 >> 4) * 464 + (v101 & 0xf) * 28 + 16;
            v92 = v101;
        } while (v97 != v94 + 16);
    }
    v102 = v96;
    *(uint32_u *)&local_6a0[4] = v96;
    sub_1407a2e10(local_698, local_15f8 + v102 * 24 + 3936, v102);
    v103 = sub_1407a2a50();
    v104 = *(uint32_u *)(v103 + 8);
    v105 = *(uint32_u *)&g_14a210d10;
    *(uint128_t *)&local_15f8[64] = 0;
    *(uint32_u *)(g_1487b53dc + ((v105 << 11) + (v105 << 3))) = 0;
    v106 = *(uint32_u *)&local_6a0[4];
    if (v106 != 0) {
        v107 = 0;
        v108 = 0;
        do {
            v109 = (uint64_t)local_15f8 + v107;
            if (*(uint8_t *)(v109 + 3952) != 0) {
                v110 = 255;
                goto continue_b49;
            }
            if (v108 > 3) {
                v110 = 255;
                goto continue_b49;
            }
            v111 = (uint64_t)v108 << 2;
            v112 = (uint64_t)local_15f8 + v111 + 64;
            v113 = *(uint32_u *)v112;
            v114 = *(uint32_u *)(v103 + v111 + 12);
            if (v113 >= v114) {
                v115 = v113;
                v110 = 255;
            } else {
                v116 = v113 + 1;
                *(uint32_u *)v112 = v116;
                v115 = v116;
                v110 = v104;
            }
            if (v115 == v114) {
                v108 = v108 + 1;
                v104 = v104 >> 1;
            }
        continue_b49:
            v117 = *(uint32_u *)(v109 + 3956);
            v118 = (uint64_t)local_684 + v107;
            v119 = *(uint32_u *)(v118 - 12);
            *(uint64_u *)local_1568 = *(uint64_u *)(v118 - 20);
            *(uint32_u *)&local_1568[8] = v119;
            sub_1407a2a80(local_1568, v117 != 0 ? v117 : v110);
            v107 = v107 + 24;
        } while (((uint64_t)v106 << 3) + ((uint64_t)v106 << 4) != v107);
    }
    v120 = *(uint32_u *)local_1538;
    if (v120 == 0) {
        return;
    }
    v121 = 0;
    do {
        v122 = (uint64_t)local_15f8 + v121;
        v123 = v122 + 208;
        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
            *(uint8_t *)v123 = 128;
        }
        v124 = v122 + 209;
        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
            *(uint8_t *)v124 = 128;
        }
        v125 = v122 + 210;
        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
            *(uint8_t *)v125 = 128;
        }
        v126 = v122 + 211;
        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
            *(uint8_t *)v126 = 128;
        }
        v127 = v122 + 212;
        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
            *(uint8_t *)v127 = 128;
        }
        v128 = v122 + 213;
        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
            *(uint8_t *)v128 = 128;
        }
        v129 = v122 + 214;
        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
            *(uint8_t *)v129 = 128;
        }
        v130 = v122 + 215;
        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
            *(uint8_t *)v130 = 128;
        }
        v131 = v122 + 216;
        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
            *(uint8_t *)v131 = 128;
        }
        v132 = v122 + 217;
        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
            *(uint8_t *)v132 = 128;
        }
        v133 = v122 + 218;
        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
            *(uint8_t *)v133 = 128;
        }
        v134 = v122 + 219;
        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
            *(uint8_t *)v134 = 128;
        }
        v135 = v122 + 220;
        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
            *(uint8_t *)v135 = 128;
        }
        v136 = v122 + 221;
        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
            *(uint8_t *)v136 = 128;
        }
        v137 = v122 + 222;
        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
            *(uint8_t *)v137 = 128;
        }
        v138 = v122 + 223;
        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
            *(uint8_t *)v138 = 128;
        }
        v121 = v121 + 464;
    } while ((uint64_t)v120 * 464 != v121);
    return;
}
