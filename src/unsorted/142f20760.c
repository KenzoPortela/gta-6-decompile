#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f20760.h"
#include "unsorted/140005570.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1404da710.h"
#include "unsorted/1406d2aa0.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142eed590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a2e5a0.h"

void sub_142f20760(void)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_78[72];
    uint8_t local_30[48];

    *(v256_u *)&local_78[32] = *(v256_u *)&g_1463a4278;
    *(uint64_u *)&local_78[63] = 0x1688798680767378;
    *(uint8_t *)&local_78[71] = 1;
    v1 = 0;
    v2 = 16;
    do {
        v3 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v3 + 72) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 39);
    sub_142f207d0(local_30);
    if (*(uint8_t *)&local_78[71] == 1) {
        v4 = 0xffffffffffffffd9;
        do {
            *(uint8_t *)(local_78 + v4 + 111) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return;
}

void sub_142f207d0(void *a1)
{
    uint32_t v1, v3, v4, v5, v10, v11, v14, v15, v18, v19, v20, v21, v22, v24, v25, v27, v28, v29, v35,
        v37, v40, v41, v44, v45, v46, v47, v48, v49, v52, v53, v54, v57, v58, v59, v60, v61, v63, v64,
        v65, v66, v81, v82, v86, v89, v90, v92, v93, v94, v97, v98, v100, v101, v102, v107, v108, v111,
        v112, v115, v116, v117, v118, v119, v121, v123, v142, v161;
    void *v2, *v9, *v12, *v16, *v26, *v34, *v39, *v42, *v50, *v55, *v76, *v78, *v79, *v84, *v88, *v91,
        *v99, *v106, *v109, *v113, *v122, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v144, *v145, *v146, *v147, *v148, *v149,
        *v150, *v151, *v152, *v153, *v154, *v155, *v156, *v157, *v158, *v159, *v160, *v163, *v164, *v165,
        *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178;
    uint64_t v6, v7, v8, v23, v30, v31, v32, v33, v62, v67, v68, v69, v70, v71, v72, v73, v74, v75, v77,
        v80, v83, v87, v96, v103, v104, v105, v120, v124, v143, v162;
    uint128_t v13, v17, v38, v43, v56, v85, v110, v114;
    uint8_t v36;
    bool v51;
    struct s_142f207d0_32 *v95;
    uint32_t local_e4;
    uint32_t local_e0;
    uint8_t local_dc[20];
    uint8_t local_c8[64];
    uint8_t local_88[32];

    if (a1 == NULL) {
        return;
    }
    *(v256_u *)&local_c8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_145a2e5a0(a1, local_c8) != 0) {
        v1 = *(uint32_u *)local_c8;
        v2 = *(ptr_u *)&local_c8[8];
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 272;
        v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
        if (v7 != v6) {
            v8 = v7 + 16;
            do {
                v9 = v2 + v8;
                v10 = *(uint32_u *)v9;
                v11 = *(uint32_u *)&g_147ed5810;
                *(uint32_u *)local_dc = v10;
                if (v11 != 0) {
                    v12 = *(ptr_u *)&g_147ed5818;
                    v13 = (uint8_t)v10 & 0x7f;
                    v14 = v10 >> 7;
                    for (;;) {
                        v15 = v14 & (v11 - 1);
                        v16 = v12 + (uint64_t)v15 * 272;
                        v17 = *(uint128_t *)v16;
                        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v18 != 0) {
                            v19 = (uint16_t)v18;
                            do {
                                v20 = ctz32(v19);
                                if (*(uint32_u *)(v16 + 16 + (v20 << 4)) == v10) {
                                    if ((v20 | (v15 << 4)) != -1) goto L_b22;
                                    goto break_b20;
                                }
                                v21 = (v19 - 1) & v19;
                                v19 = v21;
                            } while (v19 != 0);
                        }
                        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                        v14 = v15 + 1;
                    }
                }
            break_b20:
                sub_142f213d0(&g_147ed5810, local_88, local_dc);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v22 = *(uint32_u *)&local_88[12];
                    v23 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + *(uint64_u *)local_88);
                    *(uint32_u *)(v23 + 16) = v10;
                    *(uint64_u *)(v23 + 24) = *(uint64_u *)(v9 + 8);
                }
            L_b22:
                if (v4 == v3) {
                    v24 = v3;
                    goto continue_b30;
                }
                v24 = v4 + 1;
                for (;;) {
                    if (v24 >= v3) {
                        if (v24 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) goto continue_b30;
                    v24 = v24 + 1;
                }
                v24 = v3;
            continue_b30:
                v8 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
                v4 = v24;
            } while (v8 != v6 + 16);
        }
        v25 = *(uint32_u *)&local_c8[16];
        v26 = *(ptr_u *)&local_c8[24];
        v27 = v25 << 4;
        if (v27 == 0) {
            v28 = 0;
        } else {
            v28 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                v29 = v28 + 1;
                if (v27 == v29) {
                    v28 = v27;
                    break;
                }
                v28 = v29;
            }
        }
        v30 = (uint64_t)(v25 & 0xfffffff) * 400;
        *(uint64_u *)&local_c8[56] = v30;
        v31 = (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf) * 24;
        if (v31 != v30) {
            *(uint64_u *)&local_c8[56] = *(uint64_u *)&local_c8[56] + 16;
            v32 = *(uint32_u *)&g_147ed5820;
            *(ptr_u *)&local_dc[4] = v26;
            local_e4 = v27;
            v33 = v31 + 16;
            do {
                v34 = v26 + v33;
                v35 = *(uint32_u *)v34;
                local_e0 = v28;
                v36 = (uint8_t)v35 & 0x7f;
                v37 = v35 >> 7;
                *(uint32_u *)&local_dc[16] = ((uint64_t)v35 & 0xffffffffffffff00) | v36;
                if ((uint32_t)v32 == 0) {
                    v38 = v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                } else {
                    v39 = *(ptr_u *)&g_147ed5828;
                    v38 = v_shuffle8x16((uint128_t)v36, (uint128_t)v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v40 = v37;
                    for (;;) {
                        v41 = v40 & (uint32_t)(v32 - 1);
                        v42 = v39 + (uint64_t)v41 * 400;
                        v43 = *(uint128_t *)v42;
                        v44 = movemask8x16(v_eq8x16(v43, v38));
                        if (v44 != 0) {
                            v45 = (uint16_t)v44;
                            do {
                                v46 = ctz32(v45);
                                if (*(uint32_u *)(v42 + 16 + (uint64_t)v46 * 24) != v35) goto continue_142f20b57;
                                if ((v46 | (v41 << 4)) == -1) goto break_b53;
                                v47 = local_e4;
                                v48 = local_e0;
                                goto L_b88;
                            continue_142f20b57:
                                v49 = (v45 - 1) & v45;
                                v45 = v49;
                            } while (v45 != 0);
                        }
                        if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                        v40 = v41 + 1;
                    }
                }
            break_b53:
                *(ptr_u *)&local_88[24] = v34;
                for (;;) {
                    v50 = *(ptr_u *)&g_147ed5828;
                    v51 = (uint32_t)v32 == 0;
                    if (v51) {
                        v52 = 0;
                    } else {
                        v53 = v37;
                        for (;;) {
                            v54 = v53 & (uint32_t)(v32 - 1);
                            v55 = v50 + (uint64_t)v54 * 400;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_eq8x16(v56, v38));
                            if (v57 != 0) {
                                v58 = (uint16_t)v57;
                                do {
                                    v59 = ctz32(v58);
                                    if (*(uint32_u *)(v55 + 16 + (uint64_t)v59 * 24) != v35) goto continue_142f20bd4;
                                    v60 = (uint32_t)v32 << 4;
                                    v61 = v59 | (v54 << 4);
                                    if (v61 == v60) {
                                        v26 = *(ptr_u *)&local_dc[4];
                                        v47 = local_e4;
                                        v48 = local_e0;
                                        goto L_b88;
                                    }
                                    v48 = local_e0;
                                    v47 = local_e4;
                                    v62 = v61;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v50 + (uint64_t)((uint32_t)v62 >> 4) * 400 + ((uint32_t)v62 & 0xf)))) break;
                                        if (v60 - 1 != (uint32_t)v62) {
                                            v62 = (uint32_t)(v62 + 1);
                                        } else {
                                            break;
                                        }
                                    }
                                    v26 = *(ptr_u *)&local_dc[4];
                                    goto L_b88;
                                continue_142f20bd4:
                                    v63 = (v58 - 1) & v58;
                                    v58 = v63;
                                } while (v58 != 0);
                            }
                            v64 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v64 != 0) break;
                            v53 = v54 + 1;
                        }
                        v65 = *(uint32_u *)&g_147ed5824;
                        if (v65 != (uint32_t)v32 * 1392 / 100) break;
                        v52 = v65;
                    }
                    v66 = v52 << 1;
                    v67 = mulhi_u64((uint64_t)(v66 < 17 ? 16 : v66) * 100 + 86, 0x2f149902f149903) - 1;
                    v68 = (v67 >> 1) | v67;
                    v69 = (v68 >> 2) | v68;
                    v70 = (v69 >> 4) | v69;
                    v71 = (v70 >> 8) | v70;
                    v72 = ((v71 >> 16) | v71) + 1;
                    v73 = (v72 >> 4) * 400;
                    v74 = sub_144d9c140(16, v73);
                    *(uint64_u *)&g_147ed5828 = v74;
                    *(uint32_u *)&g_147ed5820 = (uint32_t)(v72 >> 4);
                    v75 = 0;
                    do {
                        *(uint64_u *)(v74 + v75) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v74 + v75) + 8) = 0x8080808080808080;
                        v75 = v75 + 400;
                    } while (v73 != v75);
                    if (!v51) {
                        v76 = v50;
                        do {
                            v77 = 0;
                            do {
                                v78 = v76 + v77;
                                if (sub_overflow_s8(0, *(uint8_t *)v78)) goto continue_b75;
                                v79 = *(ptr_u *)&g_147ed5828;
                                v80 = (uint64_t)v76 + 16 + v77 * 24;
                                v81 = *(uint32_u *)v80;
                                v82 = *(uint32_u *)&g_147ed5820 - 1;
                                v83 = (v81 >> 7) & v82;
                                for (;;) {
                                    v84 = v79 + v83 * 400;
                                    v85 = *(uint128_t *)v84;
                                    v86 = movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0));
                                    if (v86 != 0) break;
                                    v83 = ((uint32_t)v83 + 1) & v82;
                                }
                                v87 = ctz32(v86);
                                *(uint8_t *)(v84 + v87) = (uint8_t)v81 & 0x7f;
                                v88 = v84 + v87 * 24;
                                *(uint64_u *)(v88 + 32) = *(uint64_u *)(v80 + 16);
                                *(uint128_u *)(v88 + 16) = *(uint128_u *)v80;
                                *(uint8_t *)v78 = 128;
                            continue_b75:
                                v77 = v77 + 1;
                            } while (v77 != 16);
                            v76 = v76 + 400;
                        } while ((uint64_t)v76 != (uint64_t)(uint32_t)v32 * 400 + (uint64_t)v50);
                    }
                    if (v50 != NULL) {
                        sub_144d9c130(v50);
                    }
                    v32 = *(uint32_u *)&g_147ed5820;
                }
                v89 = ctz32(v64);
                v90 = (v54 << 4) | v89;
                *(uint8_t *)(v55 + v89) = *(uint32_u *)&local_dc[16];
                *(uint32_u *)&g_147ed5824 = *(uint32_u *)&g_147ed5824 + 1;
                v91 = *(ptr_u *)&g_147ed5828;
                v92 = *(uint32_u *)&g_147ed5820 << 4;
                if (v90 != v92) {
                    v26 = *(ptr_u *)&local_dc[4];
                    v47 = local_e4;
                    v93 = v90;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v91 + (uint64_t)(v93 >> 4) * 400 + (v93 & 0xf)))) break;
                        v94 = v93 + 1;
                        if (v92 == v94) {
                            v93 = v92;
                            break;
                        }
                        v93 = v94;
                    }
                } else {
                    v93 = v90;
                    v47 = local_e4;
                    v26 = *(ptr_u *)&local_dc[4];
                }
                v95 = *(ptr_u *)&local_88[24];
                v48 = local_e0;
                v96 = (uint64_t)v91 + (uint64_t)(v93 >> 4) * 400 + (uint64_t)(v93 & 0xf) * 24;
                *(uint32_u *)(v96 + 16) = v35;
                *(uint32_u *)(v96 + 36) = v95->f0x14_32;
                *(uint128_u *)(v96 + 20) = *(uint128_u *)((void *)v95 + 4);
                v32 = *(uint32_u *)&g_147ed5820;
            L_b88:
                v97 = v47;
                if (v48 == v47) goto continue_b96;
                v98 = v48 + 1;
                for (;;) {
                    if (v98 >= v47) {
                        if (v98 == v47) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v98 >> 4) * 400 + (v98 & 0xf)))) {
                        v97 = v98;
                        goto continue_b96;
                    }
                    v98 = v98 + 1;
                }
            continue_b96:
                v33 = (uint64_t)(v97 >> 4) * 400 + (v97 & 0xf) * 24 + 16;
                v28 = v97;
            } while (v33 != *(uint64_u *)&local_c8[56]);
        }
        v99 = *(ptr_u *)&local_c8[40];
        v100 = *(uint32_u *)&local_c8[32] << 4;
        if (v100 == 0) {
            v101 = 0;
        } else {
            v101 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v101 >> 4) * 144 + (v101 & 0xf)))) break;
                v102 = v101 + 1;
                if (v100 == v102) {
                    v101 = v100;
                    break;
                }
                v101 = v102;
            }
        }
        v103 = (uint64_t)v100 * 9;
        v104 = (uint64_t)(v101 >> 4) * 144 + ((uint64_t)(v101 & 0xf) << 3);
        if (v104 != v103) {
            v105 = v104 + 16;
            do {
                v106 = v99 + v105;
                v107 = *(uint32_u *)v106;
                v108 = *(uint32_u *)&g_147ed5830;
                *(uint32_u *)local_dc = v107;
                if (v108 != 0) {
                    v109 = *(ptr_u *)&g_147ed5838;
                    v110 = (uint8_t)v107 & 0x7f;
                    v111 = v107 >> 7;
                    for (;;) {
                        v112 = v111 & (v108 - 1);
                        v113 = v109 + (uint64_t)v112 * 144;
                        v114 = *(uint128_t *)v113;
                        v115 = movemask8x16(v_eq8x16(v114, v_shuffle8x16(v110, v110, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v115 != 0) {
                            v116 = (uint16_t)v115;
                            do {
                                v117 = ctz32(v116);
                                if (*(uint32_u *)(v113 + ((uint64_t)v117 << 3) + 16) == v107) {
                                    if ((v117 | (v112 << 4)) != -1) goto L_b118;
                                    goto break_b116;
                                }
                                v118 = (v116 - 1) & v116;
                                v116 = v118;
                            } while (v116 != 0);
                        }
                        if (movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0)) != 0) break;
                        v111 = v112 + 1;
                    }
                }
            break_b116:
                sub_1406d2aa0(&g_147ed5830, local_88, local_dc);
                if (*(uint8_t *)&local_88[16] == 1) {
                    v119 = *(uint32_u *)&local_88[12];
                    v120 = (uint64_t)(v119 >> 4) * 144 + *(uint64_u *)local_88 + ((uint64_t)(v119 & 0xf) << 3);
                    *(uint32_u *)(v120 + 16) = v107;
                    *(uint32_u *)(v120 + 20) = *(uint32_u *)(v106 + 4);
                }
            L_b118:
                if (v101 == v100) {
                    v121 = v100;
                    goto continue_b126;
                }
                v121 = v101 + 1;
                for (;;) {
                    if (v121 >= v100) {
                        if (v121 == v100) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v99 + (uint64_t)(v121 >> 4) * 144 + (v121 & 0xf)))) goto continue_b126;
                    v121 = v121 + 1;
                }
                v121 = v100;
            continue_b126:
                v105 = (uint64_t)(v121 >> 4) * 144 + ((uint64_t)(v121 & 0xf) << 3) + 16;
                v101 = v121;
            } while (v105 != v103 + 16);
        }
    }
    v122 = *(ptr_u *)&local_c8[40];
    v123 = *(uint32_u *)&local_c8[32];
    if (v123 != 0) {
        v124 = 0;
        do {
            v125 = v122 + v124;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = v125 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = v125 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = v125 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = v125 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = v125 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = v125 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = v125 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = v125 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = v125 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = v125 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v125 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v125 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v125 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v125 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v125 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v124 = v124 + 144;
        } while (((uint64_t)v123 << 4) + ((uint64_t)v123 << 7) != v124);
        v122 = *(ptr_u *)&local_c8[40];
    }
    *(uint32_u *)&local_c8[36] = 0;
    if (v122 != NULL) {
        sub_144d9c130(v122);
    }
    *(uint32_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0;
    v141 = *(ptr_u *)&local_c8[24];
    v142 = *(uint32_u *)&local_c8[16];
    if (v142 != 0) {
        v143 = 0;
        do {
            v144 = v141 + v143;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v144 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v144 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v144 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v144 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v144 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v144 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v144 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v144 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v144 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v154 = v144 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
                *(uint8_t *)v154 = 128;
            }
            v155 = v144 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
                *(uint8_t *)v155 = 128;
            }
            v156 = v144 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
                *(uint8_t *)v156 = 128;
            }
            v157 = v144 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
                *(uint8_t *)v157 = 128;
            }
            v158 = v144 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
                *(uint8_t *)v158 = 128;
            }
            v159 = v144 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
                *(uint8_t *)v159 = 128;
            }
            v143 = v143 + 400;
        } while ((uint64_t)v142 * 400 != v143);
        v141 = *(ptr_u *)&local_c8[24];
    }
    *(uint32_u *)&local_c8[20] = 0;
    if (v141 != NULL) {
        sub_144d9c130(v141);
    }
    *(uint32_u *)&local_c8[16] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    v160 = *(ptr_u *)&local_c8[8];
    v161 = *(uint32_u *)local_c8;
    if (v161 != 0) {
        v162 = 0;
        do {
            v163 = v160 + v162;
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
            v162 = v162 + 272;
        } while ((uint64_t)v161 * 272 != v162);
        v160 = *(ptr_u *)&local_c8[8];
    }
    *(uint32_u *)&local_c8[4] = 0;
    if (v160 != NULL) {
        sub_144d9c130(v160);
    }
    return;
}

