#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142364930.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/142362770.h"

void sub_142364930(uint32_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v9, v10, v11, v12, v15;
    uint128_t v3, v7;
    uint64_t v6, v13;
    uint16_t v14;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    sub_1400fd6e0(g_1474fc280);
    v2 = *(uint32_u *)&g_1474fc2b0;
    if (v2 == 0) {
        sub_142362c00(); return;
    }
    v3 = (uint8_t)a1 & 0x7f;
    v4 = v1 >> 7;
    for (;;) {
        v5 = v4 & (v2 - 1);
        v6 = (uint64_t)v5 * 272;
        v7 = *(uint128_t *)(g_1474fc2c0 + v6);
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                v11 = *(uint32_u *)((void *)&g_1474fc2d0 + v6 + (v10 << 4)) & 0x3fffff;
                if (v11 == 0x3fffff || v1 != v11) goto continue_1423649ca;
                v12 = (v5 << 4) | v10;
                if (v12 == -1) {
                    sub_142362c00(); return;
                }
                v13 = *(uint64_u *)(g_1474fc280 + (uint64_t)(v12 >> 4) * 272 + ((v10 & 0xf) << 4) + 88) + 24;
                v14 = *(uint16_u *)v13;
                if (v14 < 2) {
                    sub_142362c00(); return;
                }
                *(uint16_u *)v13 = v14 - 1;
                sub_142362c00(); return;
            continue_1423649ca:
                v15 = (v9 - 1) & v9;
                v9 = v15;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_142362c00(); return;
}
