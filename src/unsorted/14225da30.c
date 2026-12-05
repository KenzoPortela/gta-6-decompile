#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14225da30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14031f740.h"
#include "unsorted/144034c40.h"

void sub_14225da30(struct s_14225da30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25, v28, v29;
    void *v5, *v7, *v12, *v20, *v21, *v26, *v27, *v30;
    uint128_t v8, v22;
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 208;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b12;
                }
                v12 = v12 + 12;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 208;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 12;
            *(uint32_u *)(v21 + 16) = *(uint32_u *)v12;
            sub_144036280(v21 + 20, v12 + 4);
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 12;
            v27 = v7 + v25 * 12;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            sub_144036280(v27 + 20, v26 + 20);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v28 = v3;
    v29 = (uint64_t)v2 * 208 + (uint64_t)v5;
    *(uint8_t *)(v28 + v29) = 128;
    v30 = (void *)(v29 + v28 * 12 + 20);
    sub_144036260(v30);
    sub_144036260(v30);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
