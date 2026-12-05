#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cde40.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144fc2180.h"

void *sub_1420cde40(void *a1)
{
    void *v1, *v4, *v13;
    uint64_t v2;
    uint32_t v3, v5, v7, v8, v9, v11, v12, v15, v16, v17, v18;
    bool v6;
    uint128_t v10, v14;
    uint64_t local_120;
    uint8_t local_118[264];

    local_120 = (uint64_t)a1;
    v1 = (void *)strchr(a1, 92);
    if (v1 == NULL) {
        v1 = (void *)strchr(a1, 47);
        if (v1 == NULL) {
            return NULL;
        }
    }
    sub_144dac8f0(local_118, &local_120, v1 - (uint64_t)a1 + 1);
    v2 = sub_144fc21d0(local_118, 0);
    v3 = *(uint32_u *)&g_149ab7d70;
    v4 = *(ptr_u *)&g_149ab7d78;
    if (v3 == 0) {
        v5 = 0xffffffff;
        v6 = v5 == -1;
        return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 8);
    }
    v7 = (((uint32_t)v2 >> 16) ^ (uint32_t)v2) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & (v3 - 1);
        v13 = v4 + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + 16 + (v17 << 4)) == (uint32_t)v2) {
                    v5 = v17 | (v12 << 4);
                    v6 = v5 == -1;
                    return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 8);
                }
                v18 = (v16 - 1) & v16;
                v16 = v18;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            v5 = 0xffffffff;
            break;
        }
        v11 = v12 + 1;
    }
    v6 = v5 == -1;
    return (void *)(v6 ? 0 : (v6 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)v4 + (uint64_t)(v5 >> 4) * 272) + 16) + 8);
}
