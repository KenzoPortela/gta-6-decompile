#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bc3ba0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/142866830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

uint64_t sub_145bc3ba0(struct s_145bc3bf0_0 *a1, struct s_145bc3ba0_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_145bc3bf0(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a2->f0x0_64 + v3 * 24;
        *(uint64_u *)(v4 + 16) = *(uint64_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}

uint64_t sub_145bc3bf0(struct s_145bc3bf0_0 *a1, struct s_145bc3bf0_1 *a2, void *a3)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v3, v5, v7;
    void *v6, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a3;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = (void *)a1->f0x8_64;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = v6 + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(v11 + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b21;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v6;
                            return (uint64_t)v6;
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
            v23 = a1->f0x4_32;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v26 = (void *)a1->f0x8_64;
                v27 = a1->f0x0_32 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                v6 = (void *)(uint64_t)v27;
                break;
            }
            v2 = v23;
        }
        sub_145bc3de0(a1, v2 << 1);
    }
    return (uint64_t)v6;
}

void sub_145bc3de0(struct s_145bc3de0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v14, *v18, *v22, *v23, *v24, *v25;
    uint32_t v2, v3, v12, v16, v20;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15, v17, v21, v26;
    uint128_t v19;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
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
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b15;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint64_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = (void *)a1->f0x8_64;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = v14 + v17 * 400;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            v22 = v18 + v21 * 24;
            v23 = v22 + 24;
            v24 = (void *)(v10 + 8);
            *(uint64_u *)(v22 + 16) = *(uint64_u *)v10;
            *(uint128_u *)v23 = 0;
            sub_142866830(v23, v24);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)(v10 + 12) = 0;
            v25 = (void *)(v10 + 16);
            v26 = *(uint64_u *)v25;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            *(uint32_u *)v24 = 0;
            *(uint64_u *)v25 = 0;
        continue_b15:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
