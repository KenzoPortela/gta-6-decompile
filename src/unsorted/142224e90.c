#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142224e90.h"

void *sub_142224e90(uint32_t a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v10;
    void *v4;

    if (((a1 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 272;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint32_u *)(v4 + 16 + (v8 << 4)) != a3) goto continue_142224efa;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(a2 + (uint64_t)(v9 >> 4) * 272 + ((v8 & 0xf) << 4) + 24);
            continue_142224efa:
                v10 = (v7 - 1) & v7;
                v7 = v10;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) {
            return NULL;
        }
        v2 = v3 + 1;
    }
}
