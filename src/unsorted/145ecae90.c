#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ecae90.h"
#include "unsorted/140003fc0.h"

void sub_145ecae90(struct s_145ecae90_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v23, v24;
    uint64_t v4, v6, v13, v17, v18, v21, v25;
    void *v5, *v7, *v12, *v19, *v26, *v28;
    uint128_t v8, v22;
    v256_t v20, v27;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1040;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = (uint32_t)*(uint8_t *)v12 * 0x85ebca6b, v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35, v16 = ((v15 >> 7) ^ (v15 >> 23)) & (v11 - 1), (v2 < v16 ? v11 : 0) + (v2 - v16) > (v1 < v16 ? v11 : 0) + (v1 - v16))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v17 = v10;
                    goto L_b5;
                }
                v12 = v12 + 64;
            }
            v18 = v3;
            v19 = v5 + (uint64_t)v2 * 1040;
            *(uint8_t *)(v19 + v18) = *(uint8_t *)(v7 + v13);
            v20 = *(v256_u *)v12;
            v21 = (v18 << 6) + (uint64_t)v19;
            *(v256_u *)(v21 + 48) = *(v256_u *)(v12 + 32);
            *(v256_u *)(v21 + 16) = v20;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v17 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v17 = v10;
            v13 = v3;
        }
        v24 = v17 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + ((uint64_t)v24 << 6);
            v27 = *(v256_u *)(v26 + 16);
            v28 = v7 + (v25 << 6);
            *(v256_u *)(v28 + 48) = *(v256_u *)(v26 + 48);
            *(v256_u *)(v28 + 16) = v27;
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v17 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 1040 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
