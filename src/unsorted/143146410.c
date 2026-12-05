#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143146410.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1405e9b70.h"

void *sub_143146410(struct s_143146410_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14;
    void *v2, *v6;
    uint128_t v3, v7;
    bool v12;
    uint64_t v13;

    v1 = a1->f0x98_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0xa0_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) != a2) goto continue_14314647f;
                v11 = (v5 << 4) | v10;
                v12 = v11 == -1;
                if (v12) {
                    return NULL;
                }
                v13 = (v12 ? 0 : ((v10 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 272) + 16) + 8;
                if ((uint8_t)sub_1405e9b70(*(uint64_u *)v13) == 0) {
                    return NULL;
                }
                return *(ptr_u *)v13;
            continue_14314647f:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
