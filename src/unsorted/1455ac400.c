#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ac400.h"
#include "unsorted/144daa220.h"

void sub_1455ac400(struct s_1455ac400_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2, v5, v9, v10, v11, v12, v17, v18;
    uint128_t v6, v20, v24;
    bool v7, v21, v25;
    uint64_t v8, v13, v14, v15, v22, v23, v26, v27;
    int32_t v16, v19;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (void *)a1 + 32;
    v4 = v1 + (uint32_t)a2;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 | 0x80000000;
    v6 = *(uint128_t *)v3;
    v7 = v6 == 0;
    *(uint128_t *)v3 = v7 ? 0 : v6;
    v8 = v7 ? 0 : (uint64_t)v6;
    if ((int32_t)((uint32_t)(a2 >> 32) - (uint32_t)(v8 >> 32)) < 0) {
        return;
    }
    v9 = v5 + (uint32_t)a2;
    if (v9 >= v2) {
        v10 = v2;
    } else {
        v10 = 0;
    }
    v11 = v8 >> 32;
    v12 = v9 - v10;
    v13 = (uint32_t)((a2 >> 32) + 1);
    v14 = v7 ? 0 : (uint64_t)(v6 >> 64);
    do {
        if (v11 == (uint32_t)(a2 >> 32)) {
            v15 = v12;
            v16 = *(uint32_u *)(v1 + v15);
            if (v16 < 0) {
                v17 = v16;
                for (;;) {
                    v18 = (v17 & 0x7fffffff) + (uint32_t)v15;
                    v13 = (uint32_t)v13 + 1;
                    v15 = v18 - (v18 < v2 ? 0 : v2);
                    v19 = *(uint32_u *)(v1 + v15);
                    if (v19 > -1) {
                        v12 = v15;
                        break;
                    }
                    v17 = v19;
                }
            }
            v20 = *(uint128_t *)v3;
            v21 = v20 == (((uint128_t)v14 << 64) | v8);
            *(uint128_t *)v3 = v21 ? ((uint128_t)((v14 & 0xfffffffe00000000) | (uint32_t)(v14 + 1)) << 64) | ((v13 << 32) | v15) : v20;
            v22 = v21 ? v8 : (uint64_t)v20;
            v23 = v21 ? v14 : (uint64_t)(v20 >> 64);
            if (((v8 ^ v22) | (v14 ^ v23)) != 0) {
                v8 = v22;
                v14 = v23;
                goto continue_b10;
            }
            if ((v14 >> 32) & 1) {
                sub_144daa220(a1->f0x30_64, 1); return;
            }
            return;
        }
        v24 = *(uint128_t *)v3;
        v25 = v24 == (((uint128_t)v14 << 64) | v8);
        *(uint128_t *)v3 = v25 ? ((uint128_t)((uint32_t)(v14 + 1) | (v14 & 0xffffffff00000000)) << 64) | v8 : v24;
        v26 = v25 ? v8 : (uint64_t)v24;
        v27 = v25 ? v14 : (uint64_t)(v24 >> 64);
        if (((v8 ^ v26) | (v14 ^ v27)) == 0) {
            return;
        }
        v8 = v26;
        v14 = v27;
    continue_b10:
        v11 = v8 >> 32;
    } while ((int32_t)((uint32_t)(a2 >> 32) - (uint32_t)(v8 >> 32)) > -1);
    return;
}
