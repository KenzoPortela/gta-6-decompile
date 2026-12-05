#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4d570.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/141ed0060.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9dab0.h"

void sub_143e4d570(uint32_t a1, struct s_143e4d570_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v19;
    void *v2, *v6, *v14;
    uint128_t v3, v7;
    uint64_t v12, v15, v16, v17, v18;

    sub_140004b40(&g_1498d45f8);
    v1 = *(uint32_u *)&g_14ab56d50;
    if (v1 == 0) {
        sub_144d9dab0(&g_1498d45f8); return;
    }
    v2 = *(ptr_u *)&g_14ab56d58;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 784;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + v10 * 48) != a1) goto continue_143e4d5f1;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                v12 = (v10 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 784);
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = 0;
                for (;;) {
                    v16 = *(uint32_u *)(v14 + v15);
                    v17 = a2->f0x0_64;
                    v18 = a2->f0x8_64;
                    if (v17 == 0) {
                        ((fn_t)v18)(v16);
                    } else {
                        ((fn_t)v18)(v17, v16);
                    }
                    v15 = v15 + 4;
                    if ((uint64_t)v13 << 2 == v15) {
                        sub_144d9dab0(&g_1498d45f8); return;
                    }
                }
            continue_143e4d5f1:
                v19 = (v9 - 1) & v9;
                v9 = v19;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}
