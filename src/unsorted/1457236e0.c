#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457236e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1453c60b0.h"

void sub_1457236e0(struct s_1457236e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v21, v25;
    void *v5, *v7, *v20, *v26, *v27;
    uint128_t v8, v22;
    struct s_1457236e0_32 *v12;
    uint32_t local_4c;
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
            local_4c = v3;
            local_48 = (uint64_t)a1;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v12 = (void *)v12 + 80;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 1296;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v19 * 80 + (uint64_t)v20;
            *(uint32_u *)(v21 + 16) = v12->f0x0_32;
            *(uint128_t *)(v21 + 32) = *(uint128_t *)((void *)v12 + 16);
            *(uint64_u *)(v21 + 45) = v12->f0x1d_64;
            sub_1453c60b0(v21 + 56, (void *)v12 + 40);
            *(uint64_u *)(v21 + 80) = v12->f0x40_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            v26 = v7 + (uint64_t)v24 * 80;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v27 = v7 + v25 * 80;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            *(uint128_t *)(v27 + 32) = *(uint128_t *)(v26 + 32);
            *(uint64_u *)(v27 + 45) = *(uint64_u *)(v26 + 45);
            sub_1453c60b0(v27 + 56, v26 + 56);
            *(uint64_u *)(v27 + 80) = *(uint64_u *)(v26 + 80);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 1296 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
