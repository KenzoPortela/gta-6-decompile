#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccf980.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141fd2c30.h"
#include "unsorted/144d9a260.h"

void sub_142ccf980(struct s_142ccf980_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;
    uint8_t local_28[16];

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint8_t)a2 & 0x7f;
        v4 = a2 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_142ccf9e8;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 24;
                    *(uint64_u *)v12 = *(uint64_u *)v12 + a3;
                    return;
                continue_142ccf9e8:
                    v13 = (v9 - 1) & v9;
                    v9 = v13;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    sub_141fd2c30(local_28, (int64_t)a3, 0);
    sub_142ccfa60(a1, a2, local_28);
    return;
}

void sub_142ccfa60(struct s_142ccfa60_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v15, v19, v20, v21, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v36, v37, v38, v40, v55, v56, v60;
    uint8_t v3;
    uint128_t v4, v9, v23, v59;
    void *v5, *v8, *v14, *v17, *v22, *v35, *v50, *v52, *v53, *v58, *v62;
    uint64_t v16, v29, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v54, v57, v61;
    bool v18;

    v1 = a1->f0x0_32;
    v2 = a2 >> 7;
    v3 = (uint8_t)a2 & 0x7f;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = (void *)a1->f0x8_64;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v2;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v5 + (uint64_t)v7 * 400;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a2) goto continue_142ccfae3;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b9;
                    v14 = v5 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 24;
                    *(uint128_u *)v14 = *(uint128_u *)a3;
                    return;
                continue_142ccfae3:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b9:
    v16 = v1;
    for (;;) {
        v17 = (void *)a1->f0x8_64;
        v18 = (uint32_t)v16 == 0;
        if (v18) {
            v19 = 0;
        } else {
            v20 = v2;
            for (;;) {
                v21 = v20 & (uint32_t)(v16 - 1);
                v22 = v17 + (uint64_t)v21 * 400;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v4));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 24) != a2) goto continue_142ccfb71;
                        v27 = (uint32_t)v16 << 4;
                        v28 = v26 | (v21 << 4);
                        if (v28 == v27) {
                            return;
                        }
                        v29 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)((uint32_t)v29 >> 4) * 400 + ((uint32_t)v29 & 0xf)))) {
                                return;
                            }
                            if (v27 - 1 != (uint32_t)v29) {
                                v29 = (uint32_t)(v29 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142ccfb71:
                        v30 = (v25 - 1) & v25;
                        v25 = v30;
                    } while (v25 != 0);
                }
                v31 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v31 != 0) break;
                v20 = v21 + 1;
            }
            v32 = a1->f0x4_32;
            if (v32 != (uint32_t)v16 * 1392 / 100) {
                v33 = ctz32(v31);
                v34 = (v21 << 4) | v33;
                *(uint8_t *)(v22 + v33) = v3;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v35 = (void *)a1->f0x8_64;
                v36 = a1->f0x0_32 << 4;
                if (v34 != v36) {
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v35 + (uint64_t)(v37 >> 4) * 400 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                } else {
                    v37 = v34;
                }
                v39 = (uint64_t)v35 + (uint64_t)(v37 >> 4) * 400 + (uint64_t)(v37 & 0xf) * 24;
                *(uint32_u *)(v39 + 16) = a2;
                v14 = (void *)(v39 + 24);
                *(uint128_u *)v14 = *(uint128_u *)a3;
                return;
            }
            v19 = v32;
        }
        v40 = v19 << 1;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = ((v45 >> 16) | v45) + 1;
        v47 = (v46 >> 4) * 400;
        v48 = sub_144d9c140(16, v47);
        a1->f0x8_64 = v48;
        a1->f0x0_32 = (uint32_t)(v46 >> 4);
        v49 = 0;
        do {
            *(uint64_u *)(v48 + v49) = 0x8080808080808080;
            *(uint64_u *)((void *)(v48 + v49) + 8) = 0x8080808080808080;
            v49 = v49 + 400;
        } while (v47 != v49);
        if (!v18) {
            v50 = v17;
            do {
                v51 = 0;
                do {
                    v52 = v50 + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b29;
                    v53 = (void *)a1->f0x8_64;
                    v54 = (uint64_t)v50 + 16 + v51 * 24;
                    v55 = *(uint32_u *)v54;
                    v56 = a1->f0x0_32 - 1;
                    v57 = (v55 >> 7) & v56;
                    for (;;) {
                        v58 = v53 + v57 * 400;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v57 = ((uint32_t)v57 + 1) & v56;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(v58 + v61) = (uint8_t)v55 & 0x7f;
                    v62 = v58 + v61 * 24;
                    *(uint64_u *)(v62 + 32) = *(uint64_u *)(v54 + 16);
                    *(uint128_u *)(v62 + 16) = *(uint128_u *)v54;
                    *(uint8_t *)v52 = 128;
                continue_b29:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v50 = v50 + 400;
            } while ((uint64_t)v50 != (uint64_t)(uint32_t)v16 * 400 + (uint64_t)v17);
        }
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        v16 = a1->f0x0_32;
    }
}
