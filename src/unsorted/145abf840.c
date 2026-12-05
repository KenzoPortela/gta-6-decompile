#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145abf840.h"
#include "unsorted/140014c60.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/143166ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_145abf840(struct s_145abf840_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145abf890(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint64_u *)(v2 + 24) = 0x1ffff;
    }
    return;
}

void sub_145abf890(struct s_145abf890_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint64_t v3;
    void *v4, *v8;
    uint8_t v6;
    uint128_t v9;

    for (;;) {
        v1 = *(uint32_u *)&g_1492d7c70;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = *(ptr_u *)&g_1492d7c78;
            v5 = v1 - 1;
            v6 = (uint8_t)v3 & 0x7f;
            v7 = ((uint32_t)v3 >> 7) & v5;
            for (;;) {
                v8 = v4 + (uint64_t)v7 * 272;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(v8 + 16 + (v12 << 4)) != v3) goto continue_145abf978;
                        v13 = v1 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                        } else {
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) {
                                    v15 = v16;
                                    goto L_b10;
                                }
                                v17 = v16 + 1;
                                v16 = v17;
                            } while (v13 != v16);
                            v15 = v13;
                        }
                    L_b10:
                        a1->f0x8_32 = v13;
                        a1->f0xc_32 = v15;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v4;
                        return;
                    continue_145abf978:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                v19 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v19 != 0) break;
                v7 = (v7 + 1) & v5;
            }
            v20 = *(uint32_u *)&g_1492d7c74;
            if (v20 != v1 * 1392 / 100) {
                v21 = ctz32(v19);
                v22 = v1 << 4;
                *(uint8_t *)(v8 + v21) = v6;
                v23 = (v7 << 4) | v21;
                *(uint32_u *)&g_1492d7c74 = v20 + 1;
                if (v23 == v22) {
                    v24 = v22;
                } else {
                    v25 = v23;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) {
                            v24 = v25;
                            goto L_b21;
                        }
                        v26 = v25 + 1;
                        v25 = v26;
                    } while (v22 != v25);
                    v24 = v22;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v4;
                a1->f0x8_32 = v22;
                a1->f0xc_32 = v24;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v20;
        }
        sub_145abfa50(v2 << 1);
    }
    return;
}

void sub_145abfa50(uint32_t a1)
{
    void *v1, *v7, *v9, *v14, *v18;
    uint32_t v2, v3, v11, v12, v13, v16, v17;
    uint64_t v4, v5, v6, v8, v10;
    uint128_t v15;

    v1 = *(ptr_u *)&g_1492d7c78;
    v2 = *(uint32_u *)&g_1492d7c70;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1492d7c78 = v5;
    *(uint32_u *)&g_1492d7c70 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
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
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint64_u *)v10;
            v12 = v11 >> 7;
            for (;;) {
                v13 = v12 & (v3 - 1);
                v14 = (void *)(v5 + (uint64_t)v13 * 272);
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v16 != 0) break;
                v12 = v13 + 1;
            }
            v17 = ctz32(v16);
            *(uint8_t *)(v14 + v17) = (uint8_t)v11 & 0x7f;
            v18 = v14 + (v17 << 4);
            *(uint64_u *)(v18 + 16) = *(uint64_u *)v10;
            *(uint32_u *)(v18 + 24) = *(uint32_u *)(v10 + 8);
            *(uint32_u *)(v18 + 28) = *(uint32_u *)(v10 + 12);
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
