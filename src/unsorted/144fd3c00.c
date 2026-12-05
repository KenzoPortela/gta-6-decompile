#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fd3c00.h"
#include "unsorted/1404ab900.h"

void *sub_144fd3c00(uint32_t a1)
{
    uint64_t v1, v16;
    uint32_t v2, v3, v5, v6, v7, v9, v10, v13, v14, v15, v18;
    void *v4, *v11;
    uint128_t v8, v12;
    bool v17;

    if (a1 > 0xfffe) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14a02e330;
        if (v2 == 0) {
            v3 = 0xffffffff;
            v4 = *(ptr_u *)&g_14a02e338;
        } else {
            v5 = a1 * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v4 = *(ptr_u *)&g_14a02e338;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v2 - 1);
                v11 = v4 + (uint64_t)v10 * 464;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + 16 + ((uint64_t)v15 * 9 + (uint64_t)v15 * 18 + v15)) == a1) {
                            v3 = v15 | (v10 << 4);
                            v16 = v3 & 0xf;
                            v17 = v3 == -1;
                            return (void *)(v17 ? 0 : (v17 ? 0 : (uint64_t)(v3 >> 4) * 464 + (uint64_t)v4 + (v16 * 9 + v16 * 18 + v16) + 16) + 4);
                        }
                        v18 = (v14 - 1) & v14;
                        v14 = v18;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v3 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
        }
        v16 = v3 & 0xf;
        v17 = v3 == -1;
        v1 = v17 ? 0 : (v17 ? 0 : (uint64_t)(v3 >> 4) * 464 + (uint64_t)v4 + (v16 * 9 + v16 * 18 + v16) + 16) + 4;
    }
    return (void *)v1;
}
