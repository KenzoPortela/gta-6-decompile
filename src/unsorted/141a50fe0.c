#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a50fe0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/141a51120.h"
#include "unsorted/142995040.h"
#include "unsorted/144d9dab0.h"

void sub_141a50fe0(struct s_141a50fe0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v17;
    void *v2, *v9;
    uint128_t v6, v10;
    uint64_t v15, v16;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13080_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = (void *)a1->f0x13088_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 208;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 12) != a2) goto continue_141a510f7;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v15 = (uint64_t)v2 + (uint64_t)(v14 >> 4) * 208 + (uint64_t)(v13 & 0xf) * 12 + 20;
                v16 = *(uint64_u *)v15;
                *(ptr_u *)local_30 = &local_38;
                *(ptr_u *)&local_30[8] = (void *)sub_14299ba30;
                *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_30[24] = (void *)sub_140004380;
                local_38 = v16;
                sub_141a51120(local_30, ((uint64_t)&local_38 & 0xffffffffffffff00) | 15, 0);
                *(uint64_u *)v15 = 0xffffffff;
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_141a510f7:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
