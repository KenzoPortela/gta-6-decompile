#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552d4c0.h"
#include "unsorted/140047c00.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/140180d00.h"
#include "unsorted/1406a8870.h"
#include "unsorted/140bfb0b0.h"
#include "unsorted/1416ef290.h"
#include "unsorted/141736b20.h"
#include "unsorted/14200a540.h"
#include "unsorted/14200ab10.h"
#include "unsorted/143258110.h"
#include "unsorted/144ee02d0.h"
#include "unsorted/144ee03d0.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee28e0.h"

void *sub_14552d4c0(uint64_t a1, struct s_14552d4c0_1 *a2)
{
    uint32_t v1, v3, v6, v9, v10, v13, v14, v15, v16, v17, v19, v21, v22, v25, v27, v28, v31, v32, v33,
        v34, v35, v36, v37, v52, v54, v57, v58, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71, v72,
        v74, v75, v76, v77, v78, v79, v84, v85, v87, v89, v90, v91, v98, v100, v106, v115, v116, v125,
        v129, v130, v142, v143, v144, v145, v146, v147, v148, v149, v150, v156, v159;
    uint64_t v2, v4, v5, v18, v23, v24, v38, v42, v43, v44, v50, v51, v55, v64, v73, v80, v86, v88, v92,
        v93, v95, v99, v102, v103, v104, v105, v108, v113, v117, v123, v151, v152, v154, v157, v158;
    void *v7, *v11, *v20, *v29, *v39, *v40, *v41, *v45, *v49, *v56, *v59, *v94, *v96, *v101, *v107, *v109,
        *v118, *v122, *v124, *v153, *v155, *v160, *v161;
    uint128_t v8, v12, v26, v30, v60, v97, v114, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141;
    v256_t v46, v47, v48, v81, v82, v83, v110, v111, v112, v119, v120, v121;
    uint8_t v53;
    struct s_14552d4c0_32 *v126;
    struct s_14552d4c0_33 *v127;
    struct s_14552d4c0_34 *v128;
    uint8_t local_1a0[8];
    uint8_t local_198[8];
    uint8_t local_190[8];
    uint64_t local_188;
    uint32_t local_17c;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[112];
    uint8_t local_e8[64];
    uint64_t local_a0;

    v1 = *(uint32_u *)&g_14840d8a8;
    local_170 = (uint64_t)a2;
    v2 = (uint64_t)v1 << 4;
    v3 = *(uint32_u *)(g_14840d870 + v2);
    if (v3 != 0) {
        v4 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = *(ptr_u *)(g_14840d878 + v2);
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & (v3 - 1);
            v11 = v7 + (uint64_t)v10 * 1936;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 120) != (uint64_t)a2) goto continue_14552d622;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b10;
                    return (void *)((v16 != -1 ? (uint64_t)(v15 & 0xf) * 120 + ((uint64_t)v7 + (uint64_t)(v16 >> 4) * 1936) + 16 : 0) + 8);
                continue_14552d622:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    v18 = (1 - v1) << 4;
    v19 = *(uint32_u *)(g_14840d870 + v18);
    if (v19 == 0) {
        v20 = *(ptr_u *)(g_14840d878 + v18);
        v21 = v19 << 4;
        v22 = v21;
    } else {
        v20 = *(ptr_u *)(g_14840d878 + v18);
        v23 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = (v24 >> 33) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v19 - 1);
            v29 = v20 + (uint64_t)v28 * 1936;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 120) != (uint64_t)a2) goto continue_14552db37;
                    v34 = v33 | (v28 << 4);
                    if (v34 == -1) {
                        v21 = v19 << 4;
                        v22 = v21;
                        goto L_b19;
                    }
                    v35 = v19 << 4;
                    if (v34 == v35) {
                        v22 = v34;
                        v21 = v34;
                        goto L_b19;
                    }
                    v22 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 1936 + (v22 & 0xf)))) {
                            v21 = v35;
                            goto L_b19;
                        }
                        v36 = v22 + 1;
                        if (v35 == v36) {
                            v21 = v35;
                            v22 = v21;
                            goto L_b19;
                        }
                        v22 = v36;
                    }
                continue_14552db37:
                    v37 = (v32 - 1) & v32;
                    v32 = v37;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
        v21 = v19 << 4;
        v22 = v21;
    }
