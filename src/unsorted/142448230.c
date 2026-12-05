#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142448230.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14045ca60.h"

void sub_142448230(struct s_142448230_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v20, v21;
    uint64_t v4, v6, v13, v15, v16, v18, v22;
    void *v5, *v7, *v17, *v23, *v24;
    uint128_t v8, v19;
    struct s_142448230_32 *v12;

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
            while ((v14 = (v12->f0x0_32 >> 7) & (v11 + 0x1ffffff), v2 - v14 + (v2 < v14 ? v11 : 0) > v1 - v14 + (v1 < v14 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b12;
                }
                v12 = (void *)v12 + 16;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = (v16 << 4) + (uint64_t)v17;
            *(uint32_u *)(v18 + 16) = v12->f0x0_32;
            *(uint32_u *)(v18 + 28) = v12->f0xc_32;
            *(uint64_u *)(v18 + 20) = v12->f0x4_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            v23 = v7 + ((uint64_t)v21 << 4);
            v24 = v7 + (v22 << 4);
            *(uint32_u *)(v24 + 16) = *(uint32_u *)(v23 + 16);
            *(uint64_u *)(v24 + 20) = *(uint64_u *)(v23 + 20);
            *(uint32_u *)(v24 + 28) = *(uint32_u *)(v23 + 28);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
