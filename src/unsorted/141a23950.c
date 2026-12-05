#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a23950.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141a23760.h"

struct s_141a23950_0 *sub_141a23950(struct s_141a23950_0 *a1, struct s_141a23950_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23,
        v24, v25, v27;
    struct s_1403c9020_0 *v7;
    void *v10, *v17, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35;

    a1->f0x0_64 = 3;
    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 > 3) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if ((uint32_t)(v1 >> 32) >= 4) {
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
        }
        v2 = (uint64_t)(uint32_t)(v1 >> 32) << 4;
        v3 = 0;
        do {
            v4 = (uint64_t)a2 + v3 + 8;
            *(uint128_u *)((void *)a1 + 8 + v3) = *(uint128_u *)v4;
            *(uint128_u *)v4 = 0;
            v3 = v3 + 16;
        } while (v2 != v3);
        v5 = 8;
        for (;;) {
            sub_1403c9020((void *)a2 + v5);
            if (v5 - v2 != -8) {
                v5 = v5 + 16;
            } else {
                break;
            }
        }
        v1 = a2->f0x0_64;
    }
    a1->f0x0_64 = v1;
    a2->f0x0_64 = 3;
    a1->f0x38_64 = 3;
    v6 = a2->f0x38_64;
    if ((((uint32_t)v6 > 3) | ((uint32_t)(v6 >> 32) == 0)) == 0) {
        if ((uint32_t)(v6 >> 32) >= 4) {
            a1->f0x38_32 = (uint32_t)(v6 >> 32);
        }
        v7 = (void *)a2 + 64;
        v8 = (uint64_t)(uint32_t)(v6 >> 32) << 4;
        v9 = 0;
        do {
            v10 = (void *)v7 + v9;
            *(uint128_u *)((void *)a1 + 64 + v9) = *(uint128_u *)v10;
            *(uint128_u *)v10 = 0;
            v9 = v9 + 16;
        } while (v8 != v9);
        do {
            sub_1403c9020(v7);
            v7 = (void *)v7 + 16;
            v8 = v8 - 16;
        } while (v8 != 0);
        v6 = a2->f0x38_64;
    }
    a1->f0x38_64 = v6;
    a2->f0x38_64 = 3;
    a1->f0x70_64 = 3;
    v11 = a2->f0x70_64;
    if ((((uint32_t)v11 > 3) | ((uint32_t)(v11 >> 32) == 0)) == 0) {
        if ((uint32_t)(v11 >> 32) >= 4) {
            a1->f0x70_32 = (uint32_t)(v11 >> 32);
        }
        v12 = (uint64_t)(uint32_t)(v11 >> 32) << 3;
        v13 = 0;
        do {
            v14 = (uint64_t)a2 + v13 + 120;
            v15 = *(uint64_u *)v14;
            *(uint64_u *)v14 = 0;
            *(uint64_u *)((void *)a1 + v13 + 120) = v15;
            v13 = v13 + 8;
        } while (v12 != v13);
        v16 = 0;
        do {
            v17 = *(ptr_u *)((void *)a2 + v16 + 120);
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 1);
            }
            v16 = v16 + 8;
        } while (v12 != v16);
        v11 = a2->f0x70_64;
    }
    a1->f0x70_64 = v11;
    a2->f0x70_64 = 3;
    a1->f0x90_64 = 3;
    v18 = a2->f0x90_64;
    if ((uint32_t)(v18 >> 32) != 0 && (uint32_t)v18 <= 3) {
        if ((uint32_t)(v18 >> 32) > 3) {
            a1->f0x90_32 = (uint32_t)(v18 >> 32);
        }
        memcpy((void *)a1 + 152, (void *)a2 + 152, (uint64_t)(uint32_t)(v18 >> 32) << 3);
        v18 = a2->f0x90_64;
    }
    a1->f0x90_64 = v18;
    a2->f0x90_64 = 3;
    a1->f0xb0_64 = 3;
    v19 = a2->f0xb0_64;
    if ((uint32_t)(v19 >> 32) != 0 && (uint32_t)v19 <= 3) {
        if ((uint32_t)(v19 >> 32) > 3) {
            a1->f0xb0_32 = (uint32_t)(v19 >> 32);
        }
        memcpy((void *)a1 + 184, (void *)a2 + 184, (uint64_t)(uint32_t)(v19 >> 32) << 3);
        v19 = a2->f0xb0_64;
    }
    a1->f0xb0_64 = v19;
    a2->f0xb0_64 = 3;
    a1->f0xd0_64 = 3;
    v20 = a2->f0xd0_64;
    if ((((uint32_t)v20 > 3) | ((uint32_t)(v20 >> 32) == 0)) == 0) {
        if ((uint32_t)(v20 >> 32) >= 4) {
            a1->f0xd0_32 = (uint32_t)(v20 >> 32);
        }
        v21 = (uint64_t)(uint32_t)(v20 >> 32) << 3;
        v22 = 0;
        do {
            v23 = (uint64_t)a2 + v22 + 216;
            v24 = *(uint64_u *)v23;
            *(uint64_u *)v23 = 0;
            *(uint64_u *)((void *)a1 + v22 + 216) = v24;
            v22 = v22 + 8;
        } while (v21 != v22);
        v25 = 0;
        do {
            v26 = *(ptr_u *)((void *)a2 + v25 + 216);
            if (v26 != NULL) {
                VCALL(v26, 0)(v26, 1);
            }
            v25 = v25 + 8;
        } while (v21 != v25);
        v20 = a2->f0xd0_64;
    }
    a1->f0xd0_64 = v20;
    a2->f0xd0_64 = 3;
    a1->f0xf0_64 = 3;
    v27 = a2->f0xf0_64;
    if ((uint32_t)(v27 >> 32) != 0 && (uint32_t)v27 <= 3) {
        if ((uint32_t)(v27 >> 32) > 3) {
            a1->f0xf0_32 = (uint32_t)(v27 >> 32);
        }
        memcpy((void *)a1 + 248, (void *)a2 + 248, (uint64_t)(uint32_t)(v27 >> 32) << 3);
        v27 = a2->f0xf0_64;
    }
    a1->f0xf0_64 = v27;
    a2->f0xf0_64 = 3;
    v28 = (void *)a2 + 272;
    *(uint128_u *)((void *)a1 + 272) = *(uint128_u *)v28;
    *(uint128_u *)v28 = 0;
    v29 = (void *)a2 + 288;
    *(uint128_u *)((void *)a1 + 288) = *(uint128_u *)v29;
    *(uint128_u *)v29 = 0;
    v30 = (void *)a2 + 304;
    *(uint128_u *)((void *)a1 + 304) = *(uint128_u *)v30;
    *(uint128_u *)v30 = 0;
    a1->f0x140_32 = a2->f0x140_32;
    a1->f0x148_64 = a2->f0x148_64;
    a1->f0x150_32 = a2->f0x150_32;
    a2->f0x148_64 = 0;
    a2->f0x150_32 = 0;
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x160_32 = a2->f0x160_32;
    a2->f0x158_64 = 0;
    a2->f0x160_32 = 0;
    a1->f0x178_32 = a2->f0x178_32;
    *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)((void *)a2 + 360);
    v31 = (void *)a2 + 384;
    *(uint128_u *)((void *)a1 + 384) = *(uint128_u *)v31;
    *(uint128_u *)v31 = 0;
    a1->f0x194_8 = a2->f0x194_8;
    a1->f0x190_32 = a2->f0x190_32;
    v32 = (void *)a2 + 408;
    *(uint128_u *)((void *)a1 + 408) = *(uint128_u *)v32;
    *(uint128_u *)v32 = 0;
    v33 = (void *)a2 + 424;
    *(uint128_u *)((void *)a1 + 424) = *(uint128_u *)v33;
    *(uint128_u *)v33 = 0;
    v34 = (void *)a2 + 440;
    *(uint128_u *)((void *)a1 + 440) = *(uint128_u *)v34;
    *(uint128_u *)v34 = 0;
    v35 = (void *)a2 + 456;
    *(uint128_u *)((void *)a1 + 456) = *(uint128_u *)v35;
    *(uint128_u *)v35 = 0;
    a1->f0x1e0_32 = a2->f0x1e0_32;
    a1->f0x1d8_64 = a2->f0x1d8_64;
    a1->f0x1e8_64 = a2->f0x1e8_64;
    a1->f0x1f0_32 = a2->f0x1f0_32;
    a2->f0x1e8_64 = 0;
    a2->f0x1f0_32 = 0;
    a1->f0x1f8_8 = a2->f0x1f8_8;
    return a1;
}
