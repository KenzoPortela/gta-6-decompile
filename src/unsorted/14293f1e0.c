#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14293f1e0.h"
#include "unsorted/140106fd0.h"

int8_t sub_14293f1e0(struct s_14293f1e0_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8, v9, v10;
    void *v2, *v5;
    uint128_t v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = 0x1bef61d;
    for (;;) {
        v4 = v3 & (v1 - 1);
        v5 = v2 + (uint64_t)v4 * 272;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, u128(0x4545454545454545, 0x4545454545454545)));
        if (v7 != 0) {
            v8 = (uint16_t)v7;
            do {
                v9 = ctz32(v8);
                if (*(uint32_u *)(v5 + 16 + (v9 << 4)) == 0xdf7b0ec5) {
                    return (v9 | (v4 << 4)) != -1;
                }
                v10 = (v8 - 1) & v8;
                v8 = v10;
            } while (v8 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
