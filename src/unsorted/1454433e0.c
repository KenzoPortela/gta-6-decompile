#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454433e0.h"
#include "unsorted/140787e30.h"
#include "unsorted/1409df8f0.h"
#include "unsorted/1409df920.h"
#include "unsorted/142ad4840.h"
#include "unsorted/142b08d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1454433e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v7, v8, v9, v16, v17, v24, v35, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v60, v63, v66, v73, v103, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v118, v120,
        v127, v131, v137;
    void *v3, *v10, *v12, *v20, *v27, *v34, *v43, *v47, *v59, *v61, *v62, *v67, *v81, *v86, *v100, *v117,
        *v119, *v126, *v128, *v132, *v133, *v134, *v135, *v138, *v139, *v140, *v141, *v142, *v143, *v144,
        *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153;
    int32_t v4, v6;
    struct s_1409df920_2 *v5;
    uint32_t v11, v13, v14, v15, v18, v19, v21, v22, v23, v26, v29, v30, v31, v32, v33, v36, v37, v38,
        v39, v40, v41, v42, v44, v45, v46, v49, v64, v65, v69, v70, v71, v72, v74, v75, v76, v77, v79,
        v80, v82, v83, v84, v85, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v104,
        v105, v107, v121, v122, v123, v124, v125, v130, v136;
    uint8_t v25, v78;
    uint128_t v28, v68, v87, v129;
    uint16_t v102;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint32_t local_23c;
    uint8_t local_238[48];
    uint8_t local_208[8];
    uint8_t local_200[24];
    uint8_t local_1e8[127];
    uint8_t local_168[256];

    *(v256_u *)&local_168[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_168[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    VCALL(a1, 89)(a1, a2, local_168, 256, 0);
    v1 = (uint32_t)a2;
    v2 = VCALL(a1, 100)(a1, v1);
    v3 = *(ptr_u *)a1;
    local_23c = a2;
    v4 = (uint32_t)VTCALL(v3, 93)(a1, v1);
    v5 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v4);
    VCALL(a1, 10)(a1, v2, v5, (uint32_t)v4);
    sub_1409df8f0(local_200);
    *(ptr_u *)local_1e8 = local_238;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint32_u *)&local_1e8[120] = 0;
    *(uint32_u *)&local_1e8[123] = 0;
    *(uint128_t *)local_238 = 0;
    sub_1409df920(local_200, local_208, v5, (uint32_t)v4, local_168, local_1e8);
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    VCALL(a1, 17)(a1, v2);
    v6 = *(uint32_u *)&local_238[4];
    *(uint64_u *)&local_238[24] = v6;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (int64_t)v6 << 3;
        v7 = sub_144d9c140(8, v8);
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 != NULL) {
                *(uint64_u *)v10 = 0;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    v11 = *(uint32_u *)local_238;
    v12 = *(ptr_u *)&local_238[8];
    v13 = v11 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    local_248 = v7;
    v16 = (uint64_t)(v11 & 0xfffffff) * 272;
    *(uint64_u *)&local_238[40] = v16;
    v17 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4);
    if (v17 != v16) {
        *(uint64_u *)&local_238[40] = *(uint64_u *)&local_238[40] + 16;
        local_250 = v13;
        *(uint64_u *)&local_238[32] = v17 + 16;
        v18 = 0;
        do {
            local_24c = v18;
            for (;;) {
                v19 = *(uint32_u *)&g_14ab7eb90;
                v20 = *(ptr_u *)&g_14ab7eb98;
                if (v19 == 0) {
                    v21 = 0;
                    v22 = 0;
                } else {
                    v23 = v19 - 1;
                    v24 = *(uint64_u *)(v12 + *(uint64_u *)&local_238[32]);
                    v25 = (uint8_t)v24 & 0x7f;
                    v26 = ((uint32_t)v24 >> 7) & v23;
                    for (;;) {
                        v27 = v20 + (uint64_t)v26 * 272;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint64_u *)(v27 + 16 + (v31 << 4)) != v24) goto continue_14544367c;
                                v32 = v19 << 4;
                                v33 = v31 | (v26 << 4);
                                if (v33 != v32) {
                                    v34 = (void *)local_248;
                                    v35 = v33;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)((uint32_t)v35 >> 4) * 272 + ((uint32_t)v35 & 0xf)))) break;
                                        if (v32 - 1 == (uint32_t)v35) break;
                                        v35 = (uint32_t)(v35 + 1);
                                    }
                                } else {
                                    v34 = (void *)local_248;
                                }
                                v36 = local_24c;
                                v37 = local_250;
                                goto break_b41;
                            continue_14544367c:
                                v38 = (v30 - 1) & v30;
                                v30 = v38;
                            } while (v30 != 0);
                        }
                        v39 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                        if (v39 != 0) break;
                        v26 = (v26 + 1) & v23;
                    }
                    v40 = *(uint32_u *)&g_14ab7eb94;
                    if (v40 != v19 * 1392 / 100) {
                        v41 = ctz32(v39);
                        *(uint8_t *)(v27 + v41) = v25;
                        *(uint32_u *)&g_14ab7eb94 = *(uint32_u *)&g_14ab7eb94 + 1;
                        v42 = (v26 << 4) | v41;
                        v43 = *(ptr_u *)&g_14ab7eb98;
                        v44 = *(uint32_u *)&g_14ab7eb90 << 4;
                        if (v42 != v44) {
                            v37 = local_250;
                            v36 = local_24c;
                            v45 = v42;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v43 + (uint64_t)(v45 >> 4) * 272 + (v45 & 0xf)))) break;
                                v46 = v45 + 1;
                                if (v44 == v46) {
                                    v45 = v44;
                                    break;
                                }
                                v45 = v46;
                            }
                        } else {
                            v45 = v42;
                            v36 = local_24c;
                            v37 = local_250;
                        }
                        v47 = v12 + *(uint64_u *)&local_238[32];
                        v48 = ((v45 & 0xf) << 4) + ((uint64_t)v43 + (uint64_t)(v45 >> 4) * 272);
                        *(uint64_u *)(v48 + 16) = *(uint64_u *)v47;
                        *(uint64_u *)(v48 + 24) = *(uint64_u *)(v47 + 8);
                        v24 = *(uint64_u *)v47;
                        v34 = (void *)local_248;
                        break;
                    }
                    v21 = v40;
                    v22 = v19;
                }
                v49 = v21 << 1;
                v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
                v51 = (v50 >> 1) | v50;
                v52 = (v51 >> 2) | v51;
                v53 = (v52 >> 4) | v52;
                v54 = (v53 >> 8) | v53;
                v55 = ((v54 >> 16) | v54) + 1;
                v56 = (v55 >> 4) * 272;
                v57 = sub_144d9c140(16, v56);
                *(uint64_u *)&g_14ab7eb98 = v57;
                *(uint32_u *)&g_14ab7eb90 = (uint32_t)(v55 >> 4);
                v58 = 0;
                do {
                    *(uint64_u *)(v57 + v58) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v57 + v58) + 8) = 0x8080808080808080;
                    v58 = v58 + 272;
                } while (v56 != v58);
                if (v22 != 0) {
                    v59 = v20;
                    do {
                        v60 = 0;
                        do {
                            v61 = v59 + v60;
                            if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b33;
                            v62 = *(ptr_u *)&g_14ab7eb98;
                            v63 = (uint64_t)v59 + 16 + (v60 << 4);
                            v64 = *(uint64_u *)v63;
                            v65 = *(uint32_u *)&g_14ab7eb90 - 1;
                            v66 = (v64 >> 7) & v65;
                            for (;;) {
                                v67 = v62 + v66 * 272;
                                v68 = *(uint128_t *)v67;
                                v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                if (v69 != 0) break;
                                v66 = ((uint32_t)v66 + 1) & v65;
                            }
                            v70 = ctz32(v69);
                            *(uint8_t *)(v67 + v70) = (uint8_t)v64 & 0x7f;
                            *(uint128_u *)(v67 + (v70 << 4) + 16) = *(uint128_u *)v63;
                            *(uint8_t *)v61 = 128;
                        continue_b33:
                            v60 = v60 + 1;
                        } while (v60 != 16);
                        v59 = v59 + 272;
                    } while ((uint64_t)v59 != (uint64_t)v22 * 272 + (uint64_t)v20);
                }
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
            }
        break_b41:
            *(uint64_u *)(v34 + ((uint64_t)v36 << 3)) = v24;
            v71 = v37;
            if (v14 == v37) goto continue_b48;
            v72 = v14 + 1;
            for (;;) {
                if (v72 >= v37) {
                    if (v72 == v37) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) {
                    v71 = v72;
                    break;
                }
                v72 = v72 + 1;
            }
        continue_b48:
            v73 = (uint64_t)(v71 >> 4) * 272 + (uint8_t)(v71 << 4) + 16;
            *(uint64_u *)&local_238[32] = v73;
            v18 = v36 + 1;
            v14 = v71;
        } while (v73 != *(uint64_u *)&local_238[40]);
    }
    v74 = local_23c;
    v75 = ((v74 >> 16) ^ v74) * 0x85ebca6b;
    v76 = ((v75 >> 13) ^ v75) * 0xc2b2ae35;
    v77 = (v76 >> 16) ^ v76;
    v78 = (uint8_t)v77 & 0x7f;
    v79 = v74;
    for (;;) {
        v80 = *(uint32_u *)&g_14ab7eba0;
        v81 = *(ptr_u *)&g_14ab7eba8;
        if (v80 == 0) {
            v82 = 0;
            v83 = 0;
        } else {
            v84 = v77 >> 7;
            for (;;) {
                v85 = v84 & (v80 - 1);
                v86 = v81 + (uint64_t)v85 * 400;
                v87 = *(uint128_t *)v86;
                v88 = movemask8x16(v_eq8x16(v87, v_shuffle8x16((uint128_t)v78, (uint128_t)v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v88 != 0) {
                    v89 = (uint16_t)v88;
                    do {
                        v90 = ctz32(v89);
                        if (*(uint32_u *)(v86 + 16 + (uint64_t)v90 * 24) != v79) goto continue_145443a3a;
                        v91 = v80 << 4;
                        v92 = v90 | (v85 << 4);
                        if (v92 != v91) {
                            v93 = v92;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v81 + (uint64_t)(v93 >> 4) * 400 + (v93 & 0xf)))) break;
                                v94 = v93 + 1;
                                if (v91 == v94) break;
                                v93 = v94;
                            }
                        }
                        if (*(uint16_u *)&local_238[24] == 0 || local_248 == 0) goto break_b86;
                        sub_144d9c130(local_248);
                        goto break_b86;
                    continue_145443a3a:
                        v95 = (v89 - 1) & v89;
                        v89 = v95;
                    } while (v89 != 0);
                }
                v96 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                if (v96 != 0) break;
                v84 = v85 + 1;
            }
            v97 = *(uint32_u *)&g_14ab7eba4;
            if (v97 != v80 * 1392 / 100) {
                v98 = ctz32(v96);
                *(uint8_t *)(v86 + v98) = v78;
                *(uint32_u *)&g_14ab7eba4 = *(uint32_u *)&g_14ab7eba4 + 1;
                v99 = (v85 << 4) | v98;
                v100 = *(ptr_u *)&g_14ab7eba8;
                v101 = *(uint32_u *)&g_14ab7eba0 << 4;
                if (v99 != v101) {
                    v102 = *(uint64_u *)&local_238[24];
                    v103 = local_248;
                    v104 = v99;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v100 + (uint64_t)(v104 >> 4) * 400 + (v104 & 0xf)))) break;
                        v105 = v104 + 1;
                        if (v101 == v105) {
                            v104 = v101;
                            break;
                        }
                        v104 = v105;
                    }
                } else {
                    v104 = v99;
                    v103 = local_248;
                    v102 = *(uint64_u *)&local_238[24];
                }
                v106 = (uint64_t)v100 + (uint64_t)(v104 >> 4) * 400 + (uint64_t)(v104 & 0xf) * 24;
                *(uint32_u *)(v106 + 16) = v79;
                *(uint64_u *)(v106 + 24) = v103;
                *(uint16_u *)(v106 + 32) = v102;
                *(uint16_u *)(v106 + 34) = v102;
                break;
            }
            v82 = v97;
            v83 = v80;
        }
        v107 = v82 << 1;
        v108 = mulhi_u64((uint64_t)(v107 < 17 ? 16 : v107) * 100 + 86, 0x2f149902f149903) - 1;
        v109 = (v108 >> 1) | v108;
        v110 = (v109 >> 2) | v109;
        v111 = (v110 >> 4) | v110;
        v112 = (v111 >> 8) | v111;
        v113 = ((v112 >> 16) | v112) + 1;
        v114 = (v113 >> 4) * 400;
        v115 = sub_144d9c140(16, v114);
        *(uint64_u *)&g_14ab7eba8 = v115;
        *(uint32_u *)&g_14ab7eba0 = (uint32_t)(v113 >> 4);
        v116 = 0;
        do {
            *(uint64_u *)(v115 + v116) = 0x8080808080808080;
            *(uint64_u *)((void *)(v115 + v116) + 8) = 0x8080808080808080;
            v116 = v116 + 400;
        } while (v114 != v116);
        if (v83 != 0) {
            v117 = v81;
            do {
                v118 = 0;
                do {
                    v119 = v117 + v118;
                    if (sub_overflow_s8(0, *(uint8_t *)v119)) goto continue_b80;
                    v120 = (uint64_t)v117 + 16 + v118 * 24;
                    v121 = *(uint32_u *)v120;
                    v122 = *(uint32_u *)&g_14ab7eba0 - 1;
                    v123 = ((v121 >> 16) ^ v121) * 0x85ebca6b;
                    v124 = ((v123 >> 13) ^ v123) * 0xc2b2ae35;
                    v125 = (v124 >> 16) ^ v124;
                    v126 = *(ptr_u *)&g_14ab7eba8;
                    v127 = (v125 >> 7) & v122;
                    for (;;) {
                        v128 = v126 + v127 * 400;
                        v129 = *(uint128_t *)v128;
                        v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                        if (v130 != 0) break;
                        v127 = ((uint32_t)v127 + 1) & v122;
                    }
                    v131 = ctz32(v130);
                    *(uint8_t *)(v128 + v131) = (uint8_t)v125 & 0x7f;
                    v132 = v128 + v131 * 24;
                    *(uint32_u *)(v132 + 16) = *(uint32_u *)v120;
                    v133 = (void *)(v120 + 8);
                    *(uint64_u *)(v132 + 24) = *(uint64_u *)v133;
                    v134 = (void *)(v120 + 16);
                    *(uint32_u *)(v132 + 32) = *(uint32_u *)v134;
                    *(uint64_u *)v133 = 0;
                    *(uint32_u *)v134 = 0;
                    *(uint8_t *)v119 = 128;
                continue_b80:
                    v118 = v118 + 1;
                } while (v118 != 16);
                v117 = v117 + 400;
            } while ((uint64_t)v117 != (uint64_t)v83 * 400 + (uint64_t)v81);
        }
        v79 = local_23c;
        if (v81 != NULL) {
            sub_144d9c130(v81);
        }
    }
break_b86:
    v135 = *(ptr_u *)&local_238[8];
    v136 = *(uint32_u *)local_238;
    if (v136 != 0) {
        v137 = 0;
        do {
            v138 = v135 + v137;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v138 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v138 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v138 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v138 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v138 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v138 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v138 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v138 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v138 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v138 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v138 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v138 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v151 = v138 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v151)) {
                *(uint8_t *)v151 = 128;
            }
            v152 = v138 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v152)) {
                *(uint8_t *)v152 = 128;
            }
            v153 = v138 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v153)) {
                *(uint8_t *)v153 = 128;
            }
            v137 = v137 + 272;
        } while ((uint64_t)v136 * 272 != v137);
        v135 = *(ptr_u *)&local_238[8];
    }
    *(uint32_u *)&local_238[4] = 0;
    if (v135 != NULL) {
        sub_144d9c130(v135);
    }
    return;
}
