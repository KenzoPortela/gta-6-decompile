#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141453dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140423a80.h"
#include "unsorted/1408766e0.h"
#include "unsorted/140b99040.h"
#include "unsorted/14152d220.h"
#include "unsorted/14174afa0.h"
#include "unsorted/14174b070.h"
#include "unsorted/1417ac240.h"
#include "unsorted/141c725f0.h"
#include "unsorted/141ded3c0.h"
#include "unsorted/141e67ed0.h"
#include "unsorted/141f903c0.h"
#include "unsorted/142608700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145247960.h"
#include "unsorted/145555ec0.h"
#include "unsorted/1455afbe0.h"

void sub_141453dc0(void)
{
    void *v1;
    uint32_t v2, v3, v4, v8, v11, v12, v14;
    uint64_t v5, v6, v7, v9, v13;
    struct s_141453dc0_32 *v10;

    sub_141454b30();
    sub_141453f40();
    v1 = *(ptr_u *)&g_147661290;
    v2 = *(uint32_u *)&g_147661288 << 4;
    if (v2 != 0) {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 == v5) {
        return;
    }
    v7 = v6 + 16;
    for (;;) {
        v8 = *(uint32_u *)(v1 + v7);
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12) && v10->f0x0_64 != 0) goto L_b11;
            }
        }
        v13 = sub_1455afbe0(v8);
        if ((uint32_t)v13 != -1) {
            sub_14152d220(&g_147661288, (uint32_t)v13);
        }
    L_b11:
        if (v3 != v2) {
            v14 = v3 + 1;
            for (;;) {
                if (v14 >= v2) {
                    if (v14 == v2) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) goto L_b12;
                v14 = v14 + 1;
            }
            v14 = v2;
        } else {
            v14 = v2;
        }
    L_b12:
        v7 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2) + 16;
        if (v7 == v5 + 16) break;
        v3 = v14;
    }
    return;
}

void sub_141453f40(void)
{
    uint32_t v1, v3, v4, v5, v12, v15, v16, v19, v20, v21, v22, v28, v29, v30, v31, v33, v34, v35, v37,
        v41, v45, v46, v49, v50, v51, v52, v53, v54, v55, v61, v62, v65, v74, v93, v94, v105, v112, v116,
        v120, v124, v125, v129, v135, v136, v140, v141, v144, v145, v146, v147, v148, v149, v150, v156,
        v157, v160, v165, v166, v168, v169, v170, v171, v172, v174;
    void *v2, *v9, *v11, *v13, *v17, *v23, *v27, *v32, *v43, *v47, *v59, *v68, *v69, *v70, *v71, *v72,
        *v73, *v76, *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90,
        *v91, *v92, *v106, *v107, *v109, *v114, *v118, *v122, *v127, *v128, *v132, *v133, *v138, *v142,
        *v154, *v163, *v173, *v176, *v177, *v178, *v179, *v180, *v181, *v182, *v183, *v184, *v185, *v186,
        *v187, *v188, *v189, *v190, *v191;
    uint64_t v6, v7, v8, v10, v24, v25, v26, v36, v38, v39, v40, v42, v56, v57, v58, v64, v66, v67, v75,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v108, v110, v111, v113, v115, v117, v121,
        v126, v130, v131, v134, v137, v151, v152, v153, v158, v159, v161, v162, v167, v175;
    uint128_t v14, v18, v44, v48, v60, v119, v123, v139, v143, v155, v164;
    struct s_141453f40_32 *v63;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_147661248;
    v2 = *(ptr_u *)&g_147661250;
    *(uint128_t *)local_98 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            local_9c = 0x3fffff;
            v9 = v2 + v8;
            v10 = *(uint64_u *)v9;
            v11 = (void *)sub_1400bf810(v10, &local_9c, 0);
            if (v11 == NULL) goto L_b128;
            v12 = *(uint32_u *)&g_147661258;
            if (v12 != 0) {
                v13 = *(ptr_u *)&g_147661260;
                v14 = (uint8_t)v10 & 0x7f;
                v15 = (uint32_t)v10 >> 7;
                for (;;) {
                    v16 = v15 & (v12 - 1);
                    v17 = v13 + (uint64_t)v16 * 400;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint64_u *)(v17 + 16 + (uint64_t)v21 * 24) != v10) goto continue_141454990;
                            if ((v21 | (v16 << 4)) == -1) goto break_b184;
                            sub_14260a4a0(local_78, v9);
                            v22 = *(uint32_u *)&local_78[12];
                            v23 = *(ptr_u *)local_78;
                            v24 = v22 & 0xf;
                            v25 = v22 >> 4;
                            if (*(uint8_t *)&local_78[16] == 1) {
                                v26 = v25 * 400 + (uint64_t)v23 + v24 * 24;
                                *(uint64_u *)(v26 + 16) = *(uint64_u *)v9;
                                *(uint128_u *)(v26 + 24) = 0;
                            }
                            if (*(uint32_u *)(v23 + v25 * 400 + v24 * 24 + 28) != 0) goto break_b184;
                            if (sub_144e8f430(v11 + 16, *(uint32_u *)&g_14999e8fc) != 0) {
                                v27 = (void *)sub_144e3bfa0(v11);
                                sub_145248740(v27, *(uint32_u *)&g_14999e8fc);
                            }
                            sub_141c725f0(local_98, local_78, v9);
                            if (*(uint8_t *)&local_78[16] != 1) goto break_b184;
                            v28 = *(uint32_u *)&local_78[12];
                            *(uint64_u *)((uint64_t)(v28 >> 4) * 144 + *(uint64_u *)local_78 + ((uint64_t)(v28 & 0xf) << 3) + 16) = *(uint64_u *)v9;
                            goto break_b184;
                        continue_141454990:
                            v29 = (v20 - 1) & v20;
                            v20 = v29;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        break_b184:
            if (v4 == v3) {
                v30 = v3;
                goto continue_b192;
            }
            v30 = v4 + 1;
            for (;;) {
                if (v30 >= v3) {
                    if (v30 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) goto continue_b192;
                v30 = v30 + 1;
            }
            v30 = v3;
        continue_b192:
            v8 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16;
            if (v8 != v6 + 16) {
                v4 = v30;
            } else {
                v31 = *(uint32_u *)local_98;
                v32 = *(ptr_u *)&local_98[8];
                v33 = v31 << 4;
                if (v33 == 0) {
                    v34 = v31;
                    break;
                }
                v35 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v35 >> 4) * 144 + (v35 & 0xf)))) {
                        v34 = v31;
                        v36 = v33;
                        goto L_b8;
                    }
                    v37 = v35 + 1;
                    if (v33 == v37) {
                        v35 = v33;
                        v34 = v31;
                        v36 = v33;
                        goto L_b8;
                    }
                    v35 = v37;
                }
            }
        }
    } else {
        v34 = 0;
        v32 = NULL;
    }
    v35 = 0;
    v36 = 0;
