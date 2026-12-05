#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bd2960.h"
#include "unsorted/140001000.h"
#include "unsorted/14292b600.h"
#include "unsorted/144d9a260.h"

void *sub_142bd2960(struct s_142bd2960_0 *a1, struct s_142bd2960_1 *a2, uint8_t a3)
{
    uint8_t v1, v38, v69;
    struct s_142bd2960_32 *v2;
    uint32_t v3, v4, v5, v9, v10, v11, v13, v14, v17, v18, v20, v21, v22, v23, v24, v25, v27, v28, v31,
        v32, v33, v34, v35, v36, v37, v43, v44, v45, v48, v49, v50, v51, v52, v53, v56, v57, v58, v59,
        v61, v62, v63, v64, v65, v66, v71, v72, v86, v87, v88, v89, v90, v93, v97, v101, v102, v105, v117,
        v123, v125, v129, v133;
    uint64_t v6, v7, v19, v54, v55, v67, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v85, v94, v95,
        v98, v106, v107, v108, v109, v110, v111, v112, v113, v114, v116, v120, v122, v126, v130, v134;
    void *v8, *v15, *v29, *v39, *v40, *v41, *v46, *v60, *v68, *v82, *v84, *v91, *v92, *v99, *v100, *v103,
        *v104, *v115, *v118, *v119, *v121, *v124, *v127, *v131, *v132, *v135, *v136, *v137, *v138, *v139,
        *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150;
    uint128_t v12, v16, v26, v30, v47, v96, v128;
    bool v42;
    struct s_142bd2960_33 *v70;
    uint64_t local_e0;

    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v4 = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    if (a3 == 0) {
        v5 = a1->f0x30_32;
        if (v5 == 0) {
            v6 = 48;
            v7 = 0;
            goto L_b18;
        }
        v8 = (void *)a1->f0x38_64;
        v9 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
        v11 = (v10 >> 16) ^ v10;
        v12 = (uint8_t)v11 & 0x7f;
        v13 = v11 >> 7;
        for (;;) {
            v14 = v13 & (v5 - 1);
            v15 = v8 + (uint64_t)v14 * 400;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(v15 + 16 + v19 * 24) == v4) {
                        v20 = v14;
                        v6 = 48;
                        v7 = v5;
                        goto break_b110;
                    }
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v6 = 48;
                v7 = v5;
                goto L_b18;
            }
            v13 = v14 + 1;
        }
    } else {
        v22 = a1->f0x10_32;
        if (v22 == 0) {
            v6 = 16;
            v7 = 0;
            goto L_b18;
        }
        v8 = (void *)a1->f0x18_64;
        v23 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v22 - 1);
            v29 = v8 + (uint64_t)v28 * 400;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v19 = ctz32(v32);
                    if (*(uint32_u *)(v29 + 16 + v19 * 24) == v4) {
                        v20 = v28;
                        v6 = 16;
                        v7 = v22;
                        goto break_b110;
                    }
                    v33 = (v32 - 1) & v32;
                    v32 = v33;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                v6 = 16;
                v7 = v22;
                goto L_b18;
            }
            v27 = v28 + 1;
        }
    }
break_b110:
    v34 = (v20 << 4) | (uint32_t)v19;
    if (v34 != -1) {
        return (void *)((v34 != -1 ? (uint64_t)v8 + (uint64_t)(v34 >> 4) * 400 + (uint64_t)((uint32_t)v19 & 0xf) * 24 + 16 : 0) + 8);
    }
