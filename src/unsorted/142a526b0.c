#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a526b0.h"

int8_t sub_142a526b0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9;
    void *v3;
    uint128_t v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0x493965;
    for (;;) {
        v2 = v1 & (a1 - 1);
        v3 = a2 + (uint64_t)v2 * 784;
        v4 = *(uint128_t *)v3;
        v5 = movemask8x16(v_eq8x16(v4, u128(0x505050505050505, 0x505050505050505)));
        if (v5 != 0) {
            v6 = (uint16_t)v5;
            do {
                v7 = ctz32(v6);
                if (*(uint16_u *)(v3 + 16 + v7 * 48) != 4) goto continue_142a52704;
                v8 = (v2 << 4) | v7;
                if (v8 == -1) {
                    return 0;
                }
                return (*(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 784 + (v7 & 0xf) * 48 + 60) & 0x10) >> 4;
            continue_142a52704:
                v9 = (v6 - 1) & v6;
                v6 = v9;
            } while (v6 != 0);
        }
        if (movemask8x16(v_select8x16(v4, v_neg8x16(v4), v4) & v_ne8x16(v4, 0)) != 0) break;
        v1 = v2 + 1;
    }
    return 0;
}
