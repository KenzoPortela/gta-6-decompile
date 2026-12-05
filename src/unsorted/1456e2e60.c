#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e2e60.h"
#include "unsorted/141e37860.h"
#include "unsorted/142b36fe0.h"

uint64_t sub_1456e2e60(uint32_t a1)
{
    void *v1, *v8, *v12, *v13, *v19, *v20, *v25, *v26, *v27;
    uint32_t v2, v3, v4, v5, v10, v11, v15, v22, v23;
    uint64_t v6, v7, v14, v16, v17, v18, v24, v28;
    uint128_t v9, v21;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147bd79b8;
    v2 = *(uint32_u *)&g_147bd79b0;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v6 * 1168;
        v8 = v1 + v7;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v3 != v4) {
            local_4c = v5;
            if (v11 == 0) {
                v5 = v5;
                break;
            }
            v12 = v8 + 16;
            local_48 = (uint64_t)v12;
            v13 = v1 + 32 + v7;
            v14 = 0;
            while ((v15 = (*(uint32_u *)v13 >> 7) & (v2 - 1), v4 - v15 + (v4 < v15 ? v2 : 0) > v3 - v15 + (v3 < v15 ? v2 : 0))) {
                v14 = v14 + 1;
                if (v11 == v14) {
                    v16 = v11;
                    v5 = v5;
                    goto L_b5;
                }
                v13 = v13 + 72;
            }
            v17 = v5;
            v18 = (uint64_t)v4 * 1168 + (uint64_t)v1;
            *(uint8_t *)(v17 + v18) = *(uint8_t *)(v8 + v14);
            v19 = v12 + v14 * 72;
            v20 = (void *)(v18 + v17 * 72);
            *(uint64_u *)(v20 + 48) = *(uint64_u *)(v19 + 32);
            *(v256_u *)(v20 + 16) = *(v256_u *)v19;
            sub_142b38400(v20 + 56, v19 + 40);
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v16 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v16 = v11;
            v14 = v5;
        }
        v23 = v16 - 1;
        if (v23 != (uint32_t)v14) {
            v24 = (uint32_t)v14;
            *(uint8_t *)(v8 + v24) = *(uint8_t *)(v8 + v23);
            v25 = v8 + (uint64_t)v23 * 72;
            v26 = v8 + v24 * 72;
            *(uint64_u *)(v26 + 48) = *(uint64_u *)(v25 + 48);
            *(v256_u *)(v26 + 16) = *(v256_u *)(v25 + 16);
            sub_142b38400(v26 + 56, v25 + 56);
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v14;
        }
    L_b5:
        if ((uint32_t)v16 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    v27 = v1 + (uint64_t)v4 * 1168;
    v28 = v5;
    *(uint8_t *)(v27 + v28) = 128;
    *(uint64_u *)(v27 + v28 * 72 + 56) = 5;
    *(uint32_u *)&g_147bd79b4 = *(uint32_u *)&g_147bd79b4 - 1;
    return v28 * 9;
}
