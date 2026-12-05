#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14183c3e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1417f2890.h"

void sub_14183c3e0(struct s_14183c3e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v21, v22;
    uint64_t v4, v6, v13, v15, v16, v18, v19, v23;
    void *v5, *v7, *v12, *v17, *v24, *v25;
    uint128_t v8, v20;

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
            v12 = v7 + 20;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v11 + 0x1ffffff), (v2 < v14 ? v11 : 0) + (v2 - v14) > (v1 < v14 ? v11 : 0) + (v1 - v14))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    goto L_b5;
                }
                v12 = v12 + 16;
            }
            v16 = v3;
            v17 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v17 + v16) = *(uint8_t *)(v7 + v13);
            v18 = (uint64_t)v7 + 16 + (v13 << 4);
            v19 = (v16 << 4) + (uint64_t)v17;
            *(uint64_u *)(v19 + 16) = *(uint64_u *)v18;
            *(uint64_u *)(v19 + 24) = *(uint64_u *)(v18 + 8);
            v7 = (void *)(a1->f0x8_64 + v6);
            v20 = *(uint128_t *)v7;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            v15 = v21 != 0 ? ctz32(v21) : 16;
        } else {
            v15 = v10;
            v13 = v3;
        }
        v22 = v15 - 1;
        if (v22 != (uint32_t)v13) {
            v23 = (uint32_t)v13;
            *(uint8_t *)(v7 + v23) = *(uint8_t *)(v7 + v22);
            v24 = v7 + ((uint64_t)v22 << 4);
            v25 = v7 + (v23 << 4);
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v24 + 16);
            *(uint64_u *)(v25 + 24) = *(uint64_u *)(v24 + 24);
            v2 = v4;
            v3 = v22;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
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
