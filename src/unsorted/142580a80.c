#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142580a80.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1419f2360.h"
#include "unsorted/141d49650.h"
#include "unsorted/1425694a0.h"
#include "unsorted/14256b890.h"
#include "unsorted/14257ff60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1455614a0.h"

int8_t sub_142580a80(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5, v22, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v57, v61, v69,
        v70, v71, v72, v73, v74, v75, v82, v83, v85, v92, v99, v114, v127, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v149, v153, v161, v162, v163, v164, v165, v166, v167, v174,
        v175, v177, v184, v191, v192;
    uint32_t v3, v4, v9, v10, v14, v15, v18, v19, v20, v21, v25, v26, v27, v30, v31, v32, v33, v34, v36,
        v37, v38, v39, v54, v56, v59, v64, v65, v76, v79, v84, v88, v90, v91, v93, v94, v95, v96, v97,
        v98, v101, v102, v106, v107, v110, v111, v112, v113, v117, v118, v119, v122, v123, v124, v125,
        v126, v128, v129, v130, v131, v146, v148, v151, v156, v157, v168, v171, v176, v180, v182, v183,
        v185, v186, v187, v188, v189, v190;
    v256_t v6, v7, v8;
    uint8_t v11, v103;
    uint128_t v12, v17, v29, v58, v104, v109, v121, v150;
    void *v13, *v16, *v23, *v28, *v51, *v52, *v53, *v55, *v62, *v63, *v66, *v67, *v68, *v77, *v78, *v80,
        *v81, *v86, *v87, *v89, *v105, *v108, *v115, *v120, *v143, *v144, *v145, *v147, *v154, *v155,
        *v158, *v159, *v160, *v169, *v170, *v172, *v173, *v178, *v179, *v181, *v193;
    bool v24, v116;
    uint16_t v60, v152;
    struct s_142581a70_0 *v100;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint32_t local_194;
    uint8_t local_190[17];
    uint8_t local_178[256];

    local_1a0 = *(uint64_u *)a1;
    sub_140643cd0();
    sub_141d49b50(local_178, 256, *(uint64_u *)a2);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_178,   &v1);
    v2 = (uint32_t)v1;
    local_194 = v1;
    local_1a8 = *(uint64_u *)a3;
    sub_140004b40(&g_14764a780);
    sub_142581760(&g_14764a770, local_190, &local_194);
    if (*(uint8_t *)&local_190[16] == 1) {
        v3 = *(uint32_u *)&local_190[12];
        v4 = v3 & 0xf;
        v5 = (v4 << 7) + ((uint64_t)v4 << 3) + ((uint64_t)(v3 >> 4) * 2192 + *(uint64_u *)local_190);
        *(uint32_u *)(v5 + 16) = v1;
        v6 = *(v256_u *)(a3 + 32);
        v7 = *(v256_u *)(a3 + 64);
        v8 = *(v256_u *)(a3 + 96);
        *(v256_u *)(v5 + 24) = *(v256_u *)a3;
        *(v256_u *)(v5 + 56) = v6;
        *(v256_u *)(v5 + 88) = v7;
        *(v256_u *)(v5 + 120) = v8;
    }
    sub_144d9dab0(&g_14764a780);
    sub_140004b40(&g_14764a7a8);
    v9 = *(uint32_u *)&g_14764a750;
    local_1dc = v1;
    v10 = (uint32_t)v1 >> 7;
    v11 = (uint8_t)v1 & 0x7f;
    local_1e8 = v10;
    if (v9 == 0) {
        v12 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v13 = *(ptr_u *)&g_14764a758;
        v12 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v14 = v10;
        for (;;) {
            v15 = v14 & (v9 - 1);
            v16 = v13 + (uint64_t)v15 * 400;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v12));
            if (v18 != 0) {
                v19 = (uint16_t)v18;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v16 + 16 + (uint64_t)v20 * 24) != (uint32_t)v1) goto continue_142580c03;
                    if ((v20 | (v15 << 4)) != -1) goto L_b71;
                    goto break_b11;
                continue_142580c03:
                    v21 = (v19 - 1) & v19;
                    v19 = v21;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
    }
