#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450f8100.h"
#include "unsorted/141580200.h"

int16_t sub_1450f8100(uint32_t a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v13;
    uint16_t v2;
    void *v3, *v7;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14a031708;
    v2 = 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)&g_14a031710;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 3728;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 232) != a1) goto continue_1450f8172;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return v2;
                }
                return *(uint16_u *)(v3 + (uint64_t)(v12 >> 4) * 3728 + (uint64_t)(v11 & 0xf) * 232 + 24);
            continue_1450f8172:
                v13 = (v10 - 1) & v10;
                v10 = v13;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return v2;
}
