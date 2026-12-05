#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416c3540.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14052faa0.h"
#include "unsorted/140b1fa40.h"
#include "unsorted/1416c37d0.h"
#include "unsorted/1416c3850.h"
#include "unsorted/1416c3bd0.h"

void sub_1416c3540(struct s_1416c3540_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v26, v27;
    uint64_t v4, v6, v13, v18, v19, v21, v28, v33, v34;
    void *v5, *v7, *v12, *v20, *v22, *v23, *v29, *v30, *v31;
    uint128_t v8, v25;
    v256_t v24, v32;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 1424;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            local_48 = (uint64_t)a1;
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 88;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 1424;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v19 * 88 + (uint64_t)v20;
            v22 = (void *)(v21 + 16);
            *(uint32_u *)v22 = *(uint32_u *)v12;
            if (v12 != v22) {
                v23 = (void *)(v21 + 24);
                sub_1416c3850(v23);
                sub_1416c3bd0(v23, v12 + 8);
            }
            sub_14052fcd0(v21 + 40, v12 + 24);
            v24 = *(v256_u *)(v12 + 40);
            *(v256_u *)(v21 + 70) = *(v256_u *)(v12 + 54);
            *(v256_u *)(v21 + 56) = v24;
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
            local_48 = (uint64_t)a1;
            *(uint8_t *)(v7 + v28) = *(uint8_t *)(v7 + v27);
            v29 = v7 + (uint64_t)v27 * 88;
            v30 = v7 + v28 * 88;
            v31 = v30 + 24;
            *(uint32_u *)(v30 + 16) = *(uint32_u *)(v29 + 16);
            sub_1416c3850(v31);
            sub_1416c3bd0(v31, v29 + 24);
            sub_14052fcd0(v30 + 40, v29 + 40);
            v32 = *(v256_u *)(v29 + 70);
            *(v256_u *)(v30 + 56) = *(v256_u *)(v29 + 56);
            *(v256_u *)(v30 + 70) = v32;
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
    v33 = (uint64_t)v2 * 1424 + (uint64_t)v5;
    v34 = v3;
    *(uint8_t *)(v34 + v33) = 128;
    sub_1416c37d0(v34 * 88 + v33 + 24);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