break_b11:
    local_1ec = (v2 & 0xffffffffffffff00) | v11;
    v22 = v9;
    for (;;) {
        v23 = *(ptr_u *)&g_14764a758;
        v24 = (uint32_t)v22 == 0;
        if (v24) {
            v25 = 0;
        } else {
            v26 = local_1e8;
            for (;;) {
                v27 = v26 & (uint32_t)(v22 - 1);
                v28 = v23 + (uint64_t)v27 * 400;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v12));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(v28 + 16 + (uint64_t)v32 * 24) != (uint32_t)v2) goto continue_142580c8b;
                        v33 = (uint32_t)v22 << 4;
                        v34 = v32 | (v27 << 4);
                        if (v34 == v33) goto L_b71;
                        v35 = v34;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)((uint32_t)v35 >> 4) * 400 + ((uint32_t)v35 & 0xf)))) goto L_b71;
                            if (v33 - 1 == (uint32_t)v35) goto L_b71;
                            v35 = (uint32_t)(v35 + 1);
                        }
                    continue_142580c8b:
                        v36 = (v31 - 1) & v31;
                        v31 = v36;
                    } while (v31 != 0);
                }
                v37 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                if (v37 != 0) break;
                v26 = v27 + 1;
            }
            v38 = *(uint32_u *)&g_14764a754;
            if (v38 != (uint32_t)v22 * 1392 / 100) break;
            v25 = v38;
        }
        v39 = v25 << 1;
        v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = v45 >> 4;
        v47 = v46 * 400;
        v48 = sub_144d9c140(16, v47);
        *(uint64_u *)&g_14764a758 = v48;
        *(uint32_u *)&g_14764a750 = (uint32_t)(v45 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 400;
        } while (v47 != v49);
        local_1d8 = (uint64_t)v23;
        if (!v24) {
            local_1d0 = (uint64_t)(uint32_t)v22 * 400 + (uint64_t)v23;
            do {
                local_1c0 = (uint64_t)v23;
                local_1c8 = (uint64_t)v23 + 16;
                v50 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v23 + v50))) goto continue_b27;
                    v51 = (void *)local_1c8;
                    local_1b0 = v50;
                    v52 = v51 + v50 * 24;
                    v53 = v52 + 12;
                    v54 = *(uint32_u *)v52;
                    local_1e4 = ((uint64_t)v54 & 0xffffffffffffff00) | ((uint8_t)v54 & 0x7f);
                    v55 = v52 + 8;
                    local_1b8 = (uint64_t)v55;
                    v56 = (uint32_t)(v46 - 1) & (v54 >> 7);
                    do {
                        v57 = *(uint64_u *)&g_14764a758 + (uint64_t)v56 * 400;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 == 0) {
                            v60 = v59;
                            goto continue_b52;
                        }
                        v61 = ctz32(v59);
                        local_1e0 = v59;
                        v62 = (void *)(v57 + v61 * 24);
                        *(uint8_t *)(v57 + v61) = local_1e4;
                        *(uint32_u *)(v62 + 16) = *(uint32_u *)v52;
                        v63 = v62 + 24;
                        *(uint128_u *)v63 = 0;
                        v64 = *(uint32_u *)v53;
                        v65 = *(uint32_u *)v55;
                        if (((v65 == 0) & (v64 != 0)) != 1) {
                            *(uint32_u *)v63 = v65;
                            *(uint32_u *)(v62 + 28) = v64;
                            *(uint32_u *)v53 = 0;
                            v66 = v62 + 32;
                            *(uint64_u *)v66 = 0;
                            v67 = v52 + 16;
                            *(uint64_u *)v66 = *(uint64_u *)v67;
                            v68 = (void *)local_1b8;
                            *(uint64_u *)v67 = 0;
                        } else {
                            v69 = mulhi_u64((uint64_t)v64 * 100 + 74, 0x369d0369d0369d1) - 1;
                            v70 = (v69 >> 1) | v69;
                            v71 = (v70 >> 2) | v70;
                            v72 = (v71 >> 4) | v71;
                            v73 = (v72 >> 8) | v72;
                            v74 = (v73 >> 16) | v73;
                            v75 = (v74 >> 32) | v74;
                            v76 = (uint32_t)v75 + 1;
                            if ((uint32_t)v75 != -1) {
                                v77 = (void *)sub_144d9c140(8, (uint64_t)v76 << 3);
                                v78 = v62 + 32;
                                *(ptr_u *)v78 = v77;
                                if (v77 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v63 = v76;
                                memset(v77, 0, ((v75 << 3) & 0x7fffffff8) + 8);
                                v79 = *(uint32_u *)v55;
                                if (v79 != 0) {
                                    v80 = *(ptr_u *)(v52 + 16);
                                    v81 = v80;
                                    do {
                                        v82 = *(uint64_u *)v81;
                                        if (v82 == 0) goto continue_b41;
                                        v83 = *(uint64_u *)v78;
                                        v84 = *(uint32_u *)v63 - 1;
                                        v85 = (uint32_t)v82 & v84;
                                        while (*(uint64_u *)(v83 + (v85 << 3)) != 0) {
                                            v85 = (uint32_t)((v83 + 8 + (v85 << 3) - v83) >> 3) & v84;
                                        }
                                        *(uint64_u *)(v83 + (v85 << 3)) = v82;
                                        *(uint64_u *)v81 = 0;
                                    continue_b41:
                                        v81 = v81 + 8;
                                    } while ((uint64_t)v81 != (uint64_t)v80 + ((uint64_t)v79 << 3));
                                }
                            }
                            v23 = (void *)local_1c0;
                            v50 = local_1b0;
                            *(uint32_u *)(v62 + 28) = *(uint32_u *)v53;
                            v68 = v53;
                        }
                        *(uint32_u *)v68 = 0;
                        *(uint8_t *)(v23 + v50) = 128;
                        v86 = v52 + 16;
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)v53;
                        v89 = v87;
                        v90 = v88;
                        while (v90 != 0) {
                            if (*(uint64_u *)v89 != 0) {
                                v91 = v90 - 1;
                                *(uint64_u *)v89 = 0;
                                *(uint32_u *)v53 = v91;
                                v90 = v91;
                            }
                            v89 = v89 + 8;
                        }
                        if (v87 != NULL) {
                            sub_144d9c130(v87);
                        }
                        *(uint32_u *)v55 = 0;
                        *(uint64_u *)v86 = 0;
                        v46 = *(uint32_u *)&g_14764a750;
                        v60 = local_1e0;
                    continue_b52:
                        v56 = (v56 + 1) & (uint32_t)(v46 - 1);
                    } while (v60 == 0);
                continue_b27:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v23 = v23 + 400;
            } while ((uint64_t)v23 != local_1d0);
        }
        v92 = local_1d8;
        v2 = local_1dc;
        if (v92 == 0) {
            v22 = (uint32_t)v46;
        } else {
            sub_144d9c130(v92);
            v22 = *(uint32_u *)&g_14764a750;
        }
    }
    v93 = ctz32(v37);
    v94 = (uint32_t)v22 << 4;
    v95 = (v27 << 4) | v93;
    *(uint8_t *)(v28 + v93) = local_1ec;
    *(uint32_u *)&g_14764a754 = v38 + 1;
    if (v95 == v94) {
        v96 = v94;
    } else {
        v97 = v95;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v97 >> 4) * 400 + (v97 & 0xf)))) {
                v96 = v97;
                goto L_b70;
            }
            v98 = v97 + 1;
            v97 = v98;
        } while (v94 != v97);
        v96 = v94;
    }
L_b70:
    v99 = (uint64_t)v23 + (uint64_t)(v96 >> 4) * 400 + (uint64_t)(v96 & 0xf) * 24;
    *(uint32_u *)(v99 + 16) = v2;
    *(uint128_u *)(v99 + 24) = 0;
    *(uint64_u *)(v99 + 32) = 0;