L_b19:
    v38 = (v22 & 0xf) * 120 + (uint64_t)(v22 >> 4) * 1936;
    if (v38 != (uint64_t)(v19 & 0xfffffff) * 1936) {
        local_188 = a1;
        v39 = v20 + v38;
        *(ptr_u *)local_190 = a2;
        *(ptr_u *)local_198 = v20;
        v40 = v39 + 48;
        v41 = v39 + 72;
        if ((uint8_t)sub_144ee28e0(*(uint64_u *)v40, *(uint32_u *)v41) == 0) {
            return NULL;
        }
        a2 = *(ptr_u *)local_190;
        v42 = *(uint32_u *)v41;
        v43 = *(uint32_u *)&g_14840d8a8;
        *(uint32_u *)local_1a0 = v21;
        *(uint64_u *)&g_14840db10 = *(uint64_u *)&g_14840db10 + v42;
        v44 = v43 << 4;
        v45 = v39 + 56;
        v46 = *(v256_u *)v45;
        v47 = *(v256_u *)(v39 + 88);
        v48 = *(v256_u *)(v39 + 104);
        v49 = (void *)g_14840d870 + v44;
        v50 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        *(v256_u *)local_168 = *(v256_u *)(v39 + 24);
        *(v256_u *)&local_168[80] = v48;
        *(v256_u *)&local_168[64] = v47;
        *(v256_u *)&local_168[32] = v46;
        v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
        v52 = (v51 >> 33) ^ v51;
        v53 = (uint8_t)v52 & 0x7f;
        for (;;) {
            v54 = *(uint32_u *)v49;
            if (v54 != 0) {
                v55 = v44 + (uint64_t)g_14840d878;
                v56 = *(ptr_u *)v55;
                v57 = v54 - 1;
                v58 = v57 & (v52 >> 7);
                for (;;) {
                    v59 = v56 + (uint64_t)v58 * 1936;
                    v60 = *(uint128_t *)v59;
                    v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16((uint128_t)v53, (uint128_t)v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v61 != 0) {
                        v62 = (uint16_t)v61;
                        do {
                            v63 = ctz32(v62);
                            v64 = (uint64_t)v63 * 120;
                            if (*(uint64_u *)(v59 + 16 + v64) != (uint64_t)a2) goto continue_14552da41;
                            v65 = v54 << 4;
                            v66 = v63 | (v58 << 4);
                            if (v66 == v65) {
                                v67 = *(uint32_u *)local_1a0;
                            } else {
                                v67 = *(uint32_u *)local_1a0;
                                v68 = v66;
                                do {
                                    v64 = v68 & 0xf;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v68 >> 4) * 1936 + v64))) {
                                        v69 = v68;
                                        goto break_b31;
                                    }
                                    v70 = v68 + 1;
                                    v68 = v70;
                                } while (v65 != v68);
                            }
                            v69 = v65;
                            goto break_b31;
                        continue_14552da41:
                            v71 = (v62 - 1) & v62;
                            v62 = v71;
                        } while (v62 != 0);
                    }
                    v72 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                    if (v72 != 0) break;
                    v58 = (v58 + 1) & v57;
                }
                v73 = v44 + (uint64_t)g_14840d874;
                v74 = *(uint32_u *)v73;
                if (v74 == v54 * 1392 / 100) {
                    v75 = v74;
                    goto continue_b91;
                }
                v76 = ctz32(v72);
                v67 = *(uint32_u *)local_1a0;
                *(uint8_t *)(v59 + v76) = v53;
                *(uint32_u *)v73 = *(uint32_u *)v73 + 1;
                v77 = (v58 << 4) | v76;
                v56 = *(ptr_u *)v55;
                v78 = *(uint32_u *)v49 << 4;
                if (v77 == v78) {
                    v69 = v77;
                } else {
                    v69 = v77;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v69 >> 4) * 1936 + (v69 & 0xf)))) break;
                        v79 = v69 + 1;
                        if (v78 == v79) {
                            v69 = v78;
                            break;
                        }
                        v69 = v79;
                    }
                }
                v64 = (uint64_t)(v69 >> 4) * 1936 + (uint64_t)v56;
                v80 = (uint64_t)(v69 & 0xf) * 120 + v64;
                *(ptr_u *)(v80 + 16) = a2;
                v81 = *(v256_u *)local_168;
                v82 = *(v256_u *)&local_168[32];
                v83 = *(v256_u *)&local_168[80];
                *(v256_u *)(v80 + 88) = *(v256_u *)&local_168[64];
                *(v256_u *)(v80 + 24) = v81;
                *(v256_u *)(v80 + 56) = v82;
                *(v256_u *)(v80 + 104) = v83;
                break;
            }
            v75 = 0;
        continue_b91:
            sub_14200ab10(v49, v75 << 1);
            a2 = *(ptr_u *)local_190;
        }
    break_b31:
        if (*(uint32_u *)(v39 + 76) == 0) {
            v84 = 0;
        } else if (*(uint64_u *)v40 != 0) {
            v84 = (v64 & 0xffffffffffffff00) | 1;
        } else {
            v84 = (v64 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)v45 != 0);
        }
        v85 = 1 - *(uint32_u *)&g_14840d8a8;
        *(uint32_u *)local_190 = v84;
        v86 = v85 << 4;
        while (v67 != v22) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v22 & 0xf) + ((uint64_t)(v22 >> 4) * 1936 + *(uint64_u *)local_198)))) {
                v67 = v22;
                goto L_b37;
            }
            v87 = v22 + 1;
            v22 = v87;
        }
    L_b37:
        v88 = v86 + (uint64_t)g_14840d870;
        v89 = v67 >> 4;
        v90 = v89;
        v91 = v67 & 0xf;
        for (;;) {
            v92 = v89;
            v93 = v86 + (uint64_t)g_14840d878;
            v94 = *(ptr_u *)v93;
            v95 = v92 * 1936;
            v96 = v94 + v95;
            v97 = *(uint128_t *)v96;
            v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
            if (v98 == 0) {
                v99 = 16;
            } else {
                v99 = ctz32(v98);
            }
            if (v89 != v90) {
                if ((uint32_t)v99 == 0) {
                    a1 = local_188;
                    break;
                }
                v100 = *(uint32_u *)v88;
                *(uint64_u *)local_198 = v100;
                local_17c = v100 - 1;
                local_178 = (uint32_t)v99;
                v101 = v96 + 16;
                v102 = 0;
                for (;;) {
                    *(ptr_u *)local_1a0 = v101;
                    v103 = *(uint64_u *)v101;
                    v104 = ((v103 >> 33) ^ v103) * 0xff51afd7ed558ccd;
                    v105 = ((v104 >> 33) ^ v104) * 0xc4ceb9fe1a85ec53;
                    v106 = (((uint32_t)(v105 >> 33) ^ (uint32_t)v105) >> 7) & local_17c;
                    if (v90 - v106 + (v90 < v106 ? *(uint32_u *)local_198 : 0) <= (v89 < v106 ? *(uint32_u *)local_198 : 0) + (v89 - v106)) break;
                    v102 = v102 + 1;
                    if (local_178 == v102) {
                        a1 = local_188;
                        goto L_b44;
                    }
                    v101 = (void *)(*(uint64_u *)local_1a0 + 120);
                }
                v107 = *(ptr_u *)local_1a0;
                v108 = v91;
                v109 = v94 + (uint64_t)v90 * 1936;
                *(uint8_t *)(v109 + v108) = *(uint8_t *)(v96 + v102);
                v110 = *(v256_u *)v107;
                v111 = *(v256_u *)(v107 + 32);
                v112 = *(v256_u *)(v107 + 64);
                v113 = v108 * 120 + (uint64_t)v109;
                *(v256_u *)(v113 + 104) = *(v256_u *)(v107 + 88);
                *(v256_u *)(v113 + 80) = v112;
                *(v256_u *)(v113 + 48) = v111;
                *(v256_u *)(v113 + 16) = v110;
                v96 = (void *)(*(uint64_u *)v93 + v95);
                v114 = *(uint128_t *)v96;
                v115 = movemask8x16(v_select8x16(v114, v_neg8x16(v114), v114) & v_ne8x16(v114, 0));
                v99 = v115 != 0 ? ctz32(v115) : 16;
            } else {
                v102 = v91;
            }
            a1 = local_188;
            v116 = v99 - 1;
            if (v116 != (uint32_t)v102) {
                v117 = (uint32_t)v102;
                *(uint8_t *)(v96 + v117) = *(uint8_t *)(v96 + v116);
                v118 = v96 + (uint64_t)v116 * 120;
                v119 = *(v256_u *)(v118 + 16);
                v120 = *(v256_u *)(v118 + 48);
                v121 = *(v256_u *)(v118 + 80);
                v122 = v96 + v117 * 120;
                *(v256_u *)(v122 + 104) = *(v256_u *)(v118 + 104);
                *(v256_u *)(v122 + 80) = v121;
                *(v256_u *)(v122 + 48) = v120;
                *(v256_u *)(v122 + 16) = v119;
                v90 = v92;
                v91 = v116;
            } else {
                v90 = v92;
                v91 = v102;
            }
        L_b44:
            if ((uint32_t)v99 != 16) {
                v94 = *(ptr_u *)v93;
                break;
            }
            v89 = (v89 + 1) & (*(uint32_u *)v88 - 1);
        }
        *(uint8_t *)(v94 + (uint64_t)v90 * 1936 + v91) = 128;
        v123 = v86 + (uint64_t)g_14840d874;
        *(uint32_u *)v123 = *(uint32_u *)v123 - 1;
        if (*(uint8_t *)local_190 != 0) {
            v124 = v56 + (uint64_t)(v69 >> 4) * 1936 + (uint64_t)(v69 & 0xf) * 120 + 24;
            if (*(uint8_t *)&g_14840d8b1 != 1) {
                return v124;
            }
            sub_140075240(v124);
            return v124;
        }
    }
    v125 = *(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384;
    if (a2 == NULL || *(uint32_u *)&g_14840d8ec >= v125) {
        return NULL;
    }
    sub_141736b20(&local_a0, a2->f0x8c_32);
    if (local_a0 == 0) {
        return NULL;
    }
    v126 = *(ptr_u *)&g_14840dc40;
    v127 = *(ptr_u *)&g_14840dc48;
    v128 = (struct s_14552d4c0_34 *)v126->f0x40_64;
    v129 = v127->f0x8_32;
    v130 = v128->f0x138_32;
    *(uint32_u *)&g_14840f4dc = 0;
    *(uint32_u *)&g_14840f8e4 = 0;
    *(uint32_u *)&g_14840fcec = 0;
    *(uint32_u *)&g_14840fef4 = 0;
    *(uint32_u *)&g_1484100fc = 0;
    *(uint32_u *)&g_148410504 = 0;
    *(uint32_u *)&g_148410914 = 0;
    *(uint32_u *)&g_148416924 = 0;
    *(uint32_u *)&g_148416d2c = 0;
    *(uint32_u *)&g_148416e34 = 0;
    *(uint32_u *)&g_14840dcd4 = 1;
    v131 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
    v132 = v_shuffle32x4(u128(0x3f3504f3, 0x0), v131, 0, 1, 2, 7);
    v133 = v_shuffle32x4(v131, v131, 3, 3, 7, 7);
    v134 = v_fadd32x4(v132, v132);
    v135 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
    v136 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
    v137 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
    v138 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
    v139 = v_fmuladd32x4(v136, v134, v_fmul32x4(v137, v133));
    v140 = v_fmuladd32x4(v_fneg32x4(v133), v138, v_fmul32x4(v135, v134));
    v141 = v_fmuladd32x4(v_fneg32x4(v138), v136, v_fneg32x4(v_fmuladd32x4(v135, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_e8 = v_shuffle32x4(v140, v_shuffle32x4(v141, v139, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v139, v_shuffle32x4(v140, v141, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[32] = v_shuffle32x4(v141, v_shuffle32x4(v139, v140, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_e8[48] = 0;
    v142 = v128->f0x138_32;
    if (((uint8_t)v142 & 1) == 0) {
        v143 = (uint32_t)v126->f0xc_16 & 0xfff;
    } else {
        v143 = v128->f0xd0_8;
    }
    v144 = v128->f0x0_32;
    *(uint8_t *)&g_14840dcd8 = (*(uint8_t *)&g_14840dcd8 & 0xf8) | 3;
    *(uint64_u *)&g_14840dce0 = v126->f0x18_64;
    *(uint8_t *)&g_14840dcf0 = 6;
    *(uint16_u *)&g_14840dcf2 = v143 > 12 ? v143 : 12;
    *(uint32_u *)&g_14840dcfc = v144;
    *(uint32_u *)&g_14840dcf4 = v142 >> 10;
    *(uint32_u *)&g_14840dcf8 = v129;
    *(uint64_u *)&g_14840dce8 = v127->f0x18_64;
    *(uint8_t *)&g_14840dcf1 = (v127->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(uint64_u *)&g_14840dd00 = 0;
    *(uint32_u *)&g_14840f4dc = 1;
    *(ptr_u *)&g_14840f4e0 = v126;
    *(uint32_u *)&g_14840f8e4 = 1;
    *(uint64_u *)&g_14840f8e8 = 0;
    *(uint32_u *)&g_14840dcd4 = 2;
    v145 = v127->f0x8_32;
    v146 = v128->f0x138_32;
    if (((uint8_t)v146 & 1) == 0) {
        v147 = (uint32_t)v126->f0xc_16 & 0xfff;
    } else {
        v147 = v128->f0xd0_8;
    }
    v148 = v128->f0x0_32;
    *(uint8_t *)&g_14840dd08 = (*(uint8_t *)&g_14840dd08 & 0xf8) | 3;
    *(uint64_u *)&g_14840dd10 = v126->f0x18_64;
    *(uint8_t *)&g_14840dd20 = 6;
    *(uint16_u *)&g_14840dd22 = v147 > 12 ? v147 : 12;
    *(uint32_u *)&g_14840dd2c = v148;
    *(uint32_u *)&g_14840dd24 = v146 >> 10;
    *(uint32_u *)&g_14840dd28 = v145;
    *(uint64_u *)&g_14840dd18 = v127->f0x18_64;
    *(uint8_t *)&g_14840dd21 = (v127->f0xc_16 & 0xfff) == 2 ? (uint32_t)57 : 42;
    *(ptr_u *)&g_14840dd30 = local_e8;
    v149 = (v130 >> 9) & 0xfffffffe;
    *(uint32_u *)&g_14840f4dc = 2;
    *(ptr_u *)&g_14840f4e8 = v126;
    *(uint32_u *)&g_14840f8e4 = 2;
    *(uint64_u *)&g_14840f8f0 = 0;
    if ((uint8_t)sub_1400751c0(v149, 2) == 0) {
        return NULL;
    }
    sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_168, &local_170);
    v150 = *(uint32_u *)&local_168[12];
    if (*(uint8_t *)&local_168[16] == 0) {
        v151 = v150 >> 4;
        v152 = v150 & 0xf;
        v153 = *(ptr_u *)local_168;
    } else {
        v152 = v150 & 0xf;
        v153 = *(ptr_u *)local_168;
        v151 = v150 >> 4;
        v154 = v152 * 120 + (v151 * 1936 + (uint64_t)v153);
        *(ptr_u *)(v154 + 16) = a2;
        *(v256_u *)(v154 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(v154 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v154 + 80) = 0xffff000000000000;
        v155 = (void *)(v154 + 24);
        v156 = *(uint32_u *)v155 & 0x180;
        *(v256_u *)(v154 + 88) = v256(0, 0, 0, 0);
        *(v256_u *)(v154 + 104) = v256(0, 0, 0, 0);
        *(uint32_u *)v155 = v156 | 0xffff0000;
    }
    v157 = v152 * 120 + (v151 * 1936 + (uint64_t)v153);
    v124 = (void *)(v157 + 24);
    *(ptr_u *)(v157 + 32) = a2;
    v158 = sub_144ee03d0(v157 + 72, 0.0f, 0);
    *(uint32_u *)v124 = (*(uint32_u *)v124 & 0xfffffff0) | 0xa;
    *(uint64_u *)(v157 + 120) = 0;
    sub_144ee12f0(v124, &g_14840dcd8, *(uint32_u *)&g_14840dcd4, (uint32_t)v158, v149, v129 << 1, 0, 2);
    if ((*(uint64_u *)(v157 + 56) | *(uint64_u *)(v157 + 48)) == 0) {
        return v124;
    }
    v159 = *(uint32_u *)&g_14840dc54;
    v160 = (void *)((uint64_t)v159 * 72 + *(uint64_u *)&g_14840dc70);
    v161 = (void *)(v157 + 112);
    *(ptr_u *)v161 = v160;
    *(uint32_u *)&g_14840dc54 = v159 + 2;
    sub_144ee02d0(v160, 0, &g_14840dcd0, 0, 1, local_168, a1, 0);
    *(ptr_u *)(*(uint64_u *)v161 + 32) = a2;
    sub_144ee02d0(*(uint64_u *)v161 + 72, 1, &g_14840dcd0, 0, 1, local_168, a1, 0);
    *(ptr_u *)(*(uint64_u *)v161 + 104) = a2;
    return v124;
}
