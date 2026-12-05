#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a17d80.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aede00.h"
#include "unsorted/141bf4c70.h"
#include "unsorted/144d9dab0.h"

void sub_142a17d80(struct s_142a17d80_0 *a1, uint32_t a2)
{
    uint32_t v1, v7, v9, v10, v13, v14, v15, v17, v18;
    int32_t v2;
    uint64_t v3, v5, v6, v16;
    void *v4, *v11;
    uint128_t v8, v12;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x130f0_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    v3 = (int64_t)v2 << 32;
    v4 = (void *)a1->f0x130f8_64;
    v5 = ((v3 >> 33) ^ (a2 | v3)) * 0xff51afd7ed558ccd;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v4 + (uint64_t)v10 * 656;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                v16 = (uint64_t)v11 + 16 + (uint64_t)v15 * 40;
                if (*(uint32_u *)v16 != a2 || *(uint32_u *)(v16 + 4) != (uint32_t)v2) goto continue_142a17e5c;
                v17 = (v10 << 4) | v15;
                if (v17 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                sub_141bf5360(a1, v4 + (uint64_t)(v17 >> 4) * 656 + (uint64_t)(v15 & 0xf) * 40 + 24, 0, 0, 0);
                sub_144d9dab0(&g_149df78b0); return;
            continue_142a17e5c:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
