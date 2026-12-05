#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dbf540.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403d8af0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145503b80.h"

void sub_141dbf540(uint64_t a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v18, v28;
    uint32_t v4, v6, v7, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    uint8_t v5;
    void *v8, *v11;
    uint128_t v12;

    if (a3 != 0) {
        return;
    }
    sub_140004b40(&g_148fc7288);
    v1 = sub_144f97130(1);
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = *(uint32_u *)&g_148fc72a8;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)&g_148fc72b0;
            v9 = v6 - 1;
            v10 = (v4 >> 7) & v9;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + 16 + (v15 << 4)) == a1) {
                            v16 = v6 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                sub_144d9dab0(&g_148fc7288); return;
                            }
                            v18 = v17;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)((uint32_t)v18 >> 4) * 272 + ((uint32_t)v18 & 0xf)))) {
                                    sub_144d9dab0(&g_148fc7288); return;
                                }
                                if (v16 - 1 != (uint32_t)v18) {
                                    v18 = (uint32_t)(v18 + 1);
                                } else {
                                    break;
                                }
                            }
                            sub_144d9dab0(&g_148fc7288); return;
                        }
                        v19 = (v14 - 1) & v14;
                        if (v19 == 0) break;
                        v14 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v20 != 0) break;
                v10 = (v10 + 1) & v9;
            }
            v21 = *(uint32_u *)&g_148fc72ac;
            if (v21 != v6 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = v6 << 4;
                v24 = (v10 << 4) | v22;
                *(uint8_t *)(v11 + v22) = v5;
                *(uint32_u *)&g_148fc72ac = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b12;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b12:
                v28 = ((v25 & 0xf) << 4) + ((uint64_t)v8 + (uint64_t)(v25 >> 4) * 272);
                *(uint64_u *)(v28 + 16) = a1;
                *(uint64_u *)(v28 + 24) = v1;
                break;
            }
            v7 = v21;
        }
        sub_141dbf770(v7 << 1);
    }
    sub_144d9dab0(&g_148fc7288); return;
}

void sub_141dbf770(uint32_t a1)
{
    void *v1, *v8, *v10, *v17;
    uint32_t v2, v3, v7, v15, v19, v21, v22, v23;
    uint64_t v4, v5, v6, v9, v11, v12, v13, v14, v16;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_148fc72b0;
    v2 = *(uint32_u *)&g_148fc72a8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_148fc72b0 = v5;
    *(uint32_u *)&g_148fc72a8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v3 - 1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = v8 + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + 16 + (v9 << 4);
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 272);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 272);
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v17 + v23) = (uint8_t)v15 & 0x7f;
            *(uint128_u *)(v17 + (v23 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 272;
    } while ((uint64_t)v8 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
