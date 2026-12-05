#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14242a590.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140134e10.h"
#include "unsorted/140196350.h"
#include "unsorted/140465670.h"
#include "unsorted/1404ed450.h"
#include "unsorted/1407c4390.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141f70110.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144e71130.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452db090.h"
#include "unsorted/145647140.h"

void sub_14242a590(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14242a590_32 *v1;
    struct s_14242a590_33 *v2;
    uint64_t v3, v4, v16, v22, v37, v44, v47, v48, v49, v50, v56, v57, v58, v59, v61, v63, v72, v73, v91,
        v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v111, v112, v113, v118, v119, v121, v123, v124, v138, v139, v147, v150, v151, v152, v153,
        v154, v156, v164, v165, v177;
    uint32_t v5, v6, v8, v10, v11, v12, v14, v15, v18, v19, v20, v21, v24, v25, v28, v29, v32, v33, v34,
        v35, v41, v42, v43, v46, v55, v64, v65, v66, v67, v68, v70, v71, v75, v76, v77, v78, v79, v80,
        v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v110, v117, v127, v130, v133, v134, v135, v140,
        v148, v166, v168, v170, v178, v180, v182;
    bool v7, v9, v136, v167, v172, v176, v179, v184, v188;
    uint128_t v13, v17, v27, v31, v74, v161, v162;
    void *v23, *v26, *v30, *v38, *v39, *v45, *v54, *v116, *v125, *v149, *v159, *v160, *v163;
    struct s_1404ed450_1 *v36;
    uint8_t v40, v69, v128, v131;
    struct s_14242a590_34 *v51;
    v256_t v52, v53, v114, v115, v141, v142, v143, v144, v145, v146;
    struct s_14242a590_37 *v60;
    struct s_14242a590_38 *v62;
    struct s_14242a590_35 *v120;
    struct s_14242a590_36 *v122;
    struct s_14242a590_39 *v126;
    struct s_14242a590_40 *v129;
    struct s_14242a590_41 *v132;
    int32_t v137;
    uint16_t v155;
    struct s_14242a590_44 *v157, *v158;
    int64_t v169, v171, v173, v174, v175, v181, v183, v185, v186, v187;
    uint8_t local_9a88[44];
    uint8_t local_9a5c[68];
    uint128_t local_9a18;
    uint128_t local_9a08;
    uint8_t local_99f8[40];
    uint8_t local_99c8[40];
    uint8_t local_9998[40];
    uint8_t local_9970[1224];
    uint8_t local_94a8[80];
    uint8_t local_9458[8];
    uint8_t local_9450[1085];
    uint8_t local_9008[400];
    uint8_t local_8e78[17424];

    __chkstk();
    v1 = (struct s_14242a590_32 *)a8;
    v2 = (struct s_14242a590_33 *)a7;
    v3 = a6;
    v4 = a5;
    *(uint32_u *)local_9a5c = a2;
    if (((a1 == 0) | (a2 == 0)) != 0) {
        return;
    }
    *(uint64_u *)&local_9a5c[36] = a3;
    *(uint64_u *)&local_9a5c[44] = v4;
    *(uint64_u *)&local_9a5c[52] = a4;
    *(uint64_u *)&local_9a5c[60] = v3;
    v5 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v5 & 0x10000ff) == 0) {
            v6 = *(uint32_u *)&g_14759a5e0;
            v7 = v5 == v6;
            *(uint32_u *)&g_14759a5e0 = v7 ? v5 | 0x1000000 : v6;
            if (v5 != v6) {
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                continue;
            }
            v8 = *(uint32_u *)g_149d275d0;
            v9 = v8 == 0;
            if (!v9) {
                v10 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
                v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & (v8 - 1);
                    v16 = (uint64_t)v15 * 0x94510;
                    v17 = *(uint128_t *)(g_149d275e0 + v16);
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)((void *)&g_149d275f0 + v16 + (uint64_t)v20 * 0x9450) != a1) goto continue_14242a77e;
                            v21 = (v15 << 4) | v20;
                            if (v21 == -1) goto break_b34;
                            v22 = (uint64_t)(v20 & 0xf) * 0x9450 + ((uint64_t)(v21 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                            v23 = (void *)(v22 + 64);
                            v24 = *(uint32_u *)v23;
                            if (v24 != 0) {
                                v25 = *(uint32_u *)local_9a5c;
                                v26 = (void *)(v22 + 80);
                                v27 = (uint8_t)v25 & 0x7f;
                                v28 = v25 >> 7;
                                for (;;) {
                                    v29 = v28 & (v24 - 1);
                                    v30 = v26 + (uint64_t)v29 * 0x4a10;
                                    v31 = *(uint128_t *)v30;
                                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v32 != 0) {
                                        v33 = (uint16_t)v32;
                                        do {
                                            v34 = ctz32(v33);
                                            if (*(uint32_u *)(v30 + 16 + (uint64_t)v34 * 1184) != v25) goto continue_14242a836;
                                            v35 = (v29 << 4) | v34;
                                            if (v35 == -1) goto break_b98;
                                            v36 = *(ptr_u *)&local_9a5c[36];
                                            v37 = (uint64_t)(v34 & 0xf) * 1184 + ((uint64_t)v26 + (uint64_t)(v35 >> 4) * 0x4a10);
                                            v38 = (void *)(v37 + 32);
                                            *(uint8_t *)v38 = 0;
                                            v39 = (void *)(v37 + 36);
                                            *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                                            *(uint64_u *)&local_99c8[32] = v1->f0x20_64;
                                            *(v256_u *)local_99c8 = *(v256_u *)v1;
                                            sub_14242b6b0(v38, v36, local_99c8);
                                            v40 = *(uint8_t *)(v37 + 33);
                                            sub_140465670(&g_14759a5e0);
                                            if (v40 != 0) {
                                                sub_14242bfd0(v1, v36);
                                                return;
                                            }
                                            return;
                                        continue_14242a836:
                                            v41 = (v33 - 1) & v33;
                                            v33 = v41;
                                        } while (v33 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                                    v28 = v29 + 1;
                                }
                            }
                        break_b98:
                            if (*(uint32_u *)(v22 + 68) == v24 * 1392 / 100) {
                                sub_140465670(&g_14759a5e0); return;
                            }
                            *(uint16_u *)local_94a8 = 0;
                            *(uint32_u *)&local_94a8[4] = 0;
                            *(v256_u *)&local_94a8[32] = v256(0, 0, 0, 0);
                            *(v256_u *)&local_94a8[16] = v256(0, 0, 0, 0);
                            *(uint64_u *)&local_94a8[48] = 0xffffffff00000000;
                            *(uint16_u *)&local_94a8[56] = 0xffff;
                            *(uint64_u *)local_9458 = 12;
                            *(uint64_u *)&local_9450[1056] = 0x1ffff0001ffff;
                            *(uint64_u *)&local_9450[1064] = 0;
                            sub_14242b7f0(v23, local_9998, local_9a5c);
                            v42 = *(uint32_u *)&local_9998[12];
                            if (*(uint8_t *)&local_9998[16] == 0) {
                                v43 = v42;
                                goto L_b108;
                            }
                            v44 = v42 & 0xf;
                            v45 = *(ptr_u *)local_9998;
                            v46 = *(uint32_u *)local_9a5c;
                            *(ptr_u *)&local_9a5c[12] = v2;
                            v47 = v42 >> 4;
                            v48 = v44 * 1184;
                            v49 = v47 * 0x4a10;
                            v50 = v48 + ((uint64_t)v45 + v49);
                            v51 = (struct s_14242a590_34 *)(v50 + 32);
                            *(uint32_u *)(v50 + 16) = v46;
                            v52 = *(v256_u *)local_94a8;
                            v53 = *(v256_u *)&local_94a8[48];
                            *(v256_u *)(v50 + 64) = *(v256_u *)&local_94a8[32];
                            *(v256_u *)v51 = v52;
                            *(v256_u *)(v50 + 80) = v53;
                            v54 = (void *)(v50 + 112);
                            *(uint64_u *)v54 = 12;
                            v55 = *(uint32_u *)&local_9458[4];
                            if (v55 == 0) {
                                v56 = (uint64_t)&local_9450[1056];
                                goto L_b107;
                            }
                            *(ptr_u *)&local_9a5c[4] = v1;
                            if (v55 > 12) {
                                *(uint32_u *)v54 = v55;
                            }
                            v57 = 0;
                            v58 = v55;
                            v59 = (uint64_t)local_9458 + (uint64_t)v55 * 88 + 8;
                            for (;;) {
                                v60 = *(ptr_u *)(local_9a88 + v57 + 1592);
                                v61 = (uint64_t)v45 + (v49 + v48) + 120 + v57;
                                *(ptr_u *)v61 = v60;
                                if (v60 != NULL) {
                                    v62 = (struct s_14242a590_38 *)v60->f0x30_64;
                                    *(uint64_u *)&local_9a5c[28] = v58;
                                    *(uint64_u *)&local_9a5c[20] = v59;
                                    sub_144e4e0f0(v62->f0x10_64);
                                    v59 = *(uint64_u *)&local_9a5c[20];
                                    v58 = *(uint64_u *)&local_9a5c[28];
                                }
                                v63 = (uint64_t)local_9450 + v57;
                                *(uint32_u *)(v61 + 40) = *(uint32_u *)(v63 + 40);
                                *(v256_u *)(v61 + 8) = *(v256_u *)(v63 + 8);
                                *(v256_u *)(v61 + 48) = *(v256_u *)(v63 + 48);
                                *(uint64_u *)(v61 + 80) = *(uint64_u *)(v63 + 80);
                                if (v63 + 88 == v59) {
                                    v56 = (uint64_t)&local_9450[1056];
                                    goto L_b106;
                                }
                                v57 = v57 + 88;
                            }
                        continue_14242a77e:
                            v64 = (v19 - 1) & v19;
                            v19 = v64;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            }
        break_b34:
            v65 = v8 * 1392 / 100;
            if (*(uint32_u *)&g_149d275d4 == v65) {
                sub_140465670(&g_14759a5e0); return;
            }
            *(ptr_u *)&local_9a5c[12] = v2;
            *(ptr_u *)&local_9a5c[4] = v1;
            *(uint8_t *)local_94a8 = 0;
            *(uint64_u *)&local_94a8[16] = 2;
            v66 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            *(uint64_u *)&local_94a8[32] = 0x8080808080808080;
            *(uint64_u *)&local_94a8[40] = 0x8080808080808080;
            *(uint64_u *)&local_8e78[17408] = 0x8080808080808080;
            *(uint64_u *)&local_8e78[17416] = 0x8080808080808080;
            v67 = ((v66 >> 13) ^ v66) * 0xc2b2ae35;
            v68 = (v67 >> 16) ^ v67;
            v69 = (uint8_t)v68 & 0x7f;
            if (v9) {
                __trap("bp");
            }
            v70 = v68 >> 7;
            for (;;) {
                v71 = v70 & (v8 - 1);
                v72 = (uint64_t)v71 * 0x94510;
                v73 = v72 + (uint64_t)g_149d275e0;
                v74 = *(uint128_t *)v73;
                v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16((uint128_t)v69, (uint128_t)v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v75 != 0) {
                    v76 = (uint16_t)v75;
                    for (;;) {
                        v77 = ctz32(v76);
                        if (*(uint32_u *)((void *)&g_149d275f0 + v72 + (uint64_t)v77 * 0x9450) == a1) {
                            v78 = v8 << 4;
                            v79 = v77 | (v71 << 4);
                            if (v79 == v78) {
                                v80 = v78;
                            } else {
                                v81 = v79;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_149d275d0 + (uint64_t)(v81 >> 4) * 0x94510 + (v81 & 0xf) + 16))) {
                                        v80 = v81;
                                        goto L_b165;
                                    }
                                    v82 = v81 + 1;
                                    v81 = v82;
                                } while (v78 != v81);
                                v80 = v78;
                            }
                        L_b165:
                            v1 = *(ptr_u *)&local_9a5c[4];
                            v2 = *(ptr_u *)&local_9a5c[12];
                            goto break_b53;
                        }
                        v83 = (v76 - 1) & v76;
                        if (v83 == 0) break;
                        v76 = v83;
                    }
                }
                v84 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                if (v84 == 0) goto continue_14242a922;
                v85 = *(uint32_u *)&g_149d275d4;
                if (v85 == v65) {
                    __trap("bp");
                }
                v86 = ctz32(v84);
                v87 = v8 << 4;
                v88 = (v71 << 4) | v86;
                *(uint8_t *)(v73 + v86) = v69;
                *(uint32_u *)&g_149d275d4 = v85 + 1;
                if (v88 == v87) {
                    v80 = v87;
                    v1 = *(ptr_u *)&local_9a5c[4];
                    v2 = *(ptr_u *)&local_9a5c[12];
                } else {
                    v1 = *(ptr_u *)&local_9a5c[4];
                    v2 = *(ptr_u *)&local_9a5c[12];
                    v89 = v88;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149d275d0 + (uint64_t)(v89 >> 4) * 0x94510 + (v89 & 0xf) + 16))) {
                            v80 = v89;
                            goto L_b52;
                        }
                        v90 = v89 + 1;
                        v89 = v90;
                    } while (v87 != v89);
                    v80 = v87;
                }
            L_b52:
                *(uint64_u *)&local_94a8[16] = 2;
                *(uint64_u *)&local_94a8[32] = 0x8080808080808080;
                *(uint64_u *)&local_94a8[40] = 0x8080808080808080;
                *(uint64_u *)&local_8e78[17408] = 0x8080808080808080;
                *(uint64_u *)&local_8e78[17416] = 0x8080808080808080;
                v91 = (uint64_t)(v80 & 0xf) * 0x9450 + ((uint64_t)(v80 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                *(uint32_u *)(v91 + 32) = a1;
                *(uint8_t *)(v91 + 48) = 0;
                *(uint64_u *)(v91 + 64) = 2;
                *(uint64_u *)(v91 + 80) = 0x8080808080808080;
                *(uint64_u *)((void *)(v91 + 80) + 8) = 0x8080808080808080;
                *(uint64_u *)(v91 + 0x4a60) = 0x8080808080808080;
                *(uint64_u *)((void *)(v91 + 0x4a60) + 8) = 0x8080808080808080;
                break;
            continue_14242a922:
                v70 = v71 + 1;
            }
        break_b53:
            v92 = 0;
            do {
                v93 = (uint64_t)local_9a88 + v92;
                v94 = v93 + 1536;
                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                    *(uint8_t *)v94 = 128;
                    sub_141f70110(v93 + 1568);
                }
                v95 = v93 + 1537;
                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                    *(uint8_t *)v95 = 128;
                    sub_141f70110(v93 + 2752);
                }
                v96 = v93 + 1538;
                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                    *(uint8_t *)v96 = 128;
                    sub_141f70110(v93 + 3936);
                }
                v97 = v93 + 1539;
                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                    *(uint8_t *)v97 = 128;
                    sub_141f70110(v93 + 5120);
                }
                v98 = v93 + 1540;
                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                    *(uint8_t *)v98 = 128;
                    sub_141f70110(v93 + 6304);
                }
                v99 = v93 + 1541;
                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                    *(uint8_t *)v99 = 128;
                    sub_141f70110(v93 + 7488);
                }
                v100 = v93 + 1542;
                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                    *(uint8_t *)v100 = 128;
                    sub_141f70110(v93 + 8672);
                }
                v101 = v93 + 1543;
                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                    *(uint8_t *)v101 = 128;
                    sub_141f70110(v93 + 9856);
                }
                v102 = v93 + 1544;
                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                    *(uint8_t *)v102 = 128;
                    sub_141f70110(v93 + 0x2b20);
                }
                v103 = v93 + 1545;
                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                    *(uint8_t *)v103 = 128;
                    sub_141f70110(v93 + 0x2fc0);
                }
                v104 = v93 + 1546;
                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                    *(uint8_t *)v104 = 128;
                    sub_141f70110(v93 + 0x3460);
                }
                v105 = v93 + 1547;
                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                    *(uint8_t *)v105 = 128;
                    sub_141f70110(v93 + 0x3900);
                }
                v106 = v93 + 1548;
                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                    *(uint8_t *)v106 = 128;
                    sub_141f70110(v93 + 0x3da0);
                }
                v107 = v93 + 1549;
                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                    *(uint8_t *)v107 = 128;
                    sub_141f70110(v93 + 0x4240);
                }
                v108 = v93 + 1550;
                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                    *(uint8_t *)v108 = 128;
                    sub_141f70110(v93 + 0x46e0);
                }
                v109 = v93 + 1551;
                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                    *(uint8_t *)v109 = 128;
                    sub_141f70110(v93 + 0x4b80);
                }
                v92 = v92 + 0x4a10;
            } while (v92 != 0x9420);
            *(uint16_u *)local_94a8 = 0;
            *(uint32_u *)&local_94a8[4] = 0;
            *(v256_u *)&local_94a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)&local_94a8[16] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_94a8[48] = 0xffffffff00000000;
            *(uint16_u *)&local_94a8[56] = 0xffff;
            *(uint64_u *)local_9458 = 12;
            *(uint64_u *)&local_9450[1056] = 0x1ffff0001ffff;
            *(uint64_u *)&local_9450[1064] = 0;
            sub_14242b7f0(g_149d275d0 + (uint64_t)(v80 >> 4) * 0x94510 + (uint64_t)(v80 & 0xf) * 0x9450 + 64, local_9998, local_9a5c);
            v110 = *(uint32_u *)&local_9998[12];
            if (*(uint8_t *)&local_9998[16] != 0) {
                v44 = v110 & 0xf;
                v45 = *(ptr_u *)local_9998;
                v47 = v110 >> 4;
                v111 = v44 * 1184;
                v112 = v47 * 0x4a10;
                v113 = v111 + ((uint64_t)v45 + v112);
                v51 = (struct s_14242a590_34 *)(v113 + 32);
                *(uint32_u *)(v113 + 16) = *(uint32_u *)local_9a5c;
                v114 = *(v256_u *)local_94a8;
                v115 = *(v256_u *)&local_94a8[48];
                *(v256_u *)(v113 + 64) = *(v256_u *)&local_94a8[32];
                *(v256_u *)v51 = v114;
                *(v256_u *)(v113 + 80) = v115;
                v116 = (void *)(v113 + 112);
                *(uint64_u *)v116 = 12;
                v117 = *(uint32_u *)&local_9458[4];
                if (v117 == 0) {
                    v56 = (uint64_t)&local_9450[1056];
                } else {
                    if (v117 > 12) {
                        *(uint32_u *)v116 = v117;
                    }
                    v118 = 0;
                    v58 = v117;
                    v119 = (uint64_t)local_9458 + (uint64_t)v117 * 88 + 8;
                    do {
                        v120 = *(ptr_u *)(local_9a88 + v118 + 1592);
                        v121 = (uint64_t)v45 + (v112 + v111) + 120 + v118;
                        *(ptr_u *)v121 = v120;
                        if (v120 != NULL) {
                            v122 = (struct s_14242a590_36 *)v120->f0x30_64;
                            *(uint64_u *)&local_9a5c[28] = v58;
                            *(uint64_u *)&local_9a5c[20] = v119;
                            sub_144e4e0f0(v122->f0x10_64);
                            v119 = *(uint64_u *)&local_9a5c[20];
                            v58 = *(uint64_u *)&local_9a5c[28];
                        }
                        v123 = (uint64_t)local_9450 + v118;
                        *(uint32_u *)(v121 + 40) = *(uint32_u *)(v123 + 40);
                        *(v256_u *)(v121 + 8) = *(v256_u *)(v123 + 8);
                        *(v256_u *)(v121 + 48) = *(v256_u *)(v123 + 48);
                        *(uint64_u *)(v121 + 80) = *(uint64_u *)(v123 + 80);
                        v118 = v118 + 88;
                    } while (v123 + 88 != v119);
                    v56 = (uint64_t)&local_9450[1056];
                L_b106:
                    v1 = *(ptr_u *)&local_9a5c[4];
                    v51->f0x54_32 = v58;
                }
            L_b107:
                *(uint128_u *)((void *)v51 + 1144) = *(uint128_u *)v56;
                v2 = *(ptr_u *)&local_9a5c[12];
                goto L_b109;
            }
            v43 = v110;
        L_b108:
            v47 = v43 >> 4;
            v44 = v43 & 0xf;
            v45 = *(ptr_u *)local_9998;
        L_b109:
            sub_141f70110(local_94a8);
            v124 = v44 * 1184 + (v47 * 0x4a10 + (uint64_t)v45);
            sub_140465670(&g_14759a5e0);
            v125 = (void *)(v124 + 36);
            *(uint32_u *)v125 = *(uint32_u *)v125 + 1;
            v126 = *(ptr_u *)&local_9a5c[60];
            v36 = *(ptr_u *)&local_9a5c[36];
            if (v126 == NULL) {
                v127 = 0x1ffff;
            } else {
                v128 = v126->f0x30_8;
                v129 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v128 << 3));
                v130 = (uint32_t)(((uint64_t)v126 - v129->f0x0_64) / v129->f0x8_32) & 0x1ffff;
                v127 = (((uint32_t)v128 & 0x1f) << 17) | v130 | ((*(uint32_u *)(v129->f0x28_64 + ((uint64_t)v130 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)(v124 + 1180) = v127;
            *(uint64_u *)&local_99f8[32] = v1->f0x20_64;
            *(v256_u *)local_99f8 = *(v256_u *)v1;
            sub_14242b6b0(v124 + 32, v36, local_99f8);
            if (v2 != NULL) {
                v131 = v2->f0x30_8;
                v132 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v131 << 3));
                v133 = (uint32_t)(((uint64_t)v2 - v132->f0x0_64) / v132->f0x8_32) & 0x1ffff;
                *(uint32_u *)(v124 + 1176) = (((uint32_t)v131 & 0x1f) << 17) | v133 | ((*(uint32_u *)(v132->f0x28_64 + ((uint64_t)v133 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)(v124 + 33) = 1;
                sub_14242bfd0(v1, v36);
                return;
            }
            v134 = *(uint32_u *)&g_14759a5c8;
            for (;;) {
                if ((v134 & 0x10000ff) == 0) {
                    v135 = *(uint32_u *)&g_14759a5c8;
                    v136 = v134 == v135;
                    *(uint32_u *)&g_14759a5c8 = v136 ? v134 | 0x1000000 : v135;
                    if (v134 != v135) {
                        v134 = v136 ? (uint64_t)v134 : (uint64_t)v135;
                        continue;
                    }
                    v137 = (uint32_t)sub_14242bed0();
                    if (v137 == -1) {
                        sub_140465670(&g_14759a5c8);
                        return;
                    }
                    v138 = (int64_t)v137 * 40;
                    v139 = v138 + (uint64_t)g_149dbbaf0;
                    *(uint64_u *)(v124 + 1184) = v139;
                    *(uint32_u *)&local_9008[368] = 0;
                    *(uint128_u *)&local_9008[376] = 0;
                    *(ptr_u *)&local_9008[392] = local_8e78;
                    *(uint32_u *)&local_9008[384] = 6;
                    *(uint64_u *)&local_8e78[48] = 128;
                    *(uint32_u *)&local_8e78[568] = 0;
                    sub_1451ae520(local_9998);
                    if (*(uint8_t *)(*(uint64_u *)local_9998 + 30) != 3) {
                        memcpy(local_94a8, local_9998, 1264);
                    } else {
                        v140 = *(uint32_u *)&local_9998[36];
                        *(v256_u *)local_94a8 = *(v256_u *)local_9998;
                        *(uint64_u *)&local_94a8[32] = 256;
                        if (v140 != 0) {
                            if (v140 >= 257) {
                                *(uint32_u *)&local_94a8[32] = v140;
                            }
                            memcpy(&local_94a8[40], local_9970, (uint64_t)v140 << 2);
                            *(uint32_u *)&local_94a8[36] = v140;
                        }
                        v141 = *(v256_u *)&local_9970[1024];
                        v142 = *(v256_u *)&local_9970[1101];
                        v143 = *(v256_u *)&local_9970[1088];
                        *(v256_u *)&local_9450[1008] = *(v256_u *)&local_9970[1056];
                        v144 = *(v256_u *)&local_9970[1144];
                        *(v256_u *)&local_9450[1053] = v142;
                        *(v256_u *)&local_9450[1040] = v143;
                        *(v256_u *)&local_9450[976] = v141;
                        v145 = *(v256_u *)&local_9970[1176];
                        *(v256_u *)local_9008 = v144;
                        v146 = *(v256_u *)&local_9970[1192];
                        *(v256_u *)&local_9008[32] = v145;
                        *(v256_u *)&local_9008[48] = v146;
                    }
                    v147 = v138 + (uint64_t)g_149dbbb10;
                    v148 = *(uint32_u *)v147;
                    *(ptr_u *)local_94a8 = local_9008;
                    *(uint64_u *)&local_9008[376] = v139;
                    if (v148 == 3) {
                        sub_144e71130(*(uint32_u *)(g_149dbbb08 + v138));
                        *(uint16_u *)(g_149dbbb0e + v138) = 0;
                        *(uint32_u *)v147 = 0;
                        v149 = *(ptr_u *)v139;
                        if (v149 == NULL) goto L_b159;
                        v150 = v138 + (uint64_t)g_149dbbb0c;
                        memset(v149, 0, (uint32_t)*(uint16_u *)v150 << 6);
                        if (*(uint16_u *)v150 != 0) {
                            v151 = 0;
                            v152 = 42;
                            do {
                                v151 = v151 + 1;
                                v153 = *(uint64_u *)v139 + v152;
                                *(uint64_u *)(v153 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v153 = 0;
                                *(uint16_u *)(v153 - 2) = 0xffff;
                                v152 = v152 + 64;
                            } while (v151 < *(uint16_u *)v150);
                        }
                    }
                    v154 = *(uint64_u *)v139;
                    if (v154 == 0) {
                    L_b159:
                        sub_144ec6720();
                        v155 = *(uint16_u *)(g_149dbbb0c + v138);
                        v156 = (uint32_t)v155 << 6;
                        v157 = (struct s_14242a590_44 *)sub_144f97130(v156);
                        if (v155 != 0 && v157 != NULL) {
                            v158 = v157;
                            do {
                                *(v256_u *)((void *)v158 + 16) = v256(0, 0, 0, 0);
                                *(v256_u *)v158 = v256(0, 0, 0, 0);
                                v158->f0x20_64 = 0xffffffff00000000;
                                v158->f0x28_16 = 0xffff;
                                v158 = (void *)v158 + 64;
                            } while ((uint64_t)v158 != (uint64_t)v157 + v156);
                        }
                        *(ptr_u *)v139 = v157;
                        sub_144ec6670();
                        *(uint8_t *)(g_149dbbb14 + v138) = 1;
                        v154 = *(uint64_u *)v139;
                    }
                    sub_144f65500(*(uint64_u *)local_94a8, v154, *(uint16_u *)(g_149dbbb0c + v138), 0);
                    v159 = *(ptr_u *)&local_9a5c[44];
                    v160 = *(ptr_u *)&local_9a5c[52];
                    *(uint64_u *)(*(uint64_u *)local_94a8 + 16) = v139;
                    v161 = *(uint128_t *)v160;
                    v162 = *(uint128_t *)v159;
                    v163 = (void *)sub_144febb80(local_94a8);
                    local_9a18 = v162;
                    local_9a08 = v161;
                    sub_1451ae4b0(v163, &local_9a08, &local_9a18);
                    sub_144f64030(local_94a8, v126, 0);
                    sub_1400d0610(local_94a8, 1);
                    *(uint64_u *)&local_8e78[48] = 128;
                    *(uint32_u *)&local_9008[388] = 0;
                    v164 = *(uint64_u *)&local_9008[392];
                    if ((uint64_t)local_8e78 != v164 && v164 != 0) {
                        sub_144d9c130(v164);
                    }
                    *(uint32_u *)&local_9008[384] = 6;
                    *(uint64_u *)&local_9008[392] = 0;
                    sub_144f67c80(local_94a8);
                    sub_140465670(&g_14759a5c8);
                    return;
                }
                v165 = v134;
                v166 = *(uint32_u *)&g_14759a5c8;
                v167 = v134 == v166;
                *(uint32_u *)&g_14759a5c8 = v167 ? v134 + 0x10000 : v166;
                if (v134 != v166) {
                    v134 = v167 ? v165 : (uint64_t)v166;
                    continue;
                }
                v168 = ((uint32_t)*(uint64_u *)&g_14759a5d8 >> 7) & 0xffffff;
                v169 = *(uint64_u *)&g_14759a5d8;
                v170 = v168;
                while (v170 != 0) {
                    if (v169 < 4294967296) {
                        pause();
                        v169 = *(uint64_u *)&g_14759a5d8;
                    } else {
                        v171 = *(uint64_u *)&g_14759a5d8;
                        v172 = v169 == v171;
                        *(uint64_u *)&g_14759a5d8 = v172 ? v169 + -4294967296 : v171;
                        v173 = v172 ? v169 : v171;
                        if (v169 == v173) goto L_b131;
                        v169 = v173;
                    }
                    v170 = v170 - 1;
                }
                v174 = *(uint64_u *)&g_14759a5d8;
                do {
                    *(uint64_u *)local_94a8 = v174;
                    for (; v174 <= 4294967295; v174 = *(uint64_u *)local_94a8) {
                        if ((uint8_t)sub_140006180(&g_14759a5d8, 1, local_94a8) != 0) goto L_b131;
                    }
                    v175 = *(uint64_u *)&g_14759a5d8;
                    v176 = v174 == v175;
                    *(uint64_u *)&g_14759a5d8 = v176 ? v174 + -4294967296 : v175;
                    v174 = v176 ? v174 : v175;
                } while (*(uint64_u *)local_94a8 != (uint64_t)v174);
            L_b131:
                v134 = v165;
            }
        } else {
            v177 = v5;
            v178 = *(uint32_u *)&g_14759a5e0;
            v179 = v5 == v178;
            *(uint32_u *)&g_14759a5e0 = v179 ? v5 + 0x10000 : v178;
            if (v5 != v178) {
                v5 = v179 ? v177 : (uint64_t)v178;
                continue;
            }
            v180 = ((uint32_t)*(uint64_u *)&g_14759a5f0 >> 7) & 0xffffff;
            v181 = *(uint64_u *)&g_14759a5f0;
            v182 = v180;
            while (v182 != 0) {
                if (v181 < 4294967296) {
                    pause();
                    v181 = *(uint64_u *)&g_14759a5f0;
                } else {
                    v183 = *(uint64_u *)&g_14759a5f0;
                    v184 = v181 == v183;
                    *(uint64_u *)&g_14759a5f0 = v184 ? v181 + -4294967296 : v183;
                    v185 = v184 ? v181 : v183;
                    if (v181 == v185) goto L_b17;
                    v181 = v185;
                }
                v182 = v182 - 1;
            }
            v186 = *(uint64_u *)&g_14759a5f0;
            do {
                *(uint64_u *)local_94a8 = v186;
                for (; v186 <= 4294967295; v186 = *(uint64_u *)local_94a8) {
                    if ((uint8_t)sub_140006180(&g_14759a5f0, 1, local_94a8) != 0) goto L_b17;
                }
                v187 = *(uint64_u *)&g_14759a5f0;
                v188 = v186 == v187;
                *(uint64_u *)&g_14759a5f0 = v188 ? v186 + -4294967296 : v187;
                v186 = v188 ? v186 : v187;
            } while (*(uint64_u *)local_94a8 != (uint64_t)v186);
        L_b17:
            v5 = v177;
        }
    }
}

void sub_14242b6b0(struct s_14242b6b0_0 *a1, struct s_14242b6b0_1 *a2, struct s_14242b6b0_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3;
    void *v4;
    struct s_14242b6b0_32 *v5;
    struct s_14242b6b0_33 *v6, *v7;

    if (a2 == NULL) {
        return;
    }
    v1 = sub_14242c890((void *)a1 + 80);
    v2 = a1->f0x50_32;
    v3 = a1->f0x54_32;
    if ((((uint32_t)v1 >= v3) & (v3 == v2)) != 0) {
        return;
    }
    v4 = (void *)a1 + 88;
    if (v3 != v2) {
        a1->f0x54_32 = v3 + 1;
        v5 = v4 + (uint64_t)v3 * 88;
        *(uint128_u *)v5 = 0;
        *(uint32_u *)((void *)v5 + 16) = 0;
        *(uint64_u *)((void *)v5 + 20) = 0x3f80000080000000;
        *(uint64_u *)&v5->f0x1c_32 = 0;
        *(uint64_u *)((void *)v5 + 33) = 0;
        *(uint16_u *)&v5->f0x29_8 = 0xffff;
        v5->f0x2b_8 = 255;
        sub_144e72fd0((void *)v5 + 48);
    } else {
        v5 = v4 + (uint64_t)(uint32_t)v1 * 88;
    }
    v6 = (struct s_14242b6b0_33 *)a2->f0x0_64;
    v7 = (struct s_14242b6b0_33 *)v5->f0x0_64;
    if (v7 != v6) {
        if (v6 != NULL) {
            sub_144e4e0f0(*(uint64_u *)(v6->f0x30_64 + 16));
            v7 = (struct s_14242b6b0_33 *)v5->f0x0_64;
        }
        if (v7 != NULL) {
            sub_144dd1d70(v7->f0x30_64);
        }
        v5->f0x0_64 = (uint64_t)v6;
    }
    v5->f0x1c_32 = a2->f0x1c_32;
    v5->f0x20_32 = a2->f0x20_32;
    v5->f0x28_8 = a2->f0x28_8;
    v5->f0x24_32 = a2->f0x24_32;
    v5->f0x29_8 = a2->f0x29_8;
    v5->f0x2a_8 = a2->f0x2a_8;
    v5->f0x2b_8 = a2->f0x2b_8;
    *(uint128_u *)((void *)v5 + 8) = *(uint128_u *)((void *)a2 + 8);
    v5->f0x18_32 = a2->f0x18_32;
    *(v256_u *)((void *)v5 + 48) = *(v256_u *)a3;
    v5->f0x50_64 = a3->f0x20_64;
    return;
}

void sub_14242b7f0(struct s_14242b7f0_0 *a1, struct s_14242b7f0_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v4;
    uint128_t v8;

    v1 = (void *)a1 + 16;
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        __trap("bp");
    }
    v3 = *(uint32_u *)a3;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v1 + (uint64_t)v6 * 0x4a10;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 1184) != v3) goto continue_14242b89a;
                v12 = v2 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 0x4a10 + (v15 & 0xf)))) {
                            v14 = v15;
                            goto L_b16;
                        }
                        v16 = v15 + 1;
                        v15 = v16;
                    } while (v12 != v15);
                    v14 = v12;
                }
            L_b16:
                a2->f0x8_32 = v12;
                a2->f0xc_32 = v14;
                a2->f0x10_8 = 0;
                a2->f0x0_64 = (uint64_t)v1;
                return;
            continue_14242b89a:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_14242b8af;
        v19 = a1->f0x4_32;
        if (v19 == v2 * 1392 / 100) {
            __trap("bp");
        }
        v20 = ctz32(v18);
        v21 = v2 << 4;
        *(uint8_t *)(v7 + v20) = v4;
        v22 = (v6 << 4) | v20;
        a1->f0x4_32 = v19 + 1;
        if (v22 == v21) {
            v23 = v21;
        } else {
            v24 = v22;
            do {
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v24 >> 4) * 0x4a10 + (v24 & 0xf)))) {
                    v23 = v24;
                    goto L_b24;
                }
                v25 = v24 + 1;
                v24 = v25;
            } while (v21 != v24);
            v23 = v21;
        }
    L_b24:
        a2->f0x0_64 = (uint64_t)v1;
        a2->f0x8_32 = v21;
        a2->f0xc_32 = v23;
        a2->f0x10_8 = 1;
        break;
    continue_14242b8af:
        v5 = v6 + 1;
    }
    return;
}

