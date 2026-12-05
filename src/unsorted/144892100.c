#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144892100.h"

int8_t sub_144892100(uint32_t a1, void *a2, uint64_t a3)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v14;
    void *v4;
    uint64_t v10, v11;
    uint8_t v12, v13;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = (uint32_t)a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 528;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint64_u *)(v4 + 16 + (v8 << 5)) != a3) goto continue_14489218e;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return 0;
                }
                v10 = (uint64_t)(v9 >> 4) * 528;
                v11 = ((v8 & 0xf) << 5) + ((uint64_t)a2 + v10) + 41;
                v12 = *(uint8_t *)v11;
                if (v12 == 0) {
                    return 0;
                }
                v13 = v12 - 1;
                *(uint8_t *)v11 = v13;
                return v13;
            continue_14489218e:
                v14 = (v7 - 1) & v7;
                v7 = v14;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return 0;
}