L_b71:
    v100 = (struct s_142581a70_0 *)local_1a0;
    sub_142581a70(v100, (uint32_t)v2, v100, local_1a8);
    sub_144d9dab0(&g_14764a7a8);
    sub_140004b40(&g_14764a7a8);
    v101 = *(uint32_u *)&g_14764a760;
    v102 = (uint32_t)v2 >> 7;
    v103 = (uint8_t)v2 & 0x7f;
    local_1e8 = v102;
    if (v101 == 0) {
        v104 = v_shuffle8x16((uint128_t)v103, (uint128_t)v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v105 = *(ptr_u *)&g_14764a768;
        v104 = v_shuffle8x16((uint128_t)v103, (uint128_t)v103, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v106 = v102;
        for (;;) {
            v107 = v106 & (v101 - 1);
            v108 = v105 + (uint64_t)v107 * 400;
            v109 = *(uint128_t *)v108;
            v110 = movemask8x16(v_eq8x16(v109, v104));
            if (v110 != 0) {
                v111 = (uint16_t)v110;
                do {
                    v112 = ctz32(v111);
                    if (*(uint32_u *)(v108 + 16 + (uint64_t)v112 * 24) != (uint32_t)v2) goto continue_142581198;
                    if ((v112 | (v107 << 4)) != -1) goto L_b140;
                    goto break_b80;
                continue_142581198:
                    v113 = (v111 - 1) & v111;
                    v111 = v113;
                } while (v111 != 0);
            }
            if (movemask8x16(v_select8x16(v109, v_neg8x16(v109), v109) & v_ne8x16(v109, 0)) != 0) break;
            v106 = v107 + 1;
        }
    }
break_b80:
    local_1ec = ((uint64_t)(uint32_t)v2 & 0xffffffffffffff00) | v103;
    v114 = v101;
    for (;;) {
        v115 = *(ptr_u *)&g_14764a768;
        v116 = (uint32_t)v114 == 0;
        if (v116) {
            v117 = 0;
        } else {
            v118 = local_1e8;
            for (;;) {
                v119 = v118 & (uint32_t)(v114 - 1);
                v120 = v115 + (uint64_t)v119 * 400;
                v121 = *(uint128_t *)v120;
                v122 = movemask8x16(v_eq8x16(v121, v104));
                if (v122 != 0) {
                    v123 = (uint16_t)v122;
                    do {
                        v124 = ctz32(v123);
                        if (*(uint32_u *)(v120 + 16 + (uint64_t)v124 * 24) != (uint32_t)v2) goto continue_142581220;
                        v125 = (uint32_t)v114 << 4;
                        v126 = v124 | (v119 << 4);
                        if (v126 == v125) goto L_b140;
                        v127 = v126;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v115 + (uint64_t)((uint32_t)v127 >> 4) * 400 + ((uint32_t)v127 & 0xf)))) goto L_b140;
                            if (v125 - 1 == (uint32_t)v127) goto L_b140;
                            v127 = (uint32_t)(v127 + 1);
                        }
                    continue_142581220:
                        v128 = (v123 - 1) & v123;
                        v123 = v128;
                    } while (v123 != 0);
                }
                v129 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                if (v129 != 0) break;
                v118 = v119 + 1;
            }
            v130 = *(uint32_u *)&g_14764a764;
            if (v130 != (uint32_t)v114 * 1392 / 100) break;
            v117 = v130;
        }
        v131 = v117 << 1;
        v132 = mulhi_u64((uint64_t)(v131 < 17 ? 16 : v131) * 100 + 86, 0x2f149902f149903) - 1;
        v133 = (v132 >> 1) | v132;
        v134 = (v133 >> 2) | v133;
        v135 = (v134 >> 4) | v134;
        v136 = (v135 >> 8) | v135;
        v137 = ((v136 >> 16) | v136) + 1;
        v138 = v137 >> 4;
        v139 = v138 * 400;
        v140 = sub_144d9c140(16, v139);
        *(uint64_u *)&g_14764a768 = v140;
        *(uint32_u *)&g_14764a760 = (uint32_t)(v137 >> 4);
        v141 = 0;
        do {
            *(uint64_u *)(v140 + v141) = 0x8080808080808080;
            *(uint64_u *)((void *)(v140 + v141) + 8) = 0x8080808080808080;
            v141 = v141 + 400;
        } while (v139 != v141);
        local_1d8 = (uint64_t)v115;
        if (!v116) {
            local_1d0 = (uint64_t)(uint32_t)v114 * 400 + (uint64_t)v115;
            do {
                local_1c0 = (uint64_t)v115;
                local_1c8 = (uint64_t)v115 + 16;
                v142 = 0;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(v115 + v142))) goto continue_b96;
                    v143 = (void *)local_1c8;
                    local_1b0 = v142;
                    v144 = v143 + v142 * 24;
                    v145 = v144 + 12;
                    v146 = *(uint32_u *)v144;
                    local_1e4 = ((uint64_t)v146 & 0xffffffffffffff00) | ((uint8_t)v146 & 0x7f);
                    v147 = v144 + 8;
                    local_1b8 = (uint64_t)v147;
                    v148 = (uint32_t)(v138 - 1) & (v146 >> 7);
                    do {
                        v149 = *(uint64_u *)&g_14764a768 + (uint64_t)v148 * 400;
                        v150 = *(uint128_t *)v149;
                        v151 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                        if (v151 == 0) {
                            v152 = v151;
                            goto continue_b121;
                        }
                        v153 = ctz32(v151);
                        local_1e0 = v151;
                        v154 = (void *)(v149 + v153 * 24);
                        *(uint8_t *)(v149 + v153) = local_1e4;
                        *(uint32_u *)(v154 + 16) = *(uint32_u *)v144;
                        v155 = v154 + 24;
                        *(uint128_u *)v155 = 0;
                        v156 = *(uint32_u *)v145;
                        v157 = *(uint32_u *)v147;
                        if (((v157 == 0) & (v156 != 0)) != 1) {
                            *(uint32_u *)v155 = v157;
                            *(uint32_u *)(v154 + 28) = v156;
                            *(uint32_u *)v145 = 0;
                            v158 = v154 + 32;
                            *(uint64_u *)v158 = 0;
                            v159 = v144 + 16;
                            *(uint64_u *)v158 = *(uint64_u *)v159;
                            v160 = (void *)local_1b8;
                            *(uint64_u *)v159 = 0;
                        } else {
                            v161 = mulhi_u64((uint64_t)v156 * 100 + 74, 0x369d0369d0369d1) - 1;
                            v162 = (v161 >> 1) | v161;
                            v163 = (v162 >> 2) | v162;
                            v164 = (v163 >> 4) | v163;
                            v165 = (v164 >> 8) | v164;
                            v166 = (v165 >> 16) | v165;
                            v167 = (v166 >> 32) | v166;
                            v168 = (uint32_t)v167 + 1;
                            if ((uint32_t)v167 != -1) {
                                v169 = (void *)sub_144d9c140(8, (uint64_t)v168 << 3);
                                v170 = v154 + 32;
                                *(ptr_u *)v170 = v169;
                                if (v169 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v155 = v168;
                                memset(v169, 0, ((v167 << 3) & 0x7fffffff8) + 8);
                                v171 = *(uint32_u *)v147;
                                if (v171 != 0) {
                                    v172 = *(ptr_u *)(v144 + 16);
                                    v173 = v172;
                                    do {
                                        v174 = *(uint64_u *)v173;
                                        if (v174 == 0) goto continue_b110;
                                        v175 = *(uint64_u *)v170;
                                        v176 = *(uint32_u *)v155 - 1;
                                        v177 = (uint32_t)v174 & v176;
                                        while (*(uint64_u *)(v175 + (v177 << 3)) != 0) {
                                            v177 = (uint32_t)((v175 + 8 + (v177 << 3) - v175) >> 3) & v176;
                                        }
                                        *(uint64_u *)(v175 + (v177 << 3)) = v174;
                                        *(uint64_u *)v173 = 0;
                                    continue_b110:
                                        v173 = v173 + 8;
                                    } while ((uint64_t)v173 != (uint64_t)v172 + ((uint64_t)v171 << 3));
                                }
                            }
                            v115 = (void *)local_1c0;
                            v142 = local_1b0;
                            *(uint32_u *)(v154 + 28) = *(uint32_u *)v145;
                            v160 = v145;
                        }
                        *(uint32_u *)v160 = 0;
                        *(uint8_t *)(v115 + v142) = 128;
                        v178 = v144 + 16;
                        v179 = *(ptr_u *)v178;
                        v180 = *(uint32_u *)v145;
                        v181 = v179;
                        v182 = v180;
                        while (v182 != 0) {
                            if (*(uint64_u *)v181 != 0) {
                                v183 = v182 - 1;
                                *(uint64_u *)v181 = 0;
                                *(uint32_u *)v145 = v183;
                                v182 = v183;
                            }
                            v181 = v181 + 8;
                        }
                        if (v179 != NULL) {
                            sub_144d9c130(v179);
                        }
                        *(uint32_u *)v147 = 0;
                        *(uint64_u *)v178 = 0;
                        v138 = *(uint32_u *)&g_14764a760;
                        v152 = local_1e0;
                    continue_b121:
                        v148 = (v148 + 1) & (uint32_t)(v138 - 1);
                    } while (v152 == 0);
                continue_b96:
                    v142 = v142 + 1;
                } while (v142 != 16);
                v115 = v115 + 400;
            } while ((uint64_t)v115 != local_1d0);
        }
        v184 = local_1d8;
        v2 = local_1dc;
        if (v184 == 0) {
            v114 = (uint32_t)v138;
        } else {
            sub_144d9c130(v184);
            v114 = *(uint32_u *)&g_14764a760;
        }
    }
    v185 = ctz32(v129);
    v186 = (uint32_t)v114 << 4;
    v187 = (v119 << 4) | v185;
    *(uint8_t *)(v120 + v185) = local_1ec;
    *(uint32_u *)&g_14764a764 = v130 + 1;
    if (v187 == v186) {
        v188 = v186;
    } else {
        v189 = v187;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(v115 + (uint64_t)(v189 >> 4) * 400 + (v189 & 0xf)))) {
                v188 = v189;
                goto L_b139;
            }
            v190 = v189 + 1;
            v189 = v190;
        } while (v186 != v189);
        v188 = v186;
    }
