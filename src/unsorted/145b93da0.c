#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b93da0.h"
#include "unsorted/140014c60.h"
#include "unsorted/142880e10.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145b93da0(struct s_145b93da0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145b93e20(a1, a2);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = (v1 & 0xf) * 80 + ((uint64_t)(v1 >> 4) * 1296 + a1->f0x0_64);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
    sub_145b93df0(v2 + 32); return;
}

struct s_145b93df0_0 *sub_145b93df0(struct s_145b93df0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 28) = 0;
    return a1;
}

void sub_145b93e20(struct s_145b93e20_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab76ae0;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_14ab76ae8;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 1296;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + v15 * 80 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b19;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b19:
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
            v23 = *(uint32_u *)&g_14ab76ae4;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_14ab76ae4 = *(uint32_u *)&g_14ab76ae4 + 1;
                v25 = (v10 << 4) | v24;
                v26 = *(ptr_u *)&g_14ab76ae8;
                v27 = *(uint32_u *)&g_14ab76ae0 << 4;
                if (v25 == v27) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 1296 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a1->f0x0_64 = (uint64_t)v26;
                a1->f0x8_32 = v27;
                a1->f0xc_32 = v28;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145b93fd0(v2 << 1);
    }
    return;
}

void sub_145b93fd0(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18, *v22, *v24, *v25;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v17;
    uint128_t v19;
    v256_t v23;

    v1 = *(ptr_u *)&g_14ab76ae8;
    v2 = *(uint32_u *)&g_14ab76ae0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1296;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab76ae8 = v5;
    *(uint32_u *)&g_14ab76ae0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1296;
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
            v10 = (uint64_t)v7 + 16 + v8 * 80;
            v11 = *(uint32_u *)v10;
            v12 = *(uint32_u *)&g_14ab76ae0 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_14ab76ae8;
            v17 = (v15 >> 7) & v12;
            for (;;) {
                v18 = v16 + v17 * 1296;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v15 & 0x7f;
            v22 = v18 + v21 * 80;
            *(uint32_u *)(v22 + 16) = *(uint32_u *)v10;
            v23 = *(v256_u *)(v10 + 28);
            *(v256_u *)(v22 + 32) = *(v256_u *)(v10 + 16);
            *(v256_u *)(v22 + 44) = v23;
            v24 = (void *)(v10 + 64);
            *(uint64_u *)(v22 + 80) = *(uint64_u *)v24;
            v25 = (void *)(v10 + 72);
            *(uint32_u *)(v22 + 88) = *(uint32_u *)v25;
            *(uint64_u *)v24 = 0;
            *(uint32_u *)v25 = 0;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1296;
        if ((uint64_t)v7 == (uint64_t)v2 * 1296 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
