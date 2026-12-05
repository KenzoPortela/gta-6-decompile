#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a70e00.h"
#include "unsorted/140054850.h"
#include "unsorted/14011a030.h"
#include "unsorted/14011a080.h"
#include "unsorted/14011a500.h"
#include "unsorted/14011a710.h"
#include "unsorted/14011a7b0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/14056e730.h"
#include "unsorted/141b62d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145b015c0.h"

void sub_142a70e00(void *a1, uint64_t a2)
{
    struct s_142a70e00_32 *v1;

    v1 = *(ptr_u *)&g_147bc7ea0;
    if ((uint8_t)sub_141b636f0(v1->f0x60_64, v1->f0x68_32, a2) == 0) {
        sub_142a70e50(a1 + 0x1a4e0, a2, a2); return;
    }
    return;
}

void sub_142a70e50(struct s_142a70e50_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)(a1->f0x758_64 + 0x198f0);
    VCALL(v1, 1)(v1, a2, a3);
    sub_142a70eb0((void *)a1 + 1984, a2);
    VCALL(v1, 2)(v1); return;
}

void sub_142a70eb0(struct s_142a70eb0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v19, v21, v23, v26, v27, v28, v29, v30, v31, v32, v38,
        v39, v42, v48, v49, v53, v56, v57, v58, v60, v63, v64, v67, v68, v69, v70, v71, v73, v76, v77,
        v78, v79, v80, v81, v82, v88, v89, v92, v99, v100, v120, v121, v122, v134, v139, v140, v141, v142,
        v143, v147, v149, v150, v164, v165, v181, v189, v190;
    void *v2, *v8, *v16, *v18, *v22, *v24, *v36, *v40, *v45, *v46, *v51, *v52, *v59, *v65, *v72, *v74,
        *v86, *v95, *v97, *v98, *v101, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111,
        *v112, *v113, *v114, *v115, *v116, *v117, *v118, *v119, *v130, *v131, *v133, *v135, *v137, *v145,
        *v152, *v153, *v160, *v167, *v168, *v169, *v171, *v179, *v185, *v187;
    uint128_t v4, v5, v9, v25, v37, v47, v61, v62, v66, v75, v87, v146, v148, v163;
    uint64_t v14, v33, v34, v35, v41, v43, v44, v50, v54, v55, v83, v84, v85, v91, v93, v94, v96, v102,
        v123, v124, v125, v126, v127, v128, v129, v132, v136, v138, v144, v151, v158, v159, v161, v162,
        v166, v170, v177, v178, v180, v182, v183, v184, v186, v188;
    bool v15;
    struct s_14011a080_0 *v17, *v20;
    struct s_142a70eb0_32 *v90;
    uint16_t v154, v155, v156, v157, v172, v173, v174, v175;
    struct s_142a70eb0_33 *v176;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint32_t)a2 >> 7;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v3;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v5));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 24) != a2) goto continue_142a70f27;
                    v13 = (v7 << 4) | v12;
                    v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                    v15 = v13 == -1;
                    if (v15) goto break_b39;
                    v16 = (void *)(v14 + 32);
                    v17 = *(ptr_u *)v16;
                    v18 = (void *)(v14 + 28);
                    v19 = *(uint32_u *)v18;
                    local_70 = a2;
                    if (v19 != 0) {
                        v20 = v17;
                        do {
                            sub_14011a080(v20);
                            sub_144fefc30((void *)v20 + 4);
                            v20 = (void *)v20 + 40;
                        } while ((uint64_t)v20 != (uint64_t)v17 + (uint64_t)v19 * 40);
                        v17 = *(ptr_u *)v16;
                    }
                    *(uint32_u *)v18 = 0;
                    sub_144fc9930(&local_60, 0);
                    if (v17 != NULL) {
                        sub_144d9c130(v17);
                    }
                    sub_144fd9d80(local_60);
                    *(uint64_u *)v16 = 0;
                    *(uint32_u *)(v15 ? 0 : (v15 ? 0 : v14 + 16) + 8) = 0;
                    a2 = local_70;
                    v21 = a1->f0x0_32;
                    if (v21 == 0) goto break_b39;
                    v22 = (void *)a1->f0x8_64;
                    for (;;) {
                        v23 = v3 & (v21 - 1);
                        v24 = v22 + (uint64_t)v23 * 400;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v5));
                        if (v26 != 0) {
                            v27 = (uint16_t)v26;
                            do {
                                v28 = ctz32(v27);
                                if (*(uint64_u *)(v24 + 16 + (uint64_t)v28 * 24) != a2) goto continue_142a71045;
                                v29 = (v23 << 4) | v28;
                                if (v29 == -1) goto break_b39;
                                v30 = v29 >> 4;
                                local_68 = (uint64_t)a1;
                                v31 = v30;
                                v32 = v28 & 0xf;
                                v33 = v21;
                                for (;;) {
                                    v34 = v30;
                                    v35 = v34 * 400;
                                    v36 = v22 + v35;
                                    v37 = *(uint128_t *)v36;
                                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                    v39 = v38 == 0 ? 16 : ctz32(v38);
                                    if (v30 != v31) {
                                        if (v39 == 0) break;
                                        v40 = v36 + 16;
                                        v41 = 0;
                                        while ((v42 = (*(uint32_u *)v40 >> 7) & (uint32_t)(v33 - 1), (v31 < v42 ? (uint32_t)v33 : 0) + (v31 - v42) > (v30 < v42 ? (uint32_t)v33 : 0) + (v30 - v42))) {
                                            v41 = v41 + 1;
                                            if (v39 == v41) {
                                                v43 = v39;
                                                a1 = (struct s_142a70eb0_0 *)local_68;
                                                goto L_b34;
                                            }
                                            v40 = v40 + 24;
                                        }
                                        v44 = v32;
                                        v45 = v22 + (uint64_t)v31 * 400;
                                        *(uint8_t *)(v45 + v44) = *(uint8_t *)(v36 + v41);
                                        v46 = v45 + v44 * 24;
                                        *(uint64_u *)(v46 + 16) = *(uint64_u *)v40;
                                        sub_145b015c0(v46 + 24, v40 + 8);
                                        a1 = (struct s_142a70eb0_0 *)local_68;
                                        v22 = (void *)a1->f0x8_64;
                                        v36 = v22 + v35;
                                        v47 = *(uint128_t *)v36;
                                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                        v43 = v48 == 0 ? 16 : ctz32(v48);
                                    } else {
                                        v43 = v39;
                                        v41 = v32;
                                    }
                                    v49 = v43 - 1;
                                    if (v49 != (uint32_t)v41) {
                                        v50 = (uint32_t)v41;
                                        *(uint8_t *)(v36 + v50) = *(uint8_t *)(v36 + v49);
                                        v51 = v36 + (uint64_t)v49 * 24;
                                        v52 = v36 + v50 * 24;
                                        *(uint64_u *)(v52 + 16) = *(uint64_u *)(v51 + 16);
                                        sub_145b015c0(v52 + 24, v51 + 24);
                                        v22 = (void *)a1->f0x8_64;
                                        v31 = v34;
                                        v32 = v49;
                                    } else {
                                        v31 = v34;
                                        v32 = v41;
                                    }
                                L_b34:
                                    if ((uint32_t)v43 != 16) break;
                                    v53 = a1->f0x0_32;
                                    v30 = (v30 + 1) & (v53 - 1);
                                    v33 = v53;
                                }
                                v54 = (uint64_t)v31 * 400 + (uint64_t)v22;
                                v55 = v32;
                                *(uint8_t *)(v55 + v54) = 128;
                                sub_14011a710(v54 + v55 * 24 + 24);
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                                a2 = local_70;
                                goto break_b39;
                            continue_142a71045:
                                v56 = (v27 - 1) & v27;
                                v27 = v56;
                            } while (v27 != 0);
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) goto break_b39;
                        v3 = v23 + 1;
                    }
                continue_142a70f27:
                    v57 = (v11 - 1) & v11;
                    v11 = v57;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b39:
    v58 = a1->f0x10_32;
    if (v58 == 0) {
        return;
    }
    v59 = (void *)a1->f0x18_64;
    v60 = (uint32_t)a2 >> 7;
    v61 = (uint8_t)a2 & 0x7f;
    v62 = v_shuffle8x16(v61, v61, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v63 = v60;
    for (;;) {
        v64 = v63 & (v58 - 1);
        v65 = v59 + (uint64_t)v64 * 1424;
        v66 = *(uint128_t *)v65;
        v67 = movemask8x16(v_eq8x16(v66, v62));
        if (v67 != 0) {
            v68 = (uint16_t)v67;
            do {
                v69 = ctz32(v68);
                if (*(uint64_u *)(v65 + 16 + (uint64_t)v69 * 88) != a2) goto continue_142a71256;
                v70 = (v64 << 4) | v69;
                if (v70 == -1) {
                    return;
                }
                sub_14011a030(v59 + (uint64_t)(v70 >> 4) * 1424 + (uint64_t)(v69 & 0xf) * 88 + 24);
                v71 = a1->f0x10_32;
                if (v71 == 0) {
                    return;
                }
                v72 = (void *)a1->f0x18_64;
                for (;;) {
                    v73 = v60 & (v71 - 1);
                    v74 = v72 + (uint64_t)v73 * 1424;
                    v75 = *(uint128_t *)v74;
                    v76 = movemask8x16(v_eq8x16(v75, v62));
                    if (v76 != 0) {
                        v77 = (uint16_t)v76;
                        do {
                            v78 = ctz32(v77);
                            if (*(uint64_u *)(v74 + 16 + (uint64_t)v78 * 88) != a2) goto continue_142a712f6;
                            v79 = (v73 << 4) | v78;
                            if (v79 == -1) {
                                return;
                            }
                            v80 = v79 >> 4;
                            local_68 = (uint64_t)a1;
                            v81 = v80;
                            v82 = v78 & 0xf;
                            v83 = v71;
                            for (;;) {
                                v84 = v80;
                                v85 = v84 * 1424;
                                v86 = v72 + v85;
                                v87 = *(uint128_t *)v86;
                                v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                                v89 = v88 == 0 ? 16 : ctz32(v88);
                                if (v80 != v81) {
                                    if (v89 == 0) break;
                                    local_70 = v85;
                                    v90 = v86 + 16;
                                    v91 = 0;
                                    while ((v92 = (v90->f0x0_32 >> 7) & (uint32_t)(v83 - 1), v81 - v92 + (v81 < v92 ? (uint32_t)v83 : 0) > (v80 < v92 ? (uint32_t)v83 : 0) + (v80 - v92))) {
                                        v91 = v91 + 1;
                                        if (v89 == v91) {
                                            v93 = v89;
                                            goto L_b146;
                                        }
                                        v90 = (void *)v90 + 88;
                                    }
                                    v94 = v82;
                                    v95 = v72 + (uint64_t)v81 * 1424;
                                    *(uint8_t *)(v95 + v94) = *(uint8_t *)(v86 + v91);
                                    v96 = v94 * 88 + (uint64_t)v95;
                                    v97 = (void *)(v96 + 16);
                                    *(uint64_u *)v97 = v90->f0x0_64;
                                    if (v90 != v97) {
                                        v98 = (void *)(v96 + 24);
                                        v99 = *(uint32_u *)v98;
                                        if (v99 == 0) {
                                            v100 = 0;
                                        } else {
                                            v101 = *(ptr_u *)(v96 + 32);
                                            v102 = 0;
                                            do {
                                                v103 = v101 + v102;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                                    *(uint8_t *)v103 = 128;
                                                }
                                                v104 = v103 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                                    *(uint8_t *)v104 = 128;
                                                }
                                                v105 = v103 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                                    *(uint8_t *)v105 = 128;
                                                }
                                                v106 = v103 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                                    *(uint8_t *)v106 = 128;
                                                }
                                                v107 = v103 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                                    *(uint8_t *)v107 = 128;
                                                }
                                                v108 = v103 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                                    *(uint8_t *)v108 = 128;
                                                }
                                                v109 = v103 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                                    *(uint8_t *)v109 = 128;
                                                }
                                                v110 = v103 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                                    *(uint8_t *)v110 = 128;
                                                }
                                                v111 = v103 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                                    *(uint8_t *)v111 = 128;
                                                }
                                                v112 = v103 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                                    *(uint8_t *)v112 = 128;
                                                }
                                                v113 = v103 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                                    *(uint8_t *)v113 = 128;
                                                }
                                                v114 = v103 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                                    *(uint8_t *)v114 = 128;
                                                }
                                                v115 = v103 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                                    *(uint8_t *)v115 = 128;
                                                }
                                                v116 = v103 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                                    *(uint8_t *)v116 = 128;
                                                }
                                                v117 = v103 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                                    *(uint8_t *)v117 = 128;
                                                }
                                                v118 = v103 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                                                    *(uint8_t *)v118 = 128;
                                                }
                                                v102 = v102 + 464;
                                            } while ((uint64_t)v99 * 464 != v102);
                                            v100 = *(uint32_u *)v98;
                                        }
                                        v119 = (void *)(v96 + 28);
                                        *(uint32_u *)v119 = 0;
                                        v120 = v90->f0xc_32;
                                        if (v120 <= v100 * 1392 / 100) {
                                            v121 = v120;
                                        } else {
                                            if (v120 < 14) {
                                                v122 = 1;
                                            } else {
                                                v123 = mulhi_u64((uint64_t)v120 * 100 + 86, 0x2f149902f149903) - 1;
                                                v124 = (v123 >> 1) | v123;
                                                v125 = (v124 >> 2) | v124;
                                                v126 = (v125 >> 4) | v125;
                                                v127 = (v126 >> 8) | v126;
                                                v128 = (v127 >> 16) | v127;
                                                v122 = (((v128 >> 32) | v128) + 1) >> 4;
                                            }
                                            if (v100 >= v122) {
                                                v129 = (uint64_t)v100 * 464;
                                                v130 = *(ptr_u *)(v96 + 32);
                                            } else {
                                                v131 = (void *)(v96 + 32);
                                                v132 = *(uint64_u *)v131;
                                                sub_144fc9930(&local_60, 0);
                                                if (v132 != 0) {
                                                    sub_144d9c130(v132);
                                                }
                                                sub_144fd9d80(local_60);
                                                *(uint64_u *)v131 = 0;
                                                *(uint32_u *)v98 = 0;
                                                v129 = (uint64_t)v122 * 464;
                                                sub_144fc9930(&local_60, 0);
                                                v130 = (void *)sub_144d9c140(16, v129);
                                                sub_144fd9d80(local_60);
                                                *(ptr_u *)v131 = v130;
                                                if (v130 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v98 = v122;
                                            }
                                            v133 = v130;
                                            do {
                                                *(uint64_u *)v133 = 0x8080808080808080;
                                                *(uint64_u *)(v133 + 8) = 0x8080808080808080;
                                                v133 = v133 + 464;
                                            } while ((uint64_t)v133 != v129 + (uint64_t)v130);
                                            v121 = v90->f0xc_32;
                                        }
                                        if (v121 == 0) {
                                            v134 = 0;
                                        } else {
                                            v135 = (void *)v90->f0x10_64;
                                            do {
                                                v136 = 0;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(v135 + v136))) goto continue_b117;
                                                    v137 = *(ptr_u *)(v96 + 32);
                                                    v138 = (uint64_t)v135 + 16 + (v136 * 9 + v136 * 18 + v136);
                                                    v139 = *(uint32_u *)v138;
                                                    v140 = *(uint32_u *)v98 - 1;
                                                    v141 = ((v139 >> 16) ^ v139) * 0x85ebca6b;
                                                    v142 = ((v141 >> 13) ^ v141) * 0xc2b2ae35;
                                                    v143 = (v142 >> 16) ^ v142;
                                                    v144 = (v143 >> 7) & v140;
                                                    v145 = v137 + v144 * 464;
                                                    v146 = *(uint128_t *)v145;
                                                    v147 = movemask8x16(v_select8x16(v146, v_neg8x16(v146), v146) & v_ne8x16(v146, 0));
                                                    if (v147 == 0) {
                                                        for (;;) {
                                                            v144 = ((uint32_t)v144 + 1) & v140;
                                                            v145 = v137 + v144 * 464;
                                                            v148 = *(uint128_t *)v145;
                                                            v149 = movemask8x16(v_select8x16(v148, v_neg8x16(v148), v148) & v_ne8x16(v148, 0));
                                                            if (v149 != 0) {
                                                                v150 = v149;
                                                                break;
                                                            }
                                                        }
                                                    } else {
                                                        v150 = v147;
                                                    }
                                                    v151 = ctz32(v150);
                                                    a1 = (struct s_142a70eb0_0 *)local_68;
                                                    *(uint8_t *)(v145 + v151) = (uint8_t)v143 & 0x7f;
                                                    v152 = v145 + (v151 * 9 + v151 * 18 + v151);
                                                    *(uint32_u *)(v152 + 16) = *(uint32_u *)v138;
                                                    *(uint64_u *)(v152 + 20) = *(uint64_u *)(v138 + 4);
                                                    *(uint32_u *)(v152 + 28) = *(uint32_u *)(v138 + 12);
                                                    *(uint64_u *)(v152 + 32) = *(uint64_u *)(v138 + 16);
                                                    *(uint32_u *)(v152 + 40) = *(uint32_u *)(v138 + 24);
                                                    v121 = v121 - 1;
                                                continue_b117:
                                                    v136 = v136 + 1;
                                                } while (v136 != 16);
                                                v135 = v135 + 464;
                                            } while (v121 != 0);
                                            v134 = v90->f0xc_32;
                                        }
                                        *(uint32_u *)v119 = v134;
                                        *(uint32_u *)(v96 + 56) = v90->f0x28_32;
                                        *(uint128_u *)(v96 + 40) = *(uint128_u *)((void *)v90 + 24);
                                        v153 = (void *)(v96 + 72);
                                        v154 = *(uint16_u *)v153;
                                        v155 = v90->f0x38_16;
                                        if (v154 == v155 || *(uint16_u *)(v96 + 74) == 0) {
                                            v156 = v154;
                                            v157 = v155;
                                        } else {
                                            v158 = *(uint64_u *)(v96 + 64);
                                            if (v158 == 0) {
                                                v156 = v154;
                                                v157 = v155;
                                            } else {
                                                sub_144d9c130(v158);
                                                v156 = *(uint16_u *)v153;
                                                v157 = v90->f0x38_16;
                                            }
                                        }
                                        if (v156 == v157) {
                                            v159 = *(uint64_u *)(v96 + 64);
                                        } else {
                                            *(uint16_u *)v153 = v157;
                                            *(uint16_u *)(v96 + 74) = v157;
                                            if (v157 == 0) {
                                                *(uint64_u *)(v96 + 64) = 0;
                                                goto L_b133;
                                            }
                                            v159 = sub_144d9c140(4, (uint32_t)v157 << 2);
                                            *(uint64_u *)(v96 + 64) = v159;
                                            v157 = *(uint16_u *)v153;
                                        }
                                        if (v157 != 0) {
                                            v160 = (void *)v90->f0x30_64;
                                            v161 = 0;
                                            do {
                                                *(uint32_u *)(v159 + v161) = *(uint32_u *)(v160 + v161);
                                                v161 = v161 + 4;
                                            } while ((uint32_t)v157 << 2 != v161);
                                        }
                                    }
                                L_b133:
                                    v162 = local_70;
                                    *(uint32_u *)(v96 + 96) = v90->f0x50_32;
                                    *(uint128_u *)(v96 + 80) = *(uint128_u *)((void *)v90 + 64);
                                    v72 = (void *)a1->f0x18_64;
                                    v86 = v72 + v162;
                                    v163 = *(uint128_t *)v86;
                                    v164 = movemask8x16(v_select8x16(v163, v_neg8x16(v163), v163) & v_ne8x16(v163, 0));
                                    v93 = v164 == 0 ? 16 : ctz32(v164);
                                } else {
                                    v93 = v89;
                                    v91 = v82;
                                }
                                v165 = v93 - 1;
                                if (v165 != (uint32_t)v91) {
                                    v166 = (uint32_t)v91;
                                    v167 = v86 + (uint64_t)v165 * 88;
                                    v168 = v167 + 16;
                                    *(uint8_t *)(v86 + v166) = *(uint8_t *)(v86 + v165);
                                    v169 = v86 + v166 * 88;
                                    v170 = *(uint64_u *)v168;
                                    local_70 = (uint64_t)v168;
                                    *(uint64_u *)(v169 + 16) = v170;
                                    sub_14011a9e0(v169 + 24, v167 + 24);
                                    *(uint32_u *)(v169 + 56) = *(uint32_u *)(v167 + 56);
                                    *(uint128_u *)(v169 + 40) = *(uint128_u *)(v167 + 40);
                                    v171 = v169 + 72;
                                    v172 = *(uint16_u *)v171;
                                    v173 = *(uint16_u *)(v167 + 72);
                                    if (v172 == v173 || *(uint16_u *)(v169 + 74) == 0) {
                                        v174 = v172;
                                        v175 = v173;
                                        v176 = (struct s_142a70eb0_33 *)local_70;
                                        a1 = (struct s_142a70eb0_0 *)local_68;
                                    } else {
                                        v177 = *(uint64_u *)(v169 + 64);
                                        a1 = (struct s_142a70eb0_0 *)local_68;
                                        v176 = (struct s_142a70eb0_33 *)local_70;
                                        if (v177 == 0) {
                                            v174 = v172;
                                            v175 = v173;
                                        } else {
                                            sub_144d9c130(v177);
                                            v174 = *(uint16_u *)v171;
                                            v175 = v176->f0x38_16;
                                        }
                                    }
                                    if (v174 == v175) {
                                        v178 = *(uint64_u *)(v169 + 64);
                                    } else {
                                        *(uint16_u *)v171 = v175;
                                        *(uint16_u *)(v169 + 74) = v175;
                                        if (v175 == 0) {
                                            *(uint64_u *)(v169 + 64) = 0;
                                            goto L_b145;
                                        }
                                        v178 = sub_144d9c140(4, (uint32_t)v175 << 2);
                                        *(uint64_u *)(v169 + 64) = v178;
                                        v175 = *(uint16_u *)v171;
                                    }
                                    if (v175 != 0) {
                                        v179 = (void *)v176->f0x30_64;
                                        v180 = 0;
                                        do {
                                            *(uint32_u *)(v178 + v180) = *(uint32_u *)(v179 + v180);
                                            v180 = v180 + 4;
                                        } while ((uint32_t)v175 << 2 != v180);
                                    }
                                L_b145:
                                    *(uint32_u *)(v169 + 96) = v176->f0x50_32;
                                    *(uint128_u *)(v169 + 80) = *(uint128_u *)((void *)v176 + 64);
                                    v72 = (void *)a1->f0x18_64;
                                    v81 = v84;
                                    v82 = v165;
                                } else {
                                    v81 = v84;
                                    v82 = v91;
                                }
                            L_b146:
                                if ((uint32_t)v93 != 16) break;
                                v181 = a1->f0x10_32;
                                v80 = (v80 + 1) & (v181 - 1);
                                v83 = v181;
                            }
                            v182 = (uint64_t)v81 * 1424 + (uint64_t)v72;
                            v183 = v82;
                            *(uint8_t *)(v183 + v182) = 128;
                            v184 = v183 * 88 + v182;
                            v185 = (void *)(v184 + 24);
                            sub_14011a030(v185);
                            if (*(uint16_u *)(v184 + 74) != 0) {
                                v186 = *(uint64_u *)(v184 + 64);
                                if (v186 != 0) {
                                    sub_144d9c130(v186);
                                }
                            }
                            sub_14011a500(v185);
                            v187 = (void *)(v184 + 32);
                            v188 = *(uint64_u *)v187;
                            sub_144fc9930(&local_60, 0);
                            if (v188 != 0) {
                                sub_144d9c130(v188);
                            }
                            sub_144fd9d80(local_60);
                            *(uint64_u *)v187 = 0;
                            a1->f0x14_32 = a1->f0x14_32 - 1;
                            return;
                        continue_142a712f6:
                            v189 = (v77 - 1) & v77;
                            v77 = v189;
                        } while (v77 != 0);
                    }
                    if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) {
                        return;
                    }
                    v60 = v73 + 1;
                }
            continue_142a71256:
                v190 = (v68 - 1) & v68;
                v68 = v190;
            } while (v68 != 0);
        }
        if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
        v63 = v64 + 1;
    }
    return;
}
