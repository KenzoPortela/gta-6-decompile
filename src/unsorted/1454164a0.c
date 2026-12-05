#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454164a0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/144dd1900.h"

void *sub_1454164a0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    uint64_t v1, v2, v3, v12;
    uint128_t v4, v8;
    uint32_t v5, v6, v9, v10, v11, v13, v14;
    void *v7;
    uint128_t local_38;

    v1 = a3->f0x0_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a3->f0x8_64;
    if (v2 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    local_38 = *(uint128_u *)a3;
    v3 = sub_144dd1900(&local_38, 16, 0);
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)v3 >> 7;
    for (;;) {
        v6 = v5 & (a1 - 1);
        v7 = a2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                v12 = (uint64_t)v7 + 16 + (uint64_t)v11 * 24;
                if (*(uint64_u *)(v12 + 8) != v2 || *(uint64_u *)v12 != v1) goto continue_145416567;
                v13 = (v6 << 4) | v11;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(a2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24 + 32);
            continue_145416567:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return NULL;
}