L_b139:
    v191 = (uint64_t)v115 + (uint64_t)(v188 >> 4) * 400 + (uint64_t)(v188 & 0xf) * 24;
    *(uint32_u *)(v191 + 16) = v2;
    *(uint128_u *)(v191 + 24) = 0;
L_b140:
    v192 = local_1a0;
    v193 = (void *)local_1a8;
    sub_142582010(v192, (uint32_t)v2, sub_142580080(v192, 0), v193 + 16);
    sub_142582010(v192, (uint32_t)v2, sub_142580080(v192, 1), v193 + 32);
    sub_142582010(v192, (uint32_t)v2, sub_142580080(v192, 2), v193 + 48);
    sub_142582010(v192, (uint32_t)v2, sub_142580080(v192, 3), v193 + 64);
    sub_144d9dab0(&g_14764a7a8);
    return 1;
}

void sub_142581760(struct s_142581760_0 *a1, struct s_142581760_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v49;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v42, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v45;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 2192;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + ((v13 << 7) + ((uint64_t)v13 << 3))) != v5) goto continue_14258180b;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 2192 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14258180b:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 2192 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 2192;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 2192;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = v38 + 16 + ((v39 << 7) + (v39 << 3));
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 2192;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    memcpy(v46 + ((v49 << 7) + ((uint64_t)v49 << 3)) + 16, v42, 136);
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 2192;
            } while ((uint64_t)v38 != (uint64_t)v4 * 2192 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

uint64_t sub_142581a70(struct s_142581a70_0 *a1, uint32_t a2, struct s_142581a70_2 *a3, struct s_142581a70_3 *a4)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v16, v17, v19, v20, v21, v26, v33, v42, v44, v50,
        v53, v55, v58, v59, v60, v61, v62, v64, v65, v66, v67, v68, v69, v71, v72, v73, v75, v76, v82;
    void *v4, *v8, *v18, *v27, *v28, *v30, *v31, *v34, *v36, *v37, *v47, *v48, *v49, *v52, *v56, *v70,
        *v78, *v79;
    uint128_t v5, v9, v57;
    bool v14, v29;
    uint64_t v15, v22, v23, v24, v25, v32, v35, v39, v40, v41, v46, v51, v63, v74, v77, v80, v81, v83;
    uint16_t v38, v45;
    uint8_t v43, v54;
    uint8_t local_8d;
    uint32_t local_8c;

    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return a2;
    }
    v2 = *(uint32_u *)&g_14764a750;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14764a758;
    } else {
        v4 = *(ptr_u *)&g_14764a758;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) == a2) {
                        v3 = v12 | (v7 << 4);
                        goto break_b11;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    v14 = v3 == -1;
    v15 = v14 ? 0 : (v14 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    v16 = v1 + a3->f0x4_32;
    if (a3->f0x0_32 * 1392 / 100 < v16) {
        sub_1425828f0(a3, v16);
    }
    v17 = a4->f0x0_32;
    v18 = (void *)a4->f0x8_64;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 1040 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 1040;
    v23 = (uint64_t)(v20 >> 4) * 1040;
    v24 = v23 + ((v20 & 0xf) << 6);
    if (v24 == v22) {
        return v23;
    }
    v25 = v24 + 16;
    do {
        for (;;) {
            v26 = *(uint32_u *)v15;
            v27 = (void *)(v15 + 8);
            v28 = *(ptr_u *)v27;
            v29 = v26 == 0;
            if (!v29) {
                v30 = v18 + v25;
                v31 = v30 + 32;
                v32 = *(uint64_u *)v31;
                v33 = v26 - 1;
                v34 = v28 + ((uint64_t)(v33 & (uint32_t)v32) << 3);
                v35 = *(uint64_u *)v34;
                while (v35 != v32) {
                    if (v35 != 0) goto continue_142581c49;
                    v36 = (void *)(v15 + 4);
                    if (*(uint32_u *)v36 == v26 * 75 / 100) goto L_142581c80;
                    *(uint64_u *)v34 = v32;
                    *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
                    break;
                continue_142581c49:
                    v34 = v28 + ((uint64_t)((uint32_t)(((uint64_t)v34 - (uint64_t)v28 + 8) >> 3) & v33) << 3);
                    v35 = *(uint64_u *)v34;
                }
                v37 = v30 + 24;
                v38 = *(uint16_u *)v37;
                v39 = *(uint64_u *)v31;
                v40 = *(uint64_u *)(v30 + 40);
                v41 = *(uint64_u *)(v30 + 48);
                v42 = *(uint32_u *)(v30 + 56);
                v43 = *(uint8_t *)(v30 + 60);
                local_8d = v43;
                if (v38 == 0) {
                    v44 = (v39 & 0xffffffffffff0000) | 0xffff;
                    local_8c = v44;
                } else {
                    v45 = a1->f0x52_16;
                    local_8c = v45;
                    if (v45 != a1->f0x50_16) {
                        v46 = v45;
                    } else {
                        sub_1425827f0((void *)a1 + 80, (uint16_t)((v45 < 2 ? 1 : (uint32_t)v45 >> 1) + v45));
                        v46 = a1->f0x52_16;
                    }
                    v47 = (void *)a1->f0x58_64;
                    a1->f0x52_16 = v46 + 1;
                    if (v47 == NULL) {
                        v44 = v45;
                    } else {
                        v48 = v30 + 16;
                        v49 = v47 + ((uint32_t)(uint16_t)v46 << 4);
                        *(uint64_u *)v49 = *(uint64_u *)v48;
                        *(uint32_u *)(v49 + 8) = *(uint32_u *)v37;
                        *(uint64_u *)v48 = 0;
                        *(uint32_u *)v37 = 0;
                        v44 = v45;
                    }
                }
                for (;;) {
                    v50 = a3->f0x0_32;
                    if (v50 != 0) {
                        v51 = *(uint64_u *)v31;
                        v52 = (void *)a3->f0x8_64;
                        v53 = v50 - 1;
                        v54 = (uint8_t)v51 & 0x7f;
                        v55 = ((uint32_t)v51 >> 7) & v53;
                        for (;;) {
                            v56 = v52 + (uint64_t)v55 * 656;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v58 != 0) {
                                v59 = (uint16_t)v58;
                                do {
                                    v60 = ctz32(v59);
                                    if (*(uint64_u *)(v56 + 16 + (uint64_t)v60 * 40) != v51) goto continue_142581e6a;
                                    v61 = v50 << 4;
                                    v62 = v60 | (v55 << 4);
                                    if (v62 == v61) goto break_b65;
                                    v63 = v62;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)((uint32_t)v63 >> 4) * 656 + ((uint32_t)v63 & 0xf)))) goto break_b65;
                                        if (v61 - 1 == (uint32_t)v63) goto break_b65;
                                        v63 = (uint32_t)(v63 + 1);
                                    }
                                continue_142581e6a:
                                    v64 = (v59 - 1) & v59;
                                    v59 = v64;
                                } while (v59 != 0);
                            }
                            v65 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v65 != 0) break;
                            v55 = (v55 + 1) & v53;
                        }
                        v66 = a3->f0x4_32;
                        if (v66 == v50 * 1392 / 100) {
                            v67 = v66;
                            goto continue_b55;
                        }
                        v68 = ctz32(v65);
                        *(uint8_t *)(v56 + v68) = v54;
                        a3->f0x4_32 = a3->f0x4_32 + 1;
                        v69 = (v55 << 4) | v68;
                        v70 = (void *)a3->f0x8_64;
                        v71 = a3->f0x0_32 << 4;
                        if (v69 == v71) {
                            v72 = v69;
                        } else {
                            v72 = v69;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v70 + (uint64_t)(v72 >> 4) * 656 + (v72 & 0xf)))) break;
                                v73 = v72 + 1;
                                if (v71 == v73) {
                                    v72 = v71;
                                    break;
                                }
                                v72 = v73;
                            }
                        }
                        v74 = (uint64_t)v70 + (uint64_t)(v72 >> 4) * 656 + (uint64_t)(v72 & 0xf) * 40;
                        *(uint64_u *)(v74 + 16) = *(uint64_u *)v31;
                        *(uint64_u *)(v74 + 24) = v39;
                        *(uint64_u *)(v74 + 32) = v40;
                        *(uint64_u *)(v74 + 40) = v41;
                        *(uint32_u *)(v74 + 48) = v42;
                        *(uint16_u *)(v74 + 52) = v44;
                        *(uint8_t *)(v74 + 54) = v43;
                        break;
                    }
                    v67 = 0;
                continue_b55:
                    sub_1425828f0(a3, v67 << 1);
                }
            break_b65:
                if (v20 == v19) {
                    v23 = v19;
                    break;
                }
                v23 = v20 + 1;
                for (;;) {
                    if ((uint32_t)v23 >= v19) {
                        if ((uint32_t)v23 == v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v23 >> 4) * 1040 + ((uint32_t)v23 & 0xf)))) goto break_b73;
                    v23 = (uint32_t)v23 + 1;
                }
                v23 = v19;
                break;
            }
        L_142581c80:
            v75 = v26 << 1;
            v76 = v75 < 33 ? 32 : v75;
            v77 = (uint64_t)v76 << 3;
            v78 = (void *)sub_144d9c140(8, v77);
            *(ptr_u *)v27 = v78;
            *(uint32_u *)v15 = v76;
            memset(v78, 0, v77);
            if (!v29) {
                v79 = v28;
                do {
                    v80 = *(uint64_u *)v79;
                    if (v80 == 0) goto continue_b34;
                    v81 = *(uint64_u *)v27;
                    v82 = *(uint32_u *)v15 - 1;
                    v83 = (uint32_t)v80 & v82;
                    while (*(uint64_u *)(v81 + (v83 << 3)) != 0) {
                        v83 = (uint32_t)((v81 + 8 + (v83 << 3) - v81) >> 3) & v82;
                    }
                    *(uint64_u *)(v81 + (v83 << 3)) = v80;
                    *(uint64_u *)v79 = 0;
                continue_b34:
                    v79 = v79 + 8;
                } while ((uint64_t)v79 != (uint64_t)v28 + ((uint64_t)v26 << 3));
            }
            if (v28 != NULL) {
                sub_144d9c130(v28);
            }
        }
    break_b73:
        v25 = (uint64_t)((uint32_t)v23 >> 4) * 1040 + (((uint32_t)v23 & 0xf) << 6) + 16;
        v20 = v23;
    } while (v25 != v22 + 16);
    return v23;
}

