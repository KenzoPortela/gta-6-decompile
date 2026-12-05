#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b63360.h"
#include "unsorted/140040580.h"
#include "unsorted/141e25c50.h"

uint64_t sub_143b63360(uint32_t a1)
{
    struct s_143b63360_32 *v1;
    uint32_t v2, v3, v6, v7, v10, v11, v12, v14;
    void *v4, *v8;
    uint128_t v5, v9;
    bool v13;

    v1 = *(ptr_u *)&g_14927f7a8;
    v2 = v1->f0x158_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x160_64;
    } else {
        v4 = (void *)v1->f0x160_64;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 40) == a1) {
                        v3 = v12 | (v7 << 4);
                        v13 = v3 == -1;
                        return v13 ? 0 : (v13 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
                    }
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v13 = v3 == -1;
    return v13 ? 0 : (v13 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8;
}