L_b8:
    v38 = (uint64_t)(v34 << 4) * 9;
    v39 = (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3);
    if (v39 != v38) {
        *(uint64_u *)&local_98[24] = v36;
        *(ptr_u *)&local_98[16] = v32;
        *(uint64_u *)&local_78[24] = v38 + 16;
        v40 = v39 + 16;
        do {
            v41 = *(uint32_u *)&g_147661258;
            local_a0 = v35;
            if (v41 != 0) {
                v42 = *(uint64_u *)(v32 + v40);
                local_a8 = v40;
                v43 = *(ptr_u *)&g_147661260;
                v44 = (uint8_t)v42 & 0x7f;
                v45 = (uint32_t)v42 >> 7;
                for (;;) {
                    v46 = v45 & (v41 - 1);
                    v47 = v43 + (uint64_t)v46 * 400;
                    v48 = *(uint128_t *)v47;
                    v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v49 != 0) {
                        v50 = (uint16_t)v49;
                        do {
                            v51 = ctz32(v50);
                            if (*(uint64_u *)(v47 + 16 + (uint64_t)v51 * 24) != v42) goto continue_1414540a0;
                            v52 = (v46 << 4) | v51;
                            if (v52 == -1) {
                                v40 = local_a8;
                                goto break_b95;
                            }
                            v53 = v52 >> 4;
                            v54 = v53;
                            v55 = v51 & 0xf;
                            v56 = v41;
                            for (;;) {
                                v57 = v53;
                                v58 = v57 * 400;
                                v59 = v43 + v58;
                                v60 = *(uint128_t *)v59;
                                v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                v62 = v61 == 0 ? 16 : ctz32(v61);
                                if (v53 != v54) {
                                    if (v62 == 0) break;
                                    v63 = v59 + 16;
                                    v64 = 0;
                                    while ((v65 = (v63->f0x0_32 >> 7) & (uint32_t)(v56 - 1), (v54 < v65 ? (uint32_t)v56 : 0) + (v54 - v65) > (v53 < v65 ? (uint32_t)v56 : 0) + (v53 - v65))) {
                                        v64 = v64 + 1;
                                        if (v62 == v64) {
                                            v66 = v62;
                                            goto L_b73;
                                        }
                                        v63 = (void *)v63 + 24;
                                    }
                                    v67 = v55;
                                    v68 = v43 + (uint64_t)v54 * 400;
                                    *(uint8_t *)(v68 + v67) = *(uint8_t *)(v59 + v64);
                                    v69 = v68 + v67 * 24;
                                    v70 = v69 + 16;
                                    *(uint64_u *)v70 = v63->f0x0_64;
                                    if (v63 != v70) {
                                        v71 = v69 + 32;
                                        v72 = *(ptr_u *)v71;
                                        v73 = v69 + 24;
                                        v74 = *(uint32_u *)v73;
                                        if (v74 != 0) {
                                            v75 = 0;
                                            do {
                                                v76 = v72 + v75;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                                                    *(uint8_t *)v76 = 128;
                                                }
                                                v77 = v76 + 1;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                                                    *(uint8_t *)v77 = 128;
                                                }
                                                v78 = v76 + 2;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                                                    *(uint8_t *)v78 = 128;
                                                }
                                                v79 = v76 + 3;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                                                    *(uint8_t *)v79 = 128;
                                                }
                                                v80 = v76 + 4;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                                                    *(uint8_t *)v80 = 128;
                                                }
                                                v81 = v76 + 5;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                                                    *(uint8_t *)v81 = 128;
                                                }
                                                v82 = v76 + 6;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                                                    *(uint8_t *)v82 = 128;
                                                }
                                                v83 = v76 + 7;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                                                    *(uint8_t *)v83 = 128;
                                                }
                                                v84 = v76 + 8;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                                                    *(uint8_t *)v84 = 128;
                                                }
                                                v85 = v76 + 9;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                                                    *(uint8_t *)v85 = 128;
                                                }
                                                v86 = v76 + 10;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                                                    *(uint8_t *)v86 = 128;
                                                }
                                                v87 = v76 + 11;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                                    *(uint8_t *)v87 = 128;
                                                }
                                                v88 = v76 + 12;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                                    *(uint8_t *)v88 = 128;
                                                }
                                                v89 = v76 + 13;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                                    *(uint8_t *)v89 = 128;
                                                }
                                                v90 = v76 + 14;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                                    *(uint8_t *)v90 = 128;
                                                }
                                                v91 = v76 + 15;
                                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                                    *(uint8_t *)v91 = 128;
                                                }
                                                v75 = v75 + 144;
                                            } while (((uint64_t)v74 << 4) + ((uint64_t)v74 << 7) != v75);
                                            v72 = *(ptr_u *)v71;
                                        }
                                        v92 = v69 + 28;
                                        *(uint32_u *)v92 = 0;
                                        if (v72 != NULL) {
                                            sub_144d9c130(v72);
                                        }
                                        *(uint32_u *)v73 = 0;
                                        v93 = v63->f0xc_32;
                                        v94 = v63->f0x8_32;
                                        if ((((v94 & 0xfffffff) == 0) & (v93 != 0)) == 1) {
                                            if (v93 < 14) {
                                                v95 = 1;
                                            } else {
                                                v96 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                                                v97 = (v96 >> 1) | v96;
                                                v98 = (v97 >> 2) | v97;
                                                v99 = (v98 >> 4) | v98;
                                                v100 = (v99 >> 8) | v99;
                                                v101 = (v100 >> 16) | v100;
                                                v95 = (((v101 >> 32) | v101) + 1) >> 4;
                                            }
                                            *(uint64_u *)v71 = 0;
                                            *(uint32_u *)v73 = 0;
                                            v102 = (v95 << 4) + (v95 << 7);
                                            v103 = sub_144d9c140(16, v102);
                                            *(uint64_u *)v71 = v103;
                                            if (v103 == 0) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v73 = v95;
                                            v104 = 0;
                                            do {
                                                *(uint64_u *)(v103 + v104) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v103 + v104) + 8) = 0x8080808080808080;
                                                v104 = v104 + 144;
                                            } while (v102 != v104);
                                            v105 = v63->f0x8_32;
                                            if (v105 != 0) {
                                                v106 = (void *)v63->f0x10_64;
                                                v107 = v106;
                                                do {
                                                    v108 = 0;
                                                    do {
                                                        v109 = v107 + v108;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v109)) goto continue_b88;
                                                        v110 = (uint64_t)v107 + (v108 << 3) + 16;
                                                        v111 = *(uint64_u *)v110;
                                                        v112 = *(uint32_u *)v73 - 1;
                                                        v113 = ((v111 >> 33) ^ v111) * 0xff51afd7ed558ccd;
                                                        v114 = *(ptr_u *)v71;
                                                        v115 = ((v113 >> 33) ^ v113) * 0xc4ceb9fe1a85ec53;
                                                        v116 = (v115 >> 33) ^ v115;
                                                        v117 = (v116 >> 7) & v112;
                                                        for (;;) {
                                                            v118 = v114 + v117 * 144;
                                                            v119 = *(uint128_t *)v118;
                                                            v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                                                            if (v120 != 0) break;
                                                            v117 = ((uint32_t)v117 + 1) & v112;
                                                        }
                                                        v121 = ctz32(v120);
                                                        *(uint8_t *)(v118 + v121) = (uint8_t)v116 & 0x7f;
                                                        *(uint64_u *)(v118 + (v121 << 3) + 16) = *(uint64_u *)v110;
                                                        *(uint8_t *)v109 = 128;
                                                    continue_b88:
                                                        v108 = v108 + 1;
                                                    } while (v108 != 16);
                                                    v107 = v107 + 144;
                                                } while ((uint64_t)v107 != (uint64_t)v105 * 144 + (uint64_t)v106);
                                            }
                                            *(uint32_u *)v92 = v63->f0xc_32;
                                            v122 = (void *)v63 + 12;
                                        } else {
                                            *(uint32_u *)v73 = v94;
                                            *(uint32_u *)v92 = v93;
                                            v63->f0xc_32 = 0;
                                            *(uint64_u *)v71 = 0;
                                            *(uint64_u *)v71 = v63->f0x10_64;
                                            v63->f0x10_64 = 0;
                                            v122 = (void *)v63 + 8;
                                        }
                                        *(uint32_u *)v122 = 0;
                                    }
                                    v43 = *(ptr_u *)&g_147661260;
                                    v59 = v43 + v58;
                                    v123 = *(uint128_t *)v59;
                                    v124 = movemask8x16(v_select8x16(v123, v_neg8x16(v123), v123) & v_ne8x16(v123, 0));
                                    v66 = v124 == 0 ? 16 : ctz32(v124);
                                } else {
                                    v66 = v62;
                                    v64 = v55;
                                }
                                v125 = v66 - 1;
                                if (v125 != (uint32_t)v64) {
                                    v126 = (uint32_t)v64;
                                    *(uint8_t *)(v59 + v126) = *(uint8_t *)(v59 + v125);
                                    v127 = v59 + (uint64_t)v125 * 24;
                                    v128 = v59 + v126 * 24;
                                    *(uint64_u *)(v128 + 16) = *(uint64_u *)(v127 + 16);
                                    sub_14174afa0(v128 + 24, v127 + 24);
                                    v43 = *(ptr_u *)&g_147661260;
                                    v54 = v57;
                                    v55 = v125;
                                } else {
                                    v54 = v57;
                                    v55 = v64;
                                }
                            L_b73:
                                if ((uint32_t)v66 != 16) break;
                                v129 = *(uint32_u *)&g_147661258;
                                v53 = (v53 + 1) & (v129 - 1);
                                v56 = v129;
                            }
                            v130 = (uint64_t)v54 * 400 + (uint64_t)v43;
                            v131 = v55;
                            *(uint8_t *)(v131 + v130) = 128;
                            v132 = (void *)(v130 + v131 * 24);
                            sub_14174b070(v132 + 24);
                            v133 = v132 + 32;
                            v134 = *(uint64_u *)v133;
                            if (v134 != 0) {
                                sub_144d9c130(v134);
                            }
                            v36 = *(uint64_u *)&local_98[24];
                            v32 = *(ptr_u *)&local_98[16];
                            v40 = local_a8;
                            *(uint64_u *)v133 = 0;
                            *(uint32_u *)&g_14766125c = *(uint32_u *)&g_14766125c - 1;
                            goto break_b95;
                        continue_1414540a0:
                            v135 = (v50 - 1) & v50;
                            v50 = v135;
                        } while (v50 != 0);
                    }
                    if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) {
                        v40 = local_a8;
                        break;
                    }
                    v45 = v46 + 1;
                }
            }
        break_b95:
            v136 = *(uint32_u *)&g_147661248;
            if (v136 != 0) {
                v137 = *(uint64_u *)(v32 + v40);
                v138 = *(ptr_u *)&g_147661250;
                v139 = (uint8_t)v137 & 0x7f;
                v140 = (uint32_t)v137 >> 7;
                for (;;) {
                    v141 = v140 & (v136 - 1);
                    v142 = v138 + (uint64_t)v141 * 144;
                    v143 = *(uint128_t *)v142;
                    v144 = movemask8x16(v_eq8x16(v143, v_shuffle8x16(v139, v139, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v144 != 0) {
                        v145 = (uint16_t)v144;
                        do {
                            v146 = ctz32(v145);
                            if (*(uint64_u *)(v142 + ((uint64_t)v146 << 3) + 16) != v137) goto continue_1414545ff;
                            v147 = (v141 << 4) | v146;
                            if (v147 == -1) goto break_b119;
                            v148 = v147 >> 4;
                            v149 = v148;
                            v150 = v146 & 0xf;
                            v151 = v136;
                            for (;;) {
                                v152 = v148;
                                v153 = v152 * 144;
                                v154 = v138 + v153;
                                v155 = *(uint128_t *)v154;
                                v156 = movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0));
                                v157 = v156 == 0 ? 16 : ctz32(v156);
                                if (v148 != v149) {
                                    if (v157 == 0) break;
                                    v158 = 0;
                                    for (;;) {
                                        v159 = (uint64_t)v154 + (v158 << 3) + 16;
                                        v160 = (*(uint32_u *)v159 >> 7) & (uint32_t)(v151 - 1);
                                        if (v149 - v160 + (v149 < v160 ? (uint32_t)v151 : 0) <= (v148 < v160 ? (uint32_t)v151 : 0) + (v148 - v160)) break;
                                        v158 = v158 + 1;
                                        if (v157 == v158) {
                                            v161 = v157;
                                            goto L_b116;
                                        }
                                    }
                                    v162 = v150;
                                    v163 = v138 + (uint64_t)v149 * 144;
                                    *(uint8_t *)(v163 + v162) = *(uint8_t *)(v154 + v158);
                                    *(uint64_u *)(v163 + (v162 << 3) + 16) = *(uint64_u *)v159;
                                    v138 = *(ptr_u *)&g_147661250;
                                    v154 = v138 + v153;
                                    v164 = *(uint128_t *)v154;
                                    v165 = movemask8x16(v_select8x16(v164, v_neg8x16(v164), v164) & v_ne8x16(v164, 0));
                                    v161 = v165 == 0 ? 16 : ctz32(v165);
                                } else {
                                    v161 = v157;
                                    v158 = v150;
                                }
                                v166 = v161 - 1;
                                if (v166 != (uint32_t)v158) {
                                    v167 = (uint32_t)v158;
                                    *(uint8_t *)(v154 + v167) = *(uint8_t *)(v154 + v166);
                                    *(uint64_u *)(v154 + (v167 << 3) + 16) = *(uint64_u *)(v154 + ((uint64_t)v166 << 3) + 16);
                                    v138 = *(ptr_u *)&g_147661250;
                                    v149 = v152;
                                    v150 = v166;
                                } else {
                                    v149 = v152;
                                    v150 = v158;
                                }
                            L_b116:
                                if ((uint32_t)v161 != 16) break;
                                v168 = *(uint32_u *)&g_147661248;
                                v148 = (v148 + 1) & (v168 - 1);
                                v151 = v168;
                            }
                            v36 = *(uint64_u *)&local_98[24];
                            v32 = *(ptr_u *)&local_98[16];
                            *(uint8_t *)(v138 + (uint64_t)v149 * 144 + v150) = 128;
                            *(uint32_u *)&g_14766124c = *(uint32_u *)&g_14766124c - 1;
                            goto break_b119;
                        continue_1414545ff:
                            v169 = (v145 - 1) & v145;
                            v145 = v169;
                        } while (v145 != 0);
                    }
                    if (movemask8x16(v_select8x16(v143, v_neg8x16(v143), v143) & v_ne8x16(v143, 0)) != 0) break;
                    v140 = v141 + 1;
                }
            }
        break_b119:
            v170 = local_a0;
            v171 = v36;
            if (v170 == (uint32_t)v36) goto continue_b127;
            v172 = v170 + 1;
            for (;;) {
                if (v172 >= (uint32_t)v36) {
                    if (v172 == (uint32_t)v36) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v172 >> 4) * 144 + (v172 & 0xf)))) {
                    v171 = v172;
                    goto continue_b127;
                }
                v172 = v172 + 1;
            }
        continue_b127:
            v40 = (uint64_t)(v171 >> 4) * 144 + ((uint64_t)(v171 & 0xf) << 3) + 16;
            v35 = v171;
        } while (v40 != *(uint64_u *)&local_78[24]);
    }
