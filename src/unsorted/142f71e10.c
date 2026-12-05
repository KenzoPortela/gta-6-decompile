#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f71e10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140187a40.h"
#include "unsorted/1417874e0.h"
#include "unsorted/142ef4d90.h"
#include "unsorted/144d9a260.h"

void sub_142f71e10(uint32_t a1, uint32_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1, v17, v31, v32, v36, v37, v39, v41;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v19, v22, v23, v26, v28, v29, v30, v34,
        v35, v40;
    void *v3, *v8, *v18, *v20, *v24, *v27, *v33, *v38;
    uint128_t v5, v9, v21, v25;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    local_40 = a2;
    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    if (a3 == 0) {
        v1 = a4();
    } else {
        v1 = a4(a3);
    }
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147efe980;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_147efe988;
        v4 = v2 << 4;
    } else {
        v3 = *(ptr_u *)&g_147efe988;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v3 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a1) goto continue_142f71eb7;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v4 = v2 << 4;
                        goto L_b15;
                    }
                    v14 = v2 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        goto L_b15;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) goto L_b15;
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v4 = v14;
                            goto L_b15;
                        }
                        v4 = v15;
                    }
                continue_142f71eb7:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v4 = v2 << 4;
    }
L_b15:
    v17 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v17 != (uint64_t)(v2 & 0xfffffff) * 400) {
        v18 = v3 + (v17 + 16);
        v19 = *(uint32_u *)(v18 + 8);
        if (v19 != 0) {
            v20 = *(ptr_u *)(v18 + 16);
            v21 = (uint8_t)a2 & 0x7f;
            v22 = a2 >> 7;
            for (;;) {
                v23 = v22 & (v19 - 1);
                v24 = v20 + (uint64_t)v23 * 272;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = v24 + 16;
                    v28 = (uint16_t)v26;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(v27 + (v29 << 4)) != a2) goto continue_142f71f75;
                        v30 = (v23 << 4) | v29;
                        v31 = (v29 & 0xf) << 4;
                        if (v30 == -1) goto break_b34;
                        v32 = (v30 != -1 ? v31 + ((uint64_t)v20 + (uint64_t)(v30 >> 4) * 272) + 16 : 0) + 8;
                        v33 = *(ptr_u *)v32;
                        if (v33 != NULL) {
                            VCALL(v33, 0)(v33, 1, v27, v31);
                        }
                        *(uint64_u *)v32 = v1;
                        return;
                    continue_142f71f75:
                        v34 = (v28 - 1) & v28;
                        v28 = v34;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
        }
    }
break_b34:
    sub_142f720f0(local_38, &local_3c);
    v35 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v36 = v35 >> 4;
        v37 = v35 & 0xf;
        v38 = *(ptr_u *)local_38;
    } else {
        v38 = *(ptr_u *)local_38;
        v37 = v35 & 0xf;
        v36 = v35 >> 4;
        v39 = v36 * 400 + (uint64_t)v38 + v37 * 24;
        *(uint32_u *)(v39 + 16) = a1;
        *(uint128_u *)(v39 + 24) = 0;
    }
    sub_142f72770(v38 + v36 * 400 + v37 * 24 + 24, local_38, &local_40);
    if (*(uint8_t *)&local_38[16] == 1) {
        v40 = *(uint32_u *)&local_38[12];
        v41 = ((v40 & 0xf) << 4) + ((uint64_t)(v40 >> 4) * 272 + *(uint64_u *)local_38);
        *(uint32_u *)(v41 + 16) = local_40;
        *(uint64_u *)(v41 + 24) = v1;
    }
    return;
}

