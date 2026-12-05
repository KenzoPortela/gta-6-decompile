#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c6360.h"
#include "unsorted/140794d70.h"
#include "unsorted/140794e90.h"
#include "unsorted/141478120.h"
#include "unsorted/14152de20.h"
#include "unsorted/144da2350.h"
#include "unsorted/1453c6490.h"

void sub_1453c6360(struct s_1453c6360_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    if ((*(uint8_t *)sub_144da2350((void *)a1 + 3172) & 1) == 0 && a1->f0xbe0_16 != 0xffff) {
        return;
    }
    if ((*(uint8_t *)sub_144da2350((void *)a1 + 3174) & 1) != 0 || a1->f0xc68_64 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a1e78c0;
    if (v1 == 0) {
        sub_1453c6490(a1); return;
    }
    v2 = a1->f0xbe0_32;
    v3 = *(ptr_u *)&g_14a1e78c8;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v3 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_1453c6454;
                v15 = v14 | (v9 << 4);
                if (v15 != -1) {
                    sub_140794e90(&g_14a1e78c0, v15);
                }
                sub_1453c6490(a1); return;
            continue_1453c6454:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_1453c6490(a1); return;
}
