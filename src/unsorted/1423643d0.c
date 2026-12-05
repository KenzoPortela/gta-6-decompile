#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423643d0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1404dfad0.h"
#include "unsorted/1409ab5e0.h"
#include "unsorted/142362770.h"
#include "unsorted/144e929d0.h"

void sub_1423643d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v16;
    struct s_1423643d0_32 *v2;
    uint128_t v4, v8;
    uint64_t v7, v14;
    uint16_t v15;

    v1 = a1 & 0x3fffff;
    if (v1 == 0x3fffff) {
        return;
    }
    v2 = (struct s_1423643d0_32 *)sub_144e929d0(a1);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x99_8 & 7) != 5) {
        return;
    }
    sub_1400fd6e0(g_1474fc280);
    v3 = *(uint32_u *)&g_1474fc2b0;
    if (v3 == 0) {
        sub_142362c00(); return;
    }
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v1 >> 7;
    for (;;) {
        v6 = v5 & (v3 - 1);
        v7 = (uint64_t)v6 * 272;
        v8 = *(uint128_t *)(g_1474fc2c0 + v7);
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = *(uint32_u *)((void *)&g_1474fc2d0 + v7 + (v11 << 4)) & 0x3fffff;
                if (v12 == 0x3fffff || v1 != v12) goto continue_142364488;
                v13 = (v6 << 4) | v11;
                if (v13 == -1) {
                    sub_142362c00(); return;
                }
                v14 = *(uint64_u *)(g_1474fc280 + (uint64_t)(v13 >> 4) * 272 + ((v11 & 0xf) << 4) + 88) + 24;
                v15 = *(uint16_u *)v14;
                if (v15 < 2) {
                    sub_142362c00(); return;
                }
                *(uint16_u *)v14 = v15 - 1;
                sub_142362c00(); return;
            continue_142364488:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_142362c00(); return;
}