uint64_t sub_142582010(uint64_t a1, uint32_t a2, struct s_142582010_2 *a3, struct s_142582010_3 *a4)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v16, v17, v19, v20, v21, v28, v34, v50, v53, v55,
        v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v73, v74, v75, v77, v78, v84;
    void *v4, *v8, *v18, *v27, *v29, *v30, *v32, *v35, *v37, *v39, *v40, *v41, *v42, *v46, *v47, *v48,
        *v52, *v56, *v72, *v80, *v81;
    uint128_t v5, v9, v57;
    bool v14, v31;
    uint64_t v15, v22, v23, v24, v25, v26, v33, v36, v45, v51, v65, v76, v79, v82, v83, v85;
    struct s_142582010_32 *v38;
    struct s_142582010_33 *v43;
    uint16_t v44;
    struct s_1455614a0_2 *v49;
    uint8_t v54;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = a4->f0x4_32;
    local_98 = a1;
    if (v1 == 0) {
        return a2;
    }
    v2 = *(uint32_u *)&g_14764a760;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14764a768;
    } else {
        v4 = *(ptr_u *)&g_14764a768;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) == a2) {
                        v3 = v12 | (v7 << 4);
                        goto break_b11;
                    }
                    v13 = (v11 - 1) & v11;
                    v11 = v13;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
