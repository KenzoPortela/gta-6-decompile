#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b6a00.h"
#include "unsorted/140003fc0.h"

void *sub_1457b6a00(struct s_1457b6a00_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v22, v23;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v24;
    void *v5, *v7, *v12, *v20, *v25;
    uint128_t v8, v21;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > v1 - v17 + (v1 < v17 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b6;
                }
                v12 = v12 + 16;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)(v20 + (v19 << 4) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b6:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v25 = v5 + (uint64_t)v2 * 272;
    *(uint8_t *)(v25 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v25;
}
