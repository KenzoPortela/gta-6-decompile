#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd2cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400720b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145503b80.h"

void sub_141cd2cc0(struct s_141cd2cc0_0 *a1)
{
    uint32_t v1, v2, v21;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v4;

    if ((uint32_t)sub_144ebabf0(*(uint64_u *)(a1->f0x0_64 + 16)) != 0) {
        return;
    }
    v1 = a1->f0x80_32;
    if (a1->f0x84_32 != 0) {
        v2 = a1->f0xc_32;
        if (v2 > v1 * 1392 / 100) {
            sub_141cd2f30((void *)a1 + 128, v2);
        }
        a1->f0x90_32 = 0;
    } else {
        if (v1 != 0) {
            v3 = (void *)a1->f0x88_64;
            v4 = 0;
            for (;;) {
                v5 = v3 + v4;
                if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                    *(uint8_t *)v5 = 128;
                }
                v6 = v5 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                    *(uint8_t *)v6 = 128;
                }
                v7 = v5 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v5 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v5 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v5 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v5 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v5 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v5 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v5 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v5 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v5 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v5 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v5 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v5 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v5 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v4 = v4 + 80;
                if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) == v4) break;
            }
        }
        a1->f0x84_32 = 0;
        a1->f0x90_64 = 0;
        if ((uint32_t)sub_144f86280() < 4) {
            return;
        }
        v21 = a1->f0xc_32;
        if ((int32_t)v21 > 47) {
            a1->f0x94_32 = 48;
            if (a1->f0x80_32 * 1392 / 100 < v21) {
                sub_141cd2f30((void *)a1 + 128, v21);
            }
            a1->f0x98_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_141cd2f30(struct s_141cd2f30_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v16, *v20;
    uint32_t v2, v3, v11, v12, v13, v14, v15, v17, v22;
    uint64_t v4, v5, v6, v8, v10, v18, v19, v23;
    uint128_t v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 80;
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
            v10 = (uint64_t)v7 + (v8 << 2) + 16;
            v11 = *(uint32_u *)v10;
            v12 = a1->f0x0_32 - 1;
            v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)a1->f0x8_64;
            v17 = (v15 >> 7) & v12;
            v18 = v17 * 80;
            v19 = v17;
            for (;;) {
                v20 = v16 + v18;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                if (v22 != 0) break;
                v19 = ((uint32_t)v19 + 1) & v12;
                v18 = v19 * 80;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(v20 + v23) = (uint8_t)v15 & 0x7f;
            *(uint32_u *)(v20 + (v23 << 2) + 16) = *(uint32_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 80;
        if ((uint64_t)v7 == (uint64_t)v2 * 80 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
