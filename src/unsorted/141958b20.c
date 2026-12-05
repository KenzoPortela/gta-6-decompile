#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141958b20.h"
#include "unsorted/1400598b0.h"

void sub_141958b20(struct s_141958b20_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v19, v20;
    void *v4, *v7, *v17;
    uint64_t v5, v6, v12, v13, v15, v16, v21;
    uint128_t v8, v18;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v7 + (v12 << 3) + 16;
                v14 = (*(uint32_u *)v13 >> 7) & (v11 + 0x1ffffff);
                if ((v2 < v14 ? v11 : 0) + (v2 - v14) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v12 = v12 + 1;
                if (v10 == v12) {
                    v15 = v10;
                    goto L_b12;
                }
            }
            v16 = v3;
            v17 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v12);
            *(uint64_u *)(v17 + (v16 << 3) + 16) = *(uint64_u *)v13;
            v7 = (void *)(a1->f0x8_64 + v6);
            v18 = *(uint128_t *)v7;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            v15 = v19 == 0 ? 16 : ctz32(v19);
        } else {
            v15 = v10;
            v12 = v3;
        }
        v20 = v15 - 1;
        if (v20 != (uint32_t)v12) {
            v21 = (uint32_t)v12;
            *(uint8_t *)(v7 + v21) = *(uint8_t *)(v7 + v20);
            *(uint64_u *)(v7 + (v21 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v20 << 3) + 16);
            v2 = v5;
            v3 = v20;
        } else {
            v2 = v5;
            v3 = v12;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