break_b11:
    v14 = v3 == -1;
    v15 = v14 ? 0 : (v14 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    v16 = v1 + a3->f0x4_32;
    if (a3->f0x0_32 * 1392 / 100 < v16) {
        sub_142582600(a3, v16);
    }
    v17 = a4->f0x0_32;
    v18 = (void *)a4->f0x8_64;
    v19 = v17 << 4;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)(v20 >> 4) * 1552 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 1552;
    v23 = (uint64_t)(v20 >> 4) * 1552;
    local_90 = v22;
    v24 = v23 + (v20 & 0xf) * 96;
    if (v24 == v22) {
        return v23;
    }
    v25 = local_98;
    local_90 = local_90 + 16;
    local_88 = (uint64_t)a3;
    local_a0 = (uint64_t)v18;
    *(uint64_u *)&local_80[48] = v25 + 80;
    v26 = v24 + 16;
    do {
        v27 = v18 + v26;
        *(ptr_u *)&local_80[56] = v27 + 8;
        for (;;) {
            v28 = *(uint32_u *)v15;
            v29 = (void *)(v15 + 8);
            v30 = *(ptr_u *)v29;
            v31 = v28 == 0;
            if (!v31) {
                v32 = v27 + 32;
                v33 = *(uint64_u *)v32;
                v34 = v28 - 1;
                v35 = v30 + ((uint64_t)(v34 & (uint32_t)v33) << 3);
                v36 = *(uint64_u *)v35;
                while (v36 != v33) {
                    if (v36 != 0) goto continue_142582210;
                    v37 = (void *)(v15 + 4);
                    if (*(uint32_u *)v37 == v28 * 75 / 100) goto L_142582245;
                    *(uint64_u *)v35 = v33;
                    *(uint32_u *)v37 = *(uint32_u *)v37 + 1;
                    break;
                continue_142582210:
                    v35 = v30 + ((uint64_t)((uint32_t)(((uint64_t)v35 - (uint64_t)v30 + 8) >> 3) & v34) << 3);
                    v36 = *(uint64_u *)v35;
                }
                v38 = (struct s_142582010_32 *)local_88;
                *(uint64_u *)local_80 = *(uint64_u *)v32;
                v39 = v27 + 64;
                *(uint8_t *)&local_80[8] = *(uint8_t *)v39;
                v40 = v27 + 72;
                *(uint64_u *)&local_80[16] = *(uint64_u *)v40;
                v41 = v27 + 80;
                *(uint32_u *)&local_80[24] = *(uint32_u *)v41;
                *(uint64_u *)v40 = 0;
                *(uint32_u *)v41 = 0;
                *(uint8_t *)v39 = 1;
                *(uint32_u *)&local_80[32] = *(uint32_u *)(v27 + 88);
                *(uint32_u *)&local_80[36] = 0xffffffff;
                *(uint8_t *)&local_80[40] = *(uint8_t *)(v27 + 92);
                v42 = v27 + 24;
                if (*(uint16_u *)v42 != 0) {
                    v43 = (struct s_142582010_33 *)local_98;
                    v44 = v43->f0x52_16;
                    if (v44 != v43->f0x50_16) {
                        v45 = v44;
                    } else {
                        sub_1425827f0(*(uint64_u *)&local_80[48], (uint16_t)((v44 < 2 ? 1 : (uint32_t)v44 >> 1) + v44));
                        v43 = (struct s_142582010_33 *)local_98;
                        v45 = v43->f0x52_16;
                    }
                    v46 = (void *)v43->f0x58_64;
                    v43->f0x52_16 = v45 + 1;
                    if (v46 != NULL) {
                        v47 = v27 + 16;
                        v48 = v46 + ((uint32_t)(uint16_t)v45 << 4);
                        *(uint64_u *)v48 = *(uint64_u *)v47;
                        *(uint32_u *)(v48 + 8) = *(uint32_u *)v42;
                        *(uint64_u *)v47 = 0;
                        *(uint32_u *)v42 = 0;
                    }
                    v49 = *(ptr_u *)&local_80[56];
                    *(uint16_u *)&local_80[36] = v44;
                    sub_1455614a0(v43, local_80, v49);
                }
                for (;;) {
                    v50 = v38->f0x0_32;
                    if (v50 != 0) {
                        v51 = *(uint64_u *)v32;
                        v52 = (void *)v38->f0x8_64;
                        v53 = v50 - 1;
                        v54 = (uint8_t)v51 & 0x7f;
                        v55 = ((uint32_t)v51 >> 7) & v53;
                        for (;;) {
                            v56 = v52 + (uint64_t)v55 * 912;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16((uint128_t)v54, (uint128_t)v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v58 != 0) {
                                v59 = (uint16_t)v58;
                                do {
                                    v60 = ctz32(v59);
                                    if (*(uint64_u *)(v56 + 16 + (uint64_t)v60 * 56) != v51) goto continue_142582440;
                                    v61 = v50 << 4;
                                    v62 = v60 | (v55 << 4);
                                    v63 = v62;
                                    while (v61 != v63) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v63 >> 4) * 912 + (v63 & 0xf)))) break;
                                        v64 = v63 + 1;
                                        v63 = v64;
                                    }
                                    v18 = (void *)local_a0;
                                    if (*(uint16_u *)&local_80[26] == 0) goto break_b63;
                                    v65 = *(uint64_u *)&local_80[16];
                                    if (v65 == 0) goto break_b63;
                                    sub_144d9c130(v65);
                                    goto break_b63;
                                continue_142582440:
                                    v66 = (v59 - 1) & v59;
                                    v59 = v66;
                                } while (v59 != 0);
                            }
                            v67 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            if (v67 != 0) break;
                            v55 = (v55 + 1) & v53;
                        }
                        v38 = (struct s_142582010_32 *)local_88;
                        v68 = v38->f0x4_32;
                        if (v68 == v50 * 1392 / 100) {
                            v69 = v68;
                            goto continue_b56;
                        }
                        v70 = ctz32(v67);
                        *(uint8_t *)(v56 + v70) = v54;
                        v38->f0x4_32 = v38->f0x4_32 + 1;
                        v71 = (v55 << 4) | v70;
                        v72 = (void *)v38->f0x8_64;
                        v73 = v38->f0x0_32 << 4;
                        if (v71 != v73) {
                            v18 = (void *)local_a0;
                            v74 = v71;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v72 + (uint64_t)(v74 >> 4) * 912 + (v74 & 0xf)))) break;
                                v75 = v74 + 1;
                                if (v73 == v75) {
                                    v74 = v73;
                                    break;
                                }
                                v74 = v75;
                            }
                        } else {
                            v74 = v71;
                            v18 = (void *)local_a0;
                        }
                        v76 = (uint64_t)(v74 & 0xf) * 56 + ((uint64_t)v72 + (uint64_t)(v74 >> 4) * 912);
                        *(uint64_u *)(v76 + 16) = *(uint64_u *)v32;
                        *(uint64_u *)(v76 + 24) = *(uint64_u *)local_80;
                        *(uint8_t *)(v76 + 32) = *(uint8_t *)&local_80[8];
                        *(uint64_u *)(v76 + 40) = *(uint64_u *)&local_80[16];
                        *(uint32_u *)(v76 + 48) = *(uint32_u *)&local_80[24];
                        *(uint64_u *)(v76 + 56) = *(uint64_u *)&local_80[32];
                        *(uint8_t *)(v76 + 64) = *(uint8_t *)&local_80[40];
                        break;
                    }
                    v69 = 0;
                continue_b56:
                    sub_142582600(v38, v69 << 1);
                }
            break_b63:
                if (v20 == v19) {
                    v23 = v19;
                    break;
                }
                v23 = v20 + 1;
                for (;;) {
                    if ((uint32_t)v23 >= v19) {
                        if ((uint32_t)v23 == v19) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v18 + (uint64_t)((uint32_t)v23 >> 4) * 1552 + ((uint32_t)v23 & 0xf)))) goto break_b71;
                    v23 = (uint32_t)v23 + 1;
                }
                v23 = v19;
                break;
            }
        L_142582245:
            v77 = v28 << 1;
            v78 = v77 < 33 ? 32 : v77;
            v79 = (uint64_t)v78 << 3;
            v80 = (void *)sub_144d9c140(8, v79);
            *(ptr_u *)v29 = v80;
            *(uint32_u *)v15 = v78;
            memset(v80, 0, v79);
            if (!v31) {
                v81 = v30;
                do {
                    v82 = *(uint64_u *)v81;
                    if (v82 == 0) goto continue_b35;
                    v83 = *(uint64_u *)v29;
                    v84 = *(uint32_u *)v15 - 1;
                    v85 = (uint32_t)v82 & v84;
                    while (*(uint64_u *)(v83 + (v85 << 3)) != 0) {
                        v85 = (uint32_t)((v83 + 8 + (v85 << 3) - v83) >> 3) & v84;
                    }
                    *(uint64_u *)(v83 + (v85 << 3)) = v82;
                    *(uint64_u *)v81 = 0;
                continue_b35:
                    v81 = v81 + 8;
                } while ((uint64_t)v81 != (uint64_t)v30 + ((uint64_t)v28 << 3));
            }
            if (v30 != NULL) {
                sub_144d9c130(v30);
            }
        }
    break_b71:
        v26 = (uint64_t)((uint32_t)v23 >> 4) * 1552 + ((uint32_t)v23 & 0xf) * 96 + 16;
        v20 = v23;
    } while (v26 != local_90);
    return v23;
}

