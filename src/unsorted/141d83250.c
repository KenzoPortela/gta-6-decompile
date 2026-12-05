#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d83250.h"
#include "unsorted/140c89d20.h"
#include "unsorted/144fc2180.h"

void *sub_141d83250(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v16;
    void *v6, *v10, *v17;
    uint128_t v7, v11;

    v1 = sub_144fc21d0(a1, 0);
    v2 = *(uint32_u *)&g_149ab7d18;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(ptr_u *)&g_149ab7d20;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != (uint32_t)v1) goto continue_141d8331a;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
            continue_141d8331a:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = NULL;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}