void sub_14242bc60(struct s_14242bc60_0 *a1, void *a2)
{
    uint32_t v1, v9, v10, v11, v16, v23;
    void *v2, *v3, *v5, *v6, *v8, *v19, *v22, *v25, *v28;
    uint64_t v4, v7, v12, v13, v14, v17, v18, v24, v27;
    uint128_t v15;
    v256_t v20, v21;
    struct s_14242bc60_32 *v26;

    v1 = *(uint32_u *)a2;
    if (v1 != 0) {
        v2 = a2 + 16;
        v3 = a2;
        do {
            v4 = 0;
            v5 = v3;
            do {
                v6 = v2 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b4;
                v7 = (uint64_t)v2 + 16 + v4 * 1184;
                v8 = (void *)(v7 + 16);
                v9 = *(uint32_u *)v7;
                v10 = a1->f0x0_32;
                v11 = (v10 - 1) & (v9 >> 7);
                v12 = v10;
                do {
                    v13 = (uint64_t)v11 * 0x4a10;
                    v14 = (uint64_t)a1 + 16 + v13;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v16 == 0) goto continue_b16;
                    v17 = ctz32(v16);
                    *(uint8_t *)(v14 + v17) = (uint8_t)v9 & 0x7f;
                    v18 = v17 * 1184;
                    v19 = (void *)(v14 + v18);
                    *(uint32_u *)(v19 + 16) = *(uint32_u *)v7;
                    v20 = *(v256_u *)v8;
                    v21 = *(v256_u *)(v7 + 64);
                    *(v256_u *)(v19 + 64) = *(v256_u *)(v7 + 48);
                    *(v256_u *)(v19 + 32) = v20;
                    *(v256_u *)(v19 + 80) = v21;
                    v22 = v19 + 112;
                    *(uint64_u *)v22 = 12;
                    v23 = *(uint32_u *)(v7 + 100);
                    if (v23 != 0) {
                        if (v23 > 12) {
                            *(uint32_u *)v22 = v23;
                        }
                        v24 = 136;
                        do {
                            v25 = v5 + v24;
                            v26 = *(ptr_u *)v25;
                            v27 = v13 + (uint64_t)a1 + v18 + v24;
                            *(ptr_u *)v27 = v26;
                            if (v26 != NULL) {
                                sub_144e4e0f0(*(uint64_u *)(v26->f0x30_64 + 16));
                            }
                            *(uint32_u *)(v27 + 40) = *(uint32_u *)(v25 + 40);
                            *(v256_u *)(v27 + 8) = *(v256_u *)(v25 + 8);
                            *(v256_u *)(v27 + 48) = *(v256_u *)(v25 + 48);
                            *(uint64_u *)(v27 + 80) = *(uint64_u *)(v25 + 80);
                            v24 = v24 + 88;
                        } while ((uint64_t)v25 + 88 != (uint64_t)v23 * 88 + (v7 + 104));
                        *(uint32_u *)(v19 + 116) = v23;
                    }
                    *(uint128_u *)(v19 + 1176) = *(uint128_u *)(v7 + 1160);
                    *(uint8_t *)v6 = 128;
                    sub_141f70110(v8);
                    v12 = a1->f0x0_32;
                continue_b16:
                    v11 = (uint32_t)(v12 - 1) & (v11 + 1);
                } while ((uint16_t)v16 == 0);
            continue_b4:
                v4 = v4 + 1;
                v5 = v5 + 1184;
            } while (v4 != 16);
            v2 = v2 + 0x4a10;
            v3 = v3 + 0x4a10;
        } while ((uint64_t)v2 != (uint64_t)a2 + (uint64_t)v1 * 0x4a10 + 16);
    }
    v28 = a2 + 4;
    a1->f0x4_32 = *(uint32_u *)v28;
    *(uint32_u *)v28 = 0;
    return;
}

