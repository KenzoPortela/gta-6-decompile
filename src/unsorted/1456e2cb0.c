#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456e2cb0.h"
#include "unsorted/1409a3510.h"
#include "unsorted/142ac6c70.h"

void sub_1456e2cb0(uint32_t a1)
{
    void *v1, *v8, *v12, *v25, *v27;
    uint32_t v2, v3, v4, v5, v10, v11, v14, v22, v23;
    uint64_t v6, v7, v13, v15, v16, v17, v18, v20, v24;
    uint128_t v9, v21;
    v256_t v19, v26;

    v1 = *(ptr_u *)&g_147bd7998;
    v2 = *(uint32_u *)&g_147bd7990;
    v3 = a1 >> 4;
    v4 = v3;
    v5 = a1 & 0xf;
    for (;;) {
        v6 = v3;
        v7 = v6 * 784;
        v8 = v1 + v7;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        v11 = v10 == 0 ? 16 : ctz32(v10);
        if (v3 != v4) {
            if (v11 == 0) break;
            v12 = v1 + 32 + v7;
            v13 = 0;
            while ((v14 = (*(uint32_u *)v12 >> 7) & (v2 - 1), v4 - v14 + (v4 < v14 ? v2 : 0) > v3 - v14 + (v3 < v14 ? v2 : 0))) {
                v13 = v13 + 1;
                if (v11 == v13) {
                    v15 = v11;
                    goto L_b5;
                }
                v12 = v12 + 48;
            }
            v16 = v5;
            v17 = (uint64_t)v4 * 784 + (uint64_t)v1;
            *(uint8_t *)(v16 + v17) = *(uint8_t *)(v8 + v13);
            v18 = (uint64_t)v8 + 16 + v13 * 48;
            v19 = *(v256_u *)v18;
            v20 = v16 * 48 + v17;
            *(v256_u *)(v20 + 32) = *(v256_u *)(v18 + 16);
            *(v256_u *)(v20 + 16) = v19;
            v21 = *(uint128_t *)v8;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v15 = v22 != 0 ? ctz32(v22) : 16;
        } else {
            v15 = v11;
            v13 = v5;
        }
        v23 = v15 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v8 + v24) = *(uint8_t *)(v8 + v23);
            v25 = v8 + (uint64_t)v23 * 48;
            v26 = *(v256_u *)(v25 + 16);
            v27 = v8 + v24 * 48;
            *(v256_u *)(v27 + 32) = *(v256_u *)(v25 + 32);
            *(v256_u *)(v27 + 16) = v26;
            v4 = v6;
            v5 = v23;
        } else {
            v4 = v6;
            v5 = v13;
        }
    L_b5:
        if ((uint32_t)v15 != 16) break;
        v3 = (v3 + 1) & (v2 - 1);
    }
    *(uint8_t *)(v1 + (uint64_t)v4 * 784 + v5) = 128;
    *(uint32_u *)&g_147bd7994 = *(uint32_u *)&g_147bd7994 - 1;
    return;
}
