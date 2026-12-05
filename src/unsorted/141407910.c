#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141407910.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/141407d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1453159b0.h"

int32_t sub_141407910(struct s_141407970_0 *a1, struct s_141407970_1 *a2, int32_t a3, struct s_141407d00_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v3;
    uint128_t local_18;

    if (a3 < 1) {
        v1 = 0;
    } else {
        v2 = a7;
        v3 = a6;
        local_18 = *(uint128_t *)(a5 + 48);
        v1 = sub_141407970(a1, a2, a4, &local_18, v3, v2, 1);
    }
    return v1;
}

int32_t sub_141407970(struct s_141407970_0 *a1, struct s_141407970_1 *a2, struct s_141407d00_2 *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint128_t v1, v19;
    uint32_t v2, v9, v10, v11;
    v256_t v3, v4, v5, v6, v7, v8;
    uint64_t v12, v13, v16, v21, v22;
    int64_t v14;
    uint16_t v15;
    struct s_141407970_34 *v17, *v18;
    void *v20;
    uint128_t local_df8;
    uint8_t local_de8[40];
    uint8_t local_dc0[1256];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = *(uint128_t *)a4;
    *(uint32_u *)&local_438[368] = 0;
    *(uint128_u *)&local_438[376] = 0;
    *(ptr_u *)&local_438[392] = local_2a8;
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_2a8[568] = 0;
    sub_144f63ee0(local_de8);
    if (*(uint8_t *)(*(uint64_u *)local_de8 + 30) != 3) {
        memcpy(local_8d8, local_de8, 1296);
    } else {
        v2 = *(uint32_u *)&local_de8[36];
        *(v256_u *)local_8d8 = *(v256_u *)local_de8;
        *(uint64_u *)&local_8d8[32] = 256;
        if (v2 != 0) {
            if (v2 >= 257) {
                *(uint32_u *)&local_8d8[32] = v2;
            }
            memcpy(local_8b0, local_dc0, (uint64_t)v2 << 2);
            *(uint32_u *)&local_8d8[36] = v2;
        }
        v3 = *(v256_u *)&local_dc0[1056];
        v4 = *(v256_u *)&local_dc0[1088];
        v5 = *(v256_u *)&local_dc0[1024];
        *(v256_u *)&local_8b0[1101] = *(v256_u *)&local_dc0[1101];
        *(v256_u *)&local_8b0[1088] = v4;
        *(v256_u *)&local_8b0[1056] = v3;
        v6 = *(v256_u *)&local_dc0[1144];
        v7 = *(v256_u *)&local_dc0[1176];
        *(v256_u *)&local_8b0[1024] = v5;
        *(v256_u *)local_438 = v6;
        *(v256_u *)&local_438[32] = v7;
        v8 = *(v256_u *)&local_dc0[1224];
        *(v256_u *)&local_438[64] = *(v256_u *)&local_dc0[1208];
        *(v256_u *)&local_438[80] = v8;
    }
    v9 = a6;
    v10 = a5;
    v11 = a7;
    *(ptr_u *)local_8d8 = local_438;
    *(ptr_u *)&local_438[376] = a2;
    if (a2 == NULL) {
        v12 = (uint64_t)local_438;
        v13 = 0;
        v14 = 0;
    } else {
        if (a2->f0x20_32 == 3) {
            sub_144e710b0(a2);
        }
        v13 = a2->f0x0_64;
        if (v13 == 0) {
            sub_144ec6720();
            v15 = a2->f0x1c_16;
            v16 = (uint32_t)v15 << 6;
            v17 = (struct s_141407970_34 *)sub_144f97130(v16);
            if (v15 != 0 && v17 != NULL) {
                v18 = v17;
                do {
                    *(v256_u *)((void *)v18 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v18 = v256(0, 0, 0, 0);
                    v18->f0x20_64 = 0xffffffff00000000;
                    v18->f0x28_16 = 0xffff;
                    v18 = (void *)v18 + 64;
                } while ((uint64_t)v18 != (uint64_t)v17 + v16);
            }
            a2->f0x0_64 = (uint64_t)v17;
            sub_144ec6670();
            a2->f0x24_8 = 1;
            v13 = a2->f0x0_64;
        }
        v12 = *(uint64_u *)local_8d8;
        v14 = a2->f0x1c_16;
    }
    sub_144f65500(v12, v13, v14, 0);
    *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = a2;
    v19 = a1->f0x2c_32;
    v20 = (void *)sub_144febb80(local_8d8);
    *(uint128_t *)local_de8 = v_fmuladd32x4(u128(0x3f800000, 0x0), v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), v1);
    local_df8 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    *(uint128_t *)&local_de8[16] = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0), v1);
    sub_1453159b0(v20, local_de8, &local_df8);
    sub_141407d00(a1, local_8d8, a3, 0x80044192184);
    v21 = sub_1400d0610(local_8d8, v11);
    *(uint64_u *)&local_2a8[48] = 128;
    *(uint32_u *)&local_438[388] = 0;
    v22 = *(uint64_u *)&local_438[392];
    if ((uint64_t)local_2a8 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_438[384] = 6;
    *(uint64_u *)&local_438[392] = 0;
    sub_144f67c80(local_8d8);
    return v21;
}
