#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b31490.h"
#include "unsorted/1406578a0.h"
#include "unsorted/140930000.h"

void *sub_142b31490(uint32_t a1, uint8_t a2)
{
    struct s_142b31490_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v16;
    void *v3, *v7, *v15;
    uint128_t v4, v8;
    uint64_t v13, v14;

    v1 = *(ptr_u *)&g_149e24fd8;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x28_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 1808;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 112) != a1) goto continue_142b31505;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return NULL;
                }
                v13 = (uint64_t)(v11 & 0xf) * 112 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 1808);
                v14 = (uint64_t)*(uint32_u *)(v13 + 108) - 1;
                do {
                    if ((int32_t)v14 < 0) {
                        return NULL;
                    }
                    v15 = (void *)(*(uint64_u *)(v13 + 112) + (uint64_t)((uint32_t)v14 & 0x7fffffff) * 12);
                    v14 = v14 - 1;
                } while (*(uint8_t *)(v15 + 8) > a2);
                return v15;
            continue_142b31505:
                v16 = (v10 - 1) & v10;
                v10 = v16;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}
