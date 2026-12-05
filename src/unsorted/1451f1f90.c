#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451f1f90.h"
#include "unsorted/14000cce0.h"
#include "unsorted/1451f2080.h"

uint64_t sub_1451f1f90(struct s_1451f2080_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v14, v15, v16;
    uint16_t v2;
    void *v3, *v10;
    uint64_t v4, v5;
    uint128_t v7, v11;

    v1 = *(uint32_u *)a2;
    v2 = 255;
    if (v1 == 0) {
        return sub_1451f2080(a1, v2);
    }
    v3 = a2 + 16;
    v4 = ((a3 >> 33) ^ a3) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v3 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a3) goto continue_1451f205e;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return sub_1451f2080(a1, v2);
                }
                v2 = *(uint16_u *)(v3 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                return sub_1451f2080(a1, v2);
            continue_1451f205e:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return sub_1451f2080(a1, v2);
}
