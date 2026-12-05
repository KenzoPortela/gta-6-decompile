#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a01820.h"
#include "unsorted/140001000.h"
#include "unsorted/141453dc0.h"
#include "unsorted/141a01960.h"

void sub_141a01820(struct s_141a01820_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18;
    uint8_t v2;
    struct s_141a01820_32 *v3;
    void *v9, *v13;
    uint128_t v10, v14;
    uint8_t local_1c[4];

    if (a4 != 0) {
        if (a1 == NULL) {
            v1 = 0x1ffff;
        } else {
            v2 = a1->f0x30_8;
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
            v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
        }
        v5 = *(uint32_u *)&g_147661288;
        if (v5 != 0) {
            v6 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_147661290;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v5 - 1);
                v13 = v9 + (uint64_t)v12 * 80;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + ((uint64_t)v17 << 2) + 16) == v1) {
                            if ((v17 | (v12 << 4)) == -1) goto break_b9;
                            return;
                        }
                        v18 = (v16 - 1) & v16;
                        v16 = v18;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        }
    }
break_b9:
    sub_141a01960(a1, a3, 1, a2, 0, local_1c, 0);
    return;
}
