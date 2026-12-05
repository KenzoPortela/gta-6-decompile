#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bf4000.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140796e20.h"

void *sub_143bf4000(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13;
    void *v2, *v6;
    uint128_t v3, v7;
    struct s_143bf4000_32 *v12;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_1492ab2e0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1492ab2e8;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) != a1) goto continue_143bf4070;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL) {
                    return NULL;
                }
                if (v12->f0x48_8 <= a2) {
                    return NULL;
                }
                return *(ptr_u *)(v12->f0x40_64 + ((uint64_t)a2 << 3));
            continue_143bf4070:
                v13 = (v9 - 1) & v9;
                v9 = v13;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
