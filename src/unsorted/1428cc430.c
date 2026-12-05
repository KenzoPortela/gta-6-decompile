#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428cc430.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140a7a9a0.h"
#include "unsorted/141c9b520.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145a64960.h"

void sub_1428cc430(struct s_1428cc430_0 *a1, struct s_1428cc430_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v43, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v41, *v46, *v50, *v52;
    uint64_t v6, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v42, v45, v49, v51, v53;
    uint8_t v7;
    uint128_t v10, v47;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = ((uint32_t)v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 1808;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 112) != v6) goto continue_1428cc4d9;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 1808 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b33;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b33:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_1428cc4d9:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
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
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf)))) break;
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
        v35 = (v34 >> 4) * 1808;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 1808;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b23;
                    v41 = (void *)a1->f0x8_64;
                    v42 = (uint64_t)v38 + 16 + v39 * 112;
                    v43 = *(uint64_u *)v42;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v43 >> 7) & v44;
                    for (;;) {
                        v46 = v41 + v45 * 1808;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v43 & 0x7f;
                    v50 = v46 + v49 * 112;
                    *(uint64_u *)(v50 + 16) = *(uint64_u *)v42;
                    v51 = *(uint64_u *)(v42 + 96);
                    if (v51 != 0) {
                        ((fn_t)v51)(((uint64_t)v50 + 39) & 0xfffffffffffffff0, (v42 + 23) & 0xfffffffffffffff0, v44, v48);
                    }
                    *(uint64_u *)(v50 + 104) = *(uint64_u *)(v42 + 88);
                    *(uint64_u *)(v50 + 112) = v51;
                    v52 = (void *)(v42 + 104);
                    *(uint64_u *)(v50 + 120) = *(uint64_u *)v52;
                    *(uint8_t *)v40 = 128;
                    v53 = *(uint64_u *)v52;
                    if (v53 != 0) {
                        ((fn_t)v53)((v42 + 23) & 0xfffffffffffffff0);
                    }
                continue_b23:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 1808;
            } while ((uint64_t)v38 != (uint64_t)v4 * 1808 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}

