#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145804e40.h"
#include "unsorted/140066af0.h"
#include "unsorted/1419f8c10.h"
#include "unsorted/141de07d0.h"

void sub_145804e40(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    void *v2, *v7, *v20, *v21, *v26, *v27;
    uint64_t v5, v6, v13, v18, v19, v25;
    uint128_t v8, v22;
    struct s_145804e40_32 *v12;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149df7b10;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 208;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149df7b08;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 12;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 208;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 12;
            *(uint32_u *)(v21 + 24) = v12->f0x8_32;
            *(uint64_u *)(v21 + 16) = v12->f0x0_64;
            v2 = *(ptr_u *)&g_149df7b10;
            v7 = v2 + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 12;
            v27 = v7 + v25 * 12;
            *(uint32_u *)(v27 + 24) = *(uint32_u *)(v26 + 24);
            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v26 + 16);
            v2 = *(ptr_u *)&g_149df7b10;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149df7b08 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 208 + v4) = 128;
    *(uint32_u *)&g_149df7b0c = *(uint32_u *)&g_149df7b0c - 1;
    return;
}
