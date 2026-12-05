#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405c970.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14405c970(void *a1, void *a2)
{
    int64_t v1, v10, v11, v12, v13, v16, v23;
    void *v2, *v5, *v7, *v15, *v17, *v18, *v19, *v20, *v21, *v24, *v26, *v27;
    uint64_t v3, v4, v9, v14, v22, v25;
    uint8_t v6, v8;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (v1 < 25) {
        return v1;
    }
    v2 = a2 - 24;
    v3 = *(uint64_u *)v2;
    v4 = *(uint64_u *)(a2 - 16);
    v5 = a2 - 8;
    v6 = *(uint8_t *)v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = a2 - 7;
    v8 = *(uint8_t *)v7;
    *(uint8_t *)v5 = *(uint8_t *)(a1 + 16);
    *(uint128_u *)v2 = *(uint128_u *)a1;
    v9 = ((int64_t)((uint64_t)v2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    *(uint8_t *)v7 = *(uint8_t *)(a1 + 17);
    v10 = v9 - 1;
    v11 = v10 >> 1;
    if (v11 < 1) {
        v12 = 0;
    } else {
        v13 = 0;
        do {
            v14 = v13 << 1;
            v12 = v14 + 1;
            v15 = *(ptr_u *)(a1 + v12 * 24);
            if (v15 == NULL) {
                v15 = (void *)"value";
            }
            v16 = v14 + 2;
            v17 = *(ptr_u *)(a1 + v16 * 24);
            if (v17 == NULL) {
                v17 = (void *)"value";
            }
            if ((int32_t)strcmp(v17, v15) >= 0) {
                v12 = v16;
            }
            v18 = a1 + v12 * 24;
            v19 = a1 + v13 * 24;
            *(uint128_u *)v19 = *(uint128_u *)v18;
            *(uint8_t *)(v19 + 16) = *(uint8_t *)(v18 + 16);
            *(uint8_t *)(v19 + 17) = *(uint8_t *)(v18 + 17);
            v13 = v12;
        } while (v13 < v11);
    }
    if (((uint8_t)v9 & 1) == 0 && v12 == v11) {
        v20 = a1 + v10 * 24;
        v21 = a1 + v11 * 24;
        *(uint8_t *)(v21 + 16) = *(uint8_t *)(v20 + 16);
        *(uint128_u *)v21 = *(uint128_u *)v20;
        *(uint8_t *)(v21 + 17) = *(uint8_t *)(v20 + 17);
        v12 = v10;
    }
    if (v12 >= 1) {
        for (;;) {
            v22 = v12 - 1;
            v23 = v22 >> 1;
            v24 = a1 + ((v23 + (v22 & 0xfffffffffffffffe)) << 3);
            v25 = *(uint64_u *)v24;
            if ((int32_t)strcmp(v25 == 0 ? (uint64_t)"value" : v25, v3 == 0 ? (uint64_t)"value" : v3) > -1) break;
            v26 = a1 + v12 * 24;
            *(uint8_t *)(v26 + 16) = *(uint8_t *)(v24 + 16);
            *(uint128_u *)v26 = *(uint128_u *)v24;
            *(uint8_t *)(v26 + 17) = *(uint8_t *)(v24 + 17);
            if (v22 <= 1) {
                v12 = 0;
                break;
            }
            v12 = v23;
        }
    }
    v27 = a1 + v12 * 24;
    *(uint64_u *)v27 = v3;
    *(uint64_u *)(v27 + 8) = v4;
    *(uint8_t *)(v27 + 16) = v6;
    *(uint8_t *)(v27 + 17) = v8;
    return v12 * 3;
}
