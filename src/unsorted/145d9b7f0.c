#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9b7f0.h"
#include "unsorted/1406b9830.h"
#include "unsorted/1414209d0.h"
#include "unsorted/14184eec0.h"
#include "unsorted/144fefc30.h"

void sub_145d9b7f0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    void *v2, *v7, *v12, *v20, *v21, *v26, *v27, *v30;
    uint64_t v5, v6, v13, v18, v19, v25, v28, v29;
    uint128_t v8, v22;
    uint64_t local_48;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149165a58;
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
            v11 = *(uint32_u *)&g_149165a50;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b6;
                }
                v12 = v12 + 12;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 208;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 12;
            *(uint32_u *)(v21 + 16) = *(uint32_u *)v12;
            sub_141420da0(v21 + 20, v12 + 4);
            v2 = *(ptr_u *)&g_149165a58;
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
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            sub_141420da0(v27 + 20, v26 + 20);
            v2 = *(ptr_u *)&g_149165a58;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b6:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149165a50 - 1);
    }
    v28 = (uint64_t)v3 * 208 + (uint64_t)v2;
    v29 = v4;
    *(uint8_t *)(v29 + v28) = 128;
    v30 = (void *)(v28 + v29 * 12 + 20);
    sub_1406b9940(v30);
    sub_144fefc30(v30);
    *(uint32_u *)&g_149165a54 = *(uint32_u *)&g_149165a54 - 1;
    return;
}
