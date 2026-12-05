#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455d55f0.h"
#include "unsorted/140794c90.h"
#include "unsorted/140c30100.h"
#include "unsorted/144a5b090.h"

void *sub_1455d55f0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v14, v15;
    uint128_t v5, v9;
    uint64_t v8, v13;

    v1 = *(uint32_u *)&g_14a04c770;
    if (v1 == 0) {
        return NULL;
    }
    if ((uint16_t)a1 == 0xffff) {
        return NULL;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = (uint64_t)v7 * 144 + (uint64_t)g_14a04c780;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = v8 + ((uint64_t)v12 << 3) + 16;
                if (*(uint16_u *)v13 == 0xffff || *(uint32_u *)v13 != a1) goto continue_1455d56bf;
                v14 = (v7 << 4) | v12;
                if (v14 == -1) {
                    return NULL;
                }
                return (void *)&g_14a031828 + (uint64_t)*(uint32_u *)(g_14a031820 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 0x1af74) * 368;
            continue_1455d56bf:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}
