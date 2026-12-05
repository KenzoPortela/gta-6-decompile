#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dd9e00.h"
#include "unsorted/141921040.h"
#include "unsorted/141aaba70.h"

void sub_143dd9e00(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v10, v11, v14, v15, v16, v17, v26, v27;
    uint64_t v5, v6, v7, v13, v18, v19, v20, v24, v28;
    void *v8, *v12, *v29, *v33;
    uint128_t v9, v25;
    v256_t v21, v22, v23, v30, v31, v32;

    v1 = *(uint32_u *)&g_1498b2c50;
    v2 = a1 >> 4;
    v3 = v2;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v2;
        v6 = v5 * 1808;
        v7 = v6 + (uint64_t)g_1498b2c60;
        v8 = (void *)&g_1498b2c70 + v6;
        v9 = *(uint128_t *)v7;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v2 != v3) {
            if (v11 == 0) break;
            v12 = v8;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v1 - 1), (v3 < v17 ? v1 : 0) + (v3 - v17) > (v2 < v17 ? v1 : 0) + (v2 - v17))) {
                v13 = v13 + 1;
                if (v11 == v13) {
                    v18 = v11;
                    goto L_b5;
                }
                v12 = v12 + 112;
            }
            v19 = v4;
            v20 = (uint64_t)v3 * 1808 + (uint64_t)g_1498ada90;
            *(uint8_t *)(v19 + v20 + 0x51d0) = *(uint8_t *)(v7 + v13);
            v21 = *(v256_u *)v12;
            v22 = *(v256_u *)(v12 + 32);
            v23 = *(v256_u *)(v12 + 64);
            v24 = v19 * 112 + v20;
            *(v256_u *)(v24 + 0x5230) = *(v256_u *)(v12 + 80);
            *(v256_u *)(v24 + 0x5220) = v23;
            *(v256_u *)(v24 + 0x5200) = v22;
            *(v256_u *)(v24 + 0x51e0) = v21;
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v18 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v18 = v11;
            v13 = v4;
        }
        v27 = v18 - 1;
        if (v27 != (uint32_t)v13) {
            v28 = (uint32_t)v13;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v8 + (uint64_t)v27 * 112;
            v30 = *(v256_u *)v29;
            v31 = *(v256_u *)(v29 + 32);
            v32 = *(v256_u *)(v29 + 64);
            v33 = v8 + v28 * 112;
            *(v256_u *)(v33 + 80) = *(v256_u *)(v29 + 80);
            *(v256_u *)(v33 + 64) = v32;
            *(v256_u *)(v33 + 32) = v31;
            *(v256_u *)v33 = v30;
            v3 = v5;
            v4 = v27;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v2 = (v2 + 1) & (v1 - 1);
    }
    *(uint8_t *)(g_1498ada90 + (uint64_t)v3 * 1808 + v4 + 0x51d0) = 128;
    *(uint32_u *)&g_1498b2c54 = *(uint32_u *)&g_1498b2c54 - 1;
    return;
}
