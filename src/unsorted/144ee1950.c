#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ee1950.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140075230.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/1416ef290.h"
#include "unsorted/14200ab10.h"
#include "unsorted/144ee28e0.h"

void *sub_144ee1950(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1, v5, v6, v7, v21, v30, v39, v41, v45, v46, v47, v51, v67, v74, v78, v85, v86, v93, v94,
        v95, v96, v99, v100, v107, v111, v117, v118, v130, v132, v136, v138, v139, v143, v159, v166, v170,
        v177, v179, v183, v186, v187, v188, v189, v191, v196, v200;
    uint32_t v2, v4, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v26, v27, v32, v36, v37, v48, v50,
        v53, v54, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v79,
        v80, v81, v82, v83, v84, v90, v91, v92, v97, v98, v109, v110, v120, v128, v131, v140, v142, v144,
        v145, v148, v149, v150, v151, v152, v153, v155, v156, v157, v158, v160, v161, v162, v163, v164,
        v165, v171, v173, v174, v175, v176, v182, v184, v190, v198, v199;
    void *v3, *v12, *v22, *v23, *v25, *v31, *v38, *v40, *v52, *v55, *v87, *v88, *v101, *v102, *v112, *v116,
        *v119, *v129, *v137, *v146, *v154, *v178, *v180, *v185, *v192, *v201, *v205;
    uint128_t v9, v13, v56, v89, v108, v147, v181, v197;
    float v24, v35, v127;
    bool v28, v33, v122;
    uint8_t v29, v34, v49, v121, v123, v124, v125, v126, v141;
    v256_t v42, v43, v44, v75, v76, v77, v103, v104, v105, v113, v114, v115, v133, v134, v135, v167, v168,
        v169, v193, v194, v195, v202, v203, v204;
    struct s_144ee1950_36 *v106;
    struct s_144ee1950_32 *v172;
    uint8_t local_f9[17];
    uint8_t local_e4[28];
    uint8_t local_c8[112];

    v1 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
    v2 = *(uint32_u *)(g_14840d870 + v1);
    if (v2 == 0) {
        v3 = *(ptr_u *)(g_14840d878 + v1);
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v3 = *(ptr_u *)(g_14840d878 + v1);
        v6 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v3 + (uint64_t)v11 * 1936;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 120) != a1) goto continue_144ee1fa3;
                    v17 = v16 | (v11 << 4);
                    if (v17 == -1) {
                        v4 = v2 << 4;
                        v5 = v4;
                        goto L_b9;
                    }
                    v18 = v2 << 4;
                    if (v17 == v18) {
                        v5 = v17;
                        v4 = v17;
                        goto L_b9;
                    }
                    v5 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)((uint32_t)v5 >> 4) * 1936 + ((uint32_t)v5 & 0xf)))) {
                            v4 = v18;
                            goto L_b9;
                        }
                        v19 = (uint32_t)v5 + 1;
                        if (v18 == v19) {
                            v4 = v18;
                            v5 = v4;
                            goto L_b9;
                        }
                        v5 = v19;
                    }
                continue_144ee1fa3:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b9:
    v21 = ((uint32_t)v5 & 0xf) * 120 + (uint64_t)((uint32_t)v5 >> 4) * 1936;
    if (v21 == (uint64_t)(v2 & 0xfffffff) * 1936) {
        return NULL;
    }
    v22 = v3 + v21;
    *(uint64_u *)&local_f9[9] = v5;
    *(uint64_u *)&local_e4[12] = a1;
    v23 = *(ptr_u *)(v22 + 64);
    if (v23 == NULL || *(uint32_u *)(v22 + 92) != a2 || *(uint32_u *)(v22 + 96) != a3) {
        return NULL;
    }
    v24 = as_f32(a6);
    v25 = v22 + 88;
    v26 = *(uint32_u *)v25;
    v27 = a5;
    *(ptr_u *)&local_e4[20] = v3;
    *(uint32_u *)&local_f9[1] = v4;
    *(ptr_u *)&local_e4[4] = (void *)g_14840d870;
    v28 = (v26 & 0x1fff) != v27;
    if (v28 || v27 == 0) {
        if (v28) {
            return NULL;
        }
        if (v27 == 0) {
            v29 = 1;
        } else {
            v30 = 1;
            v31 = a4 + 32;
            do {
                *(uint32_u *)local_c8 = 0;
                *(uint32_u *)local_e4 = 0;
                *(uint8_t *)local_f9 = 0;
                sub_144ee28a0(v23, (uint32_t)(v30 - 1), local_c8, local_e4, local_f9);
                if (*(uint32_u *)local_c8 == *(uint32_u *)(v31 - 4)) {
                    v32 = *(uint32_u *)local_e4;
                    if (v32 == *(uint32_u *)v31) {
                        v33 = *(uint8_t *)local_f9 == ((*(uint8_t *)(v31 - 32) >> 1) & 1);
                        v29 = v33;
                        if (v30 >= v27) break;
                        goto continue_144ee2222;
                    }
                }
                v29 = 0;
                break;
            continue_144ee2222:
                v30 = v30 + 1;
                v31 = v31 + 48;
            } while (v33);
        }
        if (*(uint8_t *)&g_14840d8b1 != 1) {
            v34 = 0;
        } else if (a7 != 0) {
            v34 = 0;
        } else {
            v35 = *(float_u *)(v22 + 108) - v24;
            if (!(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v35) ^ u128(0x8000000080000000, 0x8000000080000000))), v35))) {
                v34 = 1;
            } else if (*(uint64_u *)(v22 + 56) == 0) {
                v34 = *(uint64_u *)(v22 + 128) == 0;
            } else {
                v34 = 0;
            }
        }
        if (v29 == 0) {
            return NULL;
        }
        if (a7 != 0 && *(uint64_u *)(v22 + 56) != 0) {
            return NULL;
        }
        if (v34 != 0) {
            v36 = *(uint32_u *)&g_14840d900;
            if (v36 < 10) {
                v37 = v36;
                *(uint32_u *)&g_14840d900 = v37 + 1;
                return NULL;
            }
        }
        v38 = v22 + 72;
        if ((uint8_t)sub_144ee28e0(*(uint64_u *)(v22 + 48), *(uint32_u *)v38) == 0) {
            return NULL;
        }
        v39 = (uint64_t)*(uint32_u *)&g_14840d8a8 << 4;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v38;
        v40 = (void *)g_14840d870 + v39;
        v41 = *(uint64_u *)&local_e4[12];
        v42 = *(v256_u *)(v22 + 56);
        v43 = *(v256_u *)v25;
        v44 = *(v256_u *)(v22 + 104);
        v45 = *(uint64_u *)&local_e4[12];
        v46 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd;
        *(v256_u *)local_c8 = *(v256_u *)(v22 + 24);
        *(v256_u *)&local_c8[80] = v44;
        *(v256_u *)&local_c8[64] = v43;
        *(v256_u *)&local_c8[32] = v42;
        v47 = ((v46 >> 33) ^ v46) * 0xc4ceb9fe1a85ec53;
        v48 = (v47 >> 33) ^ v47;
        v49 = (uint8_t)v48 & 0x7f;
        for (;;) {
            v50 = *(uint32_u *)v40;
            if (v50 != 0) {
                v51 = v39 + (uint64_t)g_14840d878;
                v52 = *(ptr_u *)v51;
                v53 = v50 - 1;
                v54 = v53 & (v48 >> 7);
                for (;;) {
                    v55 = v52 + (uint64_t)v54 * 1936;
                    v56 = *(uint128_t *)v55;
                    v57 = movemask8x16(v_eq8x16(v56, v_shuffle8x16((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v57 != 0) {
                        v58 = (uint16_t)v57;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint64_u *)(v55 + 16 + (uint64_t)v59 * 120) != v45) goto continue_144ee259b;
                            v60 = v50 << 4;
                            v61 = v59 | (v54 << 4);
                            if (v61 == v60) {
                                v62 = v60;
                                goto break_b113;
                            }
                            v63 = v61;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v63 >> 4) * 1936 + (v63 & 0xf)))) {
                                    v62 = v63;
                                    goto break_b113;
                                }
                                v64 = v63 + 1;
                                v63 = v64;
                            } while (v60 != v63);
                            v62 = v60;
                            goto break_b113;
                        continue_144ee259b:
                            v65 = (v58 - 1) & v58;
                            v58 = v65;
                        } while (v58 != 0);
                    }
                    v66 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                    if (v66 != 0) break;
                    v54 = (v54 + 1) & v53;
                }
                v67 = v39 + (uint64_t)g_14840d874;
                v68 = *(uint32_u *)v67;
                if (v68 == v50 * 1392 / 100) {
                    v69 = v68;
                    goto continue_b162;
                }
                v70 = ctz32(v66);
                *(uint8_t *)(v55 + v70) = v49;
                *(uint32_u *)v67 = *(uint32_u *)v67 + 1;
                v71 = (v54 << 4) | v70;
                v52 = *(ptr_u *)v51;
                v72 = *(uint32_u *)v40 << 4;
                if (v71 == v72) {
                    v62 = v71;
                } else {
                    v62 = v71;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v62 >> 4) * 1936 + (v62 & 0xf)))) break;
                        v73 = v62 + 1;
                        if (v72 == v73) {
                            v62 = v72;
                            break;
                        }
                        v62 = v73;
                    }
                }
                v74 = (uint64_t)(v62 & 0xf) * 120 + ((uint64_t)(v62 >> 4) * 1936 + (uint64_t)v52);
                *(uint64_u *)(v74 + 16) = *(uint64_u *)&local_e4[12];
                v75 = *(v256_u *)local_c8;
                v76 = *(v256_u *)&local_c8[32];
                v77 = *(v256_u *)&local_c8[80];
                *(v256_u *)(v74 + 88) = *(v256_u *)&local_c8[64];
                *(v256_u *)(v74 + 24) = v75;
                *(v256_u *)(v74 + 56) = v76;
                *(v256_u *)(v74 + 104) = v77;
                break;
            }
            v69 = 0;
        continue_b162:
            sub_14200ab10(v40, v69 << 1);
        }
    break_b113:
        v78 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
        if ((uint32_t)*(uint64_u *)&local_f9[9] != *(uint32_u *)&local_f9[1]) {
            do {
                v79 = *(uint64_u *)&local_f9[9];
                if (!sub_overflow_s8(0, *(uint8_t *)((v79 & 0xf) + ((uint64_t)(v79 >> 4) * 1936 + *(uint64_u *)&local_e4[20])))) {
                    *(uint32_u *)&local_f9[1] = *(uint64_u *)&local_f9[9];
                    break;
                }
                v80 = (uint32_t)*(uint64_u *)&local_f9[9] + 1;
                *(uint64_u *)&local_f9[9] = v80;
            } while (*(uint32_u *)&local_f9[1] != v80);
        }
        v81 = *(uint32_u *)&local_f9[1];
        *(uint64_u *)&local_e4[4] = *(uint64_u *)&local_e4[4] + v78;
        v82 = v81 >> 4;
        v83 = v82;
        v84 = v81 & 0xf;
        for (;;) {
            v85 = v82;
            v86 = v85 * 1936;
            v87 = *(ptr_u *)(*(uint64_u *)&local_e4[4] + 8);
            v88 = v87 + v86;
            v89 = *(uint128_t *)v88;
            v90 = movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0));
            v91 = v90 == 0 ? 16 : ctz32(v90);
            if (v82 != v83) {
                if (v91 == 0) break;
                *(ptr_u *)&local_f9[1] = v88 + 16;
                v92 = *(uint32_u *)*(uint64_u *)&local_e4[4];
                *(uint64_u *)&local_e4[12] = v92;
                *(uint32_u *)&local_f9[9] = v92 - 1;
                *(uint64_u *)&local_e4[20] = v91;
                v93 = 0;
                while ((v94 = *(uint64_u *)*(uint64_u *)&local_f9[1], v95 = ((v94 >> 33) ^ v94) * 0xff51afd7ed558ccd, v96 = ((v95 >> 33) ^ v95) * 0xc4ceb9fe1a85ec53, v97 = (((uint32_t)(v96 >> 33) ^ (uint32_t)v96) >> 7) & *(uint32_u *)&local_f9[9], v98 = *(uint64_u *)&local_e4[12], (v83 < v97 ? v98 : 0) + (v83 - v97) > v82 - v97 + (v82 < v97 ? v98 : 0))) {
                    *(uint64_u *)&local_f9[1] = *(uint64_u *)&local_f9[1] + 120;
                    v93 = v93 + 1;
                    if (*(uint64_u *)&local_e4[20] == v93) {
                        v99 = v91;
                        goto L_b121;
                    }
                }
                v100 = v84;
                v101 = *(ptr_u *)&local_f9[1];
                v102 = v87 + (uint64_t)v83 * 1936;
                *(uint8_t *)(v102 + v100) = *(uint8_t *)(v88 + v93);
                v103 = *(v256_u *)v101;
                v104 = *(v256_u *)(v101 + 32);
                v105 = *(v256_u *)(v101 + 64);
                v106 = *(ptr_u *)&local_e4[4];
                v107 = v100 * 120 + (uint64_t)v102;
                *(v256_u *)(v107 + 104) = *(v256_u *)(v101 + 88);
                *(v256_u *)(v107 + 80) = v105;
                *(v256_u *)(v107 + 48) = v104;
                *(v256_u *)(v107 + 16) = v103;
                v88 = (void *)(v106->f0x8_64 + v86);
                v108 = *(uint128_t *)v88;
                v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                v99 = v109 != 0 ? ctz32(v109) : 16;
            } else {
                v99 = v91;
                v93 = v84;
            }
            v110 = v99 - 1;
            if (v110 != (uint32_t)v93) {
                v111 = (uint32_t)v93;
                *(uint8_t *)(v88 + v111) = *(uint8_t *)(v88 + v110);
                v112 = v88 + (uint64_t)v110 * 120;
                v113 = *(v256_u *)(v112 + 16);
                v114 = *(v256_u *)(v112 + 48);
                v115 = *(v256_u *)(v112 + 80);
                v116 = v88 + v111 * 120;
                *(v256_u *)(v116 + 104) = *(v256_u *)(v112 + 104);
                *(v256_u *)(v116 + 80) = v115;
                *(v256_u *)(v116 + 48) = v114;
                *(v256_u *)(v116 + 16) = v113;
                v83 = v85;
                v84 = v110;
            } else {
                v83 = v85;
                v84 = v93;
            }
        L_b121:
            if ((uint32_t)v99 != 16) {
                v87 = *(ptr_u *)(*(uint64_u *)&local_e4[4] + 8);
                break;
            }
            v82 = (v82 + 1) & (*(uint32_u *)*(uint64_u *)&local_e4[4] - 1);
        }
        *(uint8_t *)(v87 + (uint64_t)v83 * 1936 + v84) = 128;
        v117 = *(uint64_u *)&local_e4[4] + 4;
        *(uint32_u *)v117 = *(uint32_u *)v117 - 1;
    } else {
        v118 = 1;
        v119 = a4 + 32;
        for (;;) {
            *(uint32_u *)local_c8 = 0;
            *(uint32_u *)local_e4 = 0;
            *(uint8_t *)local_f9 = 0;
            sub_144ee28a0(v23, (uint32_t)(v118 - 1), local_c8, local_e4, local_f9);
            if (*(uint32_u *)local_c8 == *(uint32_u *)(v119 - 4)) {
                v120 = *(uint32_u *)local_e4;
                if (v120 == *(uint32_u *)v119) {
                    v121 = (*(uint8_t *)(v119 - 32) >> 1) & 1;
                    v122 = *(uint8_t *)local_f9 == v121;
                    v123 = v122;
                    if (v118 < v27) goto continue_144ee1b8d;
                    break;
                }
            }
            v123 = 0;
            break;
        continue_144ee1b8d:
            if (!v122) break;
            v118 = v118 + 1;
            v119 = v119 + 48;
        }
        if (*(uint8_t *)&g_14840d8b1 != 1) {
            v124 = a7;
            v125 = 0;
        } else {
            v126 = a7;
            if (v126 != 0) {
                v124 = v126;
                v125 = 0;
            } else {
                v127 = *(float_u *)(v22 + 108) - v24;
                if (!(0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v127) ^ u128(0x8000000080000000, 0x8000000080000000))), v127))) {
                    v124 = v126;
                    v125 = 1;
                } else if (*(uint64_u *)(v22 + 56) == 0) {
                    v124 = v126;
                    v125 = *(uint64_u *)(v22 + 128) == 0;
                } else {
                    v124 = v126;
                    v125 = 0;
                }
            }
        }
        if (v123 == 0) {
            return NULL;
        }
        if (v124 != 0 && *(uint64_u *)(v22 + 56) != 0) {
            return NULL;
        }
        if (v125 != 0) {
            v128 = *(uint32_u *)&g_14840d900;
            if (v128 <= 9) {
                v37 = v128;
                *(uint32_u *)&g_14840d900 = v37 + 1;
                return NULL;
            }
        }
        v129 = v22 + 72;
        if ((uint8_t)sub_144ee28e0(*(uint64_u *)(v22 + 48), *(uint32_u *)v129) == 0) {
            return NULL;
        }
        v130 = *(uint32_u *)&g_14840d8a8;
        v131 = *(uint32_u *)&local_f9[1];
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + *(uint32_u *)v129;
        v132 = v130 << 4;
        v133 = *(v256_u *)(v22 + 56);
        v134 = *(v256_u *)v25;
        v135 = *(v256_u *)(v22 + 104);
        v136 = *(uint64_u *)&local_e4[12];
        v137 = (void *)g_14840d870 + v132;
        v138 = ((v136 >> 33) ^ v136) * 0xff51afd7ed558ccd;
        *(v256_u *)local_c8 = *(v256_u *)(v22 + 24);
        *(v256_u *)&local_c8[80] = v135;
        *(v256_u *)&local_c8[64] = v134;
        *(v256_u *)&local_c8[32] = v133;
        v139 = ((v138 >> 33) ^ v138) * 0xc4ceb9fe1a85ec53;
        v140 = (v139 >> 33) ^ v139;
        v141 = (uint8_t)v140 & 0x7f;
        for (;;) {
            v142 = *(uint32_u *)v137;
            if (v142 != 0) {
                v143 = v132 + (uint64_t)g_14840d878;
                v52 = *(ptr_u *)v143;
                v144 = v142 - 1;
                v145 = v144 & (v140 >> 7);
                for (;;) {
                    v146 = v52 + (uint64_t)v145 * 1936;
                    v147 = *(uint128_t *)v146;
                    v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16((uint128_t)v141, (uint128_t)v141, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v148 != 0) {
                        v149 = (uint16_t)v148;
                        do {
                            v150 = ctz32(v149);
                            if (*(uint64_u *)(v146 + 16 + (uint64_t)v150 * 120) != v136) goto continue_144ee1eb4;
                            v151 = v142 << 4;
                            v152 = v150 | (v145 << 4);
                            if (v152 == v151) {
                                v153 = *(uint64_u *)&local_f9[9];
                                v131 = *(uint32_u *)&local_f9[1];
                                v154 = *(ptr_u *)&local_e4[20];
                                v62 = v151;
                                goto break_b39;
                            }
                            v131 = *(uint32_u *)&local_f9[1];
                            v154 = *(ptr_u *)&local_e4[20];
                            v153 = *(uint64_u *)&local_f9[9];
                            v155 = v152;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v155 >> 4) * 1936 + (v155 & 0xf)))) {
                                    v62 = v155;
                                    goto break_b39;
                                }
                                v156 = v155 + 1;
                                v155 = v156;
                            } while (v151 != v155);
                            v62 = v151;
                            goto break_b39;
                        continue_144ee1eb4:
                            v157 = (v149 - 1) & v149;
                            v149 = v157;
                        } while (v149 != 0);
                    }
                    v158 = movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0));
                    if (v158 != 0) break;
                    v145 = (v145 + 1) & v144;
                }
                v159 = v132 + (uint64_t)g_14840d874;
                v160 = *(uint32_u *)v159;
                v154 = *(ptr_u *)&local_e4[20];
                if (v160 == v142 * 1392 / 100) {
                    v161 = v160;
                    goto continue_b131;
                }
                v162 = ctz32(v158);
                *(uint8_t *)(v146 + v162) = v141;
                *(uint32_u *)v159 = *(uint32_u *)v159 + 1;
                v163 = (v145 << 4) | v162;
                v52 = *(ptr_u *)v143;
                v164 = *(uint32_u *)v137 << 4;
                if (v163 == v164) {
                    v62 = v163;
                    v153 = *(uint64_u *)&local_f9[9];
                } else {
                    v153 = *(uint64_u *)&local_f9[9];
                    v62 = v163;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v62 >> 4) * 1936 + (v62 & 0xf)))) break;
                        v165 = v62 + 1;
                        if (v164 == v165) {
                            v62 = v164;
                            break;
                        }
                        v62 = v165;
                    }
                }
                v166 = (uint64_t)(v62 & 0xf) * 120 + ((uint64_t)(v62 >> 4) * 1936 + (uint64_t)v52);
                *(uint64_u *)(v166 + 16) = v136;
                v167 = *(v256_u *)local_c8;
                v168 = *(v256_u *)&local_c8[32];
                v169 = *(v256_u *)&local_c8[80];
                *(v256_u *)(v166 + 88) = *(v256_u *)&local_c8[64];
                *(v256_u *)(v166 + 24) = v167;
                *(v256_u *)(v166 + 56) = v168;
                *(v256_u *)(v166 + 104) = v169;
                break;
            }
            v161 = 0;
        continue_b131:
            sub_14200ab10(v137, v161 << 1);
        }
    break_b39:
        v170 = (1 - *(uint32_u *)&g_14840d8a8) << 4;
        if (v153 == v131) {
            v171 = v131 >> 4;
            v172 = (void *)g_14840d870 + v170;
            v173 = v171;
            v174 = v131 & 0xf;
        } else {
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v154 + (uint64_t)(v153 >> 4) * 1936 + (v153 & 0xf)))) goto continue_144ee2568;
                v175 = v153;
                v171 = v175 >> 4;
                v172 = (void *)g_14840d870 + v170;
                v173 = v171;
                v174 = v175 & 0xf;
                goto L_b44;
            continue_144ee2568:
                v176 = v153 + 1;
                v153 = v176;
            } while (v131 != v153);
            v171 = v131 >> 4;
            v172 = (void *)g_14840d870 + v170;
            v173 = v171;
            v174 = v131 & 0xf;
        }
        for (;;) {
        L_b44:
            v177 = v171;
            v178 = (void *)v172->f0x8_64;
            v179 = v177 * 1936;
            v180 = v178 + v179;
            v181 = *(uint128_t *)v180;
            v182 = movemask8x16(v_select8x16(v181, v_neg8x16(v181), v181) & v_ne8x16(v181, 0));
            if (v182 == 0) {
                v183 = 16;
            } else {
                v183 = ctz32(v182);
            }
            if (v171 != v173) {
                *(uint32_u *)&local_f9[1] = v174;
                if ((uint32_t)v183 == 0) {
                    v174 = *(uint32_u *)&local_f9[1];
                    break;
                }
                v184 = v172->f0x0_32;
                *(ptr_u *)&local_e4[4] = v172;
                *(uint64_u *)&local_e4[12] = (uint32_t)v183;
                v185 = v180 + 16;
                v186 = 0;
                while ((v187 = *(uint64_u *)v185, v188 = ((v187 >> 33) ^ v187) * 0xff51afd7ed558ccd, v189 = ((v188 >> 33) ^ v188) * 0xc4ceb9fe1a85ec53, v190 = (((uint32_t)(v189 >> 33) ^ (uint32_t)v189) >> 7) & (v184 - 1), (v173 < v190 ? v184 : 0) + (v173 - v190) > v171 - v190 + (v171 < v190 ? v184 : 0))) {
                    v186 = v186 + 1;
                    if (*(uint64_u *)&local_e4[12] == v186) {
                        v172 = *(ptr_u *)&local_e4[4];
                        v174 = *(uint32_u *)&local_f9[1];
                        goto L_b50;
                    }
                    v185 = v185 + 120;
                }
                v191 = *(uint32_u *)&local_f9[1];
                v172 = *(ptr_u *)&local_e4[4];
                v192 = v178 + (uint64_t)v173 * 1936;
                *(uint8_t *)(v192 + v191) = *(uint8_t *)(v180 + v186);
                v193 = *(v256_u *)v185;
                v194 = *(v256_u *)(v185 + 32);
                v195 = *(v256_u *)(v185 + 64);
                v196 = v191 * 120 + (uint64_t)v192;
                *(v256_u *)(v196 + 104) = *(v256_u *)(v185 + 88);
                *(v256_u *)(v196 + 80) = v195;
                *(v256_u *)(v196 + 48) = v194;
                *(v256_u *)(v196 + 16) = v193;
                v180 = (void *)(v172->f0x8_64 + v179);
                v197 = *(uint128_t *)v180;
                v198 = movemask8x16(v_select8x16(v197, v_neg8x16(v197), v197) & v_ne8x16(v197, 0));
                v183 = v198 != 0 ? ctz32(v198) : 16;
            } else {
                v186 = v174;
            }
            v199 = v183 - 1;
            if (v199 != (uint32_t)v186) {
                v200 = (uint32_t)v186;
                *(uint8_t *)(v180 + v200) = *(uint8_t *)(v180 + v199);
                v201 = v180 + (uint64_t)v199 * 120;
                v202 = *(v256_u *)(v201 + 16);
                v203 = *(v256_u *)(v201 + 48);
                v204 = *(v256_u *)(v201 + 80);
                v205 = v180 + v200 * 120;
                *(v256_u *)(v205 + 104) = *(v256_u *)(v201 + 104);
                *(v256_u *)(v205 + 80) = v204;
                *(v256_u *)(v205 + 48) = v203;
                *(v256_u *)(v205 + 16) = v202;
                v173 = v177;
                v174 = v199;
            } else {
                v173 = v177;
                v174 = v186;
            }
        L_b50:
            if ((uint32_t)v183 != 16) {
                v178 = (void *)v172->f0x8_64;
                break;
            }
            v171 = (v171 + 1) & (v172->f0x0_32 - 1);
        }
        *(uint8_t *)(v178 + (uint64_t)v173 * 1936 + v174) = 128;
        v172->f0x4_32 = v172->f0x4_32 - 1;
    }
    return v52 + (uint64_t)(v62 >> 4) * 1936 + (uint64_t)(v62 & 0xf) * 120 + 24;
}

void sub_144ee28a0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    sub_144ee28b0(a1, a2, a3, a4, a5); return;
}

void sub_144ee28b0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = a1 + (uint64_t)a2 * 56;
    *(uint32_u *)a3 = *(uint32_u *)(v2 + 92);
    *(uint32_u *)a4 = *(uint32_u *)(v2 + 88);
    *(uint8_t *)v1 = *(uint32_u *)(v2 + 68) == 1;
    return;
}