L_b18:
    v35 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
    v37 = (v36 >> 16) ^ v36;
    v38 = (uint8_t)v37 & 0x7f;
    for (;;) {
        v39 = (void *)a1 + v6;
        v40 = v39 + 8;
        v41 = *(ptr_u *)v40;
        v42 = (uint32_t)v7 == 0;
        if (v42) {
            v43 = 0;
        } else {
            v44 = v37 >> 7;
            for (;;) {
                v45 = v44 & (uint32_t)(v7 - 1);
                v46 = v41 + (uint64_t)v45 * 400;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16((uint128_t)v38, (uint128_t)v38, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = (uint16_t)v48;
                    do {
                        v50 = ctz32(v49);
                        if (*(uint32_u *)(v46 + 16 + (uint64_t)v50 * 24) != v4) goto continue_142bd2bd5;
                        v51 = (uint32_t)v7 << 4;
                        v52 = v50 | (v45 << 4);
                        if (v52 == v51) {
                            v53 = v51;
                            v54 = v53 >> 4;
                            v55 = v53 & 0xf;
                            return v41 + v54 * 400 + v55 * 24 + 24;
                        }
                        v56 = v52;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v56 >> 4) * 400 + (v56 & 0xf)))) {
                                v53 = v56;
                                v54 = v53 >> 4;
                                v55 = v53 & 0xf;
                                return v41 + v54 * 400 + v55 * 24 + 24;
                            }
                            v57 = v56 + 1;
                            v56 = v57;
                        } while (v51 != v56);
                        v53 = v51;
                        v54 = v53 >> 4;
                        v55 = v53 & 0xf;
                        return v41 + v54 * 400 + v55 * 24 + 24;
                    continue_142bd2bd5:
                        v58 = (v49 - 1) & v49;
                        v49 = v58;
                    } while (v49 != 0);
                }
                v59 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                if (v59 != 0) break;
                v44 = v45 + 1;
            }
            v60 = v39 + 4;
            v61 = *(uint32_u *)v60;
            if (v61 != (uint32_t)v7 * 1392 / 100) {
                v62 = ctz32(v59);
                v63 = (v45 << 4) | v62;
                *(uint8_t *)(v46 + v62) = v38;
                *(uint32_u *)v60 = *(uint32_u *)v60 + 1;
                v41 = *(ptr_u *)v40;
                v64 = *(uint32_u *)v39 << 4;
                if (v63 != v64) {
                    v65 = v63;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v65 >> 4) * 400 + (v65 & 0xf)))) break;
                        v66 = v65 + 1;
                        if (v64 == v66) {
                            v65 = v64;
                            break;
                        }
                        v65 = v66;
                    }
                } else {
                    v65 = v63;
                }
                v55 = v65 & 0xf;
                v54 = v65 >> 4;
                v67 = v54 * 400 + (uint64_t)v41 + v55 * 24;
                v68 = (void *)(v67 + 16);
                *(uint32_u *)v68 = 0x1ffff;
                v69 = a2->f0x30_8;
                v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v69 << 3));
                v71 = (uint32_t)(((uint64_t)a2 - v70->f0x0_64) / v70->f0x8_32) & 0x1ffff;
                *(uint32_u *)v68 = (((uint32_t)v69 & 0x1f) << 17) | v71 | ((*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) << 5) & 0xffc00000);
                *(uint128_u *)(v67 + 24) = 0;
                break;
            }
            v43 = v61;
        }
        v72 = v43 << 1;
        v73 = mulhi_u64((uint64_t)(v72 < 17 ? 16 : v72) * 100 + 86, 0x2f149902f149903) - 1;
        v74 = (v73 >> 1) | v73;
        v75 = (v74 >> 2) | v74;
        v76 = (v75 >> 4) | v75;
        v77 = (v76 >> 8) | v76;
        v78 = ((v77 >> 16) | v77) + 1;
        v79 = (v78 >> 4) * 400;
        v80 = sub_144d9c140(16, v79);
        *(uint64_u *)v40 = v80;
        *(uint32_u *)v39 = (uint32_t)(v78 >> 4);
        v81 = 0;
        do {
            *(uint64_u *)(v80 + v81) = 0x8080808080808080;
            *(uint64_u *)((void *)(v80 + v81) + 8) = 0x8080808080808080;
            v81 = v81 + 400;
        } while (v79 != v81);
        if (!v42) {
            v82 = v41;
            do {
                v83 = 0;
                do {
                    local_e0 = v83;
                    v84 = v82 + v83;
                    if (sub_overflow_s8(0, *(uint8_t *)v84)) goto continue_b34;
                    v85 = (uint64_t)v82 + 16 + v83 * 24;
                    v86 = *(uint32_u *)v85;
                    v87 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
                    v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                    v89 = (v88 >> 16) ^ v88;
                    v90 = *(uint32_u *)v39;
                    v91 = (void *)(v85 + 8);
                    v92 = (void *)(v85 + 12);
                    v93 = (v90 - 1) & (v89 >> 7);
                    v94 = v90;
                    do {
                        v95 = *(uint64_u *)v40 + (uint64_t)v93 * 400;
                        v96 = *(uint128_t *)v95;
                        v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                        if (v97 == 0) goto continue_b95;
                        v98 = ctz32(v97);
                        v99 = (void *)(v95 + v98 * 24);
                        *(uint8_t *)(v95 + v98) = (uint8_t)v89 & 0x7f;
                        *(uint32_u *)(v99 + 16) = *(uint32_u *)v85;
                        v100 = v99 + 24;
                        *(uint128_u *)v100 = 0;
                        v101 = *(uint32_u *)v92;
                        v102 = *(uint32_u *)v91;
                        if ((((v102 & 0xfffffff) == 0) & (v101 != 0)) != 1) {
                            *(uint32_u *)v100 = v102;
                            *(uint32_u *)(v99 + 28) = v101;
                            *(uint32_u *)v92 = 0;
                            v103 = (void *)(v85 + 16);
                            *(uint64_u *)(v99 + 32) = *(uint64_u *)v103;
                            *(uint64_u *)v103 = 0;
                            v104 = v91;
                        } else {
                            if (v101 < 14) {
                                v105 = 1;
                            } else {
                                v106 = mulhi_u64((uint64_t)v101 * 100 + 86, 0x2f149902f149903) - 1;
                                v107 = (v106 >> 1) | v106;
                                v108 = (v107 >> 2) | v107;
                                v109 = (v108 >> 4) | v108;
                                v110 = (v109 >> 8) | v109;
                                v111 = (v110 >> 16) | v110;
                                v105 = (((v111 >> 32) | v111) + 1) >> 4;
                            }
                            v112 = v105;
                            v113 = (v112 << 4) + (v112 << 7);
                            v114 = sub_144d9c140(16, v113);
                            v115 = v99 + 32;
                            *(uint64_u *)v115 = v114;
                            if (v114 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v100 = v105;
                            v116 = 0;
                            do {
                                *(uint64_u *)(v114 + v116) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v114 + v116) + 8) = 0x8080808080808080;
                                v116 = v116 + 144;
                            } while (v113 != v116);
                            v117 = *(uint32_u *)v91;
                            if (v117 != 0) {
                                v118 = *(ptr_u *)(v85 + 16);
                                v119 = v118;
                                do {
                                    v120 = 0;
                                    do {
                                        v121 = v119 + v120;
                                        if (sub_overflow_s8(0, *(uint8_t *)v121)) goto continue_b52;
                                        v122 = (uint64_t)v119 + (v120 << 3) + 16;
                                        v123 = *(uint32_u *)v122;
                                        v124 = *(ptr_u *)v115;
                                        v125 = *(uint32_u *)v100 - 1;
                                        v126 = (v123 >> 7) & v125;
                                        for (;;) {
                                            v127 = v124 + v126 * 144;
                                            v128 = *(uint128_t *)v127;
                                            v129 = movemask8x16(v_select8x16(v128, v_neg8x16(v128), v128) & v_ne8x16(v128, 0));
                                            if (v129 != 0) break;
                                            v126 = ((uint32_t)v126 + 1) & v125;
                                        }
                                        v130 = ctz32(v129);
                                        *(uint8_t *)(v127 + v130) = (uint8_t)v123 & 0x7f;
                                        *(uint64_u *)(v127 + (v130 << 3) + 16) = *(uint64_u *)v122;
                                        *(uint8_t *)v121 = 128;
                                    continue_b52:
                                        v120 = v120 + 1;
                                    } while (v120 != 16);
                                    v119 = v119 + 144;
                                } while ((uint64_t)v119 != (uint64_t)v117 * 144 + (uint64_t)v118);
                            }
                            *(uint32_u *)(v99 + 28) = *(uint32_u *)v92;
                            v104 = v92;
                        }
                        *(uint32_u *)v104 = 0;
                        *(uint8_t *)v84 = 128;
                        v131 = (void *)(v85 + 16);
                        v132 = *(ptr_u *)v131;
                        v133 = *(uint32_u *)v91;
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
                                v134 = v134 + 144;
                            } while (((uint64_t)v133 << 4) + ((uint64_t)v133 << 7) != v134);
                            v132 = *(ptr_u *)v131;
                        }
                        *(uint32_u *)v92 = 0;
                        if (v132 != NULL) {
                            sub_144d9c130(v132);
                        }
                        *(uint32_u *)v91 = 0;
                        *(uint64_u *)v131 = 0;
                        v94 = *(uint32_u *)v39;
                    continue_b95:
                        v93 = (v93 + 1) & (uint32_t)(v94 - 1);
                    } while ((uint16_t)v97 == 0);
                continue_b34:
                    v83 = v83 + 1;
                } while (v83 != 16);
                v82 = v82 + 400;
            } while ((uint64_t)v82 != (uint64_t)(uint32_t)v7 * 400 + (uint64_t)v41);
        }
        if (v41 != NULL) {
            sub_144d9c130(v41);
        }
        v7 = *(uint32_u *)v39;
    }
    return v41 + v54 * 400 + v55 * 24 + 24;
}
