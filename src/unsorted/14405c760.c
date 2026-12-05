#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14405c760.h"
#include "unsorted/140001000.h"
#include "unsorted/1455db8cc.h"

void sub_14405c760(void *a1, void *a2)
{
    int64_t v1, v2, v4, v13, v14, v21;
    uint64_t v3, v7, v9, v10, v15, v17, v23;
    void *v5, *v6, *v8, *v16, *v18, *v19, *v20, *v22, *v24, *v25;
    uint8_t v11, v12;
    uint8_t local_81;

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = v1 - 1;
    v4 = v3 >> 1;
    v5 = a1 + v3 * 24;
    v6 = a1 + ((v4 + (v3 & 0xfffffffffffffffe)) << 3);
    for (;;) {
        v7 = v2 - 1;
        v8 = a1 + v7 * 24;
        v9 = *(uint64_u *)v8;
        v10 = *(uint64_u *)(v8 + 8);
        v11 = *(uint8_t *)(v8 + 16);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint8_t *)(v8 + 17);
        local_81 = v12;
        if (v2 > v4) {
            v13 = v7;
        } else {
            v14 = v7;
            do {
                v15 = v14 << 1;
                v13 = v15 + 1;
                v16 = *(ptr_u *)(a1 + v13 * 24);
                if (v16 == NULL) {
                    v16 = (void *)"value";
                }
                v17 = v15 + 2;
                v18 = *(ptr_u *)(a1 + v17 * 24);
                if (v18 == NULL) {
                    v18 = (void *)"value";
                }
                if ((int32_t)strcmp(v18, v16) >= 0) {
                    v13 = v17;
                }
                v19 = a1 + v13 * 24;
                v20 = a1 + v14 * 24;
                *(uint128_u *)v20 = *(uint128_u *)v19;
                *(uint8_t *)(v20 + 16) = *(uint8_t *)(v19 + 16);
                *(uint8_t *)(v20 + 17) = *(uint8_t *)(v19 + 17);
                v14 = v13;
            } while (v14 < v4);
        }
        if (((uint8_t)v1 & 1) == 0 && v13 == v4) {
            *(uint8_t *)(v6 + 16) = *(uint8_t *)(v5 + 16);
            *(uint128_u *)v6 = *(uint128_u *)v5;
            *(uint8_t *)(v6 + 17) = *(uint8_t *)(v5 + 17);
            v13 = v3;
        }
        if (v13 >= v2) {
            for (;;) {
                v21 = (v13 - 1) >> 1;
                v22 = a1 + v21 * 24;
                v23 = *(uint64_u *)v22;
                if ((int32_t)strcmp(v23 == 0 ? (uint64_t)"value" : v23, v9 == 0 ? (uint64_t)"value" : v9) > -1) break;
                v24 = a1 + v13 * 24;
                *(uint8_t *)(v24 + 16) = *(uint8_t *)(v22 + 16);
                *(uint128_u *)v24 = *(uint128_u *)v22;
                *(uint8_t *)(v24 + 17) = *(uint8_t *)(v22 + 17);
                if (v21 < v2) {
                    v13 = v21;
                    break;
                }
                v13 = v21;
            }
        }
        v25 = a1 + v13 * 24;
        *(uint64_u *)v25 = v9;
        *(uint64_u *)(v25 + 8) = v10;
        *(uint8_t *)(v25 + 16) = v11;
        *(uint8_t *)(v25 + 17) = v12;
        if (v2 > 1) {
            v2 = v7;
        } else {
            break;
        }
    }
    return;
}
