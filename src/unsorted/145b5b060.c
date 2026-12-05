#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b5b060.h"
#include "unsorted/140014c60.h"
#include "unsorted/140307190.h"
#include "unsorted/141b9dfb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145b35720.h"

void sub_145b5b060(struct s_145b5b060_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_145b5b0c0(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 152 + ((uint64_t)(v1 >> 4) * 2448 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(v256_u *)(v2 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v2 + 72) = v256(0, 0, 0, 0);
        *(uint32_u *)(v2 + 104) = 0;
    }
    return;
}

void sub_145b5b0c0(struct s_145b5b0c0_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_147669010;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_147669018;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 2448;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (uint64_t)v14 * 152) != v2) goto continue_145b5b17d;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 2448 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b17;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b17:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_145b5b17d:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_147669014;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_147669014 = *(uint32_u *)&g_147669014 + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_147669018;
            v27 = *(uint32_u *)&g_147669010 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 2448 + (v28 & 0xf)))) break;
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
        v23 = 0;
    continue_b20:
        sub_145b5b2c0(v23 << 1);
    }
    return;
}

void sub_145b5b2c0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v14, *v18;
    uint32_t v2, v3, v12, v16, v20;
    uint64_t v4, v5, v6, v8, v11, v13, v15, v17, v21;
    uint128_t v19;

    v1 = *(ptr_u *)&g_147669018;
    v2 = *(uint32_u *)&g_147669010;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 2448;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147669018 = v5;
    *(uint32_u *)&g_147669010 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2448;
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
            v10 = v7 + 16 + v8 * 152;
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_147669010 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_147669018;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = v14 + v17 * 2448;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            memcpy(v18 + v21 * 152 + 16, v10, 152);
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 2448;
        if ((uint64_t)v7 == (uint64_t)v2 * 2448 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
