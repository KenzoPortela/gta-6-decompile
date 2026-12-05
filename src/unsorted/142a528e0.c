#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a528e0.h"
#include "unsorted/14530d380.h"

int32_t sub_142a528e0(uint32_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v14, v15;
    uint128_t v4, v8;
    void *v7;
    uint64_t v13;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)a3 * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint16_u *)(v7 + 16 + v11 * 48) != a3) goto continue_142a52967;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0xffffffff;
                }
                v13 = (v11 & 0xf) * 48 + ((uint64_t)a2 + (uint64_t)(v12 >> 4) * 784);
                if ((uint8_t)sub_14530d6f0(v13 + 24) == 0) {
                    return 0xffffffff;
                }
                return *(uint32_u *)(v13 + 44);
            continue_142a52967:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    return v15;
}
