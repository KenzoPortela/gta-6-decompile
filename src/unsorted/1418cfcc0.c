#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418cfcc0.h"
#include "unsorted/140080df0.h"

void *sub_1418cfcc0(uint32_t a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v15;
    struct s_140081f60_0 *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317d8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317e0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_1418cfd3d;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a2) != 0) break;
                    if (v15 == 80) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 80;
                    v15 = v15 - 80;
                }
                return (void *)v14;
            continue_1418cfd3d:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
