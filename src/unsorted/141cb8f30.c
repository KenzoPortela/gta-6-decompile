#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb8f30.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459d5900.h"

void sub_141cb8f30(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v17, v23, v24;
    void *v2, *v7, *v12, *v20, *v21, *v26, *v27, *v30, *v31;
    uint64_t v5, v6, v13, v14, v15, v16, v18, v19, v25, v28, v29, v32;
    uint128_t v8, v22;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14a9f3dd0;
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
            v11 = *(uint32_u *)&g_14a9f3dc8;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint64_u *)v12, v15 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd, v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53, v17 = (((uint32_t)(v16 >> 33) ^ (uint32_t)v16) >> 7) & (v11 - 1), v3 - v17 + (v3 < v17 ? v11 : 0) > v1 - v17 + (v1 < v17 ? v11 : 0))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v4 = v4;
                    goto L_b5;
                }
                v12 = v12 + 24;
            }
            v19 = v4;
            v20 = v2 + (uint64_t)v3 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v12;
            sub_1459d5900(v21 + 24, v12 + 8);
            v2 = *(ptr_u *)&g_14a9f3dd0;
            v7 = v2 + v6;
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v4;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 24;
            v27 = v7 + v25 * 24;
            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v26 + 16);
            sub_1459d5900(v27 + 24, v26 + 24);
            v2 = *(ptr_u *)&g_14a9f3dd0;
            v3 = v5;
            v4 = v24;
        } else {
            v3 = v5;
            v4 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14a9f3dc8 - 1);
    }
    v28 = (uint64_t)v3 * 400 + (uint64_t)v2;
    v29 = v4;
    *(uint8_t *)(v29 + v28) = 128;
    v30 = (void *)(v28 + v29 * 24);
    *(uint32_u *)(v30 + 28) = 0;
    v31 = v30 + 32;
    v32 = *(uint64_u *)v31;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    *(uint32_u *)(v30 + 24) = 0;
    *(uint64_u *)v31 = 0;
    *(uint32_u *)&g_14a9f3dcc = *(uint32_u *)&g_14a9f3dcc - 1;
    return;
}
