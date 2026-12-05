#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145759a20.h"
#include "unsorted/1413e18b0.h"
#include "unsorted/142e81eb0.h"

void sub_145759a20(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v17, v22, v23;
    void *v2, *v7, *v12, *v20;
    uint64_t v5, v6, v13, v14, v15, v16, v18, v19, v24;
    uint128_t v8, v21;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149e40d60;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 272;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_149e40d58;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 272;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)(v20 + (v19 << 4) + 16) = *(uint128_u *)v12;
            v2 = *(ptr_u *)&g_149e40d60;
            v7 = v2 + v6;
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v2 = *(ptr_u *)&g_149e40d60;
            v3 = v5;
            v4 = v23;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149e40d58 - 1);
    }
    *(uint8_t *)(v2 + (uint64_t)v3 * 272 + v4) = 128;
    *(uint32_u *)&g_149e40d5c = *(uint32_u *)&g_149e40d5c - 1;
    return;
}
