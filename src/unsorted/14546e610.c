#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546e610.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14000a040.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1404cf920.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/142374c10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1452d0140.h"
#include "unsorted/145321940.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456ed2e0.h"
#include "unsorted/1456ed450.h"

int64_t sub_14546e610(struct s_14546e610_0 *a1)
{
    float v1, v211, v216, v217;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v47, v72, v76, v87, v91, v101, v121, v152,
        v156, v172, v199, v200, v202, v204, v205, v206, v207, v208, v209, v210, v214, v219, v220, v221,
        v222;
    void *v3, *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v43, *v46, *v59, *v68, *v75, *v84, *v90, *v100, *v105, *v115, *v118, *v119, *v126,
        *v127, *v128, *v129, *v134, *v138, *v148, *v155, *v167, *v171, *v184, *v190, *v192, *v203;
    uint64_t v14, v18, v35, v39, v40, v63, v64, v65, v66, v67, v69, v70, v82, v83, v85, v96, v99, v106,
        v107, v108, v112, v113, v114, v116, v117, v124, v131, v132, v133, v135, v142, v143, v144, v149,
        v150, v162, v163, v178, v188, v196, v197, v198, v201, v223, v224;
    uint32_t v15, v16, v37, v38, v41, v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v60, v61, v62, v71, v73, v74, v77, v78, v79, v80, v81, v86, v88, v89, v92, v93, v94, v95, v97,
        v98, v102, v103, v104, v109, v110, v111, v120, v122, v123, v130, v136, v137, v139, v140, v141,
        v146, v151, v153, v154, v157, v158, v159, v160, v161, v164, v166, v168, v169, v170, v173, v174,
        v175, v176, v177, v179, v180, v181, v182, v183, v185, v186, v187, v189, v191, v193, v194, v195,
        v213, v226;
    struct s_14546e610_34 *v36;
    uint8_t v42, v125, v165, v212;
    struct s_140b127a0_1 *v145;
    bool v147, v218;
    struct s_14546e610_35 *v215;
    int64_t v225;
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint64_t local_3e8;
    uint8_t local_3e0[8];
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint32_t local_3c4;
    uint64_t local_3c0;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[96];
    uint8_t local_318[584];

    v1 = a1->f0x819c_f32;
    if ((uint8_t)sub_140b10890(a1->f0x0_32) == 0) {
        a1->f0x81a8_64 = 0;
        a1->f0x819c_32 = 0xbf800000;
        v2 = 0;
    } else if ((uint8_t)sub_140b108a0() == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 == NULL) {
            v4 = *(uint128_u *)((void *)a1 + 12);
            v5 = v_shuffle32x4(v_shuffle32x4(v4, v4, 0, 0, 1, 1), *(uint128_u *)&a1->f0x8_64, 4, 1, 2, 3);
            v6 = v_shuffle16x8(v5, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
            v7 = v_shuffle16x8(v_lshr32x4(v5, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
            v8 = v_fmul32x4(v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)((void *)a1 + 48), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v7, v7, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080)))), u128(0x3f0000003f000000, 0x3f0000003f000000));
            local_3a8 = v8;
        } else {
            local_388 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_388, &local_3a8);
            v8 = local_3a8;
        }
        v9 = *(uint128_u *)((void *)a1 + 0x81b4);
        v10 = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 0, 1, 1), *(uint128_u *)&a1->f0x81b0_64, 4, 1, 2, 3);
        v11 = v_shuffle16x8(v10, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15);
        v12 = v_shuffle16x8(v_lshr32x4(v10, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15);
        v13 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 1, 2, 0), v_fsub32x4(v_shuffle32x4(v12, v12, 0, 1, 2, 0), u128(0x5300008053000080, 0x5300008053000080))), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)local_378 = v_fsub32x4(v8, v13);
        *(uint128_t *)&local_378[16] = v_fadd32x4(v13, v8);
        *(uint128_t *)&local_378[32] = 0;
        *(uint64_u *)&local_378[80] = 0;
        *(uint64_u *)&local_378[88] = 0x600000000;
        sub_145321940(local_318);
        if (*(uint64_u *)&local_318[184] == 0) {
            *(ptr_u *)&local_318[184] = (void *)&g_14751f640;
        }
        v14 = *(uint64_u *)&g_149e52030;
        *(uint32_u *)&local_318[176] = 320;
        sub_1404cfaa0(local_318, v14, local_378, 64, &g_14aad4060, 1, 1, 14, 2, 2);
        sub_1452d0140((uint8_t)*(uint32_u *)&local_318[108], *(uint64_u *)&local_318[576]);
        v15 = a1->f0x8188_32 * 1392;
        local_3d8 = (uint64_t)&a1->f0x8188_32;
        if (v15 < 3200) {
            sub_1456ed450(local_3d8, 32);
        }
        if (*(int32_u *)&g_147520050 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147520050);
            if (*(uint32_u *)&g_147520050 == -1) {
                *(uint128_u *)&g_147520040 = 0;
                atexit(sub_142374c10);
                sub_1455db934(&g_147520050);
            }
        }
        v16 = *(uint32_u *)&g_147520040;
        if (v16 == 0) {
            *(uint32_u *)&g_147520044 = 0;
            sub_1456ed2e0(32);
        } else {
            v17 = *(ptr_u *)&g_147520048;
            v18 = 0;
            do {
                v19 = v17 + v18;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v19 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v19 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v19 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v19 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v19 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v19 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v19 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v19 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v19 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v19 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v19 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v19 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v19 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v19 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v19 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v18 = v18 + 144;
            } while (((uint64_t)v16 << 4) + ((uint64_t)v16 << 7) != v18);
            *(uint32_u *)&g_147520044 = 0;
            if (v16 * 1392 < 3200) {
                sub_1456ed2e0(32);
            }
        }
        if (*(uint32_u *)&local_318[180] != 0) {
            v35 = 0;
            do {
                v36 = *(ptr_u *)(*(uint64_u *)&local_318[184] + (v35 << 3));
                if (v36->f0x30_8 != 6) goto continue_14546eb81;
                v37 = *(uint32_u *)&g_147520040;
                v38 = v37 * 1392 / 100;
                if (*(uint32_u *)&g_147520044 == v38) goto continue_14546eb81;
                v39 = (((uint64_t)v36 >> 33) ^ (uint64_t)v36) * 0xff51afd7ed558ccd;
                v40 = ((v39 >> 33) ^ v39) * 0xc4ceb9fe1a85ec53;
                v41 = (v40 >> 33) ^ v40;
                v42 = (uint8_t)v41 & 0x7f;
                if (v37 == 0) {
                    __trap("bp");
                }
                v43 = *(ptr_u *)&g_147520048;
                v44 = v37 - 1;
                v45 = v44 & (v41 >> 7);
                for (;;) {
                    v46 = v43 + (uint64_t)v45 * 144;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v47));
                    if (v48 != 0) {
                        v49 = (uint16_t)v48;
                        for (;;) {
                            if (*(uint64_u *)(v46 + ((uint64_t)ctz32(v49) << 3) + 16) == (uint64_t)v36) goto continue_14546eb81;
                            v50 = (v49 - 1) & v49;
                            if (v50 == 0) break;
                            v49 = v50;
                        }
                    }
                    v51 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                    if (v51 == 0) goto continue_14546f6cb;
                    v52 = *(uint32_u *)&g_147520044;
                    if (v52 == v38) break;
                    v53 = ctz32(v51);
                    v54 = v37 << 4;
                    v55 = (v45 << 4) | v53;
                    *(uint8_t *)(v46 + v53) = v42;
                    *(uint32_u *)&g_147520044 = v52 + 1;
                    if (v55 == v54) {
                        v56 = v55;
                    } else {
                        v56 = v55;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v56 >> 4) * 144 + (v56 & 0xf)))) break;
                            v57 = v56 + 1;
                            if (v54 == v57) {
                                v56 = v54;
                                break;
                            }
                            v56 = v57;
                        }
                    }
                    *(ptr_u *)(v43 + (uint64_t)(v56 >> 4) * 144 + ((uint64_t)(v56 & 0xf) << 3) + 16) = v36;
                    goto continue_14546eb81;
                continue_14546f6cb:
                    v45 = (v45 + 1) & v44;
                }
                __trap("bp");
            continue_14546eb81:
                v35 = v35 + 1;
            } while (v35 < *(uint32_u *)&local_318[180]);
        }
        v58 = a1->f0x8188_32;
        v59 = (void *)a1->f0x8190_64;
        v60 = v58 << 4;
        if (v60 == 0) {
            v61 = 0;
        } else {
            v61 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v61 >> 4) * 1040 + (v61 & 0xf)))) break;
                v62 = v61 + 1;
                if (v60 == v62) {
                    v61 = v60;
                    break;
                }
                v61 = v62;
            }
        }
        v63 = *(uint32_u *)&g_147520040;
        v64 = (uint64_t)(v58 & 0xfffffff) * 1040;
        v65 = (uint64_t)(v61 >> 4) * 1040 + ((v61 & 0xf) << 6);
        if (v65 != v64) {
            v66 = v65 + 16;
            do {
                if ((uint32_t)v63 != 0) {
                    v67 = *(uint64_u *)(v59 + v66);
                    v68 = *(ptr_u *)&g_147520048;
                    v69 = ((v67 >> 33) ^ v67) * 0xff51afd7ed558ccd;
                    v70 = ((v69 >> 33) ^ v69) * 0xc4ceb9fe1a85ec53;
                    v71 = (v70 >> 33) ^ v70;
                    v72 = (uint8_t)v71 & 0x7f;
                    v73 = v71 >> 7;
                    for (;;) {
                        v74 = v73 & (uint32_t)(v63 - 1);
                        v75 = v68 + (uint64_t)v74 * 144;
                        v76 = *(uint128_t *)v75;
                        v77 = movemask8x16(v_eq8x16(v76, v_shuffle8x16(v72, v72, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v77 != 0) {
                            v78 = (uint16_t)v77;
                            do {
                                v79 = ctz32(v78);
                                if (*(uint64_u *)(v75 + ((uint64_t)v79 << 3) + 16) == v67) {
                                    if ((v79 | (v74 << 4)) == -1) goto break_14546f0fb;
                                    goto L_b72;
                                }
                                v80 = (v78 - 1) & v78;
                                v78 = v80;
                            } while (v78 != 0);
                        }
                        if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) break;
                        v73 = v74 + 1;
                    }
                }
            break_14546f0fb:
                v81 = *(uint32_u *)local_3d8;
                if (v81 != 0) {
                    v82 = *(uint64_u *)(v59 + v66);
                    local_3e8 = v81;
                    v83 = ((v82 >> 33) ^ v82) * 0xff51afd7ed558ccd;
                    v84 = (void *)a1->f0x8190_64;
                    v85 = ((v83 >> 33) ^ v83) * 0xc4ceb9fe1a85ec53;
                    v86 = (v85 >> 33) ^ v85;
                    v87 = (uint8_t)v86 & 0x7f;
                    v88 = v86 >> 7;
                    for (;;) {
                        v89 = v88 & (v81 - 1);
                        v90 = v84 + (uint64_t)v89 * 1040;
                        v91 = *(uint128_t *)v90;
                        v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v92 != 0) {
                            v93 = (uint16_t)v92;
                            do {
                                v94 = ctz32(v93);
                                if (*(uint64_u *)(v90 + 16 + (v94 << 6)) != v82) goto continue_14546f469;
                                v95 = (v89 << 4) | v94;
                                if (v95 == -1) goto L_b72;
                                v96 = v95 >> 4;
                                v97 = v96;
                                v98 = v94 & 0xf;
                                for (;;) {
                                    v99 = (uint64_t)(uint32_t)v96 * 1040;
                                    v100 = v84 + v99;
                                    v101 = *(uint128_t *)v100;
                                    v102 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                                    v103 = v102 == 0 ? 16 : ctz32(v102);
                                    if ((uint32_t)v96 != v97) {
                                        *(uint32_u *)local_3f8 = v98;
                                        local_3d0 = v96;
                                        *(uint64_u *)local_3f0 = v103;
                                        if (v103 == 0) break;
                                        v104 = local_3e8;
                                        *(uint64_u *)local_3e0 = 0;
                                        local_3c4 = v104 - 1;
                                        local_3c0 = *(uint32_u *)local_3f0;
                                        v105 = v100 + 16;
                                        while ((v106 = *(uint64_u *)v105, v107 = ((v106 >> 33) ^ v106) * 0xff51afd7ed558ccd, v108 = ((v107 >> 33) ^ v107) * 0xc4ceb9fe1a85ec53, v109 = (((uint32_t)(v108 >> 33) ^ (uint32_t)v108) >> 7) & local_3c4, v110 = local_3e8, v111 = local_3d0, (v97 < v109 ? v110 : 0) + (v97 - v109) > v111 - v109 + (v111 < v109 ? v110 : 0))) {
                                            v112 = *(uint64_u *)local_3e0 + 1;
                                            *(uint64_u *)local_3e0 = v112;
                                            if (local_3c0 == v112) {
                                                v113 = *(uint64_u *)local_3f0;
                                                v96 = local_3d0;
                                                goto L_b144;
                                            }
                                            v105 = v105 + 64;
                                        }
                                        v114 = *(uint32_u *)local_3f8;
                                        v115 = v84 + (uint64_t)v97 * 1040;
                                        *(uint8_t *)(v115 + v114) = *(uint8_t *)(v100 + *(uint64_u *)local_3e0);
                                        v116 = *(uint64_u *)v105;
                                        v117 = (v114 << 6) + (uint64_t)v115;
                                        v118 = (void *)(v117 + 32);
                                        *(ptr_u *)local_3f8 = v118;
                                        *(uint64_u *)(v117 + 16) = v116;
                                        sub_140b12890(v118, v105 + 16);
                                        v119 = *(ptr_u *)local_3f8;
                                        v120 = *(uint64_u *)local_3e0;
                                        *(uint128_t *)(v119 + 16) = *(uint128_t *)(v105 + 32);
                                        v96 = local_3d0;
                                        *(uint128_t *)(v119 + 32) = *(uint128_t *)(v105 + 48);
                                        v84 = (void *)a1->f0x8190_64;
                                        v100 = v84 + v99;
                                        v121 = *(uint128_t *)v100;
                                        v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                                        v113 = v122 == 0 ? 16 : ctz32(v122);
                                    } else {
                                        v113 = v103;
                                        v120 = v98;
                                    }
                                    v123 = v113 - 1;
                                    if (v123 == v120) {
                                        *(uint32_u *)local_3f8 = v120;
                                        v97 = v96;
                                    } else {
                                        *(uint32_u *)local_3f8 = v123;
                                        v124 = v120;
                                        *(uint64_u *)local_3f0 = v113;
                                        v125 = *(uint8_t *)(v100 + v123);
                                        v126 = v100 + ((uint64_t)v123 << 6);
                                        v127 = v126 + 32;
                                        local_3e8 = (uint64_t)v127;
                                        *(uint8_t *)(v100 + v124) = v125;
                                        v128 = v100 + (v124 << 6);
                                        *(uint64_u *)(v128 + 16) = *(uint64_u *)(v126 + 16);
                                        sub_140b12890(v128 + 32, v127);
                                        v129 = (void *)local_3e8;
                                        v113 = *(uint64_u *)local_3f0;
                                        *(uint128_t *)(v128 + 48) = *(uint128_t *)(v129 + 16);
                                        *(uint128_t *)(v128 + 64) = *(uint128_t *)(v129 + 32);
                                        v84 = (void *)a1->f0x8190_64;
                                        v97 = v96;
                                    }
                                L_b144:
                                    if ((uint32_t)v113 != 16) break;
                                    v98 = *(uint32_u *)local_3f8;
                                    v130 = *(uint32_u *)local_3d8;
                                    local_3e8 = v130;
                                    v96 = ((uint32_t)v96 + 1) & (v130 - 1);
                                }
                                v131 = *(uint32_u *)local_3f8;
                                v132 = (uint64_t)v97 * 1040 + (uint64_t)v84;
                                *(uint8_t *)(v131 + v132) = 128;
                                v133 = (v131 << 6) + v132;
                                *(uint32_u *)(v133 + 36) = 0;
                                v134 = (void *)(v133 + 40);
                                v135 = *(uint64_u *)v134;
                                if (v135 != 0) {
                                    sub_144d9c130(v135);
                                }
                                *(uint32_u *)(v133 + 32) = 0;
                                *(uint64_u *)v134 = 0;
                                a1->f0x818c_32 = a1->f0x818c_32 - 1;
                                v63 = *(uint32_u *)&g_147520040;
                                goto L_b72;
                            continue_14546f469:
                                v136 = (v93 - 1) & v93;
                                v93 = v136;
                            } while (v93 != 0);
                        }
                        if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
                        v88 = v89 + 1;
                    }
                }
            L_b72:
                if (v61 == v60) {
                    v137 = v60;
                    goto continue_b77;
                }
                v137 = v61 + 1;
                for (;;) {
                    if (v137 >= v60) {
                        if (v137 == v60) {
                            v137 = v60;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v59 + (uint64_t)(v137 >> 4) * 1040 + (v137 & 0xf)))) break;
                    v137 = v137 + 1;
                }
            continue_b77:
                v66 = (uint64_t)(v137 >> 4) * 1040 + ((v137 & 0xf) << 6) + 16;
                v61 = v137;
            } while (v66 != v64 + 16);
        }
        v138 = *(ptr_u *)&g_147520048;
        v139 = (uint32_t)v63 << 4;
        if (v139 == 0) {
            v140 = 0;
        } else {
            v140 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v138 + (uint64_t)(v140 >> 4) * 144 + (v140 & 0xf)))) break;
                v141 = v140 + 1;
                if (v139 == v141) {
                    v140 = v139;
                    break;
                }
                v140 = v141;
            }
        }
        v142 = (uint64_t)v139 * 9;
        v143 = (uint64_t)(v140 >> 4) * 144 + ((uint64_t)(v140 & 0xf) << 3);
        if (v143 != v142) {
            v144 = v143 + 16;
            do {
                v145 = *(ptr_u *)(v138 + v144);
                v146 = *(uint32_u *)local_3d8;
                v147 = v146 == 0;
                if (!v147) {
                    v148 = (void *)a1->f0x8190_64;
                    v149 = (((uint64_t)v145 >> 33) ^ (uint64_t)v145) * 0xff51afd7ed558ccd;
                    v150 = ((v149 >> 33) ^ v149) * 0xc4ceb9fe1a85ec53;
                    v151 = (v150 >> 33) ^ v150;
                    v152 = (uint8_t)v151 & 0x7f;
                    v153 = v151 >> 7;
                    for (;;) {
                        v154 = v153 & (v146 - 1);
                        v155 = v148 + (uint64_t)v154 * 1040;
                        v156 = *(uint128_t *)v155;
                        v157 = movemask8x16(v_eq8x16(v156, v_shuffle8x16(v152, v152, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v157 != 0) {
                            v158 = (uint16_t)v157;
                            do {
                                v159 = ctz32(v158);
                                if (*(uint64_u *)(v155 + 16 + (v159 << 6)) == (uint64_t)v145) {
                                    if ((v159 | (v154 << 4)) == -1) goto break_14546f2a7;
                                    goto L_14546ee47;
                                }
                                v160 = (v158 - 1) & v158;
                                v158 = v160;
                            } while (v158 != 0);
                        }
                        if (movemask8x16(v_select8x16(v156, v_neg8x16(v156), v156) & v_ne8x16(v156, 0)) != 0) break;
                        v153 = v154 + 1;
                    }
                }
            break_14546f2a7:
                v161 = v146 * 1392 / 100;
                if (a1->f0x818c_32 != v161) {
                    v162 = (((uint64_t)v145 >> 33) ^ (uint64_t)v145) * 0xff51afd7ed558ccd;
                    v163 = ((v162 >> 33) ^ v162) * 0xc4ceb9fe1a85ec53;
                    v164 = (v163 >> 33) ^ v163;
                    v165 = (uint8_t)v164 & 0x7f;
                    v166 = ((uint64_t)v164 & 0xffffffffffffff00) | v165;
                    if (v147) {
                        *(uint32_u *)local_3f8 = v166;
                        __trap("bp");
                    }
                    v167 = (void *)a1->f0x8190_64;
                    v168 = v146 - 1;
                    v169 = (v164 >> 7) & v168;
                    v170 = v168;
                    for (;;) {
                        v171 = v167 + (uint64_t)v169 * 1040;
                        v172 = *(uint128_t *)v171;
                        v173 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v165, (uint128_t)v165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v172));
                        if (v173 != 0) {
                            *(uint32_u *)local_3e0 = v170;
                            *(uint32_u *)local_3f8 = v166;
                            local_3e8 = (uint64_t)v171 + 16;
                            v174 = (uint16_t)v173;
                            for (;;) {
                                *(uint32_u *)local_3f0 = v174;
                                v175 = ctz32(v174);
                                if (*(uint64_u *)(local_3e8 + (v175 << 6)) == (uint64_t)v145) {
                                    v176 = v146 << 4;
                                    v177 = v175 | (v169 << 4);
                                    if (v177 == v176) goto L_14546ee47;
                                    v178 = v177;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v167 + (uint64_t)((uint32_t)v178 >> 4) * 1040 + ((uint32_t)v178 & 0xf)))) goto L_14546ee47;
                                        if (v176 - 1 == (uint32_t)v178) goto L_14546ee47;
                                        v178 = (uint32_t)(v178 + 1);
                                    }
                                }
                                v179 = *(uint32_u *)local_3f0;
                                v180 = (v179 - 1) & v179;
                                if (v180 == 0) {
                                    v166 = *(uint32_u *)local_3f8;
                                    v170 = *(uint32_u *)local_3e0;
                                    break;
                                }
                                v174 = v180;
                            }
                        }
                        v181 = movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0));
                        if (v181 != 0) break;
                        v169 = (v169 + 1) & v170;
                    }
                    if (a1->f0x818c_32 == v161) {
                        *(uint32_u *)local_3f8 = v166;
                        __trap("bp");
                    }
                    v182 = ctz32(v181);
                    *(uint8_t *)(v171 + v182) = v166;
                    a1->f0x818c_32 = a1->f0x818c_32 + 1;
                    v183 = (v169 << 4) | v182;
                    v184 = (void *)a1->f0x8190_64;
                    v185 = a1->f0x8188_32 << 4;
                    if (v183 == v185) {
                        v186 = v183;
                    } else {
                        v186 = v183;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v184 + (uint64_t)(v186 >> 4) * 1040 + (v186 & 0xf)))) break;
                            v187 = v186 + 1;
                            if (v185 == v187) {
                                v186 = v185;
                                break;
                            }
                            v186 = v187;
                        }
                    }
                    v188 = ((v186 & 0xf) << 6) + ((uint64_t)v184 + (uint64_t)(v186 >> 4) * 1040);
                    *(ptr_u *)(v188 + 16) = v145;
                    sub_140b127a0(v188 + 32, v145);
                }
            L_14546ee47:
                if (v140 == v139) {
                    v189 = v139;
                    goto continue_b99;
                }
                v189 = v140 + 1;
                for (;;) {
                    if (v189 >= v139) {
                        if (v189 == v139) {
                            v189 = v139;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v138 + (uint64_t)(v189 >> 4) * 144 + (v189 & 0xf)))) break;
                    v189 = v189 + 1;
                }
            continue_b99:
                v144 = (uint64_t)(v189 >> 4) * 144 + ((uint64_t)(v189 & 0xf) << 3) + 16;
                v140 = v189;
            } while (v144 != v142 + 16);
        }
        v190 = *(ptr_u *)&g_14ab56e38;
        if (v190 == NULL) {
            sub_144f2b0e0(&local_3b8);
        } else {
            local_398 = *(uint128_t *)(v190 + 112);
            sub_144dc3790(&local_398, &local_3b8);
        }
        v191 = a1->f0x8188_32;
        v192 = (void *)a1->f0x8190_64;
        v193 = v191 << 4;
        if (v193 == 0) {
            v194 = 0;
        } else {
            v194 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v192 + (uint64_t)(v194 >> 4) * 1040 + (v194 & 0xf)))) break;
                v195 = v194 + 1;
                if (v193 == v195) {
                    v194 = v193;
                    break;
                }
                v194 = v195;
            }
        }
        v196 = (uint64_t)(v191 & 0xfffffff) * 1040;
        v197 = (uint64_t)(v194 >> 4) * 1040 + ((v194 & 0xf) << 6);
        if (v197 == v196) {
            v198 = 0;
        } else {
            v199 = local_3b8;
            v200 = a1->f0x81a4_32;
            v201 = v197 + 16;
            v202 = 0x7f7fffff;
            v198 = 0;
            do {
                v203 = v192 + v201;
                v204 = *(uint128_t *)(v203 + 32);
                v205 = *(uint128_t *)(v203 + 48);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v199, v205) & v_fcmp_ole32x4(v204, v199)) & 7) == 0) {
                    v206 = 0;
                } else {
                    v207 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v204, v205), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v205, v204), v199) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    v208 = v_shuffle32x4(v_fmul32x4(v207, v207), 0, 0, 1, 2, 7);
                    v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
                    v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
                    v211 = as_f32(rsqrtss((uint32_t)v210));
                    v206 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v210)), 0, 32) & insert128(v210, as_u32(f32_fma(f32_fma(-0.5f, v211 * v211 * as_f32((uint32_t)v210), 0.5f), v211, v211) * as_f32((uint32_t)v210)), 0, 32);
                }
                v212 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v206, v200) & (uint32_t)v_fcmp_olt32x4(v206, v202)) & 1;
                if (v212 != 0) {
                    v198 = *(uint64_u *)v203;
                }
                if (v212 != 0) {
                    v202 = v206;
                }
                if (v194 == v193) {
                    v213 = v193;
                    goto continue_b122;
                }
                v213 = v194 + 1;
                for (;;) {
                    if (v213 >= v193) {
                        if (v213 == v193) {
                            v213 = v193;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v192 + (uint64_t)(v213 >> 4) * 1040 + (v213 & 0xf)))) break;
                    v213 = v213 + 1;
                }
            continue_b122:
                v201 = (uint64_t)(v213 >> 4) * 1040 + ((v213 & 0xf) << 6) + 16;
                v194 = v213;
            } while (v201 != v196 + 16);
        }
        a1->f0x81a8_64 = v198;
        if (*(uint8_t *)&g_14abbe2e0 != 0) {
            v214 = 0;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v214 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v214 = *(uint32_u *)&g_14abbef4c;
        } else {
            v214 = 0;
        }
        v2 = insert128(v214, as_u32(as_f32((uint32_t)v214) / a1->f0x81a0_f32), 0, 32);
        if (v198 == 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v215 = *(ptr_u *)&local_318[576];
        if (v215 != NULL) {
            CloseHandle(v215->f0x8_64);
            sub_144d9c130(v215);
        }
    }
    v216 = as_f32((uint32_t)v2) + a1->f0x819c_f32;
    v217 = as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v216 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v216)), 0, 32)));
    v218 = v217 > 0.0f;
    a1->f0x4_8 = a1->f0x4_8 | (v218 ^ (v1 > 0.0f));
    a1->f0x819c_f32 = v217;
    a1->f0x8198_8 = v218;
    if (v218) {
        v219 = a1->f0x81c4_32;
        v220 = v_shuffle32x4(v219, v219, 0, 0, 0, 0);
        v221 = v_fmul32x4(v220, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0x18_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
        v222 = v_ftosi_rtz32x4(v221);
        v223 = 0x81c8;
        v224 = (uint64_t)v222 | ((uint64_t)v_ftosi_rtz32x4(v_fsub32x4(v221, u128(0x4f0000004f000000, 0x4f0000004f000000))) & (uint64_t)v_ashr32x4(v222, 31));
        v225 = f32_to_i64_trunc(as_f32((uint32_t)v220) * (float)(int64_t)(uint64_t)a1->f0x20_32);
    } else {
        v223 = 0x81c0;
        v220 = a1->f0x81bc_32;
        v224 = a1->f0x81b0_64;
        v225 = a1->f0x81b8_32;
    }
    v226 = *(uint32_u *)((void *)a1 + v223);
    a1->f0x14_32 = v220;
    a1->f0x8_64 = v224;
    a1->f0x10_32 = v225;
    a1->f0x58_32 = v226;
    return v225;
}
