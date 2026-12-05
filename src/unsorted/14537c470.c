#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537c470.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1406d2230.h"
#include "unsorted/1406d25e0.h"
#include "unsorted/1406d2750.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/144d9a260.h"

void sub_14537c470(struct s_14537c470_0 *a1)
{
    struct s_14537c470_32 *v1;
    struct s_14537c470_33 *v2, *v195;
    uint64_t v3, v4, v22, v23, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v52, v54, v55, v60,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v80, v81, v90, v91, v96, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v114, v118, v120, v125, v126, v130, v134, v152, v153, v155, v157,
        v162, v179, v181, v185, v188, v189, v190;
    uint8_t v5, v59, v95;
    void *v6, *v12, *v21, *v47, *v49, *v61, *v62, *v63, *v66, *v82, *v83, *v84, *v87, *v88, *v97, *v98,
        *v101, *v102, *v113, *v116, *v117, *v119, *v122, *v127, *v131, *v132, *v135, *v136, *v137, *v138,
        *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v154,
        *v156, *v158, *v159, *v160, *v163, *v164, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172,
        *v173, *v174, *v175, *v176, *v177, *v178, *v184, *v187;
    uint32_t v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v37, v51, v53, v57, v64, v65, v67, v77, v79, v85, v86, v89, v93, v99, v100,
        v103, v115, v121, v123, v124, v129, v133, v161, v180, v183, v186, v191;
    uint128_t v13, v56, v92, v128;
    struct s_14537c470_37 *v20;
    struct s_14537c470_34 *v50;
    uint16_t v58, v94;
    struct s_14537c470_36 *v78;
    struct s_14537c470_38 *v182;
    int32_t v192, v194, v196, v198;
    bool v193, v197;
    uint32_t local_15c;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint8_t local_144[92];
    uint8_t local_e8[96];

    v1 = (struct s_14537c470_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (a1->f0x4_32 != 0) {
        return;
    }
    if (v1->f0x18_16 == 0) {
        return;
    }
    local_15c = 0;
    *(ptr_u *)&local_144[52] = a1;
    v2 = (void *)v1 + 8;
    do {
        *(ptr_u *)&local_e8[24] = v2;
        v3 = v2->f0x8_64 + ((uint64_t)local_15c << 4);
        v4 = *(uint64_u *)v3;
        *(uint64_u *)&local_144[4] = *(uint64_u *)(v3 + 8);
        *(uint64_u *)&local_144[44] = v4;
        v5 = (uint8_t)v4 & 0x7f;
        *(uint32_u *)&local_144[24] = (uint32_t)v4 >> 7;
        *(uint32_u *)&local_144[20] = ((uint64_t)(uint32_t)v4 & 0xffffffffffffff00) | v5;
        for (;;) {
            v6 = (void *)a1->f0x8_64;
            v7 = a1->f0x0_32;
            local_158 = (uint64_t)v6;
            if (v7 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = v7 - 1;
                v11 = *(uint32_u *)&local_144[24] & v10;
                for (;;) {
                    v12 = v6 + (uint64_t)v11 * 400;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v13));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != *(uint64_u *)&local_144[44]) goto continue_14537c5c2;
                            v17 = v7 << 4;
                            v18 = v16 | (v11 << 4);
                            if (v18 == v17) {
                                v19 = v17;
                                v20 = *(ptr_u *)&local_144[4];
                                v21 = (void *)local_158;
                                v22 = v19 >> 4;
                                v23 = v19 & 0xf;
                                goto break_b158;
                            }
                            v20 = *(ptr_u *)&local_144[4];
                            v21 = (void *)local_158;
                            v24 = v18;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v24 >> 4) * 400 + (v24 & 0xf)))) goto continue_14537d2e2;
                                v25 = v24;
                                v22 = v25 >> 4;
                                v23 = v25 & 0xf;
                                goto break_b158;
                            continue_14537d2e2:
                                v26 = v24 + 1;
                                v24 = v26;
                            } while (v17 != v24);
                            v27 = v17;
                            v22 = v27 >> 4;
                            v23 = v27 & 0xf;
                            goto break_b158;
                        continue_14537c5c2:
                            v28 = (v15 - 1) & v15;
                            v15 = v28;
                        } while (v15 != 0);
                    }
                    v29 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                    if (v29 != 0) break;
                    v11 = (v11 + 1) & v10;
                    v6 = (void *)local_158;
                }
                v30 = a1->f0x4_32;
                if (v30 != v7 * 1392 / 100) {
                    v31 = ctz32(v29);
                    *(uint8_t *)(v12 + v31) = *(uint32_u *)&local_144[20];
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v21 = (void *)a1->f0x8_64;
                    v32 = (v11 << 4) | v31;
                    v33 = a1->f0x0_32 << 4;
                    if (v32 != v33) {
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                            v35 = v34 + 1;
                            if (v33 == v35) {
                                v34 = v33;
                                break;
                            }
                            v34 = v35;
                        }
                    } else {
                        v34 = v32;
                    }
                    v23 = v34 & 0xf;
                    v22 = v34 >> 4;
                    v36 = v22 * 400 + (uint64_t)v21 + v23 * 24;
                    *(uint64_u *)(v36 + 16) = *(uint64_u *)&local_144[44];
                    *(uint128_u *)(v36 + 24) = 0;
                    v20 = *(ptr_u *)&local_144[4];
                    break;
                }
                v8 = v30;
                v9 = v7;
            }
            v37 = v8 << 1;
            v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
            v39 = (v38 >> 1) | v38;
            v40 = (v39 >> 2) | v39;
            v41 = (v40 >> 4) | v40;
            v42 = (v41 >> 8) | v41;
            v43 = ((v42 >> 16) | v42) + 1;
            v44 = (v43 >> 4) * 400;
            v45 = sub_144d9c140(16, v44);
            a1->f0x8_64 = v45;
            a1->f0x0_32 = (uint32_t)(v43 >> 4);
            v46 = 0;
            do {
                *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
                v46 = v46 + 400;
            } while (v44 != v46);
            if (v9 != 0) {
                v47 = (void *)local_158;
                *(ptr_u *)&local_e8[32] = v47 + (uint64_t)v9 * 400;
                do {
                    *(ptr_u *)&local_144[60] = v47;
                    *(ptr_u *)&local_e8[40] = v47 + 16;
                    v48 = 0;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v47 + v48))) goto continue_b20;
                        v49 = *(ptr_u *)&local_e8[40];
                        *(uint64_u *)&local_144[68] = v48;
                        v50 = v49 + v48 * 24;
                        v51 = a1->f0x0_32;
                        v52 = v50->f0x0_64;
                        *(ptr_u *)&local_144[12] = v50;
                        *(uint64_u *)&local_e8[48] = (v52 & 0xffffffffffffff00) | ((uint8_t)v52 & 0x7f);
                        v53 = (v51 - 1) & ((uint32_t)v52 >> 7);
                        v54 = v51;
                        do {
                            v55 = a1->f0x8_64 + (uint64_t)v53 * 400;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 == 0) {
                                v58 = v57;
                                goto continue_b24;
                            }
                            v59 = *(uint64_u *)&local_e8[48];
                            v60 = ctz32(v57);
                            *(uint32_u *)&local_144[32] = v53;
                            *(uint32_u *)&local_144[28] = v57;
                            v61 = (void *)(v55 + v60 * 24);
                            v62 = v61 + 16;
                            *(uint8_t *)(v55 + v60) = v59;
                            *(uint64_u *)v62 = v50->f0x0_64;
                            v63 = v61 + 24;
                            *(uint128_u *)v63 = 0;
                            v64 = v50->f0xc_32;
                            v65 = v50->f0x8_32;
                            if ((((v65 & 0xfffffff) == 0) & (v64 != 0)) != 1) {
                                *(uint32_u *)v63 = v65;
                                *(uint32_u *)(v61 + 28) = v64;
                                *(uint64_u *)(v61 + 32) = v50->f0x10_64;
                                v50->f0x10_64 = 0;
                                v50->f0x8_32 = 0;
                                *(uint8_t *)(v47 + v48) = 128;
                                v50 = *(ptr_u *)&local_144[12];
                                v66 = (void *)v50->f0x10_64;
                            } else {
                                local_150 = (uint64_t)v62;
                                if (v64 < 14) {
                                    v67 = 1;
                                } else {
                                    v68 = mulhi_u64((uint64_t)v64 * 100 + 86, 0x2f149902f149903) - 1;
                                    v69 = (v68 >> 1) | v68;
                                    v70 = (v69 >> 2) | v69;
                                    v71 = (v70 >> 4) | v70;
                                    v72 = (v71 >> 8) | v71;
                                    v73 = (v72 >> 16) | v72;
                                    v67 = (((v73 >> 32) | v73) + 1) >> 4;
                                }
                                v74 = (uint64_t)v67 * 400;
                                v75 = sub_144d9c140(16, v74);
                                *(uint64_u *)(local_150 + 16) = v75;
                                if (v75 == 0) {
                                    __trap("bp");
                                }
                                *(ptr_u *)&local_144[76] = v63;
                                *(uint32_u *)v63 = v67;
                                v76 = 0;
                                do {
                                    *(uint64_u *)(v75 + v76) = 0x8080808080808080;
                                    *(uint64_u *)((void *)(v75 + v76) + 8) = 0x8080808080808080;
                                    v76 = v76 + 400;
                                } while (v74 != v76);
                                v50 = *(ptr_u *)&local_144[12];
                                v77 = v50->f0x8_32;
                                if (v77 == 0) {
                                    v78 = (struct s_14537c470_36 *)local_150;
                                    v79 = 0;
                                } else {
                                    v80 = v50->f0x10_64;
                                    v78 = (struct s_14537c470_36 *)local_150;
                                    *(uint64_u *)&local_e8[56] = (uint64_t)v77 * 400 + v80;
                                    do {
                                        *(uint64_u *)&local_e8[80] = v80;
                                        *(uint64_u *)&local_e8[64] = v80 + 16;
                                        v81 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v80 + v81))) goto continue_b36;
                                            v82 = *(ptr_u *)&local_e8[64];
                                            v83 = *(ptr_u *)&local_144[76];
                                            *(uint64_u *)&local_e8[88] = v81;
                                            v84 = v82 + v81 * 24;
                                            v85 = *(uint32_u *)v84;
                                            v86 = *(uint32_u *)v83;
                                            *(uint32_u *)&local_144[36] = ((uint64_t)v85 & 0xffffffffffffff00) | ((uint8_t)v85 & 0x7f);
                                            v87 = v84 + 8;
                                            v88 = v84 + 12;
                                            *(ptr_u *)&local_e8[72] = v87;
                                            *(ptr_u *)&local_144[84] = v88;
                                            v89 = (v86 - 1) & (v85 >> 7);
                                            v90 = v86;
                                            do {
                                                v91 = v78->f0x10_64 + (uint64_t)v89 * 400;
                                                v92 = *(uint128_t *)v91;
                                                v93 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                                                if (v93 == 0) {
                                                    v94 = v93;
                                                    goto continue_b40;
                                                }
                                                v95 = *(uint32_u *)&local_144[36];
                                                v96 = ctz32(v93);
                                                *(uint32_u *)&local_144[40] = v93;
                                                v97 = (void *)(v91 + v96 * 24);
                                                *(uint8_t *)(v91 + v96) = v95;
                                                *(uint32_u *)(v97 + 16) = *(uint32_u *)v84;
                                                v98 = v97 + 24;
                                                *(uint128_u *)v98 = 0;
                                                v99 = *(uint32_u *)v88;
                                                v100 = *(uint32_u *)v87;
                                                if ((((v100 & 0xfffffff) == 0) & (v99 != 0)) != 1) {
                                                    *(uint32_u *)v98 = v100;
                                                    *(uint32_u *)(v97 + 28) = v99;
                                                    *(uint32_u *)v88 = 0;
                                                    v101 = v84 + 16;
                                                    *(uint64_u *)(v97 + 32) = *(uint64_u *)v101;
                                                    v102 = *(ptr_u *)&local_e8[72];
                                                    *(uint64_u *)v101 = 0;
                                                } else {
                                                    if (v99 < 14) {
                                                        v103 = 1;
                                                    } else {
                                                        v104 = mulhi_u64((uint64_t)v99 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v105 = (v104 >> 1) | v104;
                                                        v106 = (v105 >> 2) | v105;
                                                        v107 = (v106 >> 4) | v106;
                                                        v108 = (v107 >> 8) | v107;
                                                        v109 = (v108 >> 16) | v108;
                                                        v103 = (((v109 >> 32) | v109) + 1) >> 4;
                                                    }
                                                    v110 = v103;
                                                    v111 = (v110 << 4) + (v110 << 6);
                                                    v112 = sub_144d9c140(16, v111);
                                                    v113 = v97 + 32;
                                                    *(uint64_u *)v113 = v112;
                                                    if (v112 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v98 = v103;
                                                    v114 = 0;
                                                    do {
                                                        *(uint64_u *)(v112 + v114) = 0x8080808080808080;
                                                        *(uint64_u *)((void *)(v112 + v114) + 8) = 0x8080808080808080;
                                                        v114 = v114 + 80;
                                                    } while (v111 != v114);
                                                    v115 = *(uint32_u *)v87;
                                                    v78 = (struct s_14537c470_36 *)local_150;
                                                    if (v115 != 0) {
                                                        v116 = *(ptr_u *)(v84 + 16);
                                                        v117 = v116;
                                                        do {
                                                            v118 = 0;
                                                            do {
                                                                v119 = v117 + v118;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v119)) goto continue_b53;
                                                                v120 = (uint64_t)v117 + (v118 << 2) + 16;
                                                                v121 = *(uint32_u *)v120;
                                                                v122 = *(ptr_u *)v113;
                                                                v123 = *(uint32_u *)v98 - 1;
                                                                v124 = (v121 >> 7) & v123;
                                                                v125 = v124 * 80;
                                                                v126 = v124;
                                                                for (;;) {
                                                                    v127 = v122 + v125;
                                                                    v128 = *(uint128_t *)v127;
                                                                    v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                                                    if (v129 != 0) break;
                                                                    v126 = ((uint32_t)v126 + 1) & v123;
                                                                    v125 = v126 * 80;
                                                                }
                                                                v130 = ctz32(v129);
                                                                *(uint8_t *)(v127 + v130) = (uint8_t)v121 & 0x7f;
                                                                *(uint32_u *)(v127 + (v130 << 2) + 16) = *(uint32_u *)v120;
                                                                *(uint8_t *)v119 = 128;
                                                            continue_b53:
                                                                v118 = v118 + 1;
                                                            } while (v118 != 16);
                                                            v117 = v117 + 80;
                                                        } while ((uint64_t)v117 != (uint64_t)v115 * 80 + (uint64_t)v116);
                                                    }
                                                    v102 = *(ptr_u *)&local_144[84];
                                                    *(uint32_u *)(v97 + 28) = *(uint32_u *)v102;
                                                }
                                                v80 = *(uint64_u *)&local_e8[80];
                                                v81 = *(uint64_u *)&local_e8[88];
                                                *(uint32_u *)v102 = 0;
                                                *(uint8_t *)(v80 + v81) = 128;
                                                v131 = v84 + 16;
                                                v132 = *(ptr_u *)v131;
                                                v133 = *(uint32_u *)v87;
                                                if (v133 != 0) {
                                                    v134 = 0;
                                                    do {
                                                        v135 = v132 + v134;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = v135 + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = v135 + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = v135 + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = v135 + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = v135 + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = v135 + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = v135 + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = v135 + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v144 = v135 + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                            *(uint8_t *)v144 = 128;
                                                        }
                                                        v145 = v135 + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = v135 + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v147 = v135 + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                                                            *(uint8_t *)v147 = 128;
                                                        }
                                                        v148 = v135 + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                                                            *(uint8_t *)v148 = 128;
                                                        }
                                                        v149 = v135 + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                                                            *(uint8_t *)v149 = 128;
                                                        }
                                                        v150 = v135 + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                                                            *(uint8_t *)v150 = 128;
                                                        }
                                                        v134 = v134 + 80;
                                                    } while (((uint64_t)v133 << 4) + ((uint64_t)v133 << 6) != v134);
                                                    v132 = *(ptr_u *)v131;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_144[84] = 0;
                                                if (v132 != NULL) {
                                                    sub_144d9c130(v132);
                                                }
                                                v151 = *(ptr_u *)&local_144[76];
                                                *(uint32_u *)v87 = 0;
                                                *(uint64_u *)v131 = 0;
                                                v90 = *(uint32_u *)v151;
                                                v94 = *(uint32_u *)&local_144[40];
                                            continue_b40:
                                                v89 = (v89 + 1) & (uint32_t)(v90 - 1);
                                            } while (v94 == 0);
                                        continue_b36:
                                            v81 = v81 + 1;
                                        } while (v81 != 16);
                                        v80 = v80 + 400;
                                    } while (v80 != *(uint64_u *)&local_e8[56]);
                                    v50 = *(ptr_u *)&local_144[12];
                                    v79 = v50->f0x8_32;
                                    a1 = *(ptr_u *)&local_144[52];
                                }
                                v152 = *(uint64_u *)&local_144[60];
                                v153 = *(uint64_u *)&local_144[68];
                                v78->f0xc_32 = v50->f0xc_32;
                                v50->f0xc_32 = 0;
                                *(uint8_t *)(v152 + v153) = 128;
                                v66 = (void *)v50->f0x10_64;
                                if (v79 != 0) {
                                    v154 = v66;
                                    do {
                                        v155 = 0;
                                        do {
                                            v156 = v154 + v155;
                                            if (sub_overflow_s8(0, *(uint8_t *)v156)) goto continue_b109;
                                            *(uint8_t *)v156 = 128;
                                            v157 = (uint64_t)v154 + 16 + v155 * 24;
                                            v158 = (void *)(v157 + 16);
                                            v159 = *(ptr_u *)v158;
                                            v160 = (void *)(v157 + 8);
                                            v161 = *(uint32_u *)v160;
                                            if (v161 != 0) {
                                                v162 = 0;
                                                do {
                                                    v163 = v159 + v162;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                                                        *(uint8_t *)v163 = 128;
                                                    }
                                                    v164 = v163 + 1;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                                                        *(uint8_t *)v164 = 128;
                                                    }
                                                    v165 = v163 + 2;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                                                        *(uint8_t *)v165 = 128;
                                                    }
                                                    v166 = v163 + 3;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                                                        *(uint8_t *)v166 = 128;
                                                    }
                                                    v167 = v163 + 4;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                                                        *(uint8_t *)v167 = 128;
                                                    }
                                                    v168 = v163 + 5;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                                                        *(uint8_t *)v168 = 128;
                                                    }
                                                    v169 = v163 + 6;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                                                        *(uint8_t *)v169 = 128;
                                                    }
                                                    v170 = v163 + 7;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                                                        *(uint8_t *)v170 = 128;
                                                    }
                                                    v171 = v163 + 8;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                                                        *(uint8_t *)v171 = 128;
                                                    }
                                                    v172 = v163 + 9;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                                                        *(uint8_t *)v172 = 128;
                                                    }
                                                    v173 = v163 + 10;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                                                        *(uint8_t *)v173 = 128;
                                                    }
                                                    v174 = v163 + 11;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                                                        *(uint8_t *)v174 = 128;
                                                    }
                                                    v175 = v163 + 12;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                                                        *(uint8_t *)v175 = 128;
                                                    }
                                                    v176 = v163 + 13;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                                                        *(uint8_t *)v176 = 128;
                                                    }
                                                    v177 = v163 + 14;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                                                        *(uint8_t *)v177 = 128;
                                                    }
                                                    v178 = v163 + 15;
                                                    if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                                                        *(uint8_t *)v178 = 128;
                                                    }
                                                    v162 = v162 + 80;
                                                } while (((uint64_t)v161 << 4) + ((uint64_t)v161 << 6) != v162);
                                                v159 = *(ptr_u *)v158;
                                            }
                                            *(uint32_u *)(v157 + 12) = 0;
                                            if (v159 != NULL) {
                                                sub_144d9c130(v159);
                                            }
                                            *(uint32_u *)v160 = 0;
                                            *(uint64_u *)v158 = 0;
                                        continue_b109:
                                            v155 = v155 + 1;
                                        } while (v155 != 16);
                                        v154 = v154 + 400;
                                    } while ((uint64_t)v154 != (uint64_t)v79 * 400 + (uint64_t)v66);
                                    v50 = *(ptr_u *)&local_144[12];
                                    v66 = (void *)v50->f0x10_64;
                                }
                            }
                            v50->f0xc_32 = 0;
                            if (v66 != NULL) {
                                sub_144d9c130(v66);
                            }
                            v50->f0x8_32 = 0;
                            v50->f0x10_64 = 0;
                            v53 = *(uint32_u *)&local_144[32];
                            v54 = a1->f0x0_32;
                            v58 = *(uint32_u *)&local_144[28];
                            v47 = *(ptr_u *)&local_144[60];
                            v48 = *(uint64_u *)&local_144[68];
                        continue_b24:
                            v53 = (v53 + 1) & (uint32_t)(v54 - 1);
                        } while (v58 == 0);
                    continue_b20:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v47 = v47 + 400;
                } while ((uint64_t)v47 != *(uint64_u *)&local_e8[32]);
            }
            v179 = local_158;
            if (v179 != 0) {
                sub_144d9c130(v179);
            }
        }
    break_b158:
        if (v20->f0x10_16 == 0 || v20 == NULL) goto continue_b170;
        v180 = 0;
        do {
            v181 = v20->f0x8_64 + ((uint64_t)v180 << 4);
            *(uint32_u *)local_144 = *(uint32_u *)v181;
            v182 = *(ptr_u *)(v181 + 8);
            v183 = v182->f0x4_32;
            if (v183 == 0) goto continue_b168;
            v184 = (void *)v182->f0x8_64;
            v185 = 0;
            do {
                local_148 = *(uint32_u *)(v184 + v185);
                sub_1406d2750(v21 + v22 * 400 + v23 * 24 + 24, local_e8, &local_148);
                v186 = *(uint32_u *)&local_e8[12];
                v187 = *(ptr_u *)local_e8;
                v188 = v186 & 0xf;
                v189 = v186 >> 4;
                if (*(uint8_t *)&local_e8[16] == 1) {
                    v190 = v189 * 400 + (uint64_t)v187 + v188 * 24;
                    *(uint32_u *)(v190 + 16) = local_148;
                    *(uint128_u *)(v190 + 24) = 0;
                }
                sub_1406d25e0(v187 + v189 * 400 + v188 * 24 + 24, local_e8, local_144);
                if (*(uint8_t *)&local_e8[16] == 1) {
                    v191 = *(uint32_u *)&local_e8[12];
                    *(uint32_u *)((uint64_t)(v191 >> 4) * 80 + *(uint64_u *)local_e8 + ((uint64_t)(v191 & 0xf) << 2) + 16) = *(uint32_u *)local_144;
                }
                v185 = v185 + 4;
            } while ((uint64_t)v183 << 2 != v185);
        continue_b168:
            v192 = v180 + 1;
            v193 = v192 >= v20->f0x10_16;
            v20 = v193 ? NULL : v20;
            v194 = v193 ? 0 : v192;
            v180 = v194;
        } while (v180 != 0 || v20 != NULL);
    continue_b170:
        v195 = *(ptr_u *)&local_e8[24];
        a1 = *(ptr_u *)&local_144[52];
        v196 = local_15c + 1;
        v197 = v196 >= v195->f0x10_16;
        v198 = v197 ? 0 : v196;
        v2 = v197 ? NULL : v195;
        local_15c = v198;
    } while (v198 != 0 || v2 != NULL);
    return;
}
