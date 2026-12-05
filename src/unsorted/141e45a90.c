#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e45a90.h"
#include "unsorted/145c49510.h"

void *sub_141e45a90(uint64_t a1)
{
    uint32_t v1, v2, v3, v5, v7, v8, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28;
    uint8_t v4;
    void *v6, *v9;
    uint128_t v10;
    uint64_t v17, v29, v30;

    v1 = (((uint32_t)a1 >> 16) ^ (uint32_t)a1) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    for (;;) {
        v5 = *(uint32_u *)&g_14a4a1470;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14a4a1478;
            v7 = v5 - 1;
            v8 = (v3 >> 7) & v7;
            for (;;) {
                v9 = v6 + (uint64_t)v8 * 336;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    for (;;) {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 20) == (uint32_t)a1) {
                            v14 = v5 << 4;
                            v15 = v13 | (v8 << 4);
                            if (v15 == v14) {
                                v16 = v14;
                                v17 = v16 >> 4;
                                return v6 + v17 * 336 + (uint64_t)(v16 & 0xf) * 20 + 20;
                            }
                            v18 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v18 >> 4) * 336 + (v18 & 0xf)))) {
                                    v16 = v18;
                                    v17 = v16 >> 4;
                                    return v6 + v17 * 336 + (uint64_t)(v16 & 0xf) * 20 + 20;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v14 != v18);
                            v16 = v14;
                            v17 = v16 >> 4;
                            return v6 + v17 * 336 + (uint64_t)(v16 & 0xf) * 20 + 20;
                        }
                        v20 = (v12 - 1) & v12;
                        if (v20 == 0) break;
                        v12 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v7;
            }
            v22 = *(uint32_u *)&g_14a4a1474;
            if (v22 == v5 * 1392 / 100) {
                v23 = v22;
                goto continue_b16;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v9 + v24) = v4;
            *(uint32_u *)&g_14a4a1474 = *(uint32_u *)&g_14a4a1474 + 1;
            v25 = (v8 << 4) | v24;
            v6 = *(ptr_u *)&g_14a4a1478;
            v26 = *(uint32_u *)&g_14a4a1470 << 4;
            if (v25 == v26) {
                v27 = v25;
            } else {
                v27 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v27 >> 4) * 336 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            v29 = v27 & 0xf;
            v17 = v27 >> 4;
            v30 = v17 * 336 + (uint64_t)v6 + v29 * 20;
            *(uint32_u *)(v30 + 16) = a1;
            *(uint64_u *)(v30 + 20) = 0xffffffffffffffff;
            *(uint32_u *)(v30 + 28) = 0x1ffff;
            *(uint8_t *)(v30 + 32) = 0;
            break;
        }
        v23 = 0;
    continue_b16:
        sub_145c49510(v23 << 1);
        a1 = (uint32_t)a1;
    }
    return v6 + v17 * 336 + v29 * 20 + 20;
}
