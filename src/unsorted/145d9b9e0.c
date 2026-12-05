#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d9b9e0.h"
#include "unsorted/140ddc690.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141c73b70.h"
#include "unsorted/141c74310.h"

void sub_145d9b9e0(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v14, v15, v16, v17, v24, v25;
    void *v2, *v7, *v20, *v21, *v27, *v28, *v30, *v31, *v34;
    uint64_t v5, v6, v13, v18, v19, v26, v32, v33;
    uint128_t v8, v23;
    struct s_145d9b9e0_32 *v12;
    uint16_t v22, v29, v35;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_149165aa8;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 400;
        v7 = v2 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v3) {
            local_44 = v4;
            if (v10 == 0) {
                v4 = v4;
                break;
            }
            v11 = *(uint32_u *)&g_149165aa0;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v3 < v17 ? v11 : 0) + (v3 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v4 = v4;
                    goto L_b8;
                }
                v12 = (void *)v12 + 24;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            *(uint32_u *)(v21 + 16) = v12->f0x0_32;
            v22 = *(uint16_u *)(v21 + 34);
            if (v22 != 0) {
                sub_141c74310(*(uint64_u *)(v21 + 24), v22);
            }
            *(uint64_u *)(v21 + 24) = v12->f0x8_64;
            *(uint32_u *)(v21 + 32) = v12->f0x10_32;
            v12->f0x8_64 = 0;
            v12->f0x10_32 = 0;
            v2 = *(ptr_u *)&g_149165aa8;
            v7 = v2 + v6;
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v13) {
            v26 = (uint32_t)v13;
            v27 = v7 + v26 * 24;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v28 = v7 + (uint64_t)v25 * 24;
            *(uint32_u *)(v27 + 16) = *(uint32_u *)(v28 + 16);
            v29 = *(uint16_u *)(v27 + 34);
            if (v29 != 0) {
                sub_141c74310(*(uint64_u *)(v27 + 24), v29);
                v2 = *(ptr_u *)&g_149165aa8;
            }
            v30 = v28 + 24;
            *(uint64_u *)(v27 + 24) = *(uint64_u *)v30;
            v31 = v28 + 32;
            *(uint32_u *)(v27 + 32) = *(uint32_u *)v31;
            *(uint64_u *)v30 = 0;
            *(uint32_u *)v31 = 0;
            v3 = v5;
            v4 = v25;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b8:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_149165aa0 - 1);
    }
    v32 = v4;
    v33 = (uint64_t)v3 * 400 + *(uint64_u *)&g_149165aa8;
    *(uint8_t *)(v32 + v33) = 128;
    v34 = (void *)(v33 + v32 * 24);
    v35 = *(uint16_u *)(v34 + 34);
    if (v35 != 0) {
        sub_141c74310(*(uint64_u *)(v34 + 24), v35);
    }
    *(uint32_u *)&g_149165aa4 = *(uint32_u *)&g_149165aa4 - 1;
    return;
}
