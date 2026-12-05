#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429ee040.h"
#include "unsorted/140004b40.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140c14570.h"
#include "unsorted/144d9dab0.h"

void sub_1429ee040(struct s_1429ee040_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10;
    uint128_t v7, v11;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13060_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x13068_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 1424;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 88) != a3) goto continue_1429ee0e6;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    v2 = 0;
                    *(uint32_u *)a2 = v2;
                    sub_144d9dab0(&g_149df78b0); return;
                }
                v2 = *(uint32_u *)(v6 + (uint64_t)(v15 >> 4) * 1424 + (uint64_t)(v14 & 0xf) * 88 + 48);
                *(uint32_u *)a2 = v2;
                sub_144d9dab0(&g_149df78b0); return;
            continue_1429ee0e6:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v2 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    *(uint32_u *)a2 = v2;
    sub_144d9dab0(&g_149df78b0); return;
}
