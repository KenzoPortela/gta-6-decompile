#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141522d20.h"

void *sub_141522d20(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12;
    bool v3;
    uint128_t v4, v8;
    void *v7;

    if (a3 == 0) {
        v1 = 0;
    } else {
        if (a1 == 0) {
            v2 = 0xffffffff;
            v3 = v2 == -1;
            return (void *)(v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 208 + ((uint64_t)a2 + (uint64_t)(v2 >> 4) * 3344) + 16) + 8);
        }
        v4 = (uint8_t)a3 & 0x7f;
        v5 = a3 >> 7;
        for (;;) {
            v6 = v5 & (a1 - 1);
            v7 = a2 + (uint64_t)v6 * 3344;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 208) == a3) {
                        v2 = v11 | (v6 << 4);
                        v3 = v2 == -1;
                        return (void *)(v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 208 + ((uint64_t)a2 + (uint64_t)(v2 >> 4) * 3344) + 16) + 8);
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
        v3 = v2 == -1;
        v1 = v3 ? 0 : (v3 ? 0 : (uint64_t)(v2 & 0xf) * 208 + ((uint64_t)a2 + (uint64_t)(v2 >> 4) * 3344) + 16) + 8;
    }
    return (void *)v1;
}
