#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e5dd50.h"

int32_t sub_143e5dd50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    bool v3;
    uint128_t v8, v12;
    void *v11;

    if (a1 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a3 & 0x3fffff;
        v3 = v2 != 0x3fffff;
        v4 = v3 ? v2 : 0xffffffff;
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (a1 - 1);
            v11 = a2 + (uint64_t)v10 * 80;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(v11 + ((uint64_t)v15 << 2) + 16) & 0x3fffff;
                    if ((uint8_t)(v16 != 0x3fffff ? (uint32_t)((v2 == v16) & v3) : (uint32_t)(v2 == 0x3fffff)) != 0) {
                        return v15 | (v10 << 4);
                    }
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
    return v1;
}
