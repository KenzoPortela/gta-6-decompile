#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ad680.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/1419aee50.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/1457f5d30.h"

void sub_1419ad680(struct s_1419ad680_0 *a1)
{
    uint16_t v1, v4, v12;
    uint64_t v2, v6, v7, v9, v13, v39, v40, v42, v68, v94, v95, v114, v115, v118, v127, v128, v130, v139,
        v140, v143, v145;
    uint32_t v3, v15, v17, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v43, v44, v45, v47, v48, v49, v52, v53, v54, v55, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v70, v72, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v97, v98, v99, v102, v103, v104, v105, v107, v108, v109, v110, v111,
        v112, v113, v117, v120, v121, v122, v123, v124, v125, v126, v129, v132, v133, v134, v135, v136,
        v137, v138, v142, v146, v147, v148, v149;
    struct s_1419ad680_32 *v5, *v8;
    void *v10, *v14, *v16, *v21, *v41, *v50, *v56, *v69, *v71, *v76, *v96, *v100, *v106, *v116, *v119,
        *v131, *v141, *v144;
    int32_t v11;
    uint8_t v18, v46, v67, v73;
    uint128_t v22, v51, v77, v101;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[17];
    uint8_t local_98[40];
    uint8_t local_70[8];

    *(ptr_u *)&local_98[32] = a1;
    sub_1419aee50((void *)a1 + 0x7cf0);
    v1 = *(uint16_u *)&g_14a9b3e30;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&local_98[32] + 0x7d00;
    v3 = 0;
    v4 = v1;
    for (;;) {
        *(uint32_u *)local_70 = v3;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14a9b3e28;
            v6 = v4;
            v7 = v6;
            v8 = v5;
            do {
                v9 = v7 >> 1;
                v10 = (void *)v8 + v9 * 72;
                v11 = *(uint32_u *)v10;
                v7 = v11 >= (int32_t)v3 ? v9 : ~v9 + v7;
                v8 = (struct s_1419ad680_32 *)(v11 < (int32_t)v3 ? (uint64_t)v10 + 72 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 != (uint64_t)v5 + v6 * 72 && v8->f0x0_32 == v3) {
                v12 = v8->f0x10_16;
                local_b8 = v3;
                *(ptr_u *)&local_98[24] = v8;
                if (v12 != 0) {
                    v13 = 0;
                    do {
                        v14 = (void *)v8->f0x8_64;
                        v15 = a1->f0x7cf0_32;
                        if (v15 == 0) {
                            __trap("bp");
                        }
                        v16 = v14 + (v13 << 2);
                        v17 = *(uint32_u *)v16;
                        v18 = (uint8_t)v17 & 0x7f;
                        v19 = v17 >> 7;
                        for (;;) {
                            v20 = v19 & (v15 - 1);
                            v21 = (void *)(v2 + (uint64_t)v20 * 3600);
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v23 != 0) {
                                v24 = (uint16_t)v23;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 224) != v17) goto continue_1419ad7c3;
                                    v26 = v15 << 4;
                                    v27 = v25 | (v20 << 4);
                                    if (v27 != v26) {
                                        v28 = v27;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 3600 + v2)))) {
                                                v29 = v28;
                                                goto L_b19;
                                            }
                                            v30 = v28 + 1;
                                            v28 = v30;
                                        } while (v26 != v28);
                                        v29 = v26;
                                    } else {
                                        v29 = v26;
                                    }
                                L_b19:
                                    v3 = local_b8;
                                    goto break_b20;
                                continue_1419ad7c3:
                                    v31 = (v24 - 1) & v24;
                                    v24 = v31;
                                } while (v24 != 0);
                            }
                            v32 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                            if (v32 == 0) goto continue_1419ae101;
                            v33 = *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4);
                            if (v33 == v15 * 1392 / 100) {
                                __trap("bp");
                            }
                            v34 = ctz32(v32);
                            v35 = v15 << 4;
                            *(uint8_t *)(v21 + v34) = v18;
                            v36 = (v20 << 4) | v34;
                            *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4) = v33 + 1;
                            if (v36 != v35) {
                                v3 = local_b8;
                                v37 = v36;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v37 & 0xf) + ((uint64_t)(v37 >> 4) * 3600 + v2)))) {
                                        v29 = v37;
                                        goto L_b41;
                                    }
                                    v38 = v37 + 1;
                                    v37 = v38;
                                } while (v35 != v37);
                                v29 = v35;
                            } else {
                                v29 = v35;
                                v3 = local_b8;
                            }
                        L_b41:
                            v39 = (uint64_t)(v29 & 0xf) * 224 + ((uint64_t)(v29 >> 4) * 3600 + v2);
                            *(uint32_u *)(v39 + 16) = *(uint32_u *)v16;
                            *(uint64_u *)(v39 + 32) = 0;
                            *(uint64_u *)(v39 + 48) = 1;
                            *(uint64_u *)(v39 + 64) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v39 + 64) + 8) = 0x8080808080808080;
                            *(uint64_u *)(v39 + 144) = 1;
                            *(uint64_u *)(v39 + 160) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v39 + 160) + 8) = 0x8080808080808080;
                            break;
                        continue_1419ae101:
                            v19 = v20 + 1;
                        }
                    break_b20:
                        v40 = (uint64_t)(v29 & 0xf) * 224 + ((uint64_t)(v29 >> 4) * 3600 + v2);
                        v41 = (void *)(v40 + 64);
                        *(uint32_u *)(v40 + 36) = v3;
                        v42 = v3;
                        for (;;) {
                            v43 = (((uint32_t)v42 >> 16) ^ (uint32_t)v42) * 0x85ebca6b;
                            v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                            v45 = (v44 >> 16) ^ v44;
                            v46 = (uint8_t)v45 & 0x7f;
                            v47 = *(uint32_u *)(v40 + 48);
                            if (v47 == 0) {
                                __trap("bp");
                            }
                            v48 = v45 >> 7;
                            for (;;) {
                                v49 = v48 & (v47 - 1);
                                v50 = v41 + (uint64_t)v49 * 80;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v52 != 0) {
                                    v53 = (uint16_t)v52;
                                    for (;;) {
                                        if (*(uint32_u *)(v50 + ((uint64_t)ctz32(v53) << 2) + 16) == (uint32_t)v42) goto continue_b31;
                                        v54 = (v53 - 1) & v53;
                                        if (v54 == 0) break;
                                        v53 = v54;
                                    }
                                }
                                v55 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                if (v55 == 0) goto continue_1419ae130;
                                v56 = (void *)(v40 + 52);
                                v57 = *(uint32_u *)v56;
                                if (v57 == v47 * 1392 / 100) break;
                                v58 = ctz32(v55);
                                v59 = v47 << 4;
                                v60 = (v49 << 4) | v58;
                                *(uint8_t *)(v50 + v58) = v46;
                                *(uint32_u *)v56 = v57 + 1;
                                if (v60 == v59) {
                                    v61 = v59;
                                } else {
                                    v62 = v60;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v62 >> 4) * 80 + (v62 & 0xf)))) {
                                            v61 = v62;
                                            goto L_b30;
                                        }
                                        v63 = v62 + 1;
                                        v62 = v63;
                                    } while (v59 != v62);
                                    v61 = v59;
                                }
                            L_b30:
                                *(uint32_u *)(v41 + (uint64_t)(v61 >> 4) * 80 + ((uint64_t)(v61 & 0xf) << 2) + 16) = v42;
                                goto continue_b31;
                            continue_1419ae130:
                                v48 = v49 + 1;
                            }
                            __trap("bp");
                        continue_b31:
                            if ((int32_t)v42 > 0) {
                                v42 = (uint32_t)(v42 - 1);
                            } else {
                                break;
                            }
                        }
                        v8 = *(ptr_u *)&local_98[24];
                        v13 = v13 + 1;
                    } while (v13 < v8->f0x10_16);
                }
                if (v8->f0x30_16 != 0) {
                    v64 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
                    v65 = ((v64 >> 13) ^ v64) * 0xc2b2ae35;
                    v66 = (v65 >> 16) ^ v65;
                    v67 = (uint8_t)v66 & 0x7f;
                    *(uint32_u *)&local_70[4] = ((uint64_t)v66 & 0xffffffffffffff00) | v67;
                    v68 = 0;
                    do {
                        v69 = (void *)v8->f0x28_64;
                        v70 = a1->f0x7cf0_32;
                        if (v70 == 0) {
                            __trap("bp");
                        }
                        v71 = v69 + (v68 << 2);
                        v72 = *(uint32_u *)v71;
                        v73 = (uint8_t)v72 & 0x7f;
                        v74 = v72 >> 7;
                        for (;;) {
                            v75 = v74 & (v70 - 1);
                            v76 = (void *)(v2 + (uint64_t)v75 * 3600);
                            v77 = *(uint128_t *)v76;
                            v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16((uint128_t)v73, (uint128_t)v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v78 != 0) {
                                v79 = (uint16_t)v78;
                                do {
                                    v80 = ctz32(v79);
                                    if (*(uint32_u *)(v76 + 16 + (uint64_t)v80 * 224) != v72) goto continue_1419adb1c;
                                    v81 = v70 << 4;
                                    v82 = v80 | (v75 << 4);
                                    if (v82 != v81) {
                                        v83 = v82;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)((v83 & 0xf) + ((uint64_t)(v83 >> 4) * 3600 + v2)))) {
                                                v84 = v83;
                                                goto L_b59;
                                            }
                                            v85 = v83 + 1;
                                            v83 = v85;
                                        } while (v81 != v83);
                                        v84 = v81;
                                    } else {
                                        v84 = v81;
                                    }
                                L_b59:
                                    v3 = local_b8;
                                    goto break_b60;
                                continue_1419adb1c:
                                    v86 = (v79 - 1) & v79;
                                    v79 = v86;
                                } while (v79 != 0);
                            }
                            v87 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                            if (v87 == 0) goto continue_1419ae0d7;
                            v88 = *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4);
                            if (v88 == v70 * 1392 / 100) {
                                __trap("bp");
                            }
                            v89 = ctz32(v87);
                            v90 = v70 << 4;
                            *(uint8_t *)(v76 + v89) = v73;
                            v91 = (v75 << 4) | v89;
                            *(uint32_u *)(*(uint64_u *)&local_98[32] + 0x7cf4) = v88 + 1;
                            if (v91 != v90) {
                                v3 = local_b8;
                                v92 = v91;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)((v92 & 0xf) + ((uint64_t)(v92 >> 4) * 3600 + v2)))) {
                                        v84 = v92;
                                        goto L_b79;
                                    }
                                    v93 = v92 + 1;
                                    v92 = v93;
                                } while (v90 != v92);
                                v84 = v90;
                            } else {
                                v84 = v90;
                                v3 = local_b8;
                            }
                        L_b79:
                            v94 = (uint64_t)(v84 & 0xf) * 224 + ((uint64_t)(v84 >> 4) * 3600 + v2);
                            *(uint32_u *)(v94 + 16) = *(uint32_u *)v71;
                            *(uint64_u *)(v94 + 32) = 0;
                            *(uint64_u *)(v94 + 48) = 1;
                            *(uint64_u *)(v94 + 64) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v94 + 64) + 8) = 0x8080808080808080;
                            *(uint64_u *)(v94 + 144) = 1;
                            *(uint64_u *)(v94 + 160) = 0x8080808080808080;
                            *(uint64_u *)((void *)(v94 + 160) + 8) = 0x8080808080808080;
                            break;
                        continue_1419ae0d7:
                            v74 = v75 + 1;
                        }
                    break_b60:
                        v95 = (uint64_t)(v84 & 0xf) * 224 + ((uint64_t)(v84 >> 4) * 3600 + v2);
                        v96 = (void *)(v95 + 64);
                        v97 = *(uint32_u *)(v95 + 48);
                        if (v97 == 0) {
                            __trap("bp");
                        }
                        v98 = v66 >> 7;
                        for (;;) {
                            v99 = v98 & (v97 - 1);
                            v100 = v96 + (uint64_t)v99 * 80;
                            v101 = *(uint128_t *)v100;
                            v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v102 != 0) {
                                v103 = (uint16_t)v102;
                                for (;;) {
                                    if (*(uint32_u *)(v100 + ((uint64_t)ctz32(v103) << 2) + 16) == v3) goto continue_b70;
                                    v104 = (v103 - 1) & v103;
                                    if (v104 == 0) break;
                                    v103 = v104;
                                }
                            }
                            v105 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                            if (v105 == 0) goto continue_1419ae16e;
                            v106 = (void *)(v95 + 52);
                            v107 = *(uint32_u *)v106;
                            if (v107 == v97 * 1392 / 100) break;
                            v108 = ctz32(v105);
                            v109 = v97 << 4;
                            v110 = (v99 << 4) | v108;
                            *(uint8_t *)(v100 + v108) = *(uint32_u *)&local_70[4];
                            *(uint32_u *)v106 = v107 + 1;
                            if (v110 == v109) {
                                v111 = v109;
                            } else {
                                v112 = v110;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v96 + (uint64_t)(v112 >> 4) * 80 + (v112 & 0xf)))) {
                                        v111 = v112;
                                        goto L_b69;
                                    }
                                    v113 = v112 + 1;
                                    v112 = v113;
                                } while (v109 != v112);
                                v111 = v109;
                            }
                        L_b69:
                            *(uint32_u *)(v96 + (uint64_t)(v111 >> 4) * 80 + ((uint64_t)(v111 & 0xf) << 2) + 16) = v3;
                            goto continue_b70;
                        continue_1419ae16e:
                            v98 = v99 + 1;
                        }
                        __trap("bp");
                    continue_b70:
                        v8 = *(ptr_u *)&local_98[24];
                        v68 = v68 + 1;
                    } while (v68 < v8->f0x30_16);
                }
                if (v8->f0x20_16 != 0) {
                    v114 = 0;
                    v115 = 0;
                    for (;;) {
                        v116 = (void *)(v8->f0x18_64 + v114);
                        v117 = (uint32_t)sub_1419aebe0((void *)a1 + 0x7cf0, *(uint32_u *)v116);
                        if (v117 != -1) {
                            v118 = (uint64_t)(v117 & 0xf) * 224 + ((uint64_t)(v117 >> 4) * 3600 + v2);
                            v119 = (void *)(v118 + 48);
                            *(uint32_u *)(v118 + 32) = local_b8;
                            *(uint32_u *)local_b0 = 0;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v120 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v120 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v120 & 0xf) << 2) + 16) = 0;
                            }
                            *(uint32_u *)local_b0 = 1;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v121 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v121 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v121 & 0xf) << 2) + 16) = 1;
                            }
                            *(uint32_u *)local_b0 = 2;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v122 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v122 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v122 & 0xf) << 2) + 16) = 2;
                            }
                            *(uint32_u *)local_b0 = 3;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v123 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v123 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v123 & 0xf) << 2) + 16) = 3;
                            }
                            *(uint32_u *)local_b0 = 4;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v124 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v124 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v124 & 0xf) << 2) + 16) = 4;
                            }
                            *(uint32_u *)local_b0 = 5;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v125 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v125 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v125 & 0xf) << 2) + 16) = 5;
                            }
                            *(uint32_u *)local_b0 = 6;
                            sub_1457f5d30(v119, local_98, local_b0);
                            if (*(uint8_t *)&local_98[16] != 1) goto L_b106;
                            v126 = *(uint32_u *)&local_98[12];
                            v127 = (uint64_t)(v126 >> 4) * 80 + *(uint64_u *)local_98;
                            v128 = v126 & 0xf;
                        } else {
                            sub_1419aec70((void *)a1 + 0x7cf0, local_98, v116);
                            v129 = *(uint32_u *)&local_98[12];
                            v130 = (uint64_t)(v129 & 0xf) * 224 + ((uint64_t)(v129 >> 4) * 3600 + *(uint64_u *)local_98);
                            v131 = (void *)(v130 + 48);
                            *(uint32_u *)(v130 + 32) = local_b8;
                            local_b4 = 0;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v132 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v132 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v132 & 0xf) << 2) + 16) = 0;
                            }
                            local_b4 = 1;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v133 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v133 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v133 & 0xf) << 2) + 16) = 1;
                            }
                            local_b4 = 2;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v134 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v134 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v134 & 0xf) << 2) + 16) = 2;
                            }
                            local_b4 = 3;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v135 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v135 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v135 & 0xf) << 2) + 16) = 3;
                            }
                            local_b4 = 4;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v136 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v136 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v136 & 0xf) << 2) + 16) = 4;
                            }
                            local_b4 = 5;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] == 1) {
                                v137 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v137 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v137 & 0xf) << 2) + 16) = 5;
                            }
                            local_b4 = 6;
                            sub_1457f5d30(v131, local_b0, &local_b4);
                            if (*(uint8_t *)&local_b0[16] != 1) goto L_b106;
                            v138 = *(uint32_u *)&local_b0[12];
                            v127 = (uint64_t)(v138 >> 4) * 80 + *(uint64_u *)local_b0;
                            v128 = v138 & 0xf;
                        }
                        *(uint32_u *)(v127 + (v128 << 2) + 16) = 6;
                    L_b106:
                        v8 = *(ptr_u *)&local_98[24];
                        v115 = v115 + 1;
                        if (v115 >= v8->f0x20_16) {
                            v3 = local_b8;
                            break;
                        }
                        v114 = v114 + 4;
                    }
                }
                if (v8->f0x40_16 != 0) {
                    v139 = 0;
                    v140 = 0;
                    for (;;) {
                        v141 = (void *)(v8->f0x38_64 + v139);
                        v142 = (uint32_t)sub_1419aebe0((void *)a1 + 0x7cf0, *(uint32_u *)v141);
                        if (v142 != -1) {
                            v143 = (uint64_t)(v142 & 0xf) * 224 + ((uint64_t)(v142 >> 4) * 3600 + v2);
                            v144 = (void *)(v143 + 48);
                            v145 = sub_1436d2700(v144, local_b8);
                            if ((uint32_t)v145 != -1) {
                                sub_1436d27b0(v144, (uint32_t)v145);
                            }
                            sub_1457f5d30(v143 + 144, local_98, local_70);
                            if (*(uint8_t *)&local_98[16] == 1) {
                                v146 = *(uint32_u *)&local_98[12];
                                *(uint32_u *)((uint64_t)(v146 >> 4) * 80 + *(uint64_u *)local_98 + ((uint64_t)(v146 & 0xf) << 2) + 16) = local_b8;
                            }
                            v3 = local_b8;
                        } else {
                            sub_1419aec70((void *)a1 + 0x7cf0, local_98, v141);
                            v147 = *(uint32_u *)&local_98[12];
                            sub_1457f5d30((uint64_t)(v147 & 0xf) * 224 + ((uint64_t)(v147 >> 4) * 3600 + *(uint64_u *)local_98) + 144, local_b0, local_70);
                            v148 = local_b8;
                            if (*(uint8_t *)&local_b0[16] != 1) {
                                v3 = v148;
                            } else {
                                v149 = *(uint32_u *)&local_b0[12];
                                *(uint32_u *)((uint64_t)(v149 >> 4) * 80 + *(uint64_u *)local_b0 + ((uint64_t)(v149 & 0xf) << 2) + 16) = v148;
                                v3 = v148;
                            }
                        }
                        v8 = *(ptr_u *)&local_98[24];
                        v140 = v140 + 1;
                        if (v140 >= v8->f0x40_16) break;
                        v139 = v139 + 4;
                    }
                }
            }
        }
        if (v3 == 6) break;
        v3 = v3 + 1;
        v4 = *(uint16_u *)&g_14a9b3e30;
    }
    return;
}

