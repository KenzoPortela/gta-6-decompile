#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417c57f0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/1416aa870.h"

void sub_1417c57f0(struct s_1417c57f0_0 *a1)
{
    struct s_1417c57f0_32 *v1;
    int64_t v2, v6, v10;
    uint64_t v3, v4, v9, v13;
    struct s_1417c57f0_33 *v5;
    void *v7, *v8, *v11, *v12;
    uint8_t local_28[8];

    if ((int32_t)a1->f0x484_32 < 1) {
        a1->f0x484_32 = 0;
        return;
    }
    v1 = (struct s_1417c57f0_32 *)a1->f0xb8_64;
    v2 = 0;
    do {
        v3 = a1->f0x488_64 + (v2 << 3);
        v4 = *(uint16_u *)v3;
        if (a1->f0x6f4_8 == 0) {
            v5 = (struct s_1417c57f0_33 *)sub_1417c5910(a1->f0x670_32, a1->f0x678_64, *(uint32_u *)(v3 + 4));
            if (v5 != NULL) {
                if (v5->f0x12_16 != 0) {
                    sub_1417c5a00(v1->f0x1aa0_64, (uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0x40_64 + (v4 << 3)) + 206), a1->f0x6b0_64, a1->f0x6ac_32, v5->f0x8_64);
                    goto continue_b6;
                }
                v6 = a1->f0x6ac_32;
                v7 = (void *)a1->f0x6b0_64;
                v8 = (void *)v1->f0x1aa0_64;
                v9 = (uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0x40_64 + (v4 << 3)) + 206);
                *(uint8_t *)local_28 = 0;
                sub_1417c5af0(v8, v9, v7, v6, *(uint64_u *)local_28);
                goto continue_b6;
            }
        }
        v10 = a1->f0x6ac_32;
        v11 = (void *)a1->f0x6b0_64;
        v12 = (void *)v1->f0x1aa0_64;
        v13 = (uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0x40_64 + (v4 << 3)) + 206);
        *(uint8_t *)local_28 = 1;
        sub_1417c5af0(v12, v13, v11, v10, *(uint64_u *)local_28);
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x484_32);
    a1->f0x484_32 = 0;
    return;
}

void *sub_1417c5910(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v14, v15, v16, v17, v18;
    uint128_t v3, v4, v8;
    void *v7, *v13;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = a3 >> 7;
    v3 = (uint8_t)a3 & 0x7f;
    v4 = v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = v2;
    for (;;) {
        v6 = v5 & v1;
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v4));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (v11 << 4)) != a3) goto continue_1417c596c;
                if ((v11 | (v6 << 4)) == -1) {
                    return NULL;
                }
                for (;;) {
                    v12 = v2 & v1;
                    v13 = a2 + (uint64_t)v12 * 272;
                    v14 = movemask8x16(v_eq8x16(v4, *(uint128_u *)v13));
                    if (v14 == 0) goto continue_1417c59cd;
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v13 + 16 + (v16 << 4)) == a3) {
                            return *(ptr_u *)(a2 + (uint64_t)(((v12 << 4) | v16) >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                        }
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                continue_1417c59cd:
                    v2 = v12 + 1;
                }
            continue_1417c596c:
                v18 = (v10 - 1) & v10;
                v10 = v18;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_1417c5a00(void *a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v2, *v13, *v14, *v16;
    uint8_t v3;
    uint64_t v4, v7, v10, v11, v12, v15;
    uint32_t v5, v8;
    int32_t v6;
    int16_t v9;

    v1 = (void *)a5;
    if (a4 < 1) {
        return;
    }
    v2 = a1 + ((uint64_t)(a2 >> 6) << 3);
    v3 = ~(uint8_t)a2 & 0x3f;
    v4 = (uint64_t)a2 * 544 + (uint64_t)a1;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        if (v5 == 0) {
            v8 = *(uint32_u *)(v1 + ((int64_t)v6 << 2));
            v5 = 32;
            v6 = v6 + 1;
        }
        v9 = *(uint16_u *)(a3 + (v7 << 1));
        if ((uint32_t)v9 == a2) goto continue_1417c5a9a;
        v10 = (uint32_t)v9;
        v11 = (uint32_t)v9 >> 6;
        v12 = (uint64_t)1 << (~(uint8_t)v9 & 0x3f);
        if (((uint8_t)v8 & 1) != 0) {
            v13 = (void *)(v4 + (v11 << 3));
            *(uint64_u *)v13 = *(uint64_u *)v13 | v12;
            v14 = v2 + v10 * 544;
            v15 = *(uint64_u *)v14 | shl64(1, v3);
        } else {
            v16 = (void *)(v4 + (v11 << 3));
            *(uint64_u *)v16 = *(uint64_u *)v16 & ~v12;
            v14 = v2 + v10 * 544;
            v15 = *(uint64_u *)v14 & rol64(0xfffffffffffffffe, v3);
        }
        *(uint64_u *)v14 = v15;
    continue_1417c5a9a:
        v7 = v7 + 1;
        v5 = v5 - 1;
        v8 = v8 >> 1;
    } while ((uint32_t)a4 != v7);
    return;
}

void sub_1417c5af0(void *a1, uint32_t a2, void *a3, int32_t a4, uint8_t a5)
{
    uint8_t v1, v5;
    uint64_t v2, v3, v6, v10;
    void *v4, *v8, *v9, *v12, *v13;
    int16_t v7, v11;

    v1 = a5;
    if (a4 < 1) {
        return;
    }
    v2 = (uint32_t)a4;
    v3 = (uint64_t)a2 * 544 + (uint64_t)a1;
    v4 = a1 + ((uint64_t)(a2 >> 6) << 3);
    v5 = ~(uint8_t)a2 & 0x3f;
    if (v1 == 0) {
        v6 = 0;
        for (;;) {
            v7 = *(uint16_u *)(a3 + (v6 << 1));
            if ((uint32_t)v7 != a2) {
                v8 = (void *)(v3 + ((uint64_t)((uint32_t)v7 >> 6) << 3));
                *(uint64_u *)v8 = *(uint64_u *)v8 & rol64(0xfffffffffffffffe, ~(uint8_t)v7 & 0x3f);
                v9 = v4 + (uint64_t)(uint32_t)v7 * 544;
                *(uint64_u *)v9 = *(uint64_u *)v9 & rol64(0xfffffffffffffffe, v5);
            }
            v6 = v6 + 1;
            if (v2 == v6) {
                return;
            }
        }
    }
    v10 = 0;
    do {
        v11 = *(uint16_u *)(a3 + (v10 << 1));
        if ((uint32_t)v11 != a2) {
            v12 = (void *)(v3 + ((uint64_t)((uint32_t)v11 >> 6) << 3));
            *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << (~(uint8_t)v11 & 0x3f));
            v13 = v4 + (uint64_t)(uint32_t)v11 * 544;
            *(uint64_u *)v13 = *(uint64_u *)v13 | shl64(1, v5);
        }
        v10 = v10 + 1;
    } while (v2 != v10);
    return;
}