void sub_1428cc790(struct s_1428cc790_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v27, v28,
        v31, v43, v44, v51;
    void *v2, *v8, *v25, *v35, *v38, *v39, *v46, *v47, *v48;
    uint128_t v5, v9, v26, v42;
    uint64_t v20, v23, v24, v30, v32, v34, v36, v37, v40, v41, v45, v49, v50, v52, v53, v54, v55, v56;
    struct s_1428cc790_32 *v29;
    uint8_t v33;
    uint64_t local_50;
    uint32_t local_44;

    sub_140004b40(a1);
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x38_64;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = (uint32_t)a2 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 1808;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 112) != a2) goto continue_1428cc80a;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v14 = v1 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        v3 = v13;
                        goto L_b11;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) {
                            v3 = v14;
                            goto L_b11;
                        }
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v3 = v14;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v15;
                    }
                continue_1428cc80a:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    if ((v4 & 0xf) * 112 + (uint64_t)(v4 >> 4) * 1808 == (uint64_t)(v1 & 0xfffffff) * 1808) {
        sub_144d9dab0(a1); return;
    }
    if (v4 == v3) {
        local_50 = (uint64_t)a1;
        v17 = v3 >> 4;
        v18 = v17;
        v19 = v3 & 0xf;
        v20 = v1;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) goto continue_1428cc88d;
            v21 = v4;
            local_50 = (uint64_t)a1;
            v17 = v21 >> 4;
            v18 = v17;
            v19 = v21 & 0xf;
            v20 = v1;
            goto L_b22;
        continue_1428cc88d:
            v22 = v4 + 1;
            v4 = v22;
        } while (v3 != v4);
        local_50 = (uint64_t)a1;
        v17 = v3 >> 4;
        v18 = v17;
        v19 = v3 & 0xf;
        v20 = v1;
    }
    for (;;) {
    L_b22:
        v23 = v17;
        v24 = v23 * 1808;
        v25 = v2 + v24;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
        v28 = v27 == 0 ? 16 : ctz32(v27);
        if (v17 != v18) {
            if (v28 == 0) break;
            v29 = v25 + 16;
            v30 = 0;
            while ((v31 = (v29->f0x0_32 >> 7) & (uint32_t)(v20 - 1), v18 - v31 + (v18 < v31 ? (uint32_t)v20 : 0) > (v17 < v31 ? (uint32_t)v20 : 0) + (v17 - v31))) {
                v30 = v30 + 1;
                if (v28 == v30) {
                    v32 = v28;
                    v19 = v19;
                    goto L_b43;
                }
                v29 = (void *)v29 + 112;
            }
            v33 = *(uint8_t *)(v25 + v30);
            v34 = v19;
            v35 = v2 + (uint64_t)v18 * 1808;
            *(uint8_t *)(v35 + v34) = v33;
            v36 = v29->f0x0_64;
            v37 = v34 * 112 + (uint64_t)v35;
            v38 = (void *)(v37 + 16);
            *(uint64_u *)v38 = v36;
            if (v29 != v38) {
                v39 = (void *)(v37 + 120);
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    ((fn_t)v40)((v37 + 39) & 0xfffffffffffffff0, v36, v33, v28);
                }
                v41 = v29->f0x60_64;
                if (v41 != 0) {
                    ((fn_t)v41)((v37 + 39) & 0xfffffffffffffff0, ((uint64_t)v29 + 23) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(v37 + 104) = v29->f0x58_64;
                *(uint64_u *)(v37 + 112) = v41;
                *(uint64_u *)v39 = v29->f0x68_64;
            }
            v2 = (void *)a1->f0x38_64;
            v25 = v2 + v24;
            v42 = *(uint128_t *)v25;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v32 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v32 = v28;
            v30 = v19;
        }
        v44 = v32 - 1;
        if (v44 != (uint32_t)v30) {
            local_44 = v44;
            v45 = (uint32_t)v30;
            *(uint8_t *)(v25 + v45) = *(uint8_t *)(v25 + v44);
            v46 = v25 + v45 * 112;
            v47 = v25 + (uint64_t)v44 * 112;
            *(uint64_u *)(v46 + 16) = *(uint64_u *)(v47 + 16);
            v48 = v46 + 120;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                ((fn_t)v49)(((uint64_t)v46 + 39) & 0xfffffffffffffff0, v45);
            }
            v50 = *(uint64_u *)(v47 + 112);
            if (v50 != 0) {
                ((fn_t)v50)(((uint64_t)v46 + 39) & 0xfffffffffffffff0, ((uint64_t)v47 + 39) & 0xfffffffffffffff0);
            }
            *(uint64_u *)(v46 + 104) = *(uint64_u *)(v47 + 104);
            *(uint64_u *)(v46 + 112) = v50;
            *(uint64_u *)v48 = *(uint64_u *)(v47 + 120);
            v2 = (void *)a1->f0x38_64;
            v18 = v23;
            v19 = v44;
        } else {
            v18 = v23;
            v19 = v30;
        }
    L_b43:
        if ((uint32_t)v32 != 16) break;
        v51 = a1->f0x30_32;
        v17 = (v17 + 1) & (v51 - 1);
        v20 = v51;
    }
    v52 = (uint64_t)v18 * 1808 + (uint64_t)v2;
    v53 = v19;
    v54 = v53 * 112;
    *(uint8_t *)(v53 + v52) = 128;
    v55 = v54 + v52;
    v56 = *(uint64_u *)(v55 + 120);
    if (v56 != 0) {
        ((fn_t)v56)((v55 + 39) & 0xfffffffffffffff0, v54);
    }
    a1->f0x34_32 = a1->f0x34_32 - 1;
    sub_144d9dab0(a1); return;
}

