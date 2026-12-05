#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d48cd0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1403dfee0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145b05e10.h"

struct s_141d48cd0_0 *sub_141d48cd0(struct s_141d48cd0_0 *a1, struct s_141d48e00_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    a1->f0x4_32 = 0;
    sub_141d48e00(a1, a2);
    return a1;
}

void sub_141d48e00(struct s_141d48e00_0 *a1, struct s_141d48e00_1 *a2)
{
    uint32_t v1, v2, v4, v7, v11, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v3, v6, v9, v10, v17, v24;
    void *v5, *v8, *v12, *v18;
    uint128_t v19, v21;

    v1 = a2->f0x4_32;
    if (v1 <= a1->f0x0_32 * 1392 / 100) {
        v2 = v1;
    } else {
        v3 = sub_145503b80(v1, 87);
        sub_145b05e10(a1, (uint32_t)v3);
        v4 = a1->f0x0_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = 0;
            do {
                *(uint64_u *)(v5 + v6) = 0x8080808080808080;
                *(uint64_u *)(v5 + v6 + 8) = 0x8080808080808080;
                v6 = v6 + 144;
            } while (((uint64_t)v4 << 4) + ((uint64_t)v4 << 7) != v6);
        }
        v2 = a2->f0x4_32;
    }
    if (v2 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a2->f0x8_64;
        do {
            v9 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b12;
                v10 = (uint64_t)v8 + (v9 << 3) + 16;
                v11 = *(uint32_u *)v10;
                v12 = (void *)a1->f0x8_64;
                v13 = a1->f0x0_32 - 1;
                v14 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = (v15 >> 16) ^ v15;
                v17 = (v16 >> 7) & v13;
                v18 = v12 + v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 == 0) {
                    for (;;) {
                        v17 = ((uint32_t)v17 + 1) & v13;
                        v18 = v12 + v17 * 144;
                        v21 = *(uint128_t *)v18;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v22 != 0) {
                            v23 = v22;
                            break;
                        }
                    }
                } else {
                    v23 = v20;
                }
                v24 = ctz32(v23);
                *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
                *(uint64_u *)(v18 + (v24 << 3) + 16) = *(uint64_u *)v10;
                v2 = v2 - 1;
            continue_b12:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = v8 + 144;
        } while (v2 != 0);
        v7 = a2->f0x4_32;
    }
    a1->f0x4_32 = v7;
    return;
}
