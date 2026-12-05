#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ba5e50.h"
#include "unsorted/14001ae10.h"
#include "unsorted/141dc3700.h"

void sub_142ba5e50(struct s_142ba5e50_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12;

    v1 = *(uint32_u *)&g_149251228;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149251230;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a2) goto continue_142ba5ec9;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                a1->f0x0_64 = *(uint64_u *)(v12 + 32);
                a1->f0x8_32 = v13;
                return;
            continue_142ba5ec9:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
