#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e4d350.h"
#include "unsorted/140004b40.h"
#include "unsorted/1409cd730.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141ed0060.h"
#include "unsorted/143e46560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_143e4d350(uint32_t a1, struct s_140c4eb90_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v16;
    void *v2, *v6, *v13, *v14;
    uint128_t v3, v7;
    uint64_t v12, v15;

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
                if (*(uint32_u *)(v6 + 16 + v10 * 48) != a1) goto continue_143e4d3ce;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                v12 = (v10 & 0xf) * 48 + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 784);
                v13 = (void *)(v12 + 40);
                if (v13 == a2) {
                    sub_144d9dab0(&g_1498d45f8); return;
                }
                *(uint32_u *)(v12 + 44) = 0;
                v14 = (void *)(v12 + 48);
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint64_u *)v14 = 0;
                *(uint32_u *)v13 = 0;
                sub_140c4eb90(v13, a2);
                sub_144d9dab0(&g_1498d45f8); return;
            continue_143e4d3ce:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    sub_144d9dab0(&g_1498d45f8); return;
}
