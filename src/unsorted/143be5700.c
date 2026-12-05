#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143be5700.h"
#include "unsorted/143be5290.h"

void sub_143be5700(struct s_143be5700_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v11, v13, v14, v17, v18, v19, v22, v23, v24;
    uint64_t v5, v6, v10, v15, v16, v20, v21;
    void *v7, *v12;
    uint8_t v9;

    v1 = a1->f0x28_32;
    if (((a2 == 0) | (v1 == 0)) != 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = a1->f0x30_64;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    if (((v8 == a2) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v10 = v6 << 4;
            v7 = (void *)(v5 + v10);
            v11 = *(uint32_u *)v7;
            v9 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v12 = (void *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v5 + 16) >> 4) & v2) << 4));
    v13 = *(uint32_u *)v12;
    v14 = v13;
    v15 = v1;
    while (v14 != 0) {
        v16 = (uint32_t)v15;
        v17 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
        v18 = ((v17 >> 13) ^ v17) * 0xc2b2ae35;
        v19 = v15 - 1;
        v20 = ((uint64_t)(((v18 >> 16) ^ v18) & v19) << 4) + v5;
        if ((uint64_t)v7 < v20) {
            v21 = v16;
        } else {
            v21 = 0;
        }
        if ((uint64_t)v12 >= v20) {
            v16 = 0;
        }
        if ((uint32_t)(((v21 << 4) + (uint64_t)v7 - v20) >> 4) >= (uint32_t)(((v16 << 4) + (uint64_t)v12 - v20) >> 4)) {
            v22 = v19;
        } else {
            *(uint128_u *)v7 = *(uint128_u *)v12;
            v23 = a1->f0x28_32;
            v5 = a1->f0x30_64;
            v22 = v23 - 1;
            v15 = v23;
            v7 = v12;
        }
        v12 = (void *)(v5 + ((uint64_t)((uint32_t)(((uint64_t)v12 - v5 + 16) >> 4) & v22) << 4));
        v24 = *(uint32_u *)v12;
        v14 = v24;
    }
    *(uint32_u *)v7 = 0;
    a1->f0x2c_32 = a1->f0x2c_32 - 1;
    return;
}