void sub_142582600(struct s_142582600_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v21, *v25, *v26, *v27, *v28;
    uint32_t v2, v18, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v24, v29;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 912;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 912;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b12;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + v14 * 56;
            v18 = *(uint64_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = v16 + v20 * 912;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 56;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)v17;
            *(uint64_u *)(v25 + 24) = *(uint64_u *)(v17 + 8);
            v26 = (void *)(v17 + 16);
            *(uint8_t *)(v25 + 32) = *(uint8_t *)v26;
            v27 = (void *)(v17 + 24);
            *(uint64_u *)(v25 + 40) = *(uint64_u *)v27;
            v28 = (void *)(v17 + 32);
            *(uint32_u *)(v25 + 48) = *(uint32_u *)v28;
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v28 = 0;
            *(uint8_t *)v26 = 1;
            *(uint8_t *)(v25 + 64) = *(uint8_t *)(v17 + 48);
            *(uint64_u *)(v25 + 56) = *(uint64_u *)(v17 + 40);
            *(uint8_t *)v15 = 128;
            if (*(uint16_u *)(v17 + 34) == 0) goto continue_b12;
            v29 = *(uint64_u *)v27;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
        continue_b12:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 912;
    } while ((uint64_t)v13 != (uint64_t)v2 * 912 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_1425827f0(struct s_1425827f0_0 *a1, uint16_t a2)
{
    struct s_1425827f0_32 *v1, *v3, *v9;
    uint16_t v2, v10;
    uint64_t v4, v5, v12, v15, v16;
    void *v6, *v7, *v8, *v11, *v13, *v14;

    v1 = (struct s_1425827f0_32 *)sub_144d9c140(8, (uint32_t)a2 << 4);
    v2 = a1->f0x2_16;
    if (v2 != 0) {
        v3 = (struct s_1425827f0_32 *)a1->f0x8_64;
        v4 = (uint32_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)v1 + v5;
            if (v6 != NULL) {
                v7 = (void *)v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                v8 = v7 + 8;
                *(uint32_u *)(v6 + 8) = *(uint32_u *)v8;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v8 = 0;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v9 = v3;
        do {
            v10 = v9->f0xa_16;
            if (v10 == 0) goto continue_b12;
            v11 = (void *)v9->f0x0_64;
            v12 = 0;
            do {
                v13 = v11 + v12;
                *(uint32_u *)(v13 + 12) = 0;
                v14 = v13 + 16;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(v13 + 8) = 0;
                *(uint64_u *)v14 = 0;
                v12 = v12 + 24;
            } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v12);
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
        continue_b12:
            v9 = (void *)v9 + 16;
        } while ((uint64_t)v9 != (uint64_t)v3 + v4);
    }
    v16 = a1->f0x8_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_16 = a2;
    return;
}

void sub_1425828f0(struct s_1425828f0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v15, *v16, *v21, *v25;
    uint32_t v2, v18, v19, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v20, v24;
    uint128_t v22;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 656;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)((void *)(v11 + v12) + 8) = 0x8080808080808080;
        v12 = v12 + 656;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v13 = v1;
    do {
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
            v16 = (void *)a1->f0x8_64;
            v17 = (uint64_t)v13 + 16 + v14 * 40;
            v18 = *(uint64_u *)v17;
            v19 = a1->f0x0_32 - 1;
            v20 = (v18 >> 7) & v19;
            for (;;) {
                v21 = v16 + v20 * 656;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 != 0) break;
                v20 = ((uint32_t)v20 + 1) & v19;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v21 + v24) = (uint8_t)v18 & 0x7f;
            v25 = v21 + v24 * 40;
            *(uint64_u *)(v25 + 48) = *(uint64_u *)(v17 + 32);
            *(v256_u *)(v25 + 16) = *(v256_u *)v17;
            *(uint8_t *)v15 = 128;
        continue_b10:
            v14 = v14 + 1;
        } while (v14 != 16);
        v13 = v13 + 656;
    } while ((uint64_t)v13 != (uint64_t)v2 * 656 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
