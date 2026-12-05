#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2ca50.h"
#include "unsorted/140014c60.h"
#include "unsorted/140095400.h"
#include "unsorted/144cb3ad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145a2ca50(struct s_145a2ca50_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t local_30[24];

    *(uint128_u *)&g_14abbdde0 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_145a2ccf0(v3 >> 3);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    while (v2 != v1) {
        sub_145a2cac0(local_30, v2, v2 + 4);
        v2 = v2 + 8;
    }
    return;
}

void sub_145a2cac0(struct s_145a2cac0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145a2cb10(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a1->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint32_u *)(v2 + 20) = *(uint32_u *)a3;
    }
    return;
}

void sub_145a2cb10(struct s_145a2cb10_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_14abbdde0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_14abbdde8;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b23;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b23:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_14abbdde4;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_14abbdde4 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b10;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145a2ccf0(v2 << 1);
    }
    return;
}

void sub_145a2ccf0(uint32_t a1)
{
    void *v1, *v7, *v9, *v17;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v8, v10, v20;
    uint128_t v18;

    v1 = *(ptr_u *)&g_14abbdde8;
    v2 = *(uint32_u *)&g_14abbdde0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14abbdde8 = v5;
    *(uint32_u *)&g_14abbdde0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(uint32_u *)v10;
            v12 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & (v3 - 1);
                v17 = (void *)(v5 + (uint64_t)v16 * 144);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(v17 + v20) = (uint8_t)v14 & 0x7f;
            *(uint64_u *)(v17 + (v20 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
        if ((uint64_t)v7 == (uint64_t)v2 * 144 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
