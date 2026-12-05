#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425c7dc0.h"
#include "unsorted/140358c00.h"
#include "unsorted/14171f5c0.h"

int8_t sub_1425c7dc0(uint64_t a1, uint32_t a2, struct s_1425c7dc0_2 *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v13;

    if (a2 > 3) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1476611a8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1476611b0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = (uint32_t)a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 3856;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 240) != a1) goto continue_1425c7e35;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v10 & 0xf) * 240 + (uint64_t)(v11 >> 4) * 3856;
                v13 = (uint64_t)a2 * 56 + v12;
                a3->f0x8_32 = *(uint32_u *)(v13 + 32);
                a3->f0x10_64 = *(uint64_u *)(v13 + 40);
                *(uint128_u *)((void *)a3 + 24) = *(uint128_u *)(v13 + 48);
                return 1;
            continue_1425c7e35:
                v14 = (v9 - 1) & v9;
                v9 = v14;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
