#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c3f390.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c60.h"
#include "unsorted/1409a3510.h"
#include "unsorted/142ac6c70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145c3f390(struct s_145c3f390_0 *a1, struct s_145c3f390_1 *a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_147bd7990;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a2->f0x10_64;
            v4 = *(ptr_u *)&g_147bd7998;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 784;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    for (;;) {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v8 + v12 * 48 + 32) == v3) {
                            v13 = v1 << 4;
                            v14 = v12 | (v7 << 4);
                            if (v14 != v13) {
                                v15 = v14;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v15 >> 4) * 784 + (v15 & 0xf)))) {
                                        v16 = v15;
                                        goto L_b23;
                                    }
                                    v17 = v15 + 1;
                                    v15 = v17;
                                } while (v13 != v15);
                                v16 = v13;
                            } else {
                                v16 = v13;
                            }
                        L_b23:
                            a1->f0x8_32 = v13;
                            a1->f0xc_32 = v16;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v4;
                            return;
                        }
                        v18 = (v11 - 1) & v11;
                        if (v18 == 0) break;
                        v11 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v20 = *(uint32_u *)&g_147bd7994;
            if (v20 != v1 * 1392 / 100) {
                v21 = ctz32(v19);
                v22 = v1 << 4;
                *(uint8_t *)(v8 + v21) = v6;
                *(uint32_u *)&g_147bd7994 = v20 + 1;
                v23 = (v7 << 4) | v21;
                if (v23 == v22) {
                    v24 = v22;
                } else {
                    v25 = v23;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v25 >> 4) * 784 + (v25 & 0xf)))) {
                            v24 = v25;
                            goto L_b10;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v22 != v25);
                    v24 = v22;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v22;
                a1->f0xc_32 = v24;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v20;
        }
        sub_145c3f550(v2 << 1);
    }
    return;
}

void sub_145c3f550(uint32_t a1)
{
    void *v1, *v7, *v9, *v11, *v15, *v20;
    uint32_t v2, v3, v12, v13, v14, v17, v18;
    uint64_t v4, v5, v6, v8, v10;
    uint128_t v16;
    v256_t v19;

    v1 = *(ptr_u *)&g_147bd7998;
    v2 = *(uint32_u *)&g_147bd7990;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 784;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147bd7998 = v5;
    *(uint32_u *)&g_147bd7990 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 784;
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
            v10 = (uint64_t)v7 + 16 + v8 * 48;
            v11 = (void *)(v10 + 16);
            v12 = *(uint64_u *)v11;
            v13 = v12 >> 7;
            for (;;) {
                v14 = v13 & (v3 - 1);
                v15 = (void *)(v5 + (uint64_t)v14 * 784);
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                if (v17 != 0) break;
                v13 = v14 + 1;
            }
            v18 = ctz32(v17);
            *(uint8_t *)(v15 + v18) = (uint8_t)v12 & 0x7f;
            v19 = *(v256_u *)v10;
            v20 = v15 + v18 * 48;
            *(v256_u *)(v20 + 32) = *(v256_u *)v11;
            *(v256_u *)(v20 + 16) = v19;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 784;
        if ((uint64_t)v7 == (uint64_t)v2 * 784 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
