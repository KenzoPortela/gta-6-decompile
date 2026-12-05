#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145efc0c0.h"
#include "unsorted/140ca3d50.h"
#include "unsorted/143166ae0.h"

void sub_145efc0c0(uint32_t a1)
{
    void *v1, *v7, *v11;
    uint32_t v2, v3, v4, v5, v9, v10, v13, v18, v19;
    uint64_t v6, v12, v14, v15, v16, v20;
    uint128_t v8, v17;

    v1 = *(ptr_u *)&g_1492d7c78;
    v2 = *(uint32_u *)&g_1492d7c70;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v1 + v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v3 != v4) {
            if (v10 == 0) break;
            v11 = v7 + 16;
            v12 = 0;
            while ((v13 = (*(uint32_u *)v11 >> 7) & (v2 - 1), v4 - v13 + (v4 < v13 ? v2 : 0) > (v3 < v13 ? v2 : 0) + (v3 - v13))) {
                v12 = v12 + 1;
                if (v10 == v12) {
                    v14 = v10;
                    goto L_b5;
                }
                v11 = v11 + 16;
            }
            v15 = v5;
            v16 = (uint64_t)v4 * 272 + (uint64_t)v1;
            *(uint8_t *)(v15 + v16) = *(uint8_t *)(v7 + v12);
            *(uint128_u *)((v15 << 4) + v16 + 16) = *(uint128_u *)v11;
            v17 = *(uint128_t *)v7;
            v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
            v14 = v18 != 0 ? ctz32(v18) : 16;
        } else {
            v14 = v10;
            v12 = v5;
        }
        v19 = v14 - 1;
        if (v19 != (uint32_t)v12) {
            v20 = (uint32_t)v12;
            *(uint8_t *)(v7 + v20) = *(uint8_t *)(v7 + v19);
            *(uint128_u *)(v7 + (v20 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v19 << 4) + 16);
            v4 = v6;
            v5 = v19;
        } else {
            v4 = v6;
            v5 = v12;
        }
    L_b5:
        if ((uint32_t)v14 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 272 + v5) = 128;
    *(uint32_u *)&g_1492d7c74 = *(uint32_u *)&g_1492d7c74 - 1;
    return;
}