int32_t sub_14242bed0(void)
{
    if (*(uint32_u *)&g_149dbbb10 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_149dbbb38 == 0) {
        return 1;
    }
    if (*(uint32_u *)&g_149dbbb60 == 0) {
        return 2;
    }
    if (*(uint32_u *)&g_149dbbb88 == 0) {
        return 3;
    }
    if (*(uint32_u *)&g_149dbbbb0 == 0) {
        return 4;
    }
    if (*(uint32_u *)&g_149dbbbd8 == 0) {
        return 5;
    }
    if (*(uint32_u *)&g_149dbbc00 == 0) {
        return 6;
    }
    if (*(uint32_u *)&g_149dbbc28 == 0) {
        return 7;
    }
    if (*(uint32_u *)&g_149dbbc50 == 0) {
        return 8;
    }
    if (*(uint32_u *)&g_149dbbc78 == 0) {
        return 9;
    }
    if (*(uint32_u *)&g_149dbbca0 == 0) {
        return 10;
    }
    if (*(uint32_u *)&g_149dbbcc8 == 0) {
        return 11;
    }
    if (*(uint32_u *)&g_149dbbcf0 == 0) {
        return 12;
    }
    if (*(uint32_u *)&g_149dbbd18 == 0) {
        return 13;
    }
    if (*(uint32_u *)&g_149dbbd40 == 0) {
        return 14;
    }
    return (uint32_t)-(int32_t)(*(uint32_u *)&g_149dbbd68 != 0) | 0xf;
}

