#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14305c390.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1453159b0.h"

int32_t sub_14305c390(struct s_14305c390_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint8_t a8)
{
    uint32_t v1, v9;
    v256_t v2, v3, v4, v5, v6, v7;
    uint8_t v8, v24;
    void *v10;
    struct s_14305c390_35 *v11, *v18, *v19;
    uint64_t v12, v13, v14, v15, v17, v25, v26;
    uint16_t v16;
    uint128_t v20, v21, v23;
    struct s_14305c390_34 *v22;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v1 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v1 != 0) {
            if (v1 >= 257) {
                *(uint32_u *)&local_8e8[32] = v1;
            }
            memcpy(local_8c0, local_dd0, (uint64_t)v1 << 2);
            *(uint32_u *)&local_8e8[36] = v1;
        }
        v2 = *(v256_u *)&local_dd0[1056];
        v3 = *(v256_u *)&local_dd0[1088];
        v4 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v3;
        *(v256_u *)&local_8c0[1056] = v2;
        v5 = *(v256_u *)&local_dd0[1144];
        v6 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v4;
        *(v256_u *)local_448 = v5;
        *(v256_u *)&local_448[32] = v6;
        v7 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v7;
    }
    v8 = a8;
    v9 = a6;
    v10 = (void *)a5;
    *(ptr_u *)local_8e8 = local_448;
    *(ptr_u *)&local_448[376] = a1;
    if (a1->f0x20_32 == 3) {
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v11 = (struct s_14305c390_35 *)a1->f0x0_64;
        if (v11 == NULL) goto L_b18;
        memset(v11, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v12 = 0;
            v13 = 42;
            do {
                v12 = v12 + 1;
                v14 = a1->f0x0_64 + v13;
                *(uint64_u *)(v14 - 10) = 0xffffffff00000000;
                *(uint8_t *)v14 = 0;
                *(uint16_u *)(v14 - 2) = 0xffff;
                v13 = v13 + 64;
            } while (v12 < a1->f0x1c_16);
        }
    }
    v15 = a1->f0x0_64;
    if (v15 == 0) {
    L_b18:
        sub_144ec6720();
        v16 = a1->f0x1c_16;
        v17 = (uint32_t)v16 << 6;
        v18 = (struct s_14305c390_35 *)sub_144f97130(v17);
        if (v16 != 0 && v18 != NULL) {
            v19 = v18;
            do {
                *(v256_u *)((void *)v19 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v19 = v256(0, 0, 0, 0);
                v19->f0x20_64 = 0xffffffff00000000;
                v19->f0x28_16 = 0xffff;
                v19 = (void *)v19 + 64;
            } while ((uint64_t)v19 != (uint64_t)v18 + v17);
        }
        a1->f0x0_64 = (uint64_t)v18;
        sub_144ec6670();
        a1->f0x24_8 = 1;
        v15 = a1->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v15, a1->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = a1;
    v20 = *(uint128_t *)a3;
    v21 = *(uint128_t *)a2;
    v22 = (struct s_14305c390_34 *)sub_144febb80(local_8e8);
    v23 = (uint32_t)a4;
    *(uint128_t *)local_df8 = v21;
    local_e08 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v20;
    sub_1453159b0(v22, local_df8, &local_e08);
    v22->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1096] = 0x2007fd3f84;
    *(uint64_u *)&local_8c0[1112] = v8 == 0 ? (uint64_t)0x800d0000 : 0x800d0a00;
    sub_1451ae770(local_8e8, v10, v9, 0);
    v24 = a7;
    *(uint64_u *)&local_8c0[1104] = 0x800000;
    v25 = sub_1400d0610(local_8e8, v24);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v26 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v25;
}
