#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430d290.h"

uint64_t sub_14430d290(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7;
    uint64_t v13, v15;

    if (a1 == 0) {
        return 0x36cd9e35;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 1680;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 104) != a3) goto continue_14430d319;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0x36cd9e35;
                }
                v13 = (uint64_t)(v11 & 0xf) * 104 + ((uint64_t)a2 + (uint64_t)(v12 >> 4) * 1680);
                if (*(uint32_u *)(v13 + 28) == 0) {
                    return 0x36cd9e35;
                }
                return *(uint32_u *)(*(uint64_u *)(v13 + 32) + 12);
            continue_14430d319:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v15 = 0x36cd9e35;
            break;
        }
        v5 = v6 + 1;
    }
    return v15;
}
