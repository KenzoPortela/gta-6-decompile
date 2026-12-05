#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14178e630.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/1404dd870.h"
#include "unsorted/1407f0a60.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/141a51120.h"
#include "unsorted/142995040.h"
#include "unsorted/144d9dab0.h"

void sub_14178e630(struct s_14178e630_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v19;
    void *v5, *v9;
    uint128_t v6, v10;
    uint64_t v15, v16, v18;
    struct s_14178e630_32 *v17;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13070_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_149df78b0);
        return;
    }
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x13078_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 1296;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 80) != a2) goto continue_14178e6d5;
                v14 = (v8 << 4) | v13;
                v15 = (v13 & 0xf) * 80 + ((uint64_t)v5 + (uint64_t)(v14 >> 4) * 1296);
                if (v14 == -1) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v16 = (v14 != -1 ? v15 + 16 : 0) + 16;
                if (*(uint32_u *)v16 == 0 && *(uint32_u *)(v15 + 36) == 0 && *(uint32_u *)(v15 + 40) == 0 && *(uint32_u *)(v15 + 44) == 0) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v17 = (struct s_14178e630_32 *)sub_140ee3110(a1, a2);
                if (v17 == NULL || v17->f0x48_32 != a3) {
                    sub_144d9dab0(&g_149df78b0);
                    return;
                }
                v18 = sub_14299bbf0(a3);
                *(ptr_u *)local_68 = a1;
                *(uint32_u *)&local_68[8] = a2;
                *(uint128_u *)&local_68[12] = *(uint128_u *)v16;
                *(uint32_u *)&local_68[28] = v17->f0x40_32;
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_14299bc20;
                *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_141a51120(local_48, (uint32_t)v18, 0);
                sub_144d9dab0(&g_149df78b0);
                return;
            continue_14178e6d5:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(&g_149df78b0);
    return;
}
