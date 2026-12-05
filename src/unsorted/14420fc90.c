#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14420fc90.h"
#include "unsorted/140001000.h"
#include "unsorted/143211990.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/1452e25d0.h"

void sub_14420fc90(uint32_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v5;
    uint32_t v2, v3, v6, v7, v8, v9, v12, v17, v18, v22;
    void *v4, *v11, *v13, *v19, *v20;
    uint64_t v10, v16;
    struct s_14420fc90_32 *v14, *v15;
    struct s_1452e2b10_0 *v21;

    if (a1 == 0) {
        return;
    }
    v1 = (uint8_t)a3 & 0x7f;
    v2 = (uint32_t)a3 >> 7;
    for (;;) {
        v3 = v2 & (a1 - 1);
        v4 = a2 + (uint64_t)v3 * 400;
        v5 = *(uint128_t *)v4;
        v6 = movemask8x16(v_eq8x16(v5, v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v6 != 0) {
            v7 = (uint16_t)v6;
            do {
                v8 = ctz32(v7);
                if (*(uint64_u *)(v4 + 16 + (uint64_t)v8 * 24) != a3) goto continue_14420fcee;
                v9 = (v3 << 4) | v8;
                if (v9 == -1) {
                    return;
                }
                v10 = (uint64_t)a2 + (uint64_t)(v9 >> 4) * 400 + (uint64_t)(v8 & 0xf) * 24;
                v11 = (void *)(v10 + 28);
                v12 = *(uint32_u *)v11;
                if (v12 == 0) {
                    return;
                }
                v13 = (void *)(v10 + 32);
                v14 = *(ptr_u *)v13;
                v15 = v14;
                v16 = ((uint64_t)v12 << 4) - 16;
                for (;;) {
                    if (v15->f0x8_64 == a4) break;
                    if (v16 == 0) {
                        return;
                    }
                    v15 = (void *)v15 + 16;
                    v16 = v16 - 16;
                }
                if (v16 == 0) {
                    v17 = v12;
                } else {
                    do {
                        sub_1450bc1b0(v15, v15->f0x18_64);
                        v15 = (void *)v15 + 16;
                        v16 = v16 - 16;
                    } while (v16 != 0);
                    v17 = *(uint32_u *)v11;
                    v14 = *(ptr_u *)v13;
                }
                v18 = v17 - 1;
                *(uint32_u *)v11 = v18;
                v19 = (void *)v14 + ((uint64_t)v18 << 4);
                v20 = v19 + 8;
                v21 = *(ptr_u *)v20;
                if (v21 != NULL) {
                    sub_1452e2b10(v21, *(uint16_u *)v19);
                }
                *(uint64_u *)v20 = 0;
                return;
            continue_14420fcee:
                v22 = (v7 - 1) & v7;
                v7 = v22;
            } while (v7 != 0);
        }
        if (movemask8x16(v_select8x16(v5, v_neg8x16(v5), v5) & v_ne8x16(v5, 0)) != 0) break;
        v2 = v3 + 1;
    }
    return;
}
