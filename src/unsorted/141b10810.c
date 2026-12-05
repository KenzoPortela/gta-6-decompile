#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b10810.h"
#include "unsorted/140001000.h"
#include "unsorted/14006cfb0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140ae34f0.h"

void sub_141b10810(struct s_141b10810_0 *a1, struct s_14006cfb0_0 *a2, uint32_t a3)
{
    struct s_141b10810_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = (struct s_141b10810_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xa8_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0xb0_64;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a3) goto continue_141b108a3;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return;
                }
                sub_14006cfb0(a2, *(uint32_u *)(v3 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20), 0); return;
            continue_141b108a3:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
