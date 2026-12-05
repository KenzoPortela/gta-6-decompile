#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420705e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14189e190.h"
#include "unsorted/1419bf380.h"
#include "unsorted/1456cf210.h"

void sub_1420705e0(struct s_1420705e0_0 *a1, struct s_1420705e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17;
    void *v6, *v10;
    uint128_t v7, v11;
    struct s_1456cf460_0 *v16;

    if ((uint8_t)VCALL(a3, 3)(a3, 108)   == 0) {
        return;
    }
    v1 = a1->f0x138_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x14_32;
    v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (void *)a1->f0x140_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & (v1 - 1);
        v10 = v6 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + (v14 << 4) + 16) == v2) {
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        return;
                    }
                    v16 = *(ptr_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    if (v16 == NULL) {
                        return;
                    }
                    sub_1456cf460(v16, a2); return;
                }
                v17 = (v13 - 1) & v13;
                if (v17 == 0) break;
                v13 = v17;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}