void sub_142f213d0(struct s_142f213d0_0 *a1, struct s_142f213d0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24,
        v25, v26;
    void *v3, *v7, *v23;
    uint8_t v5;
    uint128_t v8;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = (void *)a1->f0x8_64;
            v4 = v1 - 1;
            v5 = (uint8_t)v2 & 0x7f;
            v6 = (v2 >> 7) & v4;
            for (;;) {
                v7 = v3 + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_142f21450;
                        v12 = v1 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                        } else {
                            v15 = v13;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                                    v14 = v15;
                                    goto L_b19;
                                }
                                v16 = v15 + 1;
                                v15 = v16;
                            } while (v12 != v15);
                            v14 = v12;
                        }
                    L_b19:
                        a2->f0x8_32 = v12;
                        a2->f0xc_32 = v14;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_142f21450:
                        v17 = (v10 - 1) & v10;
                        v10 = v17;
                    } while (v10 != 0);
                }
                v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v18 != 0) break;
                v6 = (v6 + 1) & v4;
            }
            v19 = a1->f0x4_32;
            if (v19 == v1 * 1392 / 100) {
                v20 = v19;
                goto continue_b12;
            }
            v21 = ctz32(v18);
            *(uint8_t *)(v7 + v21) = v5;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v22 = (v6 << 4) | v21;
            v23 = (void *)a1->f0x8_64;
            v24 = a1->f0x0_32 << 4;
            if (v22 == v24) {
                v25 = v22;
            } else {
                v25 = v22;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                    v26 = v25 + 1;
                    if (v24 == v26) {
                        v25 = v24;
                        break;
                    }
                    v25 = v26;
                }
            }
            a2->f0x0_64 = (uint64_t)v23;
            a2->f0x8_32 = v24;
            a2->f0xc_32 = v25;
            a2->f0x10_8 = 1;
            break;
        }
        v20 = 0;
    continue_b12:
        sub_142f21550(a1, v20 << 1);
    }
    return;
}

void sub_142f21550(struct s_142f21550_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v20;
    uint32_t v2, v17, v18, v22, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v19;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 272;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 272;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v12 = v1;
    do {
        v13 = 0;
        do {
            v14 = v12 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b10;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + (v13 << 4);
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = (v17 >> 7) & v18;
            for (;;) {
                v20 = v15 + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v18;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v17 & 0x7f;
            *(uint128_u *)(v20 + (v23 << 4) + 16) = *(uint128_u *)v16;
            *(uint8_t *)v14 = 128;
        continue_b10:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = v12 + 272;
    } while ((uint64_t)v12 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
