#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e19cc0.h"
#include "unsorted/140576380.h"
#include "unsorted/1413c69d0.h"
#include "unsorted/143027460.h"
#include "unsorted/144d9a260.h"

void sub_141e19cc0(uint64_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v13, v14, v15, v16, v18, v19, v23, v26, v27, v28, v29, v30,
        v31;
    void *v5, *v11, *v20, *v21, *v22, *v24;
    uint128_t v7, v8, v12, v25;
    uint64_t v17;

    v1 = *(uint32_u *)&g_1492ac980;
    if (v1 == 0) {
        return;
    }
    v2 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_1492ac988;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v5 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + (uint64_t)v15 * 24 + 16) == (uint32_t)a1) {
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) {
                        return;
                    }
                    v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    v18 = *(uint32_u *)(v17 + 28);
                    if (v18 == 0) {
                        v19 = v1;
                    } else {
                        v20 = *(ptr_u *)(v17 + 32);
                        v21 = v20;
                        do {
                            sub_1413c69d0(*(uint32_u *)v21, *(uint32_u *)(v21 + 4), *(uint32_u *)(v21 + 8));
                            v21 = v21 + 12;
                        } while ((uint64_t)v21 != (uint64_t)v20 + (uint64_t)v18 * 12);
                        v19 = *(uint32_u *)&g_1492ac980;
                        a1 = (uint32_t)a1;
                    }
                    if (v19 == 0) {
                        return;
                    }
                    v22 = *(ptr_u *)&g_1492ac988;
                    for (;;) {
                        v23 = v6 & (v19 - 1);
                        v24 = v22 + (uint64_t)v23 * 400;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v8));
                        if (v26 != 0) {
                            v27 = (uint16_t)v26;
                            for (;;) {
                                v28 = ctz32(v27);
                                if (*(uint32_u *)(v24 + (uint64_t)v28 * 24 + 16) == (uint32_t)a1) {
                                    v29 = v28 | (v23 << 4);
                                    if (v29 == -1) {
                                        return;
                                    }
                                    sub_141e19e80(v29); return;
                                }
                                v30 = (v27 - 1) & v27;
                                if (v30 == 0) break;
                                v27 = v30;
                            }
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                            return;
                        }
                        v6 = v23 + 1;
                    }
                }
                v31 = (v14 - 1) & v14;
                if (v31 == 0) break;
                v14 = v31;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_141e19e80(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v27, v28, v33, v34;
    void *v2, *v7, *v20, *v21, *v22, *v23, *v24, *v26, *v29, *v36, *v37, *v38, *v40, *v43, *v44;
    uint64_t v5, v6, v13, v18, v19, v25, v30, v31, v35, v39, v41, v42, v45;
    uint128_t v8, v32;
    struct s_141e19e80_32 *v12;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_1492ac988;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_1492ac980;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), v3 - v17 + (v3 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b23;
                }
                v12 = (void *)v12 + 24;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            v22 = v21 + 16;
            *(uint32_u *)v22 = v12->f0x0_32;
            if (v12 != v22) {
                v23 = v21 + 28;
                *(uint32_u *)v23 = 0;
                v24 = v21 + 32;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
                v26 = v21 + 24;
                *(uint32_u *)v26 = 0;
                v27 = v12->f0xc_32;
                v28 = v12->f0x8_32;
                if (((v28 != 0) | (v27 == 0)) != 1) {
                    v29 = (void *)sub_144d9c140(4, ((uint64_t)v27 << 2) + ((uint64_t)v27 << 3));
                    *(ptr_u *)v24 = v29;
                    if (v29 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v26 = v27;
                    v30 = v12->f0xc_32;
                    memcpy(v29, v12->f0x10_64, (v30 << 2) + (v30 << 3));
                    v31 = *(uint64_u *)v24;
                    *(uint64_u *)v26 = v12->f0x8_64;
                    v12->f0x8_64 = 0;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                } else {
                    *(uint32_u *)v26 = v28;
                    *(uint32_u *)v23 = v27;
                    v12->f0xc_32 = 0;
                }
                *(uint64_u *)v24 = 0;
                *(uint64_u *)v24 = v12->f0x10_64;
                v12->f0x10_64 = 0;
                v12->f0x8_32 = 0;
            }
            v2 = *(ptr_u *)&g_1492ac988;
            v7 = v2 + v6;
            v32 = *(uint128_t *)v7;
            v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
            v18 = v33 == 0 ? 16 : ctz32(v33);
        } else {
            v18 = v10;
            v13 = v4;
        }
        v34 = v18 - 1;
        if (v34 != (uint32_t)v13) {
            v35 = (uint32_t)v13;
            *(uint8_t *)(v7 + v35) = *(uint8_t *)(v7 + v34);
            v36 = v7 + (uint64_t)v34 * 24;
            v37 = v7 + v35 * 24;
            *(uint32_u *)(v37 + 16) = *(uint32_u *)(v36 + 16);
            *(uint32_u *)(v37 + 28) = 0;
            v38 = v37 + 32;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            v40 = v37 + 24;
            *(uint64_u *)v38 = 0;
            *(uint32_u *)v40 = 0;
            sub_1430274d0(v40, v36 + 24);
            v2 = *(ptr_u *)&g_1492ac988;
            v3 = v5;
            v4 = v34;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b23:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_1492ac980 - 1);
    }
    v41 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v42 = v4;
    *(uint8_t *)(v42 + v41) = 128;
    v43 = (void *)(v41 + v42 * 24);
    *(uint32_u *)(v43 + 28) = 0;
    v44 = v43 + 32;
    v45 = *(uint64_u *)v44;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)(v43 + 24) = 0;
    *(uint64_u *)v44 = 0;
    *(uint32_u *)&g_1492ac984 = *(uint32_u *)&g_1492ac984 - 1;
    return;
}
