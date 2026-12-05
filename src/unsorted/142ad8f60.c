#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad8f60.h"
#include "unsorted/1400095e0.h"
#include "unsorted/145525590.h"

void sub_142ad8f60(struct s_142ad8f60_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16;
    void *v2, *v6, *v14;
    uint128_t v3, v7;
    struct s_142ad8f60_32 *v12;
    uint64_t v15;

    v1 = a1->f0x120_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x128_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) != a2) goto continue_142ad8fd5;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return;
                }
                v12 = *(ptr_u *)(v2 + (uint64_t)(v11 >> 4) * 272 + ((v10 & 0xf) << 4) + 24);
                if (v12 == NULL) {
                    return;
                }
                v13 = v12->f0x4_32;
                if (v13 == 0) {
                    return;
                }
                v14 = (void *)v12->f0x8_64;
                v15 = 0;
                for (;;) {
                    sub_145525590(a1, *(uint32_u *)(v14 + v15), 0, 0, 1);
                    v15 = v15 + 4;
                    if ((uint64_t)v13 << 2 == v15) {
                        return;
                    }
                }
            continue_142ad8fd5:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
