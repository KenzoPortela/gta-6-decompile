#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175ffc0.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/14049fe10.h"
#include "unsorted/1406dea10.h"
#include "unsorted/140d800a0.h"
#include "unsorted/141c72780.h"
#include "unsorted/143b70860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f52410.h"

void sub_14175ffc0(struct s_14175ffc0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8;
    void *v2, *v7;
    uint64_t v6, v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_1417600f0(v7 + 8, *(uint32_u *)v7);
        if (v4 == v3) {
            v8 = v3;
            goto continue_b10;
        }
        v8 = v4 + 1;
        for (;;) {
            if (v8 >= v3) {
                if (v8 == v3) {
                    v8 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v8 >> 4) * 1808 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b10:
        v9 = (uint64_t)(v8 & 0xf) * 112 + ((uint64_t)(v8 >> 4) * 1808 + (uint64_t)v2);
        v7 = (void *)(v9 + 16);
        v4 = v8;
    } while (v9 != (uint64_t)(a1->f0x0_32 & 0xfffffff) * 1808 + a1->f0x8_64);
    return;
}

void sub_1417600f0(struct s_1417600f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v5, v8, v12, v31, v34, v42, v49, v50, v52, v53, v56, v57, v58, v59, v60, v61, v62, v63,
        v65, v66, v67, v69, v71, v74, v75, v78, v79, v80, v82, v83, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v115, v116, v117, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v141, v144, v145;
    struct s_143b73830_0 *v2;
    uint64_t v3, v7, v9, v11, v14, v33, v38, v45, v46, v47, v68, v76, v84, v85, v103, v104, v106, v110,
        v113, v118, v119, v137, v138, v142, v152, v154, v156;
    struct s_1417600f0_33 *v4;
    struct s_140d800a0_0 *v6;
    struct s_1417600f0_34 *v10, *v32, *v148;
    void *v13, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29,
        *v30, *v39, *v51, *v54, *v64, *v105, *v107, *v108, *v109, *v111, *v112, *v139, *v140, *v143, *v146,
        *v147, *v151, *v155, *v157;
    struct s_1417600f0_35 *v35;
    struct s_1417600f0_36 *v36, *v149;
    uint16_t v37, v150;
    int32_t v40, v153;
    uint8_t v41, v48, v70, v81, v114;
    struct s_1417600f0_37 *v43;
    struct s_1417600f0_38 *v44;
    uint128_t v55, v73, v77, v86, v120;
    bool v72;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[88];

    a1->f0x44_32 = a2;
    if (a1->f0x40_8 != 0) {
        return;
    }
    v1 = a1->f0x24_32;
    local_e8 = (uint64_t)a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)(local_e8 + 40);
        v3 = (uint64_t)v1 * 880;
        do {
            if ((uint8_t)sub_143b73830(v2) == 0) {
                *(uint8_t *)(local_e8 + 96) = 1;
                return;
            }
            v2 = (void *)v2 + 880;
            v3 = v3 - 880;
        } while (v3 != 0);
    }
    v4 = (struct s_1417600f0_33 *)local_e8;
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        v6 = (struct s_140d800a0_0 *)v4->f0x8_64;
        v7 = (uint64_t)v5 * 56;
        do {
            sub_140d800a0(v6, v4->f0x41_8);
            v4 = (struct s_1417600f0_33 *)local_e8;
            v6 = (void *)v6 + 56;
            v7 = v7 - 56;
        } while (v7 != 0);
    }
    v8 = v4->f0x14_32;
    if (v8 == 0) {
        v9 = v8;
    } else {
        v10 = (struct s_1417600f0_34 *)v4->f0x18_64;
        v11 = (uint64_t)v8 << 5;
        for (;;) {
            if ((uint8_t)sub_143b736d0(v10, v4) == 0) {
                *(uint8_t *)(local_e8 + 96) = 1;
                return;
            }
            v4 = (struct s_1417600f0_33 *)local_e8;
            v9 = v11 - 32;
            if (v11 != 32) {
                v10 = (void *)v10 + 32;
                v11 = v9;
            } else {
                break;
            }
        }
    }
    v12 = v4->f0x48_32;
    if (v12 != 0) {
        v13 = (void *)v4->f0x50_64;
        v14 = 0;
        do {
            v15 = v13 + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v15 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v15 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v15 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v15 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v15 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v15 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v15 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v15 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v15 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v15 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v15 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v15 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v15 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v15 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v15 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v14 = v14 + 144;
        } while (((uint64_t)v12 << 4) + ((uint64_t)v12 << 7) != v14);
    }
    v4->f0x4c_32 = 0;
    v31 = v4->f0x14_32;
    if (v31 == 0) {
        v4->f0x58_32 = 0xf6a70676;
    } else {
        *(uint64_u *)local_d8 = 0;
        local_d0 = (uint64_t)&v4->f0x48_32;
        v32 = (struct s_1417600f0_34 *)v4->f0x18_64;
        *(ptr_u *)&local_b0[40] = (void *)v32 + ((uint64_t)v31 << 5);
        v33 = 0;
        do {
            v34 = v32->f0xc_32;
            if (v34 == 0) goto continue_b174;
            v35 = (struct s_1417600f0_35 *)v32->f0x10_64;
            *(ptr_u *)&local_b0[56] = v32;
            *(ptr_u *)&local_b0[48] = (void *)v35 + (uint64_t)v34 * 24;
            do {
                v36 = (struct s_1417600f0_36 *)v35->f0x10_64;
                *(ptr_u *)&local_b0[64] = v35;
                if (v36 == NULL) goto continue_b173;
                v37 = v36->f0x18_16;
                *(uint64_u *)&local_b0[72] = v37;
                if (v37 == 0) goto continue_b173;
                local_e0 = (uint64_t)v36;
                v38 = 0;
                do {
                    v39 = (void *)v36->f0x10_64;
                    v40 = (uint32_t)sub_1406dfe00(v39, v36->f0x18_16, (uint32_t)v38);
                    v41 = 1;
                    if (v40 > 1429548138) {
                        if (v40 != 1429548139 && v40 != 2146245133) {
                            v41 = 0;
                        }
                    } else if (v40 != -1048851916 && v40 != 510156613) {
                        v41 = 0;
                    }
                    if ((((v40 != -156825994) | *(uint8_t *)local_d8) & 1) == 0) {
                        sub_144f52410(v39, local_c0, (uint32_t)v38);
                        v42 = *(uint32_u *)local_c0;
                        v43 = (struct s_1417600f0_37 *)local_e8;
                        v43->f0x5c_32 = v42;
                        v43->f0x58_32 = 0xf6a70676;
                        v44 = (struct s_1417600f0_38 *)local_e0;
                        *(uint64_u *)local_d8 = ((uint64_t)v42 & 0xffffffffffffff00) | 1;
                        v39 = (void *)v44->f0x10_64;
                        v45 = (uint64_t)local_c0;
                    } else {
                        v45 = (uint64_t)local_c0;
                    }
                    v46 = v38 * 72;
                    *(uint64_u *)&local_b0[80] = (v33 & 0xffffffffffffff00) | ((uint8_t)v33 | v41);
                    sub_1400bf7d0(v39 + v46, v45);
                    v47 = *(uint64_u *)local_c0;
                    v48 = (uint8_t)v47 & 0x7f;
                    v49 = (uint32_t)v47 >> 7;
                    for (;;) {
                        v4 = (struct s_1417600f0_33 *)local_e8;
                        v50 = *(uint32_u *)local_d0;
                        if (v50 != 0) {
                            v51 = (void *)v4->f0x50_64;
                            v52 = v50 - 1;
                            v53 = v52 & v49;
                            for (;;) {
                                v54 = v51 + (uint64_t)v53 * 144;
                                v55 = *(uint128_t *)v54;
                                v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16((uint128_t)v48, (uint128_t)v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v56 != 0) {
                                    v57 = (uint16_t)v56;
                                    for (;;) {
                                        if (*(uint64_u *)(v54 + ((uint64_t)ctz32(v57) << 3) + 16) == v47) {
                                            v36 = (struct s_1417600f0_36 *)local_e0;
                                            v9 = v49;
                                            v4 = (struct s_1417600f0_33 *)local_e8;
                                            goto break_b168;
                                        }
                                        v58 = (v57 - 1) & v57;
                                        if (v58 == 0) {
                                            v4 = (struct s_1417600f0_33 *)local_e8;
                                            break;
                                        }
                                        v57 = v58;
                                    }
                                }
                                v59 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                if (v59 != 0) break;
                                v53 = (v53 + 1) & v52;
                            }
                            v60 = v4->f0x4c_32;
                            if (v60 == v50 * 1392 / 100) {
                                v61 = v60;
                                goto continue_b74;
                            }
                            v62 = ctz32(v59);
                            *(uint8_t *)(v54 + v62) = v48;
                            v4->f0x4c_32 = v4->f0x4c_32 + 1;
                            v63 = (v53 << 4) | v62;
                            v64 = (void *)v4->f0x50_64;
                            v65 = v4->f0x48_32 << 4;
                            if (v63 == v65) {
                                v66 = v63;
                            } else {
                                v66 = v63;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v64 + (uint64_t)(v66 >> 4) * 144 + (v66 & 0xf)))) break;
                                    v67 = v66 + 1;
                                    if (v65 == v67) {
                                        v66 = v65;
                                        break;
                                    }
                                    v66 = v67;
                                }
                            }
                            *(uint64_u *)(v64 + (uint64_t)(v66 >> 4) * 144 + ((uint64_t)(v66 & 0xf) << 3) + 16) = v47;
                            v36 = (struct s_1417600f0_36 *)local_e0;
                            if (v40 == -156825994) {
                                v9 = v49;
                                break;
                            }
                            sub_1400bf7d0(v46 + v36->f0x10_64, &local_c8);
                            v68 = local_c8;
                            v69 = *(uint32_u *)g_149277590;
                            v70 = (uint8_t)v68 & 0x7f;
                            v71 = (uint32_t)v68 >> 7;
                            v72 = v69 == 0;
                            if (v72) {
                                v73 = v_shuffle8x16((uint128_t)v70, (uint128_t)v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            } else {
                                v73 = v_shuffle8x16((uint128_t)v70, (uint128_t)v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                                v74 = v71;
                                for (;;) {
                                    v75 = v74 & (v69 - 1);
                                    v76 = (uint64_t)v75 * 1040;
                                    v77 = *(uint128_t *)(g_1492775a0 + v76);
                                    v78 = movemask8x16(v_eq8x16(v77, v73));
                                    if (v78 != 0) {
                                        v79 = (uint16_t)v78;
                                        do {
                                            v80 = ctz32(v79);
                                            if (*(uint64_u *)((void *)&g_1492775b0 + v76 + (v80 << 6)) != v68) goto continue_1417605ba;
                                            if ((v80 | (v75 << 4)) != -1) {
                                                v81 = v70;
                                                v9 = v49;
                                                goto L_b132;
                                            }
                                            goto break_b90;
                                        continue_1417605ba:
                                            v82 = (v79 - 1) & v79;
                                            v79 = v82;
                                        } while (v79 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
                                    v74 = v75 + 1;
                                }
                            }
                        break_b90:
                            *(ptr_u *)&local_c0[8] = local_b0;
                            *(uint64_u *)local_c0 = 10;
                            if (v72) {
                                __trap("bp");
                            }
                            v9 = v49;
                            for (;;) {
                                v83 = v71 & (v69 - 1);
                                v84 = (uint64_t)v83 * 1040;
                                v85 = v84 + (uint64_t)g_1492775a0;
                                v86 = *(uint128_t *)v85;
                                v87 = movemask8x16(v_eq8x16(v86, v73));
                                if (v87 != 0) {
                                    v88 = (uint16_t)v87;
                                    do {
                                        v89 = ctz32(v88);
                                        v9 = v89 << 6;
                                        if (*(uint64_u *)((void *)&g_1492775b0 + v84 + v9) != v68) goto continue_14176062e;
                                        v90 = v69 << 4;
                                        v91 = v89 | (v83 << 4);
                                        if (v91 == v90) {
                                            v92 = v90;
                                            goto break_b115;
                                        }
                                        v93 = v91;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v93 >> 4) * 1040 + (v93 & 0xf) + 16))) {
                                                v92 = v93;
                                                goto break_b115;
                                            }
                                            v94 = v93 + 1;
                                            v93 = v94;
                                        } while (v90 != v93);
                                        v92 = v90;
                                        goto break_b115;
                                    continue_14176062e:
                                        v95 = (v88 - 1) & v88;
                                        v88 = v95;
                                    } while (v88 != 0);
                                }
                                v96 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                if (v96 == 0) goto continue_141760643;
                                v97 = *(uint32_u *)&g_149277594;
                                if (v97 == v69 * 1392 / 100) {
                                    __trap("bp");
                                }
                                v98 = ctz32(v96);
                                v99 = v69 << 4;
                                v100 = (v83 << 4) | v98;
                                *(uint8_t *)(v85 + v98) = v70;
                                *(uint32_u *)&g_149277594 = v97 + 1;
                                if (v100 == v99) {
                                    v92 = v99;
                                } else {
                                    v101 = v100;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v101 >> 4) * 1040 + (v101 & 0xf) + 16))) {
                                            v92 = v101;
                                            goto L_b114;
                                        }
                                        v102 = v101 + 1;
                                        v101 = v102;
                                    } while (v99 != v101);
                                    v92 = v99;
                                }
                            L_b114:
                                v103 = ((v92 & 0xf) << 6) + ((uint64_t)(v92 >> 4) * 1040 + (uint64_t)g_149277590);
                                *(uint64_u *)(v103 + 32) = v68;
                                *(uint64_u *)(v103 + 48) = v103 + 56;
                                *(uint64_u *)(v103 + 40) = 10;
                                break;
                            continue_141760643:
                                v71 = v83 + 1;
                            }
                        break_b115:
                            v104 = ((v92 & 0xf) << 6) + ((uint64_t)(v92 >> 4) * 1040 + (uint64_t)g_149277590);
                            v105 = (void *)(v104 + 40);
                            if ((void *)local_c0 == v105) {
                                v106 = *(uint64_u *)&local_c0[8];
                            } else {
                                *(uint32_u *)(v104 + 44) = 0;
                                v107 = (void *)(v104 + 56);
                                v108 = (void *)(v104 + 48);
                                v109 = *(ptr_u *)v108;
                                if (((v109 == NULL) | (v107 == v109)) == 0) {
                                    sub_144d9c130(v109);
                                }
                                v110 = *(uint64_u *)local_c0;
                                *(ptr_u *)v108 = v107;
                                *(uint32_u *)v105 = 10;
                                v9 = (uint32_t)(v110 >> 32);
                                if ((((uint32_t)v110 > 10) | ((uint32_t)(v110 >> 32) == 0)) != 1) {
                                    if ((uint32_t)(v110 >> 32) < 11) {
                                        v111 = v107;
                                    } else {
                                        *(ptr_u *)v108 = v107;
                                        *(uint32_u *)v105 = 10;
                                        v111 = (void *)sub_144d9c140(4, v9 << 2);
                                        if (v111 == NULL) {
                                            v111 = v107;
                                        }
                                        *(ptr_u *)v108 = v111;
                                        *(uint32_u *)v105 = (uint32_t)(v110 >> 32);
                                        v9 = *(uint32_u *)&local_c0[4];
                                    }
                                    memcpy(v111, *(uint64_u *)&local_c0[8], (uint64_t)(uint32_t)v9 << 2);
                                    v112 = *(ptr_u *)v108;
                                    v113 = *(uint64_u *)local_c0;
                                    *(uint64_u *)local_c0 = 0;
                                    *(uint64_u *)v105 = v113;
                                    if (((v112 == NULL) | (v107 == v112)) == 0) {
                                        sub_144d9c130(v112);
                                    }
                                } else {
                                    *(uint64_u *)v105 = v110;
                                    *(uint64_u *)local_c0 = 0;
                                }
                                v106 = *(uint64_u *)&local_c0[8];
                                *(ptr_u *)v108 = v107;
                                if ((uint64_t)local_b0 != v106) {
                                    *(uint64_u *)v108 = v106;
                                    *(ptr_u *)&local_c0[8] = local_b0;
                                    v106 = (uint64_t)local_b0;
                                }
                                *(uint32_u *)local_c0 = 10;
                            }
                            *(uint32_u *)&local_c0[4] = 0;
                            if (((v106 == 0) | ((uint64_t)local_b0 == v106)) == 0) {
                                sub_144d9c130(v106);
                            }
                            v68 = local_c8;
                            v114 = (uint8_t)v68 & 0x7f;
                            v71 = (uint32_t)v68 >> 7;
                            v73 = v_shuffle8x16((uint128_t)v114, (uint128_t)v114, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v81 = v114;
                        L_b132:
                            v115 = *(uint32_u *)g_149277590;
                            if (v115 == 0) {
                                __trap("bp");
                            }
                            v116 = v71;
                            for (;;) {
                                v117 = v116 & (v115 - 1);
                                v118 = (uint64_t)v117 * 1040;
                                v119 = v118 + (uint64_t)g_1492775a0;
                                v120 = *(uint128_t *)v119;
                                v121 = movemask8x16(v_eq8x16(v120, v73));
                                if (v121 != 0) {
                                    v122 = (uint16_t)v121;
                                    do {
                                        v123 = ctz32(v122);
                                        v9 = v123 << 6;
                                        if (*(uint64_u *)((void *)&g_1492775b0 + v118 + v9) != v68) goto continue_14176091e;
                                        v124 = v115 << 4;
                                        v125 = v123 | (v117 << 4);
                                        if (v125 == v124) {
                                            v126 = v124;
                                            v4 = (struct s_1417600f0_33 *)local_e8;
                                            v36 = (struct s_1417600f0_36 *)local_e0;
                                            goto break_b157;
                                        }
                                        v4 = (struct s_1417600f0_33 *)local_e8;
                                        v36 = (struct s_1417600f0_36 *)local_e0;
                                        v127 = v125;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v127 >> 4) * 1040 + (v127 & 0xf) + 16))) {
                                                v126 = v127;
                                                goto break_b157;
                                            }
                                            v128 = v127 + 1;
                                            v127 = v128;
                                        } while (v124 != v127);
                                        v126 = v124;
                                        goto break_b157;
                                    continue_14176091e:
                                        v129 = (v122 - 1) & v122;
                                        v122 = v129;
                                    } while (v122 != 0);
                                }
                                v130 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                if (v130 == 0) goto continue_141760933;
                                v131 = *(uint32_u *)&g_149277594;
                                if (v131 == v115 * 1392 / 100) {
                                    __trap("bp");
                                }
                                v132 = ctz32(v130);
                                v133 = v115 << 4;
                                v134 = (v117 << 4) | v132;
                                *(uint8_t *)(v119 + v132) = v81;
                                *(uint32_u *)&g_149277594 = v131 + 1;
                                if (v134 != v133) {
                                    v4 = (struct s_1417600f0_33 *)local_e8;
                                    v36 = (struct s_1417600f0_36 *)local_e0;
                                    v135 = v134;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149277590 + (uint64_t)(v135 >> 4) * 1040 + (v135 & 0xf) + 16))) {
                                            v126 = v135;
                                            goto L_b156;
                                        }
                                        v136 = v135 + 1;
                                        v135 = v136;
                                    } while (v133 != v135);
                                    v126 = v133;
                                } else {
                                    v126 = v133;
                                    v4 = (struct s_1417600f0_33 *)local_e8;
                                    v36 = (struct s_1417600f0_36 *)local_e0;
                                }
                            L_b156:
                                v137 = ((v126 & 0xf) << 6) + ((uint64_t)(v126 >> 4) * 1040 + (uint64_t)g_149277590);
                                *(uint64_u *)(v137 + 32) = v68;
                                *(uint64_u *)(v137 + 48) = v137 + 56;
                                *(uint64_u *)(v137 + 40) = 10;
                                break;
                            continue_141760933:
                                v116 = v117 + 1;
                            }
                        break_b157:
                            v138 = ((v126 & 0xf) << 6) + ((uint64_t)(v126 >> 4) * 1040 + (uint64_t)g_149277590);
                            v139 = (void *)(v138 + 40);
                            v140 = (void *)(v138 + 44);
                            v141 = *(uint32_u *)v140;
                            if (v141 != *(uint32_u *)v139) {
                                v142 = v141;
                                v143 = *(ptr_u *)(v138 + 48);
                            } else {
                                v144 = (v141 < 2 ? 1 : v141 >> 1) + v141;
                                if (v144 < 11) {
                                    v145 = v141;
                                    v143 = (void *)(v138 + 56);
                                } else {
                                    v143 = (void *)sub_144d9c140(4, (uint64_t)v144 << 2);
                                    v145 = *(uint32_u *)v140;
                                }
                                if (v145 != 0) {
                                    memcpy(v143, *(uint64_u *)(v138 + 48), (uint64_t)v145 << 2);
                                }
                                v146 = (void *)(v138 + 48);
                                v147 = *(ptr_u *)v146;
                                if (((v147 == NULL) | (v138 + 56 == (uint64_t)v147)) == 0) {
                                    sub_144d9c130(v147);
                                }
                                *(ptr_u *)v146 = v143;
                                *(uint32_u *)v139 = v144;
                                v142 = *(uint32_u *)v140;
                                v4 = (struct s_1417600f0_33 *)local_e8;
                                v9 = v144;
                            }
                            *(uint32_u *)v140 = v142 + 1;
                            *(uint32_u *)(v143 + ((uint64_t)(uint32_t)v142 << 2)) = v4->f0x44_32;
                            break;
                        }
                        v61 = 0;
                    continue_b74:
                        sub_141c72780(local_d0, v61 << 1);
                    }
                break_b168:
                    v33 = *(uint64_u *)&local_b0[80];
                    v38 = v38 + 1;
                } while (v38 != *(uint64_u *)&local_b0[72]);
            continue_b173:
                v35 = (struct s_1417600f0_35 *)(*(uint64_u *)&local_b0[64] + 24);
            } while ((uint64_t)v35 != *(uint64_u *)&local_b0[48]);
            v32 = *(ptr_u *)&local_b0[56];
        continue_b174:
            v32 = (void *)v32 + 32;
        } while ((uint64_t)v32 != *(uint64_u *)&local_b0[40]);
        if ((*(uint8_t *)local_d8 & 1) == 0) {
            v148 = (struct s_1417600f0_34 *)v4->f0x18_64;
            if (v148->f0xc_32 != 0) {
                v149 = *(ptr_u *)(v148->f0x10_64 + 16);
                if (v149 != NULL) {
                    v150 = v149->f0x18_16;
                    if (v150 != 0) {
                        v151 = (void *)v149->f0x10_64;
                        v152 = sub_1406dfe00(v151, v150, 0);
                        *(uint32_u *)(local_e8 + 88) = v152;
                        sub_144f52410(v151, local_c0, 0);
                        v4 = (struct s_1417600f0_33 *)local_e8;
                        v4->f0x5c_32 = *(uint32_u *)local_c0;
                    }
                }
            }
        }
        v4->f0x61_8 = (uint8_t)v33 & 1;
    }
    v153 = v4->f0x34_32;
    if (v153 < 1) {
        return;
    }
    v154 = 0;
    do {
        v155 = *(ptr_u *)(v4->f0x38_64 + (v154 << 3));
        if ((uint32_t)VCALL(v155, 6)(v155)   > 12) {
            *(uint8_t *)(local_e8 + 96) = 1;
            return;
        }
        v156 = v154;
        while ((uint32_t)(v153 - 1) != v156) {
            v157 = *(ptr_u *)(*(uint64_u *)(local_e8 + 56) + (v156 << 3) + 8);
            if ((uint8_t)VCALL(v157, 9)(v157, v155)   != 0) {
                *(uint8_t *)(local_e8 + 96) = 1;
                return;
            }
            v156 = v156 + 1;
        }
        if ((uint8_t)VCALL(v155, 4)(v155, local_e8)   == 0) {
            *(uint8_t *)(local_e8 + 96) = 1;
            return;
        }
        v154 = v154 + 1;
        v4 = (struct s_1417600f0_33 *)local_e8;
    } while (v154 != (uint64_t)v153);
    return;
}
