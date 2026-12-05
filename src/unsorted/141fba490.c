#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fba490.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/141a51120.h"
#include "unsorted/141ae2140.h"
#include "unsorted/1424484b0.h"
#include "unsorted/142995040.h"
#include "unsorted/144d9dab0.h"

void sub_141fba490(struct s_141fba490_0 *a1, uint32_t a2)
{
    struct s_141fba490_32 *v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v18, v19;
    void *v6, *v10;
    uint128_t v7, v11;
    uint64_t v16, v17;
    uint8_t local_58[20];
    uint8_t local_40[32];

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_141fba490_32 *)sub_140ee3110(a1, a2);
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = a1->f0x130a0_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x130a8_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v6 + (uint64_t)v9 * 336;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 20) != a2) goto continue_141fba602;
                v15 = (v9 << 4) | v14;
                v16 = (uint64_t)v6 + (uint64_t)(v15 >> 4) * 336 + (uint64_t)(v14 & 0xf) * 20;
                if (v15 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v17 = (v15 != -1 ? v16 + 16 : 0) + 4;
                if (*(uint32_u *)v17 != 0 || *(uint32_u *)(v16 + 24) != 0 || *(uint32_u *)(v16 + 28) != 0 || *(uint32_u *)(v16 + 32) != 0) {
                    *(uint128_t *)local_58 = *(uint128_u *)v17;
                    v18 = v1->f0x40_32;
                    *(ptr_u *)local_40 = local_58;
                    *(ptr_u *)&local_40[8] = (void *)sub_14299b8a0;
                    *(ptr_u *)&local_40[16] = (void *)sub_1424484b0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_58[16] = v18;
                    sub_141a51120(local_40, ((uint64_t)local_58 & 0xffffffffffffff00) | 3, 0);
                    *(uint32_u *)v17 = 0;
                    *(uint64_u *)(v16 + 24) = 0;
                    *(uint32_u *)(v16 + 32) = 0;
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                sub_141ae2140((void *)a1 + 5616, a2);
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_141fba602:
                v19 = (v13 - 1) & v13;
                v13 = v19;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
