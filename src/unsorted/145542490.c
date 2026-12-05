#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145542490.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001a900.h"
#include "unsorted/140067900.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/14063af30.h"
#include "unsorted/141a9d720.h"
#include "unsorted/141b62620.h"
#include "unsorted/141b628e0.h"
#include "unsorted/141b62b40.h"
#include "unsorted/141b62c30.h"
#include "unsorted/141b62d60.h"
#include "unsorted/1422ddad0.h"
#include "unsorted/143cb2d50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144f924c0.h"
#include "unsorted/145024b40.h"
#include "unsorted/1451cc600.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145542490(struct s_145542490_0 *a1)
{
    uint64_t v1, v3, v6, v15, v16, v17, v18, v19, v20, v22, v27, v28, v32, v37, v39, v61, v62, v72, v85,
        v93, v101, v110, v111, v112, v116, v117, v119, v120, v121, v123, v127, v128, v130, v138, v161,
        v167, v168, v169, v170, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184,
        v185, v186, v187, v188, v189, v190, v191;
    uint32_t v2, v4, v11, v13, v14, v21, v23, v24, v26, v29, v30, v31, v34, v35, v38, v58, v65, v69, v71,
        v74, v79, v82, v83, v86, v87, v88, v91, v92, v95, v96, v97, v98, v100, v103, v104, v105, v106,
        v107, v108, v109, v114, v115, v118, v125, v126, v131, v134, v136, v137, v140, v141, v142, v143,
        v144, v145, v147, v148, v151, v152, v153, v154, v157, v160, v163, v164, v165, v166, v171, v172;
    void *v5, *v25, *v40, *v41, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v64, *v66, *v68, *v70, *v75, *v76, *v77, *v80, *v133, *v135, *v149, *v156,
        *v159;
    struct s_145542490_34 *v7, *v9;
    float v8, v12;
    struct s_145542490_35 *v10;
    uint128_t v33, v89, v90, v94, v102, v113, v124, v139, v146, v150;
    v256_t v36, v73, v122, v129, v162;
    struct s_145542490_39 *v57;
    struct s_145542490_40 *v59, *v60;
    struct s_141b628e0_0 *v63;
    struct s_1422ddad0_0 *v67;
    struct s_145542490_36 *v78;
    struct s_145542490_37 *v81;
    struct s_145542490_38 *v84;
    bool v99;
    struct s_1422ddad0_0 *v132;
    struct s_141b628e0_0 *v155;
    struct s_145542490_41 *v158;
    uint8_t local_14e8[72];
    uint8_t local_14a0[40];
    uint128_t local_1478;
    uint128_t local_1468;
    uint128_t local_1458;
    uint8_t local_1448[64];
    uint128_t local_1408;
    uint8_t local_13f0[24];
    uint8_t local_13d8[256];
    uint8_t local_12d8[8];
    uint8_t local_12c8[3136];
    uint8_t local_288[32];
    uint8_t local_268[72];

    __chkstk();
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)(v1 + 156)) == 0) {
        return;
    }
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) == 0) {
        *(uint32_u *)&local_14e8[52] = 0;
    } else {
        v2 = *(uint32_u *)(v1 + 160);
        *(uint32_u *)&local_14e8[52] = (uint32_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16);
    }
    local_1408 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_1408, local_268);
    *(v256_u *)local_288 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_268[16] = 0;
    *(uint8_t *)&local_268[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab775a4;
    *(uint32_u *)&local_268[56] = 109;
    *(uint128_u *)&local_268[40] = 0;
    *(uint128_u *)&local_268[28] = 0;
    *(ptr_u *)&local_13f0[16] = local_13d8;
    *(uint64_u *)&local_13f0[8] = 32;
    *(ptr_u *)local_13f0 = (void *)&g_146540970;
    *(uint32_u *)&local_268[48] = 0x80000;
    *(uint32_u *)&local_268[60] = 2;
    *(uint64_u *)&local_268[64] = v3;
    sub_145024b40(local_288, local_13f0);
    v4 = *(uint32_u *)&local_13f0[12];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_13f0[16];
        v6 = 0;
        v7 = NULL;
        v8 = 3.4028235e38f;
        for (;;) {
            v9 = *(ptr_u *)(v5 + v6);
            v10 = (struct s_145542490_35 *)sub_144f93d60(v9->f0x24_32, v9->f0x28_64, 179);
            if (v10 != NULL) {
                if (v10->f0x8_32 == 1) {
                    v11 = v10->f0xc_32;
                    if (v11 != 0) {
                        if (v11 != 1) {
                            if ((((uint8_t)*(uint32_u *)&local_14e8[52] ^ 1) | (v11 != 2)) != 0) goto L_b76;
                        } else if (*(uint8_t *)&local_14e8[52] != 0) goto L_b76;
                    }
                    v12 = v9->f0x84_f32;
                    if (v7 == NULL || v8 > v12) {
                        v7 = v9;
                        v8 = v12;
                    }
                }
            }
        L_b76:
            v6 = v6 + 8;
            if ((uint64_t)v4 << 3 == v6) break;
        }
    } else {
        v7 = NULL;
    }
    *(uint32_u *)local_12d8 = 4;
    *(uint64_u *)local_12c8 = 0x8080808080808080;
    *(uint64_u *)&local_12c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[1040] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[1048] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[2080] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[2088] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[3120] = 0x8080808080808080;
    *(uint64_u *)&local_12c8[3128] = 0x8080808080808080;
    v13 = a1->f0x15b4_32;
    if (v13 >= 56) {
        if (v13 < 14) {
            v14 = 1;
        } else {
            v15 = mulhi_u64((uint64_t)v13 * 100 + 86, 0x2f149902f149903) - 1;
            v16 = (v15 >> 1) | v15;
            v17 = (v16 >> 2) | v16;
            v18 = (v17 >> 4) | v17;
            v19 = (v18 >> 8) | v18;
            v20 = (v19 >> 16) | v19;
            v14 = (((v20 >> 32) | v20) + 1) >> 4;
        }
        if (v14 < 5) {
            v21 = 4;
        } else {
            *(uint32_u *)local_12d8 = v14;
            v21 = v14;
        }
        v22 = 0;
        do {
            *(uint64_u *)(local_12c8 + v22) = 0x8080808080808080;
            *(uint64_u *)(local_12c8 + v22 + 8) = 0x8080808080808080;
            v22 = v22 + 1040;
        } while ((uint64_t)v21 * 1040 != v22);
    }
    if (v13 == 0) {
        v23 = 0;
    } else {
        v24 = *(uint32_u *)local_12d8;
        *(ptr_u *)&local_14e8[64] = v7;
        v25 = (void *)a1 + 5568;
        v26 = v13;
        do {
            v27 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v25 + v27))) goto continue_b21;
                v28 = (uint64_t)v25 + 16 + (v27 << 6);
                v29 = *(uint64_u *)v28;
                v30 = v29 >> 7;
                do {
                    v31 = v30 & (v24 - 1);
                    v32 = (uint64_t)local_12c8 + (uint64_t)v31 * 1040;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                    v30 = v31 + 1;
                } while (v34 == 0);
                v35 = ctz32(v34);
                *(uint8_t *)(v32 + v35) = (uint8_t)v29 & 0x7f;
                v36 = *(v256_u *)v28;
                v37 = v32 + (v35 << 6);
                *(v256_u *)(v37 + 48) = *(v256_u *)(v28 + 32);
                *(v256_u *)(v37 + 16) = v36;
                v26 = v26 - 1;
            continue_b21:
                v27 = v27 + 1;
            } while (v27 != 16);
            v25 = v25 + 1040;
        } while (v26 != 0);
        v23 = v13;
        v7 = *(ptr_u *)&local_14e8[64];
    }
    *(uint32_u *)&local_12d8[4] = v23;
    v38 = a1->f0x15b0_32;
    if (v38 != 0) {
        v39 = 0;
        do {
            v40 = (void *)a1 + v39;
            v41 = v40 + 5568;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = v40 + 5569;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = v40 + 5570;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = v40 + 5571;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = v40 + 5572;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = v40 + 5573;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = v40 + 5574;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = v40 + 5575;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = v40 + 5576;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = v40 + 5577;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = v40 + 5578;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = v40 + 5579;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = v40 + 5580;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = v40 + 5581;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = v40 + 5582;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = v40 + 5583;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v39 = v39 + 1040;
        } while ((uint64_t)v38 * 1040 != v39);
    }
    a1->f0x15b4_32 = 0;
    if (v7 != NULL) {
        v57 = (struct s_145542490_39 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 179);
        if (v57 != NULL) {
            v58 = v57->f0x14_32;
            if (v58 != 0) {
                v59 = (struct s_145542490_40 *)v57->f0x18_64;
                v60 = v59;
                for (;;) {
                    v61 = v60->f0x0_64;
                    if (v61 == 0) goto continue_b215;
                    v62 = sub_143cb6aa0(local_12d8, v61);
                    if ((uint32_t)v62 == -1) {
                        if ((uint32_t)sub_143cb6aa0((void *)a1 + 5552, v61) == -1) {
                            sub_144ec8b40();
                            v63 = (struct s_141b628e0_0 *)sub_1451cc7d0();
                            v64 = (void *)v60 + 16;
                            v65 = v60->f0x20_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v64)) & 7) != 0) {
                                local_1458 = *(uint128_t *)v64;
                            } else {
                                v66 = (void *)v7->f0x18_64;
                                if (v66 == NULL) {
                                    local_1458 = 0;
                                } else {
                                    VCALL(v66, 4)(v66, &local_1458);
                                }
                            }
                            sub_141b628e0(v63, v60->f0x0_64, v60->f0x24_32, &local_1458, v65);
                        }
                    } else {
                        sub_143cb6b30(local_12d8, (uint32_t)v62);
                        if ((uint8_t)sub_141b62b40(local_12c8 + (uint64_t)((uint32_t)v62 >> 4) * 1040 + (((uint32_t)v62 & 0xf) << 6) + 32, v60) == 0) {
                            sub_144ec8b40();
                            v67 = (struct s_1422ddad0_0 *)sub_1451cc7d0();
                            v68 = (void *)v60 + 16;
                            v69 = v60->f0x20_32;
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v68)) & 7) != 0) {
                                *(uint128_t *)local_1448 = *(uint128_t *)v68;
                            } else {
                                v70 = (void *)v7->f0x18_64;
                                if (v70 == NULL) {
                                    *(uint128_t *)local_1448 = 0;
                                } else {
                                    VCALL(v70, 4)(v70, local_1448);
                                }
                            }
                            sub_1422ddad0(v67, v60->f0x0_64, v60->f0x24_32, local_1448, v69);
                        }
                    }
                    sub_141b62620((void *)a1 + 5552, local_14a0, v60);
                    if (*(uint8_t *)&local_14a0[16] == 1) {
                        v71 = *(uint32_u *)&local_14a0[12];
                        v72 = ((v71 & 0xf) << 6) + ((uint64_t)(v71 >> 4) * 1040 + *(uint64_u *)local_14a0);
                        *(uint64_u *)(v72 + 16) = v60->f0x0_64;
                        v73 = *(v256_u *)((void *)v60 + 16);
                        *(v256_u *)(v72 + 32) = *(v256_u *)v60;
                        *(v256_u *)(v72 + 48) = v73;
                    }
                    if (a1->f0x15b4_32 == a1->f0x15b0_32 * 1392 / 100) break;
                continue_b215:
                    v60 = (void *)v60 + 48;
                    if ((uint64_t)v60 == (uint64_t)v58 * 48 + (uint64_t)v59) break;
                }
            }
        }
    } else {
        v74 = *(uint32_u *)&local_13f0[12];
        if (v74 != 0) {
            v75 = *(ptr_u *)&local_13f0[16];
            *(ptr_u *)&local_14a0[32] = (void *)a1 + 5552;
            v76 = (void *)a1 + 5568;
            v77 = v75 + ((uint64_t)v74 << 3);
            for (;;) {
                v78 = *(ptr_u *)v75;
                v79 = v78->f0x24_32;
                v80 = (void *)v78->f0x28_64;
                *(ptr_u *)&local_14a0[24] = v78;
                v81 = (struct s_145542490_37 *)sub_144f93d60(v79, v80, 179);
                if (v81 != NULL) {
                    v82 = v81->f0xc_32;
                    if (v82 != 0) {
                        if (v82 == 1) {
                            if (*(uint8_t *)&local_14e8[52] != 0) goto L_b137;
                        } else if ((((uint8_t)*(uint32_u *)&local_14e8[52] ^ 1) | (v82 != 2)) != 0) goto L_b137;
                    }
                    v83 = v81->f0x14_32;
                    if (v83 != 0) {
                        v84 = (struct s_145542490_38 *)v81->f0x18_64;
                        *(ptr_u *)&local_14e8[64] = (void *)v84 + (uint64_t)v83 * 48;
                        for (;;) {
                            v85 = v84->f0x0_64;
                            if (v85 != 0) {
                                v86 = *(uint32_u *)local_12d8;
                                if (v86 != 0) {
                                    v87 = v86 - 1;
                                    *(ptr_u *)&local_14e8[56] = v84;
                                    v88 = (uint32_t)v85 >> 7;
                                    v89 = (uint8_t)v85 & 0x7f;
                                    v90 = v_shuffle8x16(v89, v89, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                    v91 = v88;
                                    for (;;) {
                                        v92 = v91 & v87;
                                        v93 = (uint64_t)local_12c8 + (uint64_t)v92 * 1040;
                                        v94 = *(uint128_t *)v93;
                                        v95 = movemask8x16(v_eq8x16(v94, v90));
                                        if (v95 != 0) {
                                            v96 = (uint16_t)v95;
                                            do {
                                                v97 = ctz32(v96);
                                                if (*(uint64_u *)(v93 + 16 + (v97 << 6)) != v85) goto continue_145542ba6;
                                                v98 = (v92 << 4) | v97;
                                                v99 = v98 == -1;
                                                if (v99) goto break_145542bbe;
                                                *(uint64_u *)&local_1448[48] = v99 ? 0 : ((v97 & 0xf) << 6) + ((uint64_t)(v98 >> 4) * 1040 + (uint64_t)local_12c8) + 32;
                                                for (;;) {
                                                    v100 = v88 & v87;
                                                    v101 = (uint64_t)local_12c8 + (uint64_t)v100 * 1040;
                                                    v102 = *(uint128_t *)v101;
                                                    v103 = movemask8x16(v_eq8x16(v102, v90));
                                                    if (v103 != 0) {
                                                        v104 = (uint16_t)v103;
                                                        do {
                                                            v105 = ctz32(v104);
                                                            if (*(uint64_u *)(v101 + 16 + (v105 << 6)) != v85) goto continue_145542f2f;
                                                            v106 = (v100 << 4) | v105;
                                                            if (v106 == -1) goto break_b134;
                                                            v107 = v106 >> 4;
                                                            *(ptr_u *)&local_1448[24] = v76;
                                                            *(ptr_u *)&local_1448[32] = v77;
                                                            *(ptr_u *)&local_1448[40] = v75;
                                                            v108 = v107;
                                                            v109 = v105 & 0xf;
                                                            for (;;) {
                                                                v110 = v107;
                                                                v111 = (uint64_t)local_12c8 + v110 * 1040;
                                                                v112 = v111 + 16;
                                                                v113 = *(uint128_t *)v111;
                                                                v114 = movemask8x16(v_select8x16(v113, v_neg8x16(v113), v113) & v_ne8x16(v113, 0));
                                                                v115 = v114 == 0 ? 16 : ctz32(v114);
                                                                if (v107 != v108) {
                                                                    if (v115 == 0) break;
                                                                    *(uint64_u *)&local_1448[56] = v111;
                                                                    v116 = v112;
                                                                    v117 = 0;
                                                                    while ((v118 = (*(uint32_u *)v116 >> 7) & v87, (v108 < v118 ? v86 : 0) + (v108 - v118) > v107 - v118 + (v107 < v118 ? v86 : 0))) {
                                                                        v117 = v117 + 1;
                                                                        if (v115 == v117) {
                                                                            v119 = v115;
                                                                            goto L_b124;
                                                                        }
                                                                        v116 = v116 + 64;
                                                                    }
                                                                    v111 = *(uint64_u *)&local_1448[56];
                                                                    v120 = v109;
                                                                    v121 = (uint64_t)v108 * 1040 + (uint64_t)local_12c8;
                                                                    *(uint8_t *)(v120 + v121) = *(uint8_t *)(v111 + v117);
                                                                    v122 = *(v256_u *)v116;
                                                                    v123 = (v120 << 6) + v121;
                                                                    *(v256_u *)(v123 + 48) = *(v256_u *)(v116 + 32);
                                                                    *(v256_u *)(v123 + 16) = v122;
                                                                    v124 = *(uint128_t *)v111;
                                                                    v125 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                                                                    v119 = v125 == 0 ? 16 : ctz32(v125);
                                                                } else {
                                                                    v119 = v115;
                                                                    v117 = v109;
                                                                }
                                                                v126 = v119 - 1;
                                                                if (v126 != (uint32_t)v117) {
                                                                    v127 = (uint32_t)v117;
                                                                    *(uint8_t *)(v111 + v127) = *(uint8_t *)(v111 + v126);
                                                                    v128 = v112 + ((uint64_t)v126 << 6);
                                                                    v129 = *(v256_u *)v128;
                                                                    v130 = v112 + (v127 << 6);
                                                                    *(v256_u *)(v130 + 32) = *(v256_u *)(v128 + 32);
                                                                    *(v256_u *)v130 = v129;
                                                                    v108 = v110;
                                                                    v109 = v126;
                                                                } else {
                                                                    v108 = v110;
                                                                    v109 = v117;
                                                                }
                                                            L_b124:
                                                                if ((uint32_t)v119 != 16) break;
                                                                v107 = (v107 + 1) & v87;
                                                            }
                                                            v75 = *(ptr_u *)&local_1448[40];
                                                            v77 = *(ptr_u *)&local_1448[32];
                                                            v76 = *(ptr_u *)&local_1448[24];
                                                            *(uint8_t *)(local_12c8 + (uint64_t)v108 * 1040 + v109) = 128;
                                                            *(uint32_u *)&local_12d8[4] = *(uint32_u *)&local_12d8[4] - 1;
                                                            goto break_b134;
                                                        continue_145542f2f:
                                                            v131 = (v104 - 1) & v104;
                                                            v104 = v131;
                                                        } while (v104 != 0);
                                                    }
                                                    if (movemask8x16(v_select8x16(v102, v_neg8x16(v102), v102) & v_ne8x16(v102, 0)) != 0) break;
                                                    v88 = v100 + 1;
                                                }
                                            break_b134:
                                                v84 = *(ptr_u *)&local_14e8[56];
                                                if ((uint8_t)sub_141b62b40(*(uint64_u *)&local_1448[48], v84) != 0) goto L_b109;
                                                sub_144ec8b40();
                                                v132 = (struct s_1422ddad0_0 *)sub_1451cc7d0();
                                                v133 = (void *)v84 + 16;
                                                v134 = v84->f0x20_32;
                                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v133)) & 7) == 0) {
                                                    v135 = *(ptr_u *)(*(uint64_u *)&local_14a0[24] + 24);
                                                    if (v135 == NULL) {
                                                        local_1468 = 0;
                                                    } else {
                                                        VCALL(v135, 4)(v135, &local_1468);
                                                    }
                                                    v84 = *(ptr_u *)&local_14e8[56];
                                                } else {
                                                    local_1468 = *(uint128_t *)v133;
                                                }
                                                sub_1422ddad0(v132, v84->f0x0_64, v84->f0x24_32, &local_1468, v134);
                                                goto L_b109;
                                            continue_145542ba6:
                                                v136 = (v96 - 1) & v96;
                                                v96 = v136;
                                            } while (v96 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0)) != 0) break;
                                        v91 = v92 + 1;
                                    }
                                break_145542bbe:
                                    v84 = *(ptr_u *)&local_14e8[56];
                                    for (;;) {
                                        v137 = v88 & v87;
                                        v138 = (uint64_t)local_12c8 + (uint64_t)v137 * 1040;
                                        v139 = *(uint128_t *)v138;
                                        v140 = movemask8x16(v_eq8x16(v139, v90));
                                        if (v140 != 0) {
                                            v141 = (uint16_t)v140;
                                            do {
                                                v142 = ctz32(v141);
                                                if (*(uint64_u *)(v138 + 16 + (v142 << 6)) != v85) goto continue_145542c05;
                                                v143 = v142 | (v137 << 4);
                                                if (v143 == -1) goto break_b99;
                                                sub_143cb6b30(local_12d8, v143);
                                                goto L_b109;
                                            continue_145542c05:
                                                v144 = (v141 - 1) & v141;
                                                v141 = v144;
                                            } while (v141 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v139, v_neg8x16(v139), v139) & v_ne8x16(v139, 0)) != 0) break;
                                        v88 = v137 + 1;
                                    }
                                }
                            break_b99:
                                v145 = *(uint32_u *)*(uint64_u *)&local_14a0[32];
                                if (v145 != 0) {
                                    v146 = (uint8_t)v85 & 0x7f;
                                    v147 = (uint32_t)v85 >> 7;
                                    for (;;) {
                                        v148 = v147 & (v145 - 1);
                                        v149 = v76 + (uint64_t)v148 * 1040;
                                        v150 = *(uint128_t *)v149;
                                        v151 = movemask8x16(v_eq8x16(v150, v_shuffle8x16(v146, v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v151 != 0) {
                                            v152 = (uint16_t)v151;
                                            do {
                                                v153 = ctz32(v152);
                                                if (*(uint64_u *)(v149 + 16 + (v153 << 6)) != v85) goto continue_145542c7d;
                                                if ((v153 | (v148 << 4)) == -1) goto break_145542c98;
                                                goto L_b109;
                                            continue_145542c7d:
                                                v154 = (v152 - 1) & v152;
                                                v152 = v154;
                                            } while (v152 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0)) != 0) break;
                                        v147 = v148 + 1;
                                    }
                                }
                            break_145542c98:
                                sub_144ec8b40();
                                v155 = (struct s_141b628e0_0 *)sub_1451cc7d0();
                                v156 = (void *)v84 + 16;
                                v157 = v84->f0x20_32;
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v156)) & 7) == 0) {
                                    v158 = *(ptr_u *)&local_14a0[24];
                                    *(ptr_u *)&local_14e8[56] = v84;
                                    v159 = (void *)v158->f0x18_64;
                                    if (v159 == NULL) {
                                        local_1478 = 0;
                                    } else {
                                        VCALL(v159, 4)(v159, &local_1478);
                                    }
                                    v84 = *(ptr_u *)&local_14e8[56];
                                } else {
                                    local_1478 = *(uint128_t *)v156;
                                }
                                sub_141b628e0(v155, v84->f0x0_64, v84->f0x24_32, &local_1478, v157);
                            L_b109:
                                sub_141b62620(*(uint64_u *)&local_14a0[32], local_14a0, v84);
                                if (*(uint8_t *)&local_14a0[16] == 1) {
                                    v160 = *(uint32_u *)&local_14a0[12];
                                    v161 = ((v160 & 0xf) << 6) + ((uint64_t)(v160 >> 4) * 1040 + *(uint64_u *)local_14a0);
                                    *(uint64_u *)(v161 + 16) = v84->f0x0_64;
                                    v162 = *(v256_u *)((void *)v84 + 16);
                                    *(v256_u *)(v161 + 32) = *(v256_u *)v84;
                                    *(v256_u *)(v161 + 48) = v162;
                                }
                                if (a1->f0x15b4_32 == a1->f0x15b0_32 * 1392 / 100) break;
                            }
                            v84 = (void *)v84 + 48;
                            if ((uint64_t)v84 == *(uint64_u *)&local_14e8[64]) break;
                        }
                    }
                    if (a1->f0x15b4_32 == a1->f0x15b0_32 * 1392 / 100) break;
                }
            L_b137:
                v75 = v75 + 8;
                if (v75 == v77) break;
            }
        }
    }
    v163 = *(uint32_u *)local_12d8;
    v164 = v163 << 4;
    if (v164 == 0) {
        v165 = 0;
    } else {
        v165 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(local_12c8 + (uint64_t)(v165 >> 4) * 1040 + (v165 & 0xf)))) break;
            v166 = v165 + 1;
            if (v164 == v166) {
                v165 = v164;
                break;
            }
            v165 = v166;
        }
    }
    v167 = (uint64_t)(v163 & 0xfffffff) * 1040;
    v168 = (uint64_t)(v165 >> 4) * 1040 + ((v165 & 0xf) << 6);
    if (v168 != v167) {
        v169 = v168 + 16;
        do {
            v170 = *(uint64_u *)(local_14e8 + v169 + 544);
            sub_144ec8b40();
            sub_141b62c30(sub_1451cc7d0(), v170);
            if (v165 == v164) {
                v171 = v164;
                goto continue_b170;
            }
            v171 = v165 + 1;
            for (;;) {
                if (v171 >= v164) {
                    if (v171 == v164) {
                        v171 = v164;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(local_12c8 + (uint64_t)(v171 >> 4) * 1040 + (v171 & 0xf)))) break;
                v171 = v171 + 1;
            }
        continue_b170:
            v169 = (uint64_t)(v171 >> 4) * 1040 + ((v171 & 0xf) << 6) + 16;
            v165 = v171;
        } while (v169 != v167 + 16);
        v172 = *(uint32_u *)local_12d8;
    } else {
        v172 = v163;
    }
    if (v172 != 0) {
        v173 = 0;
        do {
            v174 = (uint64_t)local_14e8 + v173;
            v175 = v174 + 544;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v174 + 545;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v174 + 546;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v174 + 547;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v174 + 548;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v174 + 549;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v174 + 550;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v174 + 551;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v174 + 552;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v174 + 553;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v174 + 554;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v174 + 555;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v174 + 556;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v174 + 557;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v174 + 558;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v174 + 559;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v173 = v173 + 1040;
        } while ((uint64_t)v172 * 1040 != v173);
    }
    *(uint32_u *)&local_13f0[12] = 0;
    v191 = *(uint64_u *)&local_13f0[16];
    if ((uint64_t)local_13d8 != v191 && v191 != 0) {
        sub_144d9c130(v191);
    }
    return;
}