L_b128:
    v173 = *(ptr_u *)&local_98[8];
    v174 = *(uint32_u *)local_98;
    if (v174 != 0) {
        v175 = 0;
        do {
            v176 = v173 + v175;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = v176 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = v176 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = v176 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = v176 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = v176 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = v176 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = v176 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = v176 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = v176 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = v176 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v187 = v176 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v187)) {
                *(uint8_t *)v187 = 128;
            }
            v188 = v176 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v188)) {
                *(uint8_t *)v188 = 128;
            }
            v189 = v176 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = v176 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = v176 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v175 = v175 + 144;
        } while (((uint64_t)v174 << 4) + ((uint64_t)v174 << 7) != v175);
    }
    if (v173 != NULL) {
        sub_144d9c130(v173);
    }
    return;
}

void sub_141454b30(void)
{
    uint32_t v1, v3, v4, v5, v11, v13, v14, v15, v19, v20, v22, v23, v27, v31, v34, v35, v36, v38, v40,
        v41, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63,
        v67, v68, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v90,
        v91, v93, v96, v97, v98, v100, v101, v104, v105, v106, v107, v109, v110, v111, v113, v114, v115,
        v117, v118, v119, v122, v123, v124, v125, v126, v127, v146, v147, v151, v153, v154, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v168, v169, v170, v171, v172, v174, v180, v181,
        v182, v186, v187, v191, v192, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205,
        v206, v207, v208, v209, v210, v214, v215, v216, v217, v221, v222, v225, v226, v227, v228, v229,
        v230, v231, v237, v238, v241, v242, v243, v244, v245, v250, v251, v253, v255, v256, v257, v258,
        v259, v260, v262, v263, v264, v269, v270, v271, v273, v274, v275, v278, v283, v284, v287, v288,
        v289, v290, v291, v292, v293, v295, v296, v297, v302, v304, v305, v306, v308, v309, v310, v313,
        v319, v321, v322, v325, v326, v327, v328, v329, v330;
    void *v2, *v10, *v12, *v21, *v32, *v39, *v42, *v65, *v69, *v89, *v92, *v94, *v95, *v102, *v108, *v112,
        *v137, *v138, *v140, *v143, *v149, *v179, *v189, *v193, *v213, *v218, *v219, *v223, *v235, *v248,
        *v254, *v261, *v268, *v272, *v281, *v285, *v294, *v301, *v307, *v316, *v323, *v335, *v336, *v337,
        *v338, *v339, *v340, *v341, *v342, *v343, *v344, *v345, *v346, *v347, *v348, *v349, *v350, *v352,
        *v353, *v354, *v355, *v356, *v357, *v358, *v359, *v360, *v361, *v362, *v363, *v364, *v365, *v366,
        *v367;
    uint64_t v6, v7, v8, v9, v16, v17, v18, v24, v25, v26, v28, v37, v50, v61, v64, v87, v88, v116, v120,
        v128, v129, v130, v131, v132, v133, v134, v135, v136, v139, v141, v142, v144, v145, v148, v155,
        v156, v167, v173, v175, v176, v177, v178, v183, v184, v185, v188, v211, v212, v232, v233, v234,
        v239, v240, v246, v247, v252, v265, v266, v267, v276, v277, v279, v280, v298, v299, v300, v303,
        v311, v312, v314, v315, v317, v318, v331, v332, v333, v334, v351;
    uint8_t v29, v66, v99, v190;
    uint128_t v30, v33, v43, v70, v103, v121, v150, v152, v194, v220, v224, v236, v249, v282, v286, v320,
        v324;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[48];
    uint8_t local_d8[40];
    uint8_t local_b0[17];
    uint8_t local_98[32];

    v1 = *(uint32_u *)&g_1476611e8;
    v2 = *(ptr_u *)&g_1476611f0;
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint128_t *)local_d8 = 0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        *(uint64_u *)local_118 = 0;
        *(ptr_u *)local_110 = v2;
        *(uint32_u *)&local_d8[36] = v3;
        *(uint64_u *)&local_98[24] = v6 + 16;
        v8 = v7 + 16;
        v9 = 0;
        do {
            v10 = v2 + v8;
            v11 = *(uint32_u *)(v10 + 8);
            v12 = *(ptr_u *)(v10 + 16);
            *(uint32_u *)&local_d8[16] = v4;
            v13 = v11 << 4;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
                    v15 = v14 + 1;
                    if (v13 == v15) {
                        v14 = v13;
                        break;
                    }
                    v14 = v15;
                }
            }
            *(uint64_u *)&local_108[16] = v9;
            v16 = (uint64_t)v13 * 5;
            v17 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
            if (v17 != v16) {
                *(uint64_u *)&local_108[24] = v8;
                *(uint64_u *)&local_d8[24] = v16 + 16;
                v18 = v17 + 16;
                do {
                    v19 = *(uint32_u *)(v12 + v18);
                    if (v19 != 0) {
                        v20 = *(uint32_u *)&g_1476611f8;
                        if (v20 != 0) {
                            v21 = *(ptr_u *)&g_147661200;
                            v22 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                            v24 = (v23 >> 16) ^ v23;
                            local_128 = v24;
                            v25 = v24 * 0xff51afd7ed558ccd;
                            v26 = ((v25 >> 33) ^ v25) * 0xc4ceb9fe1a85ec53;
                            v27 = (v26 >> 33) ^ v26;
                            v28 = v27 >> 7;
                            v29 = (uint8_t)v27 & 0x7f;
                            *(uint32_u *)&local_108[40] = ((uint64_t)v27 & 0xffffffffffffff00) | v29;
                            *(uint64_u *)local_120 = v28;
                            v30 = v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            for (;;) {
                                v31 = (uint32_t)v28 & (v20 - 1);
                                v32 = v21 + (uint64_t)v31 * 272;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_eq8x16(v30, v33));
                                if (v34 != 0) {
                                    v35 = (uint16_t)v34;
                                    do {
                                        v36 = ctz32(v35);
                                        if (*(uint64_u *)(v32 + 16 + (v36 << 4)) != local_128) goto continue_141454def;
                                        if ((v36 | (v31 << 4)) == -1) goto break_b130;
                                        *(uint64_u *)&local_108[32] = v18;
                                        v37 = v20;
                                        for (;;) {
                                            if ((uint32_t)v37 == 0) {
                                                v38 = 0;
                                            } else {
                                                v39 = *(ptr_u *)&g_147661200;
                                                v40 = *(uint64_u *)local_120;
                                                for (;;) {
                                                    v41 = v40 & (uint32_t)(v37 - 1);
                                                    v42 = v39 + (uint64_t)v41 * 272;
                                                    v43 = *(uint128_t *)v42;
                                                    v44 = movemask8x16(v_eq8x16(v30, v43));
                                                    if (v44 != 0) {
                                                        v45 = (uint16_t)v44;
                                                        do {
                                                            v46 = ctz32(v45);
                                                            if (*(uint64_u *)(v42 + 16 + (v46 << 4)) != local_128) goto continue_141454e7a;
                                                            v47 = (uint32_t)v37 << 4;
                                                            v48 = v46 | (v41 << 4);
                                                            v49 = v48;
                                                            while (v47 != v49) {
                                                                v50 = *(uint64_u *)&local_108[32];
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) {
                                                                    v51 = v49;
                                                                    goto break_b50;
                                                                }
                                                                v52 = v49 + 1;
                                                                v49 = v52;
                                                            }
                                                            v51 = v47;
                                                            v50 = *(uint64_u *)&local_108[32];
                                                            goto break_b50;
                                                        continue_141454e7a:
                                                            v53 = (v45 - 1) & v45;
                                                            v45 = v53;
                                                        } while (v45 != 0);
                                                    }
                                                    v54 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                                    if (v54 != 0) break;
                                                    v40 = v41 + 1;
                                                }
                                                v55 = *(uint32_u *)&g_1476611fc;
                                                if (v55 != (uint32_t)v37 * 1392 / 100) {
                                                    v50 = *(uint64_u *)&local_108[32];
                                                    v56 = ctz32(v54);
                                                    v57 = (uint32_t)v37 << 4;
                                                    v58 = (v41 << 4) | v56;
                                                    *(uint8_t *)(v42 + v56) = *(uint32_u *)&local_108[40];
                                                    *(uint32_u *)&g_1476611fc = v55 + 1;
                                                    if (v58 == v57) {
                                                        v51 = v57;
                                                    } else {
                                                        v59 = v58;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v59 >> 4) * 272 + (v59 & 0xf)))) {
                                                                v51 = v59;
                                                                goto L_b146;
                                                            }
                                                            v60 = v59 + 1;
                                                            v59 = v60;
                                                        } while (v57 != v59);
                                                        v51 = v57;
                                                    }
                                                L_b146:
                                                    v61 = ((v51 & 0xf) << 4) + ((uint64_t)(v51 >> 4) * 272 + (uint64_t)v39);
                                                    *(uint64_u *)(v61 + 16) = local_128;
                                                    *(uint16_u *)(v61 + 24) = 0;
                                                    break;
                                                }
                                                v38 = v55;
                                            }
                                            sub_141e67ed0(v38 << 1);
                                            v37 = *(uint32_u *)&g_1476611f8;
                                            v2 = *(ptr_u *)local_110;
                                        }
                                    break_b50:
                                        if (*(uint8_t *)(v39 + (uint64_t)(v51 >> 4) * 272 + ((v51 & 0xf) << 4) + 24) != 248) goto break_b130;
                                        for (;;) {
                                            v62 = *(uint32_u *)local_d8;
                                            if (v62 == 0) {
                                                v63 = 0;
                                            } else {
                                                v64 = *(uint64_u *)(v2 + *(uint64_u *)&local_108[24]);
                                                v65 = *(ptr_u *)&local_d8[8];
                                                v66 = (uint8_t)v64 & 0x7f;
                                                v67 = (uint32_t)v64 >> 7;
                                                for (;;) {
                                                    v68 = v67 & (v62 - 1);
                                                    v69 = v65 + (uint64_t)v68 * 400;
                                                    v70 = *(uint128_t *)v69;
                                                    v71 = movemask8x16(v_eq8x16(v70, v_shuffle8x16((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v71 != 0) {
                                                        v72 = (uint16_t)v71;
                                                        do {
                                                            v73 = ctz32(v72);
                                                            if (*(uint64_u *)(v69 + 16 + (uint64_t)v73 * 24) != v64) goto continue_141454fa5;
                                                            v74 = v62 << 4;
                                                            v75 = v73 | (v68 << 4);
                                                            if (v75 == v74) {
                                                                v76 = v74;
                                                                v2 = *(ptr_u *)local_110;
                                                                goto break_b76;
                                                            }
                                                            v2 = *(ptr_u *)local_110;
                                                            v77 = v75;
                                                            do {
                                                                if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v77 >> 4) * 400 + (v77 & 0xf)))) {
                                                                    v76 = v77;
                                                                    goto break_b76;
                                                                }
                                                                v78 = v77 + 1;
                                                                v77 = v78;
                                                            } while (v74 != v77);
                                                            v76 = v74;
                                                            goto break_b76;
                                                        continue_141454fa5:
                                                            v79 = (v72 - 1) & v72;
                                                            v72 = v79;
                                                        } while (v72 != 0);
                                                    }
                                                    v80 = movemask8x16(v_select8x16(v70, v_neg8x16(v70), v70) & v_ne8x16(v70, 0));
                                                    if (v80 != 0) break;
                                                    v67 = v68 + 1;
                                                }
                                                v81 = *(uint32_u *)&local_d8[4];
                                                if (v81 != v62 * 1392 / 100) {
                                                    v2 = *(ptr_u *)local_110;
                                                    v82 = ctz32(v80);
                                                    v83 = v62 << 4;
                                                    v84 = (v68 << 4) | v82;
                                                    *(uint8_t *)(v69 + v82) = v66;
                                                    *(uint32_u *)&local_d8[4] = v81 + 1;
                                                    if (v84 == v83) {
                                                        v76 = v83;
                                                    } else {
                                                        v85 = v84;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v65 + (uint64_t)(v85 >> 4) * 400 + (v85 & 0xf)))) {
                                                                v76 = v85;
                                                                goto L_b75;
                                                            }
                                                            v86 = v85 + 1;
                                                            v85 = v86;
                                                        } while (v83 != v85);
                                                        v76 = v83;
                                                    }
                                                L_b75:
                                                    v87 = (uint64_t)(v76 >> 4) * 400 + (uint64_t)v65 + (uint64_t)(v76 & 0xf) * 24;
                                                    *(uint64_u *)(v87 + 16) = *(uint64_u *)(v2 + *(uint64_u *)&local_108[24]);
                                                    *(uint128_u *)(v87 + 24) = 0;
                                                    break;
                                                }
                                                v63 = v81;
                                                v2 = *(ptr_u *)local_110;
                                            }
                                            sub_142609ab0(local_d8, v63 << 1);
                                        }
                                    break_b76:
                                        v88 = (uint64_t)v65 + (uint64_t)(v76 >> 4) * 400 + (uint64_t)(v76 & 0xf) * 24;
                                        v89 = (void *)(v88 + 24);
                                        for (;;) {
                                            v90 = *(uint32_u *)v89;
                                            if (v90 == 0) {
                                                v91 = 0;
                                            } else {
                                                v92 = v12 + v50;
                                                v93 = *(uint32_u *)v92;
                                                v94 = (void *)(v88 + 32);
                                                v95 = *(ptr_u *)v94;
                                                v96 = ((v93 >> 16) ^ v93) * 0x85ebca6b;
                                                v97 = ((v96 >> 13) ^ v96) * 0xc2b2ae35;
                                                v98 = (v97 >> 16) ^ v97;
                                                v99 = (uint8_t)v98 & 0x7f;
                                                v100 = v98 >> 7;
                                                for (;;) {
                                                    v101 = v100 & (v90 - 1);
                                                    v102 = v95 + (uint64_t)v101 * 80;
                                                    v103 = *(uint128_t *)v102;
                                                    v104 = movemask8x16(v_eq8x16(v103, v_shuffle8x16((uint128_t)v99, (uint128_t)v99, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v104 != 0) {
                                                        v105 = (uint16_t)v104;
                                                        for (;;) {
                                                            v2 = *(ptr_u *)local_110;
                                                            if (*(uint32_u *)(v102 + ((uint64_t)ctz32(v105) << 2) + 16) == v93) goto break_b95;
                                                            v106 = (v105 - 1) & v105;
                                                            if (v106 == 0) break;
                                                            v105 = v106;
                                                        }
                                                    }
                                                    v107 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                                    if (v107 != 0) break;
                                                    v100 = v101 + 1;
                                                }
                                                v108 = (void *)(v88 + 28);
                                                v109 = *(uint32_u *)v108;
                                                if (v109 != v90 * 1392 / 100) {
                                                    v110 = ctz32(v107);
                                                    *(uint8_t *)(v102 + v110) = v99;
                                                    *(uint32_u *)v108 = *(uint32_u *)v108 + 1;
                                                    v111 = (v101 << 4) | v110;
                                                    v112 = *(ptr_u *)v94;
                                                    v113 = *(uint32_u *)v89 << 4;
                                                    if (v111 == v113) {
                                                        v114 = v111;
                                                    } else {
                                                        v114 = v111;
                                                        for (;;) {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(v112 + (uint64_t)(v114 >> 4) * 80 + (v114 & 0xf)))) break;
                                                            v115 = v114 + 1;
                                                            if (v113 == v115) {
                                                                v114 = v113;
                                                                break;
                                                            }
                                                            v114 = v115;
                                                        }
                                                    }
                                                    *(uint32_u *)(v112 + (uint64_t)(v114 >> 4) * 80 + ((uint64_t)(v114 & 0xf) << 2) + 16) = *(uint32_u *)v92;
                                                    break;
                                                }
                                                v91 = v109;
                                            }
                                            sub_1417ac240(v89, v91 << 1);
                                        }
                                    break_b95:
                                        v116 = *(uint64_u *)&local_108[16];
                                        for (;;) {
                                            if ((uint32_t)v116 == 0) {
                                                v117 = 0;
                                            } else {
                                                v118 = v116 - 1;
                                                v119 = v118 & *(uint32_u *)local_120;
                                                for (;;) {
                                                    v120 = *(uint64_u *)local_118 + (uint64_t)v119 * 144;
                                                    v121 = *(uint128_t *)v120;
                                                    v122 = movemask8x16(v_eq8x16(v30, v121));
                                                    if (v122 != 0) {
                                                        v123 = (uint16_t)v122;
                                                        for (;;) {
                                                            if (*(uint64_u *)(v120 + ((uint64_t)ctz32(v123) << 3) + 16) == local_128) {
                                                                *(uint64_u *)&local_108[16] = v116;
                                                                goto break_b130;
                                                            }
                                                            v124 = (v123 - 1) & v123;
                                                            if (v124 == 0) break;
                                                            v123 = v124;
                                                        }
                                                    }
                                                    v125 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                                                    if (v125 != 0) break;
                                                    v119 = (v119 + 1) & v118;
                                                }
                                                v126 = *(uint32_u *)&local_108[4];
                                                if (v126 != (uint32_t)v116 * 1392 / 100) break;
                                                v117 = v126;
                                            }
                                            v127 = v117 << 1;
                                            v128 = mulhi_u64((uint64_t)(v127 < 17 ? 16 : v127) * 100 + 86, 0x2f149902f149903) - 1;
                                            v129 = (v128 >> 1) | v128;
                                            v130 = (v129 >> 2) | v129;
                                            v131 = (v130 >> 4) | v130;
                                            v132 = (v131 >> 8) | v131;
                                            v133 = ((v132 >> 16) | v132) + 1;
                                            v134 = (v133 & 0xfffffffffffffff0) * 9;
                                            v135 = sub_144d9c140(16, v134);
                                            *(uint64_u *)&local_108[8] = v135;
                                            *(uint32_u *)local_108 = (uint32_t)(v133 >> 4);
                                            v136 = 0;
                                            do {
                                                *(uint64_u *)(v135 + v136) = 0x8080808080808080;
                                                *(uint64_u *)((void *)(v135 + v136) + 8) = 0x8080808080808080;
                                                v136 = v136 + 144;
                                            } while (v134 != v136);
                                            if ((uint32_t)v116 != 0) {
                                                v137 = *(ptr_u *)local_118;
                                                v138 = v137;
                                                for (;;) {
                                                    v139 = 0;
                                                    do {
                                                        v140 = v138 + v139;
                                                        if (sub_overflow_s8(0, *(uint8_t *)v140)) goto continue_b119;
                                                        v141 = (uint64_t)v138 + (v139 << 3) + 16;
                                                        v142 = *(uint64_u *)v141;
                                                        v143 = *(ptr_u *)&local_108[8];
                                                        v144 = ((v142 >> 33) ^ v142) * 0xff51afd7ed558ccd;
                                                        v145 = ((v144 >> 33) ^ v144) * 0xc4ceb9fe1a85ec53;
                                                        v146 = (v145 >> 33) ^ v145;
                                                        v147 = *(uint32_u *)local_108 - 1;
                                                        v148 = (v146 >> 7) & v147;
                                                        v149 = v143 + v148 * 144;
                                                        v150 = *(uint128_t *)v149;
                                                        v151 = movemask8x16(v_select8x16(v150, v_neg8x16(v150), v150) & v_ne8x16(v150, 0));
                                                        if (v151 == 0) {
                                                            for (;;) {
                                                                v148 = ((uint32_t)v148 + 1) & v147;
                                                                v149 = v143 + v148 * 144;
                                                                v152 = *(uint128_t *)v149;
                                                                v153 = movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0));
                                                                if (v153 != 0) {
                                                                    v154 = v153;
                                                                    break;
                                                                }
                                                            }
                                                        } else {
                                                            v154 = v151;
                                                        }
                                                        v155 = ctz32(v154);
                                                        *(uint8_t *)(v149 + v155) = (uint8_t)v146 & 0x7f;
                                                        *(uint64_u *)(v149 + (v155 << 3) + 16) = *(uint64_u *)v141;
                                                        *(uint8_t *)v140 = 128;
                                                    continue_b119:
                                                        v139 = v139 + 1;
                                                    } while (v139 != 16);
                                                    v138 = v138 + 144;
                                                    if ((uint64_t)v138 == (uint64_t)(uint32_t)v116 * 144 + (uint64_t)v137) break;
                                                }
                                            }
                                            v156 = *(uint64_u *)local_118;
                                            if (v156 != 0) {
                                                sub_144d9c130(v156);
                                            }
                                            v116 = *(uint32_u *)local_108;
                                            *(uint64_u *)local_118 = *(uint64_u *)&local_108[8];
                                        }
                                        v157 = ctz32(v125);
                                        v158 = (v119 << 4) | v157;
                                        *(uint8_t *)(v120 + v157) = *(uint32_u *)&local_108[40];
                                        *(uint32_u *)&local_108[4] = *(uint32_u *)&local_108[4] + 1;
                                        v159 = *(uint32_u *)local_108;
                                        *(uint64_u *)local_118 = *(uint64_u *)&local_108[8];
                                        *(uint64_u *)&local_108[16] = v159;
                                        v160 = v159 << 4;
                                        if (v158 == v160) {
                                            v161 = v158;
                                        } else {
                                            v161 = v158;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)((v161 & 0xf) + ((uint64_t)(v161 >> 4) * 144 + *(uint64_u *)local_118)))) break;
                                                v162 = v161 + 1;
                                                if (v160 == v162) {
                                                    v161 = v160;
                                                    break;
                                                }
                                                v161 = v162;
                                            }
                                        }
                                        *(uint64_u *)((uint64_t)(v161 >> 4) * 144 + *(uint64_u *)local_118 + ((uint64_t)(v161 & 0xf) << 3) + 16) = local_128;
                                        goto break_b130;
                                    continue_141454def:
                                        v163 = (v35 - 1) & v35;
                                        v35 = v163;
                                    } while (v35 != 0);
                                }
                                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                                v28 = v31 + 1;
                            }
                        }
                    }
                break_b130:
                    if (v14 == v13) {
                        v164 = v13;
                        goto continue_b138;
                    }
                    v164 = v14 + 1;
                    for (;;) {
                        if (v164 >= v13) {
                            if (v164 == v13) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v164 >> 4) * 80 + (v164 & 0xf)))) goto continue_b138;
                        v164 = v164 + 1;
                    }
                    v164 = v13;
                continue_b138:
                    v18 = (uint64_t)(v164 >> 4) * 80 + ((uint64_t)(v164 & 0xf) << 2) + 16;
                    v14 = v164;
                } while (v18 != *(uint64_u *)&local_d8[24]);
            }
            v165 = *(uint32_u *)&local_d8[36];
            v166 = *(uint32_u *)&local_d8[16];
            v167 = *(uint64_u *)&local_98[24];
            v9 = *(uint64_u *)&local_108[16];
            if (v166 == v165) {
                v168 = v165;
                goto continue_b148;
            }
            v168 = v166 + 1;
            for (;;) {
                if (v168 >= v165) {
                    if (v168 == v165) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v168 >> 4) * 400 + (v168 & 0xf)))) goto continue_b148;
                v168 = v168 + 1;
            }
            v168 = v165;
        continue_b148:
            v8 = (uint64_t)(v168 >> 4) * 400 + (v168 & 0xf) * 24 + 16;
            v4 = v168;
        } while (v8 != v167);
        v169 = *(uint32_u *)local_d8;
        local_128 = *(uint64_u *)&local_d8[8];
        v170 = v169 << 4;
        if (v170 == 0) {
            v171 = v169;
            v172 = 0;
            v173 = 0;
        } else {
            v172 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)((v172 & 0xf) + ((uint64_t)(v172 >> 4) * 400 + local_128)))) {
                    v171 = v169;
                    v173 = v170;
                    break;
                }
                v174 = v172 + 1;
                if (v170 == v174) {
                    v171 = v169;
                    v172 = v170;
                    v173 = v170;
                    break;
                }
                v172 = v174;
            }
        }
    } else {
        local_128 = 0;
        v171 = 0;
        v172 = 0;
        v173 = 0;
    }
    v175 = (uint64_t)(v171 & 0xfffffff) * 400;
    *(uint64_u *)&local_108[40] = v175;
    v176 = (uint64_t)(v172 >> 4) * 400 + (v172 & 0xf) * 24;
    if (v176 != v175) {
        *(uint64_u *)&local_108[40] = *(uint64_u *)&local_108[40] + 16;
        *(uint64_u *)&local_108[32] = v173;
        v177 = v176 + 16;
        do {
            *(uint32_u *)local_118 = v172;
            v178 = local_128 + v177;
            v179 = *(ptr_u *)(v178 + 16);
            v180 = *(uint32_u *)(v178 + 8) << 4;
            if (v180 == 0) {
                v181 = 0;
            } else {
                v181 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v181 >> 4) * 80 + (v181 & 0xf)))) break;
                    v182 = v181 + 1;
                    if (v180 == v182) {
                        v181 = v180;
                        break;
                    }
                    v181 = v182;
                }
            }
            v183 = (uint64_t)v180 * 5;
            v184 = (uint64_t)(v181 >> 4) * 80 + ((uint64_t)(v181 & 0xf) << 2);
            if (v184 != v183) {
                *(uint64_u *)&local_d8[24] = v183 + 16;
                *(uint64_u *)local_120 = v177;
                v185 = v184 + 16;
                do {
                    v186 = *(uint32_u *)(v179 + v185);
                    for (;;) {
                        v187 = *(uint32_u *)&g_1476611e8;
                        if (v187 != 0) {
                            v188 = *(uint64_u *)(local_128 + v177);
                            v189 = *(ptr_u *)&g_1476611f0;
                            v190 = (uint8_t)v188 & 0x7f;
                            v191 = (uint32_t)v188 >> 7;
                            for (;;) {
                                v192 = v191 & (v187 - 1);
                                v193 = v189 + (uint64_t)v192 * 400;
                                v194 = *(uint128_t *)v193;
                                v195 = movemask8x16(v_eq8x16(v194, v_shuffle8x16((uint128_t)v190, (uint128_t)v190, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v195 != 0) {
                                    v196 = (uint16_t)v195;
                                    do {
                                        v197 = ctz32(v196);
                                        if (*(uint64_u *)(v193 + 16 + (uint64_t)v197 * 24) != v188) goto continue_141455799;
                                        v198 = v187 << 4;
                                        v199 = v197 | (v192 << 4);
                                        if (v199 == v198) {
                                            v200 = v198;
                                            v177 = *(uint64_u *)local_120;
                                            goto break_b189;
                                        }
                                        v177 = *(uint64_u *)local_120;
                                        v201 = v199;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v201 >> 4) * 400 + (v201 & 0xf)))) {
                                                v200 = v201;
                                                goto break_b189;
                                            }
                                            v202 = v201 + 1;
                                            v201 = v202;
                                        } while (v198 != v201);
                                        v200 = v198;
                                        goto break_b189;
                                    continue_141455799:
                                        v203 = (v196 - 1) & v196;
                                        v196 = v203;
                                    } while (v196 != 0);
                                }
                                v204 = movemask8x16(v_select8x16(v194, v_neg8x16(v194), v194) & v_ne8x16(v194, 0));
                                if (v204 != 0) break;
                                v191 = v192 + 1;
                            }
                            v205 = *(uint32_u *)&g_1476611ec;
                            v177 = *(uint64_u *)local_120;
                            if (v205 == v187 * 1392 / 100) {
                                v206 = v205;
                                goto continue_b177;
                            }
                            v207 = ctz32(v204);
                            *(uint8_t *)(v193 + v207) = v190;
                            *(uint32_u *)&g_1476611ec = *(uint32_u *)&g_1476611ec + 1;
                            v208 = (v192 << 4) | v207;
                            v189 = *(ptr_u *)&g_1476611f0;
                            v209 = *(uint32_u *)&g_1476611e8 << 4;
                            if (v208 == v209) {
                                v200 = v208;
                            } else {
                                v200 = v208;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v200 >> 4) * 400 + (v200 & 0xf)))) break;
                                    v210 = v200 + 1;
                                    if (v209 == v210) {
                                        v200 = v209;
                                        break;
                                    }
                                    v200 = v210;
                                }
                            }
                            v211 = (uint64_t)(v200 >> 4) * 400 + (uint64_t)v189 + (uint64_t)(v200 & 0xf) * 24;
                            *(uint64_u *)(v211 + 16) = *(uint64_u *)(local_128 + v177);
                            *(uint128_u *)(v211 + 24) = 0;
                            break;
                        }
                        v206 = 0;
                    continue_b177:
                        sub_142609ab0(&g_1476611e8, v206 << 1);
                    }
                break_b189:
                    v212 = (uint64_t)(v200 >> 4) * 400 + (uint64_t)v189 + (uint64_t)(v200 & 0xf) * 24;
                    v213 = (void *)(v212 + 24);
                    v214 = *(uint32_u *)v213;
                    if (v214 != 0) {
                        v215 = ((v186 >> 16) ^ v186) * 0x85ebca6b;
                        v216 = ((v215 >> 13) ^ v215) * 0xc2b2ae35;
                        v217 = (v216 >> 16) ^ v216;
                        v218 = (void *)(v212 + 32);
                        v219 = *(ptr_u *)v218;
                        v220 = (uint8_t)v217 & 0x7f;
                        v221 = v217 >> 7;
                        for (;;) {
                            v222 = v221 & (v214 - 1);
                            v223 = v219 + (uint64_t)v222 * 80;
                            v224 = *(uint128_t *)v223;
                            v225 = movemask8x16(v_eq8x16(v224, v_shuffle8x16(v220, v220, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v225 != 0) {
                                v226 = (uint16_t)v225;
                                do {
                                    v227 = ctz32(v226);
                                    if (*(uint32_u *)(v223 + ((uint64_t)v227 << 2) + 16) != v186) goto continue_141455951;
                                    v228 = (v222 << 4) | v227;
                                    if (v228 == -1) goto break_b213;
                                    v229 = v228 >> 4;
                                    v230 = v229;
                                    v231 = v227 & 0xf;
                                    v232 = v214;
                                    for (;;) {
                                        v233 = v229;
                                        v234 = v233 * 80;
                                        v235 = v219 + v234;
                                        v236 = *(uint128_t *)v235;
                                        v237 = movemask8x16(v_select8x16(v236, v_neg8x16(v236), v236) & v_ne8x16(v236, 0));
                                        v238 = v237 == 0 ? 16 : ctz32(v237);
                                        if (v229 != v230) {
                                            if (v238 == 0) break;
                                            *(uint32_u *)&local_108[16] = v232 - 1;
                                            *(uint64_u *)&local_d8[16] = v238;
                                            v239 = 0;
                                            for (;;) {
                                                v240 = (uint64_t)v235 + (v239 << 2) + 16;
                                                v241 = *(uint32_u *)v240;
                                                v242 = ((v241 >> 16) ^ v241) * 0x85ebca6b;
                                                v243 = ((v242 >> 13) ^ v242) * 0xc2b2ae35;
                                                v244 = ((v243 >> 7) ^ (v243 >> 23)) & *(uint32_u *)&local_108[16];
                                                *(uint32_u *)local_110 = v244;
                                                *(uint64_u *)&local_108[24] = v230 - v244;
                                                *(uint32_u *)&local_108[24] = (v230 < v244 ? (uint32_t)v232 : 0) + (uint32_t)*(uint64_u *)&local_108[24];
                                                v245 = *(uint32_u *)local_110;
                                                if (*(uint32_u *)&local_108[24] <= (v229 < v245 ? (uint32_t)v232 : 0) + (v229 - v245)) break;
                                                v239 = v239 + 1;
                                                if (*(uint64_u *)&local_d8[16] == v239) {
                                                    v246 = v238;
                                                    v177 = *(uint64_u *)local_120;
                                                    goto L_b204;
                                                }
                                            }
                                            v247 = v231;
                                            v177 = *(uint64_u *)local_120;
                                            v248 = v219 + (uint64_t)v230 * 80;
                                            *(uint8_t *)(v248 + v247) = *(uint8_t *)(v235 + v239);
                                            *(uint32_u *)(v248 + (v247 << 2) + 16) = *(uint32_u *)v240;
                                            v219 = *(ptr_u *)v218;
                                            v235 = v219 + v234;
                                            v249 = *(uint128_t *)v235;
                                            v250 = movemask8x16(v_select8x16(v249, v_neg8x16(v249), v249) & v_ne8x16(v249, 0));
                                            v246 = v250 == 0 ? 16 : ctz32(v250);
                                        } else {
                                            v246 = v238;
                                            v239 = v231;
                                        }
                                        v251 = v246 - 1;
                                        if (v251 == (uint32_t)v239) {
                                            v230 = v233;
                                            v231 = v239;
                                        } else {
                                            v252 = (uint32_t)v239;
                                            *(uint8_t *)(v235 + v252) = *(uint8_t *)(v235 + v251);
                                            *(uint32_u *)(v235 + (v252 << 2) + 16) = *(uint32_u *)(v235 + ((uint64_t)v251 << 2) + 16);
                                            v219 = *(ptr_u *)v218;
                                            v230 = v233;
                                            v231 = v251;
                                        }
                                    L_b204:
                                        if ((uint32_t)v246 != 16) break;
                                        v253 = *(uint32_u *)v213;
                                        v229 = (v229 + 1) & (v253 - 1);
                                        v232 = v253;
                                    }
                                    *(uint8_t *)(v219 + (uint64_t)v230 * 80 + v231) = 128;
                                    v254 = (void *)(v212 + 28);
                                    *(uint32_u *)v254 = *(uint32_u *)v254 - 1;
                                    goto break_b213;
                                continue_141455951:
                                    v255 = (v226 - 1) & v226;
                                    v226 = v255;
                                } while (v226 != 0);
                            }
                            if (movemask8x16(v_select8x16(v224, v_neg8x16(v224), v224) & v_ne8x16(v224, 0)) != 0) break;
                            v221 = v222 + 1;
                        }
                    }
                break_b213:
                    if (v181 == v180) {
                        v256 = v180;
                        goto continue_b221;
                    }
                    v256 = v181 + 1;
                    for (;;) {
                        if (v256 >= v180) {
                            if (v256 == v180) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v179 + (uint64_t)(v256 >> 4) * 80 + (v256 & 0xf)))) goto continue_b221;
                        v256 = v256 + 1;
                    }
                    v256 = v180;
                continue_b221:
                    v185 = (uint64_t)(v256 >> 4) * 80 + ((uint64_t)(v256 & 0xf) << 2) + 16;
                    v181 = v256;
                } while (v185 != *(uint64_u *)&local_d8[24]);
            }
            v257 = *(uint32_u *)local_118;
            v258 = *(uint64_u *)&local_108[32];
            if (v257 == v258) {
                v259 = v258;
                goto continue_b230;
            }
            v259 = v257 + 1;
            for (;;) {
                if (v259 >= v258) {
                    if (v259 == v258) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v259 & 0xf) + ((uint64_t)(v259 >> 4) * 400 + local_128)))) goto continue_b230;
                v259 = v259 + 1;
            }
            v259 = v258;
        continue_b230:
            v177 = (uint64_t)(v259 >> 4) * 400 + (v259 & 0xf) * 24 + 16;
            v172 = v259;
        } while (v177 != *(uint64_u *)&local_108[40]);
    }
    v260 = *(uint32_u *)&g_1476611e8;
    v261 = *(ptr_u *)&g_1476611f0;
    v262 = v260 << 4;
    if (v262 == 0) {
        v263 = 0;
    } else {
        v263 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v261 + (uint64_t)(v263 >> 4) * 400 + (v263 & 0xf)))) break;
            v264 = v263 + 1;
            if (v262 == v264) {
                v263 = v262;
                break;
            }
            v263 = v264;
        }
    }
    v265 = (uint64_t)(v260 & 0xfffffff) * 400;
    v266 = (uint64_t)(v263 >> 4) * 400 + (v263 & 0xf) * 24;
    if (v266 != v265) {
        v267 = v266 + 16;
        do {
            v268 = v261 + v267;
            if (*(uint32_u *)(v268 + 12) == 0) {
                sub_141c725f0(local_98, local_b0, v268);
                if (*(uint8_t *)&local_b0[16] == 1) {
                    v269 = *(uint32_u *)&local_b0[12];
                    *(uint64_u *)((uint64_t)(v269 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v269 & 0xf) << 3) + 16) = *(uint64_u *)v268;
                }
            }
            if (v263 == v262) {
                v270 = v262;
                goto continue_b250;
            }
            v270 = v263 + 1;
            for (;;) {
                if (v270 >= v262) {
                    if (v270 == v262) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v261 + (uint64_t)(v270 >> 4) * 400 + (v270 & 0xf)))) goto continue_b250;
                v270 = v270 + 1;
            }
            v270 = v262;
        continue_b250:
            v267 = (uint64_t)(v270 >> 4) * 400 + (v270 & 0xf) * 24 + 16;
            v263 = v270;
        } while (v267 != v265 + 16);
    }
    v271 = *(uint32_u *)local_98;
    v272 = *(ptr_u *)&local_98[8];
    v273 = v271 << 4;
    if (v273 == 0) {
        v274 = 0;
    } else {
        v274 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v272 + (uint64_t)(v274 >> 4) * 144 + (v274 & 0xf)))) break;
            v275 = v274 + 1;
            if (v273 == v275) {
                v274 = v273;
                break;
            }
            v274 = v275;
        }
    }
    local_128 = v271;
    v276 = (uint64_t)v273 * 9;
    v277 = (uint64_t)(v274 >> 4) * 144 + ((uint64_t)(v274 & 0xf) << 3);
    if (v277 != v276) {
        v278 = *(uint32_u *)&g_1476611e8;
        v279 = v277 + 16;
        do {
            if (v278 != 0) {
                v280 = *(uint64_u *)(v272 + v279);
                v281 = *(ptr_u *)&g_1476611f0;
                v282 = (uint8_t)v280 & 0x7f;
                v283 = (uint32_t)v280 >> 7;
                for (;;) {
                    v284 = v283 & (v278 - 1);
                    v285 = v281 + (uint64_t)v284 * 400;
                    v286 = *(uint128_t *)v285;
                    v287 = movemask8x16(v_eq8x16(v286, v_shuffle8x16(v282, v282, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v287 != 0) {
                        v288 = (uint16_t)v287;
                        do {
                            v289 = ctz32(v288);
                            if (*(uint64_u *)(v285 + 16 + (uint64_t)v289 * 24) != v280) goto continue_141455e21;
                            v290 = v289 | (v284 << 4);
                            if (v290 == -1) {
                                v278 = v278;
                                goto L_b270;
                            }
                            sub_14260a180(&g_1476611e8, v290);
                            v278 = *(uint32_u *)&g_1476611e8;
                            goto L_b270;
                        continue_141455e21:
                            v291 = (v288 - 1) & v288;
                            v288 = v291;
                        } while (v288 != 0);
                    }
                    if (movemask8x16(v_select8x16(v286, v_neg8x16(v286), v286) & v_ne8x16(v286, 0)) != 0) break;
                    v283 = v284 + 1;
                }
                v278 = v278;
            }
        L_b270:
            if (v274 == v273) {
                v292 = v273;
                goto continue_b278;
            }
            v292 = v274 + 1;
            for (;;) {
                if (v292 >= v273) {
                    if (v292 == v273) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v272 + (uint64_t)(v292 >> 4) * 144 + (v292 & 0xf)))) goto continue_b278;
                v292 = v292 + 1;
            }
            v292 = v273;
        continue_b278:
            v279 = (uint64_t)(v292 >> 4) * 144 + ((uint64_t)(v292 & 0xf) << 3) + 16;
            v274 = v292;
        } while (v279 != v276 + 16);
    }
    v293 = *(uint32_u *)&g_1476611f8;
    v294 = *(ptr_u *)&g_147661200;
    v295 = v293 << 4;
    if (v295 == 0) {
        v296 = 0;
    } else {
        v296 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v294 + (uint64_t)(v296 >> 4) * 272 + (v296 & 0xf)))) break;
            v297 = v296 + 1;
            if (v295 == v297) {
                v296 = v295;
                break;
            }
            v296 = v297;
        }
    }
    v298 = (uint64_t)(v293 & 0xfffffff) * 272;
    v299 = (uint64_t)(v296 >> 4) * 272 + (uint8_t)(v296 << 4);
    if (v299 != v298) {
        v300 = v299 + 16;
        do {
            v301 = v294 + v300;
            sub_145555ec0(local_b0, v301);
            v302 = *(uint32_u *)&local_b0[12];
            v303 = ((v302 & 0xf) << 4) + ((uint64_t)(v302 >> 4) * 272 + *(uint64_u *)local_b0);
            if (*(uint8_t *)(v303 + 25) == 255 && *(uint8_t *)(v303 + 24) == 248) {
                sub_141f903c0(local_108, local_b0, v301);
                if (*(uint8_t *)&local_b0[16] == 1) {
                    v304 = *(uint32_u *)&local_b0[12];
                    *(uint64_u *)((uint64_t)(v304 >> 4) * 144 + *(uint64_u *)local_b0 + ((uint64_t)(v304 & 0xf) << 3) + 16) = *(uint64_u *)v301;
                }
            }
            if (v296 == v295) {
                v305 = v295;
                goto continue_b299;
            }
            v305 = v296 + 1;
            for (;;) {
                if (v305 >= v295) {
                    if (v305 == v295) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v294 + (uint64_t)(v305 >> 4) * 272 + (v305 & 0xf)))) goto continue_b299;
                v305 = v305 + 1;
            }
            v305 = v295;
        continue_b299:
            v300 = (uint64_t)(v305 >> 4) * 272 + (uint8_t)(v305 << 4) + 16;
            v296 = v305;
        } while (v300 != v298 + 16);
    }
    v306 = *(uint32_u *)local_108;
    v307 = *(ptr_u *)&local_108[8];
    v308 = v306 << 4;
    if (v308 == 0) {
        v309 = 0;
    } else {
        v309 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v307 + (uint64_t)(v309 >> 4) * 144 + (v309 & 0xf)))) break;
            v310 = v309 + 1;
            if (v308 == v310) {
                v309 = v308;
                break;
            }
            v309 = v310;
        }
    }
    *(uint64_u *)local_120 = v306;
    v311 = (uint64_t)v308 * 9;
    v312 = (uint64_t)(v309 >> 4) * 144 + ((uint64_t)(v309 & 0xf) << 3);
    if (v312 != v311) {
        v313 = *(uint32_u *)&g_1476611f8;
        v314 = v312 + 16;
        do {
            if (v313 != 0) {
                v315 = *(uint64_u *)(v307 + v314);
                v316 = *(ptr_u *)&g_147661200;
                v317 = ((v315 >> 33) ^ v315) * 0xff51afd7ed558ccd;
                v318 = ((v317 >> 33) ^ v317) * 0xc4ceb9fe1a85ec53;
                v319 = (v318 >> 33) ^ v318;
                v320 = (uint8_t)v319 & 0x7f;
                v321 = v319 >> 7;
                for (;;) {
                    v322 = v321 & (v313 - 1);
                    v323 = v316 + (uint64_t)v322 * 272;
                    v324 = *(uint128_t *)v323;
                    v325 = movemask8x16(v_eq8x16(v324, v_shuffle8x16(v320, v320, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v325 != 0) {
                        v326 = (uint16_t)v325;
                        do {
                            v327 = ctz32(v326);
                            if (*(uint64_u *)(v323 + 16 + (v327 << 4)) != v315) goto continue_14145634d;
                            v328 = v327 | (v322 << 4);
                            if (v328 == -1) {
                                v313 = v313;
                                goto L_b394;
                            }
                            sub_1408766e0(v328);
                            v313 = *(uint32_u *)&g_1476611f8;
                            goto L_b394;
                        continue_14145634d:
                            v329 = (v326 - 1) & v326;
                            v326 = v329;
                        } while (v326 != 0);
                    }
                    if (movemask8x16(v_select8x16(v324, v_neg8x16(v324), v324) & v_ne8x16(v324, 0)) != 0) break;
                    v321 = v322 + 1;
                }
                v313 = v313;
            }
        L_b394:
            if (v309 == v308) {
                v330 = v308;
                goto continue_b402;
            }
            v330 = v309 + 1;
            for (;;) {
                if (v330 >= v308) {
                    if (v330 == v308) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v307 + (uint64_t)(v330 >> 4) * 144 + (v330 & 0xf)))) goto continue_b402;
                v330 = v330 + 1;
            }
            v330 = v308;
        continue_b402:
            v314 = (uint64_t)(v330 >> 4) * 144 + ((uint64_t)(v330 & 0xf) << 3) + 16;
            v309 = v330;
        } while (v314 != v311 + 16);
    }
    sub_141ded3c0(local_d8);
    v331 = *(uint64_u *)&local_d8[8];
    if (v331 != 0) {
        sub_144d9c130(v331);
    }
    v332 = local_128;
    v333 = *(uint64_u *)local_120;
    if (v332 != 0) {
        v334 = 0;
        do {
            v335 = v272 + v334;
            if (!sub_overflow_s8(0, *(uint8_t *)v335)) {
                *(uint8_t *)v335 = 128;
            }
            v336 = v335 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v336)) {
                *(uint8_t *)v336 = 128;
            }
            v337 = v335 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v337)) {
                *(uint8_t *)v337 = 128;
            }
            v338 = v335 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v338)) {
                *(uint8_t *)v338 = 128;
            }
            v339 = v335 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v339)) {
                *(uint8_t *)v339 = 128;
            }
            v340 = v335 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v340)) {
                *(uint8_t *)v340 = 128;
            }
            v341 = v335 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v341)) {
                *(uint8_t *)v341 = 128;
            }
            v342 = v335 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v342)) {
                *(uint8_t *)v342 = 128;
            }
            v343 = v335 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v343)) {
                *(uint8_t *)v343 = 128;
            }
            v344 = v335 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v344)) {
                *(uint8_t *)v344 = 128;
            }
            v345 = v335 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v345)) {
                *(uint8_t *)v345 = 128;
            }
            v346 = v335 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v346)) {
                *(uint8_t *)v346 = 128;
            }
            v347 = v335 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v347)) {
                *(uint8_t *)v347 = 128;
            }
            v348 = v335 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v348)) {
                *(uint8_t *)v348 = 128;
            }
            v349 = v335 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v349)) {
                *(uint8_t *)v349 = 128;
            }
            v350 = v335 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v350)) {
                *(uint8_t *)v350 = 128;
            }
            v334 = v334 + 144;
        } while ((v332 << 4) + (v332 << 7) != v334);
    }
    if (v272 != NULL) {
        sub_144d9c130(v272);
    }
    if (v333 == 0) {
        if (v307 == NULL) {
            return;
        }
        sub_144d9c130(v307); return;
    }
    v351 = 0;
    do {
        v352 = v307 + v351;
        if (!sub_overflow_s8(0, *(uint8_t *)v352)) {
            *(uint8_t *)v352 = 128;
        }
        v353 = v352 + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v353)) {
            *(uint8_t *)v353 = 128;
        }
        v354 = v352 + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v354)) {
            *(uint8_t *)v354 = 128;
        }
        v355 = v352 + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v355)) {
            *(uint8_t *)v355 = 128;
        }
        v356 = v352 + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v356)) {
            *(uint8_t *)v356 = 128;
        }
        v357 = v352 + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v357)) {
            *(uint8_t *)v357 = 128;
        }
        v358 = v352 + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v358)) {
            *(uint8_t *)v358 = 128;
        }
        v359 = v352 + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v359)) {
            *(uint8_t *)v359 = 128;
        }
        v360 = v352 + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v360)) {
            *(uint8_t *)v360 = 128;
        }
        v361 = v352 + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v361)) {
            *(uint8_t *)v361 = 128;
        }
        v362 = v352 + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v362)) {
            *(uint8_t *)v362 = 128;
        }
        v363 = v352 + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v363)) {
            *(uint8_t *)v363 = 128;
        }
        v364 = v352 + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v364)) {
            *(uint8_t *)v364 = 128;
        }
        v365 = v352 + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v365)) {
            *(uint8_t *)v365 = 128;
        }
        v366 = v352 + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v366)) {
            *(uint8_t *)v366 = 128;
        }
        v367 = v352 + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v367)) {
            *(uint8_t *)v367 = 128;
        }
        v351 = v351 + 144;
    } while ((v333 << 4) + (v333 << 7) != v351);
    if (v307 == NULL) {
        return;
    }
    sub_144d9c130(v307); return;
}