void sub_14242bfd0(struct s_14242bfd0_0 *a1, struct s_1404ed450_1 *a2)
{
    uint8_t local_40[36];

    sub_144e72fd0(local_40);
    if (a1->f0x0_64 == *(uint64_u *)local_40) {
        if (a1->f0x8_64 == *(uint64_u *)&local_40[8]) {
            if (a1->f0x18_64 == *(uint64_u *)&local_40[24]) {
                if (a1->f0x20_32 != 5) {
                    return;
                }
                if (*(uint32_u *)&local_40[32] != 5) {
                    sub_1452db2e0(a1, a2);
                    return;
                }
                return;
            }
        }
    }
    if (a1->f0x20_32 != 5) {
        return;
    }
    sub_1452db2e0(a1, a2);
    return;
}

void sub_14242c040(uint32_t a1)
{
    uint32_t v1, v16, v17, v18, v19, v20, v21, v26, v33, v35, v46, v54, v55, v56, v61, v68, v73;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v12, v14, v22, v23, v24, v27, v28, v29, v30, v31, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v49, v52, v57, v58, v59, v62, v63, v64, v67, v69, v72, v74;
    void *v9, *v10, *v11, *v13, *v15, *v32, *v34, *v47, *v48, *v50, *v51, *v53, *v70, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91;
    uint128_t v25, v60;
    v256_t v65, v66;
    struct s_14242c040_32 *v71;

    v1 = *(uint32_u *)&g_149d275d0;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_149d275d0 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_149d275e0 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_149d275e0 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 0x94510;
    } while ((v7 >> 4) * 0x94510 != v8);
    if (v1 == 0) {
        return;
    }
    v9 = (void *)g_149d275e0;
    v10 = (void *)&g_149d275d0;
    do {
        v11 = v10;
        v12 = 0;
        do {
            v13 = v9 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v13)) goto continue_b72;
            v14 = (uint64_t)v9 + 16 + v12 * 0x9450;
            v15 = (void *)(v14 + 48);
            v16 = *(uint32_u *)v14;
            v17 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
            v19 = (v18 >> 16) ^ v18;
            v20 = *(uint32_u *)&g_149d275d0;
            v21 = (v20 - 1) & (v19 >> 7);
            v22 = v20;
            do {
                v23 = (uint64_t)v21 * 0x94510;
                v24 = v23 + (uint64_t)g_149d275e0;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 == 0) goto continue_b71;
                v27 = ctz32(v26);
                *(uint8_t *)(v24 + v27) = (uint8_t)v19 & 0x7f;
                v28 = v27 * 0x9450;
                v29 = v24 + v28;
                *(uint32_u *)(v29 + 16) = *(uint32_u *)v14;
                *(uint8_t *)(v29 + 32) = *(uint8_t *)(v14 + 16);
                v30 = v29 + 48;
                *(uint64_u *)v30 = 2;
                v31 = v29 + 64;
                *(uint64_u *)v31 = 0x8080808080808080;
                *(uint64_u *)((void *)v31 + 8) = 0x8080808080808080;
                *(uint64_u *)(v29 + 0x4a50) = 0x8080808080808080;
                *(uint64_u *)((void *)(v29 + 0x4a50) + 8) = 0x8080808080808080;
                v32 = (void *)(v14 + 32);
                v33 = *(uint32_u *)v32;
                v34 = (void *)(v14 + 36);
                v35 = *(uint32_u *)v34;
                if ((((v33 & 0xfffffff) == 2) & (v35 != 0)) != 1) {
                    *(uint32_u *)v30 = v33;
                    *(uint32_u *)(v29 + 52) = v35;
                    *(uint64_u *)v32 = 2;
                    *(uint64_u *)v15 = 0x8080808080808080;
                    *(uint64_u *)(v15 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v14 + 0x4a40) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v14 + 0x4a40) + 8) = 0x8080808080808080;
                } else {
                    if (v35 < 14) {
                        v36 = 0x9420;
                    } else {
                        v37 = mulhi_u64((uint64_t)v35 * 100 + 86, 0x2f149902f149903) - 1;
                        v38 = (v37 >> 1) | v37;
                        v39 = (v38 >> 2) | v38;
                        v40 = (v39 >> 4) | v39;
                        v41 = (v40 >> 8) | v40;
                        v42 = (v41 >> 16) | v41;
                        v43 = (v42 >> 32) | v42;
                        if (v43 < 47) {
                            v36 = 0x9420;
                        } else {
                            v44 = v43 + 1;
                            *(uint32_u *)v30 = (uint32_t)(v44 >> 4);
                            v36 = (v44 >> 4) * 0x4a10;
                        }
                    }
                    v45 = 0;
                    do {
                        *(uint64_u *)(v31 + v45) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v31 + v45) + 8) = 0x8080808080808080;
                        v45 = v45 + 0x4a10;
                    } while (v36 != v45);
                    v46 = *(uint32_u *)v32;
                    if (v46 != 0) {
                        v47 = v15;
                        v48 = v11;
                        do {
                            v49 = 0;
                            v50 = v48;
                            do {
                                v51 = v47 + v49;
                                if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b18;
                                v52 = (uint64_t)v47 + 16 + v49 * 1184;
                                v53 = (void *)(v52 + 16);
                                v54 = *(uint32_u *)v52;
                                v55 = *(uint32_u *)v30;
                                v56 = (v55 - 1) & (v54 >> 7);
                                v57 = v55;
                                do {
                                    v58 = (uint64_t)v56 * 0x4a10;
                                    v59 = v31 + v58;
                                    v60 = *(uint128_t *)v59;
                                    v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v61 == 0) goto continue_b30;
                                    v62 = ctz32(v61);
                                    *(uint8_t *)(v59 + v62) = (uint8_t)v54 & 0x7f;
                                    v63 = v62 * 1184;
                                    v64 = v59 + v63;
                                    *(uint32_u *)(v64 + 16) = *(uint32_u *)v52;
                                    v65 = *(v256_u *)v53;
                                    v66 = *(v256_u *)(v52 + 64);
                                    *(v256_u *)(v64 + 64) = *(v256_u *)(v52 + 48);
                                    *(v256_u *)(v64 + 32) = v65;
                                    *(v256_u *)(v64 + 80) = v66;
                                    v67 = v64 + 112;
                                    *(uint64_u *)v67 = 12;
                                    v68 = *(uint32_u *)(v52 + 100);
                                    if (v68 != 0) {
                                        if (v68 > 12) {
                                            *(uint32_u *)v67 = v68;
                                        }
                                        v69 = 200;
                                        do {
                                            v70 = v50 + v69;
                                            v71 = *(ptr_u *)v70;
                                            v72 = v58 + v63 + (v23 + v28 + (uint64_t)&g_149d275d0) + v69;
                                            *(ptr_u *)v72 = v71;
                                            if (v71 != NULL) {
                                                sub_144e4e0f0(*(uint64_u *)(v71->f0x30_64 + 16));
                                            }
                                            *(uint32_u *)(v72 + 40) = *(uint32_u *)(v70 + 40);
                                            *(v256_u *)(v72 + 8) = *(v256_u *)(v70 + 8);
                                            *(v256_u *)(v72 + 48) = *(v256_u *)(v70 + 48);
                                            *(uint64_u *)(v72 + 80) = *(uint64_u *)(v70 + 80);
                                            v69 = v69 + 88;
                                        } while ((uint64_t)v70 + 88 != (uint64_t)v68 * 88 + (v52 + 104));
                                        *(uint32_u *)(v64 + 116) = v68;
                                    }
                                    *(uint128_u *)(v64 + 1176) = *(uint128_u *)(v52 + 1160);
                                    *(uint8_t *)v51 = 128;
                                    sub_141f70110(v53);
                                    v57 = *(uint32_u *)v30;
                                continue_b30:
                                    v56 = (uint32_t)(v57 - 1) & (v56 + 1);
                                } while ((uint16_t)v61 == 0);
                            continue_b18:
                                v49 = v49 + 1;
                                v50 = v50 + 1184;
                            } while (v49 != 16);
                            v47 = v47 + 0x4a10;
                            v48 = v48 + 0x4a10;
                        } while ((uint64_t)v47 != (uint64_t)v46 * 0x4a10 + (uint64_t)v15);
                    }
                    *(uint32_u *)(v29 + 52) = *(uint32_u *)v34;
                    *(uint32_u *)v34 = 0;
                }
                *(uint8_t *)v13 = 128;
                v73 = *(uint32_u *)v32;
                if (v73 != 0) {
                    v74 = 0;
                    do {
                        v75 = v11 + v74;
                        v76 = v75 + 80;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                            sub_141f70110(v75 + 112);
                        }
                        v77 = v75 + 81;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                            sub_141f70110(v75 + 1296);
                        }
                        v78 = v75 + 82;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                            sub_141f70110(v75 + 2480);
                        }
                        v79 = v75 + 83;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                            sub_141f70110(v75 + 3664);
                        }
                        v80 = v75 + 84;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                            sub_141f70110(v75 + 4848);
                        }
                        v81 = v75 + 85;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                            sub_141f70110(v75 + 6032);
                        }
                        v82 = v75 + 86;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                            sub_141f70110(v75 + 7216);
                        }
                        v83 = v75 + 87;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                            sub_141f70110(v75 + 8400);
                        }
                        v84 = v75 + 88;
                        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                            *(uint8_t *)v84 = 128;
                            sub_141f70110(v75 + 9584);
                        }
                        v85 = v75 + 89;
                        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                            *(uint8_t *)v85 = 128;
                            sub_141f70110(v75 + 0x2a10);
                        }
                        v86 = v75 + 90;
                        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                            *(uint8_t *)v86 = 128;
                            sub_141f70110(v75 + 0x2eb0);
                        }
                        v87 = v75 + 91;
                        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                            *(uint8_t *)v87 = 128;
                            sub_141f70110(v75 + 0x3350);
                        }
                        v88 = v75 + 92;
                        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                            *(uint8_t *)v88 = 128;
                            sub_141f70110(v75 + 0x37f0);
                        }
                        v89 = v75 + 93;
                        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                            *(uint8_t *)v89 = 128;
                            sub_141f70110(v75 + 0x3c90);
                        }
                        v90 = v75 + 94;
                        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                            *(uint8_t *)v90 = 128;
                            sub_141f70110(v75 + 0x4130);
                        }
                        v91 = v75 + 95;
                        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                            *(uint8_t *)v91 = 128;
                            sub_141f70110(v75 + 0x45d0);
                        }
                        v74 = v74 + 0x4a10;
                    } while ((uint64_t)v73 * 0x4a10 != v74);
                }
                *(uint64_u *)v32 = 2;
                v22 = *(uint32_u *)&g_149d275d0;
            continue_b71:
                v21 = (uint32_t)(v22 - 1) & (v21 + 1);
            } while ((uint16_t)v26 == 0);
        continue_b72:
            v11 = v11 + 0x9450;
            v12 = v12 + 1;
        } while (v12 != 16);
        v9 = v9 + 0x94510;
        v10 = v10 + 0x94510;
    } while ((uint64_t)v9 != (uint64_t)v1 * 0x94510 + (uint64_t)g_149d275e0);
    return;
}

int32_t sub_14242c890(struct s_14242c890_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 8;
    v3 = v2;
    v4 = (uint64_t)v1 * 88;
    while (*(uint64_u *)v3 != 0) {
        if (v4 == 88) {
            return 0xffffffff;
        }
        v3 = v3 + 88;
        v4 = v4 - 88;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 3) * 0xba2e8ba3;
}
