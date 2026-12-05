#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546a0d0.h"
#include "unsorted/140ace2c0.h"

int32_t sub_14546a0d0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    uint128_t v6, v10;
    void *v9;

    v1 = a5;
    v2 = a6;
    if (a1 == 0) {
        return 0;
    }
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 784;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 48) == a3) {
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    return sub_140ace680(a2 + (uint64_t)(v14 >> 4) * 784 + (v13 & 0xf) * 48 + 24, a4, v1, v2);
                }
                v15 = (v12 - 1) & v12;
                if (v15 == 0) break;
                v12 = v15;
            }
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return 0;
}
