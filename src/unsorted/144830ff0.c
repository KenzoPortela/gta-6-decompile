#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144830ff0.h"

int8_t sub_144830ff0(uint32_t a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2;
    uint32_t v3, v5, v6, v9, v10, v11, v12, v14;
    uint128_t v4, v8;
    void *v7;
    uint16_t v13;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v2 = ((v1 >> 33) ^ v1) * 0xc4ceb9fe1a85ec53;
    v3 = (v2 >> 33) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != a3) goto continue_1448310b0;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(uint16_u *)(a2 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                *(uint32_u *)a4 = v13;
                return 1;
            continue_1448310b0:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
