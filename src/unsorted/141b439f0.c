#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b439f0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1412e5b50.h"
#include "unsorted/1423ff8e0.h"
#include "unsorted/144d9dab0.h"

void sub_141b439f0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15, v17, v20, v21, v22, v23, v24, v25;
    void *v2, *v8, *v16, *v18;
    uint128_t v4, v5, v9, v19;
    uint64_t v14;

    sub_140004b40(&g_14ab45c50);
    v1 = *(uint32_u *)&g_14ab45c70;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab45c50); return;
    }
    v2 = *(ptr_u *)&g_14ab45c78;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 656;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 40) != a1) goto continue_141b43a79;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 656 + (uint64_t)(v12 & 0xf) * 40;
                sub_142400670(v14 + 24, a2, a3);
                if (*(uint32_u *)(v14 + 44) != 0) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v15 = *(uint32_u *)&g_14ab45c70;
                if (v15 == 0) {
                    sub_144d9dab0(&g_14ab45c50); return;
                }
                v16 = *(ptr_u *)&g_14ab45c78;
                for (;;) {
                    v17 = v3 & (v15 - 1);
                    v18 = v16 + (uint64_t)v17 * 656;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v5));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 40) != a1) goto continue_141b43b31;
                            v23 = v22 | (v17 << 4);
                            if (v23 == -1) {
                                sub_144d9dab0(&g_14ab45c50); return;
                            }
                            sub_142400810(v23);
                            sub_144d9dab0(&g_14ab45c50); return;
                        continue_141b43b31:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        sub_144d9dab0(&g_14ab45c50); return;
                    }
                    v3 = v17 + 1;
                }
            continue_141b43a79:
                v25 = (v11 - 1) & v11;
                v11 = v25;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(&g_14ab45c50); return;
}
