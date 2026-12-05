#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2b360.h"
#include "unsorted/141df5350.h"
#include "unsorted/144852010.h"
#include "unsorted/145b89be0.h"

int32_t sub_145f2b360(uint32_t a1)
{
    void *v1, *v7, *v11, *v25, *v26, *v27;
    uint32_t v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v22, v23;
    uint64_t v6, v12, v17, v18, v19, v20, v24, v28;
    uint128_t v8, v21;

    v1 = *(ptr_u *)&g_149e57658;
    v2 = *(uint32_u *)&g_149e57650;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 8464;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v7 + 16;
            v12 = 0;
            while ((v13 = *(uint32_u *)v11, v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b, v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35, v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v2 - 1), v4 - v16 + (v4 < v16 ? v2 : 0) > (v3 < v16 ? v2 : 0) + (v3 - v16))) {
                v12 = v12 + 1;
                if (v10 == v12) {
                    v17 = v10;
                    goto L_b5;
                }
                v11 = v11 + 528;
            }
            v18 = v5;
            v19 = (uint64_t)v4 * 8464 + (uint64_t)v1;
            *(uint8_t *)(v18 + v19) = *(uint8_t *)(v7 + v12);
            v20 = v18 * 528 + v19;
            *(uint32_u *)(v20 + 16) = *(uint32_u *)v11;
            sub_144852010(v20 + 24, v11 + 8);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v17 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v17 = v10;
            v12 = v5;
        }
        v23 = v17 - 1;
        if (v23 != (uint32_t)v12) {
            v24 = (uint32_t)v12;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            v25 = v7 + (uint64_t)v23 * 528;
            v26 = v7 + v24 * 528;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)(v25 + 16);
            sub_144852010(v26 + 24, v25 + 24);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v17 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    v27 = v1 + (uint64_t)v4 * 8464;
    v28 = v5;
    *(uint8_t *)(v27 + v28) = 128;
    *(uint64_u *)(v27 + v28 * 528 + 24) = 32;
    *(uint32_u *)&g_149e57654 = *(uint32_u *)&g_149e57654 - 1;
    return v5;
}
