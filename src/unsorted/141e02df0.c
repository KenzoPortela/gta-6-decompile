#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e02df0.h"
#include "unsorted/140346ea0.h"
#include "unsorted/14194c780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_141e02df0(struct class_146521850 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149165b80;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165b88;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 912;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 56) != v3) goto continue_141e02e96;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
                        if (v17 == v16) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 912 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b18;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b18:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->vt = (void *)v8;
                        return;
                    continue_141e02e96:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_149165b84;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_149165b84 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 912 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b13;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b13:
                a1->vt = (void *)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_141e02fd0(v2 << 1);
    }
    return;
}

void sub_141e02fd0(uint32_t a1)
{
    void *v1, *v8, *v10, *v17, *v24, *v25, *v26;
    uint32_t v2, v3, v7, v12, v13, v14, v15, v19, v21, v22;
    uint64_t v4, v5, v6, v9, v11, v16, v23, v27, v28;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_149165b88;
    v2 = *(uint32_u *)&g_149165b80;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 912;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149165b88 = v5;
    *(uint32_u *)&g_149165b80 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 912;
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
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b14;
            v11 = (uint64_t)v8 + 16 + v9 * 56;
            v12 = *(uint32_u *)v11;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 912);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 912);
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
            v24 = v17 + v23 * 56;
            *(uint32_u *)(v24 + 16) = *(uint32_u *)v11;
            v25 = v24 + 24;
            *(uint64_u *)v25 = 4;
            v26 = (void *)(v11 + 8);
            v27 = *(uint64_u *)v26;
            if ((uint32_t)(v27 >> 32) == 0) {
                v28 = v27;
            } else if ((uint32_t)v27 > 4) {
                v28 = v27;
            } else {
                if ((uint32_t)(v27 >> 32) > 4) {
                    *(uint32_u *)v25 = (uint32_t)(v27 >> 32);
                }
                memcpy(v24 + 32, v11 + 16, (uint64_t)(uint32_t)(v27 >> 32) << 3);
                v28 = *(uint64_u *)v26;
            }
            *(uint64_u *)v25 = v28;
            *(uint64_u *)(v24 + 64) = *(uint64_u *)(v11 + 48);
            *(uint8_t *)v10 = 128;
            *(uint64_u *)v26 = 4;
        continue_b14:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = v8 + 912;
    } while ((uint64_t)v8 != (uint64_t)v2 * 912 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
