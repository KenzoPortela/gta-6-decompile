#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14230a980.h"
#include "unsorted/140007210.h"
#include "unsorted/140669c40.h"
#include "unsorted/1422e79e0.h"

uint64_t sub_14230a980(struct s_14230a980_0 *a1, struct s_14230a980_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v5, v6, v10, v11, v13;
    uint8_t v4;
    uint32_t v7, v14;
    int32_t v8, v9, v15, v16;
    void *v12, *v17;
    uint8_t local_2e8[40];
    uint8_t local_2c0[16];
    uint8_t local_2b0[216];
    uint8_t local_1d8[196];
    uint8_t local_110[16];
    uint8_t local_100[196];

    v1 = VCALL(&a1->f0x40_64, 3)((void *)a1 + 64, local_2c0);
    v2 = a2->f0x8_64;
    v3 = *(uint64_u *)&local_2c0[8];
    v4 = v2 == 0;
    if (((v3 == 0) | v4) != 0) {
        return (v1 & 0xffffffffffffff00) | v4;
    }
    v5 = sub_1422e80a0((void *)a2 + 16, local_2b0, (uint32_t)v2);
    if ((uint8_t)v5 == 0) {
        return v5;
    }
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d8[192] = 0;
    *(ptr_u *)&local_2b0[200] = local_1d8;
    *(uint64_u *)&local_2b0[208] = 0;
    if (v3 > v2) {
        v6 = 0;
        do {
            v7 = *(uint32_u *)(local_2e8 + ((uint64_t)(uint32_t)v2 << 2) + 56);
            if (v7 != 0) {
                *(uint32_u *)&local_1d8[192] = v6 + 1;
                *(uint32_u *)(local_2e8 + ((int64_t)(int32_t)v6 << 2) + 272) = v7;
                v6 = *(int32_u *)&local_1d8[192];
                *(ptr_u *)&local_2b0[200] = local_1d8;
                *(uint64_u *)&local_2b0[208] = v6;
            }
            v2 = v2 + 1;
        } while (v3 != v2);
    }
    VCALL(a3, 3)(a3, local_110);
    v8 = *(uint32_u *)&local_100[192];
    *(uint32_u *)&local_2b0[192] = v8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        memcpy(local_2b0, local_100, (int64_t)v8 << 2);
        v9 = *(uint32_u *)&local_2b0[192];
    }
    v10 = *(uint64_u *)&local_2b0[208];
    v11 = v9;
    *(ptr_u *)local_2c0 = local_2b0;
    *(uint64_u *)&local_2c0[8] = v11;
    if (v10 != 0) {
        v12 = *(ptr_u *)&local_2b0[200];
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v12 + (v13 << 2));
            if (v14 != 0) {
                v15 = *(uint32_u *)&local_2b0[192];
                *(uint32_u *)&local_2b0[192] = v15 + 1;
                *(uint32_u *)(local_2e8 + ((int64_t)v15 << 2) + 56) = v14;
            }
            v13 = v13 + 1;
        } while (v10 != v13);
        v16 = *(uint32_u *)&local_2b0[192];
        v9 = v16;
        v11 = v16;
    }
    if ((void *)&a1->f0x50_64 == local_2c0) {
        return (uint64_t)&a1->f0x50_64;
    }
    v17 = (void *)a1 + 96;
    a1->f0x120_32 = v9;
    if (v9 == 0) {
        v5 = 0;
    } else {
        memcpy(v17, local_2b0, v11 << 2);
        v5 = (int32_t)a1->f0x120_32;
    }
    a1->f0x50_64 = (uint64_t)v17;
    a1->f0x58_64 = v5;
    return v5;
}
