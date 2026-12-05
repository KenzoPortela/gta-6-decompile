#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7850.h"
#include "unsorted/140040120.h"
#include "unsorted/1400f9050.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14171f5c0.h"
#include "unsorted/141ded570.h"
#include "unsorted/142582a90.h"
#include "unsorted/1425c2120.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145a41c40.h"

void sub_1425c7850(uint64_t a1, struct s_1425c7850_1 *a2)
{
    uint64_t v1, v18;
    uint32_t v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v21, v22, v25, v26, v29, v30, v31,
        v32, v33;
    void *v3, *v8, *v19, *v20, *v23, *v27;
    uint128_t v5, v9, v24, v28;
    uint8_t local_30[24];

    if (a2->f0x90_32 != 600) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = *(uint32_u *)&g_14ab42dd0;
    v3 = *(ptr_u *)&g_14ab42dd8;
    if (v2 == 0) {
        v4 = v2 << 4;
    } else {
        v5 = (uint8_t)v1 & 0x7f;
        v6 = (uint32_t)v1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v3 + (uint64_t)v7 * 2192;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + ((v12 << 7) + ((uint64_t)v12 << 3))) != (uint32_t)v1) goto continue_1425c78dd;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v4 = v2 << 4;
                        goto L_b16;
                    }
                    v14 = v2 << 4;
                    if (v13 == v14) {
                        v4 = v13;
                        goto L_b16;
                    }
                    v4 = v13;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 2192 + (v4 & 0xf)))) goto L_b16;
                        v15 = v4 + 1;
                        if (v14 == v15) {
                            v4 = v14;
                            goto L_b16;
                        }
                        v4 = v15;
                    }
                continue_1425c78dd:
                    v16 = (v11 - 1) & v11;
                    v11 = v16;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v4 = v2 << 4;
    }
L_b16:
    v17 = v4 & 0xf;
    v18 = (v17 << 7) + ((uint64_t)v17 << 3) + (uint64_t)(v4 >> 4) * 2192;
    if (v18 == (uint64_t)(v2 & 0xfffffff) * 2192) {
        return;
    }
    v19 = v3 + v18;
    v20 = v19 + 24;
    sub_1425c7a50(*(uint64_u *)v20);
    sub_145a41ca0(local_30);
    sub_140107cf0(local_30, v20, 0);
    v21 = *(uint32_u *)&g_14ab42dd0;
    if (v21 == 0) {
        return;
    }
    v22 = *(uint32_u *)(v19 + 16);
    v23 = *(ptr_u *)&g_14ab42dd8;
    v24 = (uint8_t)v22 & 0x7f;
    v25 = v22 >> 7;
    for (;;) {
        v26 = v25 & (v21 - 1);
        v27 = v23 + (uint64_t)v26 * 2192;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            do {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v27 + 16 + ((v31 << 7) + ((uint64_t)v31 << 3))) != v22) goto continue_1425c7a0d;
                v32 = v31 | (v26 << 4);
                if (v32 == -1) {
                    return;
                }
                sub_142583db0(&g_14ab42dd0, v32);
                return;
            continue_1425c7a0d:
                v33 = (v30 - 1) & v30;
                v30 = v33;
            } while (v30 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return;
}