void sub_1419ae430(void *a1, uint32_t a2)
{
    uint32_t v1, v17, v21, v22, v26, v32, v34, v45, v50, v51, v52, v53, v54, v55, v60, v65, v67, v78,
        v83, v84, v85, v86, v87, v88, v93, v95, v113;
    void *v2, *v10, *v11, *v12, *v14, *v15, *v16, *v19, *v20, *v24, *v28, *v29, *v30, *v31, *v33, *v46,
        *v48, *v58, *v62, *v63, *v64, *v66, *v79, *v81, *v91, *v97, *v98, *v99, *v100, *v101, *v102, *v103,
        *v104, *v105, *v106, *v107, *v108, *v109, *v110, *v111, *v112, *v115, *v116, *v117, *v118, *v119,
        *v120, *v121, *v122, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v13, v18, v23, v27, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v47, v49, v56, v57, v61, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v82, v89,
        v90, v94, v96, v114;
    uint128_t v25, v59, v92;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 16;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    *(uint32_u *)a1 = (uint32_t)(v8 >> 4);
    v9 = 0;
    do {
        *(uint64_u *)(a1 + v9 + 16) = 0x8080808080808080;
        *(uint64_u *)(a1 + v9 + 24) = 0x8080808080808080;
        v9 = v9 + 3600;
    } while ((v8 >> 4) * 3600 != v9);
    if (v1 == 0) {
        return;
    }
    v10 = v2;
    v11 = a1 + 95;
    v12 = a1 + 191;
    do {
        v13 = 0;
        v14 = v12;
        v15 = v11;
        do {
            v16 = v10 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_1419aeb8c;
            v17 = *(uint32_u *)a1;
            v18 = (uint64_t)v10 + 16 + v13 * 224;
            v19 = (void *)(v18 + 48);
            v20 = (void *)(v18 + 144);
            v21 = *(uint32_u *)v18;
            v22 = (v17 - 1) & (v21 >> 7);
            v23 = v17;
            do {
                v24 = v2 + (uint64_t)v22 * 3600;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v26 == 0) goto continue_b115;
                v27 = ctz32(v26);
                *(uint8_t *)(v24 + v27) = (uint8_t)v21 & 0x7f;
                v28 = v24 + v27 * 224;
                *(uint32_u *)(v28 + 16) = *(uint32_u *)v18;
                *(uint64_u *)(v28 + 32) = *(uint64_u *)(v18 + 16);
                v29 = v28 + 48;
                *(uint64_u *)v29 = 1;
                v30 = v28 + 64;
                *(uint64_u *)v30 = 0x8080808080808080;
                *(uint64_u *)(v30 + 8) = 0x8080808080808080;
                v31 = (void *)(v18 + 32);
                v32 = *(uint32_u *)v31;
                v33 = (void *)(v18 + 36);
                v34 = *(uint32_u *)v33;
                if ((((v32 & 0xfffffff) == 1) & (v34 != 0)) != 1) {
                    *(uint32_u *)v29 = v32;
                    *(uint32_u *)(v28 + 52) = v34;
                    *(uint64_u *)v31 = 1;
                    *(uint64_u *)v19 = 0x8080808080808080;
                    *(uint64_u *)(v19 + 8) = 0x8080808080808080;
                } else {
                    if (v34 < 14) {
                        v35 = 80;
                    } else {
                        v36 = mulhi_u64((uint64_t)v34 * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = (v40 >> 16) | v40;
                        v42 = (v41 >> 32) | v41;
                        if (v42 < 31) {
                            v35 = 80;
                        } else {
                            v43 = v42 + 1;
                            *(uint32_u *)v29 = (uint32_t)(v43 >> 4);
                            v35 = (v43 & 0xfffffffffffffff0) * 5;
                        }
                    }
                    v44 = 0;
                    do {
                        *(uint64_u *)(v30 + v44) = 0x8080808080808080;
                        *(uint64_u *)(v30 + v44 + 8) = 0x8080808080808080;
                        v44 = v44 + 80;
                    } while (v35 != v44);
                    v45 = *(uint32_u *)v31;
                    if (v45 != 0) {
                        v46 = v19;
                        do {
                            v47 = 0;
                            do {
                                v48 = v46 + v47;
                                if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_1419ae729;
                                v49 = (uint64_t)v46 + (v47 << 2) + 16;
                                v50 = *(uint32_u *)v49;
                                v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                                v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                                v53 = (v52 >> 16) ^ v52;
                                v54 = *(uint32_u *)v29 - 1;
                                v55 = (v53 >> 7) & v54;
                                v56 = v55 * 80;
                                v57 = v55;
                                for (;;) {
                                    v58 = v30 + v56;
                                    v59 = *(uint128_t *)v58;
                                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                    if (v60 != 0) break;
                                    v57 = ((uint32_t)v57 + 1) & v54;
                                    v56 = v57 * 80;
                                }
                                v61 = ctz32(v60);
                                *(uint8_t *)(v58 + v61) = (uint8_t)v53 & 0x7f;
                                *(uint32_u *)(v58 + (v61 << 2) + 16) = *(uint32_u *)v49;
                                *(uint8_t *)v48 = 128;
                            continue_1419ae729:
                                v47 = v47 + 1;
                            } while (v47 != 16);
                            v46 = v46 + 80;
                        } while ((uint64_t)v46 != (uint64_t)v45 * 80 + (uint64_t)v19);
                    }
                    *(uint32_u *)(v28 + 52) = *(uint32_u *)v33;
                    *(uint32_u *)v33 = 0;
                }
                v62 = v28 + 144;
                *(uint64_u *)v62 = 1;
                v63 = v28 + 160;
                *(uint64_u *)v63 = 0x8080808080808080;
                *(uint64_u *)(v63 + 8) = 0x8080808080808080;
                v64 = (void *)(v18 + 128);
                v65 = *(uint32_u *)v64;
                v66 = (void *)(v18 + 132);
                v67 = *(uint32_u *)v66;
                if ((((v65 & 0xfffffff) == 1) & (v67 != 0)) != 1) {
                    *(uint32_u *)v62 = v65;
                    *(uint32_u *)(v28 + 148) = v67;
                    *(uint64_u *)v64 = 1;
                    *(uint64_u *)v20 = 0x8080808080808080;
                    *(uint64_u *)(v20 + 8) = 0x8080808080808080;
                } else {
                    if (v67 < 14) {
                        v68 = 80;
                    } else {
                        v69 = mulhi_u64((uint64_t)v67 * 100 + 86, 0x2f149902f149903) - 1;
                        v70 = (v69 >> 1) | v69;
                        v71 = (v70 >> 2) | v70;
                        v72 = (v71 >> 4) | v71;
                        v73 = (v72 >> 8) | v72;
                        v74 = (v73 >> 16) | v73;
                        v75 = (v74 >> 32) | v74;
                        if (v75 < 31) {
                            v68 = 80;
                        } else {
                            v76 = v75 + 1;
                            *(uint32_u *)v62 = (uint32_t)(v76 >> 4);
                            v68 = (v76 & 0xfffffffffffffff0) * 5;
                        }
                    }
                    v77 = 0;
                    do {
                        *(uint64_u *)(v63 + v77) = 0x8080808080808080;
                        *(uint64_u *)(v63 + v77 + 8) = 0x8080808080808080;
                        v77 = v77 + 80;
                    } while (v68 != v77);
                    v78 = *(uint32_u *)v64;
                    if (v78 != 0) {
                        v79 = v20;
                        do {
                            v80 = 0;
                            do {
                                v81 = v79 + v80;
                                if (sub_overflow_s8(0, *(uint8_t *)v81)) goto continue_1419ae8fd;
                                v82 = (uint64_t)v79 + (v80 << 2) + 16;
                                v83 = *(uint32_u *)v82;
                                v84 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                                v85 = ((v84 >> 13) ^ v84) * 0xc2b2ae35;
                                v86 = (v85 >> 16) ^ v85;
                                v87 = *(uint32_u *)v62 - 1;
                                v88 = (v86 >> 7) & v87;
                                v89 = v88 * 80;
                                v90 = v88;
                                for (;;) {
                                    v91 = v63 + v89;
                                    v92 = *(uint128_t *)v91;
                                    v93 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
                                    if (v93 != 0) break;
                                    v90 = ((uint32_t)v90 + 1) & v87;
                                    v89 = v90 * 80;
                                }
                                v94 = ctz32(v93);
                                *(uint8_t *)(v91 + v94) = (uint8_t)v86 & 0x7f;
                                *(uint32_u *)(v91 + (v94 << 2) + 16) = *(uint32_u *)v82;
                                *(uint8_t *)v81 = 128;
                            continue_1419ae8fd:
                                v80 = v80 + 1;
                            } while (v80 != 16);
                            v79 = v79 + 80;
                        } while ((uint64_t)v79 != (uint64_t)v78 * 80 + (uint64_t)v20);
                    }
                    *(uint32_u *)(v28 + 148) = *(uint32_u *)v66;
                    *(uint32_u *)v66 = 0;
                }
                *(uint8_t *)v16 = 128;
                v95 = *(uint32_u *)v64;
                if (v95 != 0) {
                    v96 = 0;
                    do {
                        v97 = v14 + v96;
                        v98 = v97 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                            *(uint8_t *)v98 = 128;
                        }
                        v99 = v97 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                            *(uint8_t *)v99 = 128;
                        }
                        v100 = v97 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                            *(uint8_t *)v100 = 128;
                        }
                        v101 = v97 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                            *(uint8_t *)v101 = 128;
                        }
                        v102 = v97 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                            *(uint8_t *)v102 = 128;
                        }
                        v103 = v97 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                            *(uint8_t *)v103 = 128;
                        }
                        v104 = v97 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                            *(uint8_t *)v104 = 128;
                        }
                        v105 = v97 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                            *(uint8_t *)v105 = 128;
                        }
                        v106 = v97 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                            *(uint8_t *)v106 = 128;
                        }
                        v107 = v97 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                            *(uint8_t *)v107 = 128;
                        }
                        v108 = v97 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                            *(uint8_t *)v108 = 128;
                        }
                        v109 = v97 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                            *(uint8_t *)v109 = 128;
                        }
                        v110 = v97 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                            *(uint8_t *)v110 = 128;
                        }
                        v111 = v97 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                            *(uint8_t *)v111 = 128;
                        }
                        v112 = v97 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                            *(uint8_t *)v112 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                            *(uint8_t *)v97 = 128;
                        }
                        v96 = v96 + 80;
                    } while (((uint64_t)v95 << 4) + ((uint64_t)v95 << 6) != v96);
                }
                *(uint64_u *)v64 = 1;
                v113 = *(uint32_u *)v31;
                if (v113 != 0) {
                    v114 = 0;
                    do {
                        v115 = v15 + v114;
                        v116 = v115 - 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                            *(uint8_t *)v116 = 128;
                        }
                        v117 = v115 - 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                            *(uint8_t *)v117 = 128;
                        }
                        v118 = v115 - 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                            *(uint8_t *)v118 = 128;
                        }
                        v119 = v115 - 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                            *(uint8_t *)v119 = 128;
                        }
                        v120 = v115 - 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                            *(uint8_t *)v120 = 128;
                        }
                        v121 = v115 - 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                            *(uint8_t *)v121 = 128;
                        }
                        v122 = v115 - 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                            *(uint8_t *)v122 = 128;
                        }
                        v123 = v115 - 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                            *(uint8_t *)v123 = 128;
                        }
                        v124 = v115 - 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                            *(uint8_t *)v124 = 128;
                        }
                        v125 = v115 - 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                            *(uint8_t *)v125 = 128;
                        }
                        v126 = v115 - 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                            *(uint8_t *)v126 = 128;
                        }
                        v127 = v115 - 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                            *(uint8_t *)v127 = 128;
                        }
                        v128 = v115 - 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                            *(uint8_t *)v128 = 128;
                        }
                        v129 = v115 - 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                            *(uint8_t *)v129 = 128;
                        }
                        v130 = v115 - 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                            *(uint8_t *)v130 = 128;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                            *(uint8_t *)v115 = 128;
                        }
                        v114 = v114 + 80;
                    } while (((uint64_t)v113 << 4) + ((uint64_t)v113 << 6) != v114);
                }
                *(uint64_u *)v31 = 1;
                v23 = *(uint32_u *)a1;
            continue_b115:
                v22 = (v22 + 1) & (uint32_t)(v23 - 1);
            } while ((uint16_t)v26 == 0);
        continue_1419aeb8c:
            v13 = v13 + 1;
            v14 = v14 + 224;
            v15 = v15 + 224;
        } while (v13 != 16);
        v10 = v10 + 3600;
        v11 = v11 + 3600;
        v12 = v12 + 3600;
    } while ((uint64_t)v10 != (uint64_t)v1 * 3600 + (uint64_t)a1 + 16);
    return;
}