void sub_1428ccb40(struct s_1428ccb40_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v21, v25, v26, v30, v31, v34,
        v35, v36, v37, v38, v39, v40, v41, v47, v48, v49, v52, v53, v56, v57, v58, v59, v60, v61, v62,
        v67, v68, v71, v72, v73, v83, v84, v88, v89, v96, v102;
    void *v2, *v10, *v20, *v23, *v24, *v28, *v32, *v42, *v50, *v54, *v65, *v76, *v77, *v78, *v79, *v80,
        *v82, *v85, *v91, *v92, *v93, *v95, *v99, *v100;
    uint128_t v7, v11, v29, v33, v51, v55, v66, v87;
    uint64_t v19, v22, v27, v43, v44, v45, v46, v63, v64, v70, v74, v75, v81, v86, v90, v94, v97, v98,
        v101;
    struct s_1428ccb40_32 *v69;
    uint64_t local_78;
    uint8_t local_70[17];

    sub_140004b40(a1);
    v1 = a1->f0x40_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = v1 << 4;
    } else {
        v4 = (uint32_t)a2 * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v2 = (void *)a1->f0x48_64;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint16_u *)(v10 + 16 + (uint64_t)v14 * 24) != a2) goto continue_1428ccbe2;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b10;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b10;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b10;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b10;
                        }
                        v3 = v17;
                    }
                continue_1428ccbe2:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b10:
    v19 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_144d9dab0(a1); return;
    }
    v20 = v2 + (v19 + 16);
    v21 = *(uint32_u *)(v20 + 12);
    if (v21 == 0) {
        v22 = v1;
    } else {
        v23 = *(ptr_u *)(v20 + 16);
        v24 = v23;
        do {
            v25 = a1->f0x30_32;
            if (v25 == 0) {
                v26 = v25 << 4;
            } else {
                v27 = *(uint64_u *)v24;
                v28 = (void *)a1->f0x38_64;
                v29 = (uint8_t)v27 & 0x7f;
                v30 = (uint32_t)v27 >> 7;
                for (;;) {
                    v31 = v30 & (v25 - 1);
                    v32 = v28 + (uint64_t)v31 * 1808;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint64_u *)(v32 + 16 + (uint64_t)v36 * 112) != v27) goto continue_1428cccc5;
                            v37 = v36 | (v31 << 4);
                            if (v37 == -1) {
                                v26 = v25 << 4;
                                goto L_b27;
                            }
                            v38 = v25 << 4;
                            if (v37 == v38) {
                                v26 = v37;
                                goto L_b27;
                            }
                            v26 = v37;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf)))) goto L_b27;
                                v39 = v26 + 1;
                                if (v38 == v39) {
                                    v26 = v38;
                                    goto L_b27;
                                }
                                v26 = v39;
                            }
                        continue_1428cccc5:
                            v40 = (v35 - 1) & v35;
                            v35 = v40;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                    v30 = v31 + 1;
                }
                v26 = v25 << 4;
            }
        L_b27:
            if ((v26 & 0xf) * 112 + (uint64_t)(v26 >> 4) * 1808 == (uint64_t)(v25 & 0xfffffff) * 1808) goto continue_b31;
            sub_1428cc430((void *)a1 + 48, local_70, v24);
            v41 = *(uint32_u *)&local_70[12];
            v42 = *(ptr_u *)local_70;
            v43 = v41 & 0xf;
            v44 = v41 >> 4;
            if (*(uint8_t *)&local_70[16] == 1) {
                v45 = v43 * 112 + (v44 * 1808 + (uint64_t)v42);
                *(uint64_u *)(v45 + 16) = *(uint64_u *)v24;
                *(uint128_u *)(v45 + 104) = 0;
                *(uint64_u *)(v45 + 120) = 0;
            }
            v46 = v43 * 112 + ((uint64_t)v42 + v44 * 1808);
            ((fn_t)*(uint64_u *)(v46 + 104))((v46 + 39) & 0xfffffffffffffff0, v24);
        continue_b31:
            v24 = v24 + 16;
        } while ((uint64_t)v24 != ((uint64_t)v21 << 4) + (uint64_t)v23);
        v22 = a1->f0x40_32;
    }
    if ((uint32_t)v22 == 0) {
        sub_144d9dab0(a1); return;
    }
    v47 = (uint32_t)a2 * 0x85ebca6b;
    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
    v49 = (v48 >> 16) ^ v48;
    v50 = (void *)a1->f0x48_64;
    v51 = (uint8_t)v49 & 0x7f;
    v52 = v49 >> 7;
    for (;;) {
        v53 = v52 & (uint32_t)(v22 - 1);
        v54 = v50 + (uint64_t)v53 * 400;
        v55 = *(uint128_t *)v54;
        v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v56 != 0) {
            v57 = (uint16_t)v56;
            do {
                v58 = ctz32(v57);
                if (*(uint16_u *)(v54 + 16 + (uint64_t)v58 * 24) != a2) goto continue_1428cce40;
                v59 = (v53 << 4) | v58;
                if (v59 == -1) {
                    sub_144d9dab0(a1); return;
                }
                v60 = v59 >> 4;
                v61 = v60;
                v62 = v58 & 0xf;
                for (;;) {
                    v63 = v60;
                    v64 = v63 * 400;
                    v65 = v50 + v64;
                    v66 = *(uint128_t *)v65;
                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                    v68 = v67 == 0 ? 16 : ctz32(v67);
                    if (v60 != v61) {
                        if (v68 == 0) break;
                        local_78 = v64;
                        v69 = v65 + 16;
                        v70 = 0;
                        while ((v71 = (uint32_t)v69->f0x0_16 * 0x85ebca6b, v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35, v73 = ((v72 >> 7) ^ (v72 >> 23)) & (uint32_t)(v22 - 1), v61 - v73 + (v61 < v73 ? (uint32_t)v22 : 0) > (v60 < v73 ? (uint32_t)v22 : 0) + (v60 - v73))) {
                            v70 = v70 + 1;
                            if (v68 == v70) {
                                v74 = v68;
                                goto L_b68;
                            }
                            v69 = (void *)v69 + 24;
                        }
                        v75 = v62;
                        v76 = v50 + (uint64_t)v61 * 400;
                        *(uint8_t *)(v76 + v75) = *(uint8_t *)(v65 + v70);
                        v77 = v76 + v75 * 24;
                        v78 = v77 + 16;
                        *(uint16_u *)v78 = v69->f0x0_16;
                        if (v69 != v78) {
                            v79 = v77 + 28;
                            *(uint32_u *)v79 = 0;
                            v80 = v77 + 32;
                            v81 = *(uint64_u *)v80;
                            if (v81 != 0) {
                                sub_144d9c130(v81);
                            }
                            *(uint64_u *)v80 = 0;
                            v82 = v77 + 24;
                            *(uint32_u *)v82 = 0;
                            v83 = v69->f0xc_32;
                            v84 = v69->f0x8_32;
                            if (((v84 != 0) | (v83 == 0)) != 1) {
                                v85 = (void *)sub_144d9c140(8, (uint64_t)v83 << 4);
                                *(ptr_u *)v80 = v85;
                                if (v85 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v82 = v83;
                                memcpy(v85, v69->f0x10_64, (uint64_t)v69->f0xc_32 << 4);
                                v86 = *(uint64_u *)v80;
                                *(uint64_u *)v82 = v69->f0x8_64;
                                v69->f0x8_64 = 0;
                                if (v86 != 0) {
                                    sub_144d9c130(v86);
                                }
                            } else {
                                *(uint32_u *)v82 = v84;
                                *(uint32_u *)v79 = v83;
                                v69->f0xc_32 = 0;
                            }
                            *(uint64_u *)v80 = 0;
                            *(uint64_u *)v80 = v69->f0x10_64;
                            v69->f0x10_64 = 0;
                            v69->f0x8_32 = 0;
                        }
                        v50 = (void *)a1->f0x48_64;
                        v65 = v50 + local_78;
                        v87 = *(uint128_t *)v65;
                        v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                        v74 = v88 == 0 ? 16 : ctz32(v88);
                    } else {
                        v74 = v68;
                        v70 = v62;
                    }
                    v89 = v74 - 1;
                    if (v89 != (uint32_t)v70) {
                        v90 = (uint32_t)v70;
                        *(uint8_t *)(v65 + v90) = *(uint8_t *)(v65 + v89);
                        v91 = v65 + (uint64_t)v89 * 24;
                        v92 = v65 + v90 * 24;
                        *(uint16_u *)(v92 + 16) = *(uint16_u *)(v91 + 16);
                        *(uint32_u *)(v92 + 28) = 0;
                        v93 = v92 + 32;
                        v94 = *(uint64_u *)v93;
                        if (v94 != 0) {
                            sub_144d9c130(v94);
                        }
                        v95 = v92 + 24;
                        *(uint64_u *)v93 = 0;
                        *(uint32_u *)v95 = 0;
                        sub_145a649c0(v95, v91 + 24);
                        v50 = (void *)a1->f0x48_64;
                        v61 = v63;
                        v62 = v89;
                    } else {
                        v61 = v63;
                        v62 = v70;
                    }
                L_b68:
                    if ((uint32_t)v74 != 16) break;
                    v96 = a1->f0x40_32;
                    v60 = (v60 + 1) & (v96 - 1);
                    v22 = v96;
                }
                v97 = (uint64_t)v61 * 400 + (uint64_t)v50;
                v98 = v62;
                *(uint8_t *)(v98 + v97) = 128;
                v99 = (void *)(v97 + v98 * 24);
                *(uint32_u *)(v99 + 28) = 0;
                v100 = v99 + 32;
                v101 = *(uint64_u *)v100;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
                *(uint32_u *)(v99 + 24) = 0;
                *(uint64_u *)v100 = 0;
                a1->f0x44_32 = a1->f0x44_32 - 1;
                sub_144d9dab0(a1); return;
            continue_1428cce40:
                v102 = (v57 - 1) & v57;
                v57 = v102;
            } while (v57 != 0);
        }
        if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
        v52 = v53 + 1;
    }
    sub_144d9dab0(a1); return;
}