void sub_1425c7a50(struct s_1425c7a50_0 *a1)
{
    uint16_t v1, v7;
    uint32_t v2, v4, v8, v10, v13, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v34,
        v35, v39, v50, v51, v60, v61;
    void *v3, *v16, *v22, *v32, *v43, *v45, *v53, *v54;
    uint64_t v5, v6, v9, v31, v36, v38, v40, v41, v42, v46, v48, v52, v56, v57, v59;
    uint128_t v11, v12, v17, v23, v33, v49;
    struct s_1425c7a50_32 *v37;
    int32_t v44, v55;
    v256_t v47, v58;

    v1 = a1->f0x8_16;
    v2 = *(uint32_u *)&g_1476611a8;
    if (((v2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v3 = *(ptr_u *)&g_1476611b0;
    v4 = v2 - 1;
    v5 = v2;
    v6 = 0;
    v7 = v1;
    v8 = *(uint32_u *)&g_1476611ac;
    do {
        if ((uint32_t)v5 == 0) {
            v5 = 0;
        } else {
            v9 = *(uint64_u *)(a1->f0x0_64 + v6 * 56);
            v10 = (uint32_t)v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v13 = v10;
            for (;;) {
                v14 = v5 - 1;
                v15 = v13 & v14;
                v16 = v3 + (uint64_t)v15 * 3856;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v12));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v16 + 16 + (uint64_t)v20 * 240) != v9) goto continue_1425c7b1d;
                        if ((v20 | (v15 << 4)) == -1) goto break_b12;
                        for (;;) {
                            v21 = v10 & v14;
                            v22 = v3 + (uint64_t)v21 * 3856;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v12));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 240) != v9) goto continue_1425c7b93;
                                    v27 = (v21 << 4) | v26;
                                    if (v27 == -1) goto break_b12;
                                    v28 = v27 >> 4;
                                    v29 = v28;
                                    v30 = v26 & 0xf;
                                    for (;;) {
                                        v31 = v28;
                                        v32 = v3 + v31 * 3856;
                                        v33 = *(uint128_t *)v32;
                                        v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                        v35 = v34 == 0 ? 16 : ctz32(v34);
                                        if (v28 == v29) {
                                            v36 = v35;
                                        } else {
                                            if (v35 == 0) break;
                                            v37 = v32 + 16;
                                            v38 = 0;
                                            while ((v39 = (v37->f0x0_32 >> 7) & v4, (v29 < v39 ? v2 : 0) + (v29 - v39) > (v28 < v39 ? v2 : 0) + (v28 - v39))) {
                                                v38 = v38 + 1;
                                                if (v35 == v38) {
                                                    v36 = v35;
                                                    goto L_b40;
                                                }
                                                v37 = (void *)v37 + 240;
                                            }
                                            v40 = v30;
                                            v41 = (uint64_t)v29 * 3856 + (uint64_t)v3;
                                            *(uint8_t *)(v40 + v41) = *(uint8_t *)(v32 + v38);
                                            v42 = v40 * 240 + v41;
                                            v43 = (void *)(v42 + 16);
                                            *(uint64_u *)v43 = v37->f0x0_64;
                                            if (v43 != v37) {
                                                v44 = v37->f0xe8_32;
                                                *(uint32_u *)(v42 + 248) = v44;
                                                if (v44 != 0) {
                                                    v45 = (void *)v37 + 8;
                                                    v46 = 0;
                                                    do {
                                                        v47 = *(v256_u *)v45;
                                                        v48 = v42 + 24 + v46;
                                                        *(v256_u *)(v48 + 24) = *(v256_u *)(v45 + 24);
                                                        *(v256_u *)v48 = v47;
                                                        v46 = v46 + 56;
                                                        v45 = v45 + 56;
                                                    } while ((uint64_t)((int64_t)v44 * 56) != v46);
                                                }
                                            }
                                            v49 = *(uint128_t *)v32;
                                            v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                            v36 = v50 == 0 ? 16 : ctz32(v50);
                                            v30 = v38;
                                        }
                                        v51 = v36 - 1;
                                        if (v51 != v30) {
                                            v52 = v30;
                                            *(uint8_t *)(v32 + v52) = *(uint8_t *)(v32 + v51);
                                            v53 = v32 + (uint64_t)v51 * 240;
                                            v54 = v32 + v52 * 240;
                                            *(uint64_u *)(v54 + 16) = *(uint64_u *)(v53 + 16);
                                            v55 = *(uint32_u *)(v53 + 248);
                                            *(uint32_u *)(v54 + 248) = v55;
                                            if (v55 != 0) {
                                                v56 = 0;
                                                do {
                                                    v57 = (uint64_t)v53 + 24 + v56;
                                                    v58 = *(v256_u *)v57;
                                                    v59 = (uint64_t)v54 + 24 + v56;
                                                    *(v256_u *)(v59 + 24) = *(v256_u *)(v57 + 24);
                                                    *(v256_u *)v59 = v58;
                                                    v56 = v56 + 56;
                                                } while ((uint64_t)((int64_t)v55 * 56) != v56);
                                            }
                                            v29 = v31;
                                            v30 = v51;
                                        } else {
                                            v29 = v31;
                                        }
                                    L_b40:
                                        if ((uint32_t)v36 != 16) break;
                                        v28 = (v28 + 1) & v4;
                                    }
                                    *(uint8_t *)(v3 + (uint64_t)v29 * 3856 + v30) = 128;
                                    v8 = v8 - 1;
                                    *(uint32_u *)&g_1476611ac = v8;
                                    v7 = a1->f0x8_16;
                                    v5 = v2;
                                    goto break_b12;
                                continue_1425c7b93:
                                    v60 = (v25 - 1) & v25;
                                    v25 = v60;
                                } while (v25 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) goto break_b12;
                            v10 = v21 + 1;
                        }
                    continue_1425c7b1d:
                        v61 = (v19 - 1) & v19;
                        v19 = v61;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v13 = v15 + 1;
            }
        }
    break_b12:
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}
