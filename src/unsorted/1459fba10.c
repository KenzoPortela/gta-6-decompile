#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459fba10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141cc1600.h"

void sub_1459fba10(struct s_1459fba10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v26, v27;
    uint64_t v4, v6, v13, v18, v20, v21, v28, v35, v36;
    void *v5, *v7, *v19, *v22, *v24, *v29, *v30, *v31, *v33, *v34;
    uint128_t v8, v25;
    struct s_1459fba10_32 *v12;
    struct s_141cc1600_0 *v23;
    struct s_141cc1600_0 *v32;
    uint32_t local_4c;
    uint64_t local_48;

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
            local_4c = v3;
            if (v10 == 0) {
                v3 = v3;
                break;
            }
            v11 = a1->f0x0_32;
            local_48 = v10;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b5;
                }
                v12 = (void *)v12 + 16;
            }
            v19 = v5 + (uint64_t)v2 * 272;
            v20 = v3;
            *(uint8_t *)(v19 + v20) = *(uint8_t *)(v7 + v13);
            v21 = (v20 << 4) + (uint64_t)v19;
            *(uint32_u *)(v21 + 16) = v12->f0x0_32;
            v22 = (void *)(v21 + 24);
            v23 = *(ptr_u *)v22;
            v24 = (void *)v12->f0x8_64;
            if (v23 != v24) {
                v12->f0x8_64 = 0;
                *(ptr_u *)v22 = v24;
                sub_141cc1600(v23);
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v18 = v26 != 0 ? ctz32(v26) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v27 = v18 - 1;
        if (v27 != (uint32_t)v13) {
            v28 = (uint32_t)v13;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + ((uint64_t)v27 << 4);
            v30 = v7 + (v28 << 4);
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            v31 = v30 + 24;
            v32 = *(ptr_u *)v31;
            v33 = v29 + 24;
            v34 = *(ptr_u *)v33;
            if (v32 != v34) {
                *(uint64_u *)v33 = 0;
                *(ptr_u *)v31 = v34;
                sub_141cc1600(v32);
            }
            v2 = v4;
            v3 = v27;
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
    v35 = v3;
    v36 = (uint64_t)v2 * 272 + (uint64_t)v5;
    *(uint8_t *)(v35 + v36) = 128;
    sub_141cc1600(*(uint64_u *)((v35 << 4) + v36 + 24));
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