void sub_142f720f0(struct s_142f720f0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v41, v43, v46, v50, v54, v55, v58, v69, v76, v77, v81, v82, v85;
    void *v2, *v9, *v24, *v38, *v40, *v44, *v45, *v52, *v53, *v56, *v57, *v67, *v70, *v71, *v74, *v79,
        *v83, *v84, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100,
        *v101, *v102;
    uint8_t v7;
    uint128_t v10, v49, v80;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v47, v48, v51, v59, v60, v61, v62,
        v63, v64, v65, v66, v68, v72, v73, v75, v78, v86;

    for (;;) {
        v1 = *(uint32_u *)&g_147efe980;
        v2 = *(ptr_u *)&g_147efe988;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 400;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 24) != v6) goto continue_142f721ad;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b88;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b88:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142f721ad:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_147efe984;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                *(uint32_u *)&g_147efe984 = *(uint32_u *)&g_147efe984 + 1;
                v23 = (v8 << 4) | v22;
                v24 = *(ptr_u *)&g_147efe988;
                v25 = *(uint32_u *)&g_147efe980 << 4;
                if (v23 != v25) {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                } else {
                    v26 = v23;
                }
                a1->f0x0_64 = (uint64_t)v24;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v26;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 400;
        v36 = sub_144d9c140(16, v35);
        *(uint64_u *)&g_147efe988 = v36;
        *(uint32_u *)&g_147efe980 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 400;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b16;
                    v41 = *(uint32_u *)&g_147efe980;
                    v42 = (uint64_t)v38 + 16 + v39 * 24;
                    v43 = *(uint32_u *)v42;
                    v44 = (void *)(v42 + 8);
                    v45 = (void *)(v42 + 12);
                    v46 = (v41 - 1) & (v43 >> 7);
                    v47 = v41;
                    do {
                        v48 = *(uint64_u *)&g_147efe988 + (uint64_t)v46 * 400;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b77;
                        v51 = ctz32(v50);
                        v52 = (void *)(v48 + v51 * 24);
                        *(uint8_t *)(v48 + v51) = (uint8_t)v43 & 0x7f;
                        *(uint32_u *)(v52 + 16) = *(uint32_u *)v42;
                        v53 = v52 + 24;
                        *(uint128_u *)v53 = 0;
                        v54 = *(uint32_u *)v45;
                        v55 = *(uint32_u *)v44;
                        if ((((v55 & 0xfffffff) == 0) & (v54 != 0)) != 1) {
                            *(uint32_u *)v53 = v55;
                            *(uint32_u *)(v52 + 28) = v54;
                            *(uint32_u *)v45 = 0;
                            v56 = (void *)(v42 + 16);
                            *(uint64_u *)(v52 + 32) = *(uint64_u *)v56;
                            *(uint64_u *)v56 = 0;
                            v57 = v44;
                        } else {
                            if (v54 < 14) {
                                v58 = 1;
                            } else {
                                v59 = mulhi_u64((uint64_t)v54 * 100 + 86, 0x2f149902f149903) - 1;
                                v60 = (v59 >> 1) | v59;
                                v61 = (v60 >> 2) | v60;
                                v62 = (v61 >> 4) | v61;
                                v63 = (v62 >> 8) | v62;
                                v64 = (v63 >> 16) | v63;
                                v58 = (((v64 >> 32) | v64) + 1) >> 4;
                            }
                            v65 = (uint64_t)v58 * 272;
                            v66 = sub_144d9c140(16, v65);
                            v67 = v52 + 32;
                            *(uint64_u *)v67 = v66;
                            if (v66 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v53 = v58;
                            v68 = 0;
                            do {
                                *(uint64_u *)(v66 + v68) = 0x8080808080808080;
                                *(uint64_u *)((void *)(v66 + v68) + 8) = 0x8080808080808080;
                                v68 = v68 + 272;
                            } while (v65 != v68);
                            v69 = *(uint32_u *)v44;
                            if (v69 != 0) {
                                v70 = *(ptr_u *)(v42 + 16);
                                v71 = v70;
                                do {
                                    v72 = 0;
                                    do {
                                        v73 = (uint64_t)v71 + v72;
                                        if (sub_overflow_s8(0, *(uint8_t *)v73)) goto continue_b34;
                                        v74 = *(ptr_u *)v67;
                                        v75 = (uint64_t)v71 + 16 + (v72 << 4);
                                        v76 = *(uint32_u *)v75;
                                        v77 = *(uint32_u *)v53 - 1;
                                        v78 = (v76 >> 7) & v77;
                                        for (;;) {
                                            v79 = v74 + v78 * 272;
                                            v80 = *(uint128_t *)v79;
                                            v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                            if (v81 != 0) break;
                                            v78 = ((uint32_t)v78 + 1) & v77;
                                        }
                                        v82 = ctz32(v81);
                                        *(uint8_t *)(v79 + v82) = (uint8_t)v76 & 0x7f;
                                        *(uint128_u *)(v79 + (v82 << 4) + 16) = *(uint128_u *)v75;
                                        *(uint8_t *)v73 = 128;
                                    continue_b34:
                                        v72 = v72 + 1;
                                    } while (v72 != 16);
                                    v71 = v71 + 272;
                                } while ((uint64_t)v71 != (uint64_t)v69 * 272 + (uint64_t)v70);
                            }
                            *(uint32_u *)(v52 + 28) = *(uint32_u *)v45;
                            v57 = v45;
                        }
                        *(uint32_u *)v57 = 0;
                        *(uint8_t *)v40 = 128;
                        v83 = (void *)(v42 + 16);
                        v84 = *(ptr_u *)v83;
                        v85 = *(uint32_u *)v44;
                        if (v85 != 0) {
                            v86 = 0;
                            do {
                                v87 = v84 + v86;
                                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                    *(uint8_t *)v87 = 128;
                                }
                                v88 = v87 + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                                    *(uint8_t *)v88 = 128;
                                }
                                v89 = v87 + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                                    *(uint8_t *)v89 = 128;
                                }
                                v90 = v87 + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                                    *(uint8_t *)v90 = 128;
                                }
                                v91 = v87 + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                                    *(uint8_t *)v91 = 128;
                                }
                                v92 = v87 + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                                    *(uint8_t *)v92 = 128;
                                }
                                v93 = v87 + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                                    *(uint8_t *)v93 = 128;
                                }
                                v94 = v87 + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                                    *(uint8_t *)v94 = 128;
                                }
                                v95 = v87 + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                                    *(uint8_t *)v95 = 128;
                                }
                                v96 = v87 + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                                    *(uint8_t *)v96 = 128;
                                }
                                v97 = v87 + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                                    *(uint8_t *)v97 = 128;
                                }
                                v98 = v87 + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                                    *(uint8_t *)v98 = 128;
                                }
                                v99 = v87 + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                                    *(uint8_t *)v99 = 128;
                                }
                                v100 = v87 + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                                    *(uint8_t *)v100 = 128;
                                }
                                v101 = v87 + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                                    *(uint8_t *)v101 = 128;
                                }
                                v102 = v87 + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v86 = v86 + 272;
                            } while ((uint64_t)v85 * 272 != v86);
                            v84 = *(ptr_u *)v83;
                        }
                        *(uint32_u *)v45 = 0;
                        if (v84 != NULL) {
                            sub_144d9c130(v84);
                        }
                        *(uint32_u *)v44 = 0;
                        *(uint64_u *)v83 = 0;
                        v47 = *(uint32_u *)&g_147efe980;
                    continue_b77:
                        v46 = (v46 + 1) & (uint32_t)(v47 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 400;
            } while ((uint64_t)v38 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_142f72770(struct s_142f72770_0 *a1, struct s_142f72770_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v43, v44, v48, v49;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != v5) goto continue_142f72814;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142f72814:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 >> 4) * 272;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 272;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + (v39 << 4);
                    v43 = *(uint32_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 272;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    *(uint128_u *)(v46 + (v49 << 4) + 16) = *(uint128_u *)v42;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 272;
            } while ((uint64_t)v38 != (uint64_t)v4 * 272 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
