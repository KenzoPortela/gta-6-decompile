#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3f700.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1419f2360.h"

void *sub_141a3f700(uint32_t a1, void *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v17;
    void *v2, *v6, *v13, *v15;
    uint128_t v3, v7;
    uint64_t v12, v14, v16;

    v1 = *(uint32_u *)&g_149165908;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149165910;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 656;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 40) != a1) goto continue_141a3f767;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 656 + (uint64_t)(v10 & 0xf) * 40;
                v13 = (void *)(v12 + 24);
                v14 = *(uint64_u *)v13;
                v15 = (void *)(v12 + 40);
                *(uint64_u *)a2 = *(int8_t *)(v12 + 39) < 0 ? (uint64_t)v13 : (v14 == 0 ? (uint64_t)&g_14678d1bb : v14);
                v16 = *(uint64_u *)v15;
                return (void *)(*(int8_t *)(v12 + 55) < 0 ? (uint64_t)v15 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16));
            continue_141a3f767:
                v17 = (v9 - 1) & v9;
                v9 = v17;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
