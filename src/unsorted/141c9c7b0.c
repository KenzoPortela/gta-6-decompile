#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c9c7b0.h"
#include "unsorted/140057970.h"
#include "unsorted/1401ad270.h"
#include "unsorted/143503300.h"

void sub_141c9c7b0(struct s_141c9c7b0_0 *a1)
{
    void *v1, *v10, *v13, *v25;
    struct s_141c9c7b0_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v9, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v26, v27, v28;
    uint8_t v11;
    uint128_t v14;
    uint64_t v20, v29;

    *(ptr_u *)&g_1487663b0 = (void *)&g_1487663c0;
    *(uint64_u *)&g_1487663a0 = 4;
    *(uint64_u *)&g_1487663c0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487663c0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1487664d0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487664d0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1487665e0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487665e0 + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1487666f0 = 0x8080808080808080;
    *(uint64_u *)((void *)&g_1487666f0 + 8) = 0x8080808080808080;
    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_141c9c7b0_32 *)a1->f0x0_64;
    v3 = (uint32_t)(((uint64_t)v1 - (uint64_t)v2) >> 4);
    if (v3 > 55) {
        sub_143503790(v3);
        v2 = (struct s_141c9c7b0_32 *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    if (v2 == v1) {
        return;
    }
    do {
        v4 = *(uint32_u *)&g_1487663a0;
        if (v4 == 0) {
            __trap("bp");
        }
        v5 = v2->f0x0_32;
        v6 = v4 - 1;
        v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v10 = *(ptr_u *)&g_1487663b0;
        v11 = (uint8_t)v9 & 0x7f;
        v12 = (v9 >> 7) & v6;
        for (;;) {
            v13 = v10 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + 16 + (v17 << 4)) == v5) {
                        v18 = v4 << 4;
                        v19 = v17 | (v12 << 4);
                        if (v19 == v18) goto continue_b11;
                        v20 = v19;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)((uint32_t)v20 >> 4) * 272 + ((uint32_t)v20 & 0xf)))) goto continue_b11;
                            if (v18 - 1 == (uint32_t)v20) goto continue_b11;
                            v20 = (uint32_t)(v20 + 1);
                        }
                    }
                    v21 = (v16 - 1) & v16;
                    if (v21 == 0) break;
                    v16 = v21;
                }
            }
            v22 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
            if (v22 == 0) goto continue_141c9c9cd;
            if (*(uint32_u *)&g_1487663a4 == v4 * 1392 / 100) break;
            v23 = ctz32(v22);
            *(uint8_t *)(v13 + v23) = v11;
            *(uint32_u *)&g_1487663a4 = *(uint32_u *)&g_1487663a4 + 1;
            v24 = (v12 << 4) | v23;
            v25 = *(ptr_u *)&g_1487663b0;
            v26 = *(uint32_u *)&g_1487663a0 << 4;
            if (v24 == v26) {
                v27 = v24;
            } else {
                v27 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
            *(uint32_u *)(v29 + 16) = v2->f0x0_32;
            *(uint64_u *)(v29 + 24) = v2->f0x8_64;
            goto continue_b11;
        continue_141c9c9cd:
            v12 = (v12 + 1) & v6;
        }
        __trap("bp");
    continue_b11:
        v2 = (void *)v2 + 16;
    } while (v2 != v1);
    return;
}
