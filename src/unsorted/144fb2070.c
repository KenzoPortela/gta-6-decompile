#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fb2070.h"
#include "unsorted/144eb0b10.h"

void *sub_144fb2070(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14;
    bool v2;
    uint128_t v6, v10;
    void *v9;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return *(ptr_u *)sub_144eb0b10(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8, a4);
    }
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 40) == a3) {
                    v1 = v13 | (v8 << 4);
                    v2 = v1 == -1;
                    return *(ptr_u *)sub_144eb0b10(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8, a4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    v2 = v1 == -1;
    return *(ptr_u *)sub_144eb0b10(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 656 + (uint64_t)(v1 & 0xf) * 40 + 16) + 8, a4);
}
