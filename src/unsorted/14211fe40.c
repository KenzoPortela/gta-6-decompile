#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211fe40.h"
#include "unsorted/140003fc0.h"
#include "unsorted/141642b80.h"
#include "unsorted/141b774b0.h"
#include "unsorted/144d9a260.h"

void sub_14211fe40(struct s_14211fe40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25, v28, v29, v32;
    void *v5, *v7, *v12, *v20, *v21, *v26, *v27, *v30, *v31;
    uint128_t v8, v22;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)v12;
                v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1);
                if (v2 - v17 + (v2 < v17 ? v11 : 0) <= (v1 < v17 ? v11 : 0) + (v1 - v17)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v12 = v12 + 24;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            *(uint32_u *)(v21 + 16) = *(uint32_u *)v12;
            sub_141b774b0(v21 + 24, v12 + 8);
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
            v26 = v7 + (uint64_t)v24 * 24;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v27 = v7 + v25 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v26 + 16);
            sub_141b774b0(v27 + 24, v26 + 24);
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
    v28 = v3;
    v29 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v28 + v29) = 128;
    v30 = (void *)(v29 + v28 * 24);
    *(uint32_u *)(v30 + 28) = 0;
    v31 = v30 + 32;
    v32 = *(uint64_u *)v31;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)(v30 + 24) = 0;
    *(uint64_u *)v31 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