int32_t sub_1419aebe0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10, v11;
    uint128_t v2, v6;
    uint64_t v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (uint8_t)a2 & 0x7f;
    v3 = a2 >> 7;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = (uint64_t)a1 + 16 + (uint64_t)v4 * 3600;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (uint64_t)v9 * 224) == a2) {
                    return v9 | (v4 << 4);
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
            v11 = 0xffffffff;
            break;
        }
        v3 = v4 + 1;
    }
    return v11;
}

void sub_1419aec70(struct s_1419aec70_0 *a1, struct s_1419aec70_1 *a2, void *a3)
{
    void *v1, *v7;
    uint32_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25;
    uint8_t v4;
    uint128_t v8;
    uint64_t v26;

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
        v7 = v1 + (uint64_t)v6 * 3600;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 224) != v3) goto continue_1419aecec;
                v12 = v2 << 4;
                v13 = v11 | (v6 << 4);
                if (v13 == v12) {
                    v14 = v12;
                } else {
                    v15 = v13;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v15 >> 4) * 3600 + (v15 & 0xf)))) {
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
            continue_1419aecec:
                v17 = (v10 - 1) & v10;
                v10 = v17;
            } while (v10 != 0);
        }
        v18 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        if (v18 == 0) goto continue_1419aed01;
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
                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v24 >> 4) * 3600 + (v24 & 0xf)))) {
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
        v26 = (uint64_t)(v23 & 0xf) * 224 + ((uint64_t)(v23 >> 4) * 3600 + (uint64_t)v1);
        *(uint32_u *)(v26 + 16) = *(uint32_u *)a3;
        *(uint64_u *)(v26 + 32) = 0;
        *(uint64_u *)(v26 + 48) = 1;
        *(uint64_u *)(v26 + 64) = 0x8080808080808080;
        *(uint64_u *)((void *)(v26 + 64) + 8) = 0x8080808080808080;
        *(uint64_u *)(v26 + 144) = 1;
        *(uint64_u *)(v26 + 160) = 0x8080808080808080;
        *(uint64_u *)((void *)(v26 + 160) + 8) = 0x8080808080808080;
        break;
    continue_1419aed01:
        v5 = v6 + 1;
    }
    return;
}
