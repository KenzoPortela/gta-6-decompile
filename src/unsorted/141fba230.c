#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fba230.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14546b690.h"

uint64_t sub_141fba230(struct s_141fba230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v24, v25;
    uint64_t v4, v6, v13, v18, v19, v21, v26, v29, v30;
    void *v5, *v7, *v20, *v22, *v27, *v28, *v31;
    uint128_t v8, v23;
    struct s_141fba230_32 *v12;
    struct s_1450cb0e0_0 *v32;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1296;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = v12->f0x0_32;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1);
                if ((v2 < v17 ? v11 : 0) + (v2 - v17) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 80;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 1296;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v19 * 80 + (uint64_t)v20;
            v22 = (void *)(v21 + 16);
            *(uint32_u *)v22 = v12->f0x0_32;
            *(uint128_u *)(v21 + 32) = *(uint128_u *)((void *)v12 + 16);
            if (v22 != v12) {
                sub_14546b690(v21 + 48, v12->f0x20_64);
            }
            *(v256_u *)(v21 + 64) = *(v256_u *)((void *)v12 + 48);
            v7 = (void *)(a1->f0x8_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 == 0 ? 16 : ctz32(v24);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v25 = v18 - 1;
        if (v25 == (uint32_t)v13) {
            v2 = v4;
            v3 = v13;
        } else {
            v26 = (uint32_t)v13;
            v27 = v7 + v26 * 80;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v28 = v7 + (uint64_t)v25 * 80;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v28 + 16);
            *(uint128_u *)(v27 + 32) = *(uint128_u *)(v28 + 32);
            sub_14546b690(v27 + 48, *(uint64_u *)(v28 + 48));
            *(v256_u *)(v27 + 64) = *(v256_u *)(v28 + 64);
            v2 = v4;
            v3 = v25;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v29 = (uint64_t)v2 * 1296 + (uint64_t)v5;
    v30 = v3;
    *(uint8_t *)(v30 + v29) = 128;
    v31 = (void *)(v30 * 80 + v29 + 48);
    v32 = *(ptr_u *)v31;
    if (v32 != NULL) {
        v29 = sub_1450cb0e0(v32, v31);
    }
    *(uint64_u *)v31 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v29;
}
