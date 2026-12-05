#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b011e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1415f4540.h"

int8_t sub_142b011e0(uint32_t a1, uint32_t a2)
{
    struct s_142b011e0_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v17;
    void *v3, *v10, *v16;
    uint128_t v7, v11;

    v1 = (struct s_142b011e0_32 *)sub_1415f4550(a2);
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_142b01269;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return 0;
                }
                v16 = v3 + (uint64_t)(v15 >> 4) * 144;
                return *(uint8_t *)(v16 + ((uint64_t)(v14 & 0xf) << 3) + 20);
            continue_142b01269:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}
