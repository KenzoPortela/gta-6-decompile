#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14447d2d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404a9130.h"
#include "unsorted/1407ba630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453159b0.h"
#include "unsorted/1456c3500.h"
#include "unsorted/1456c3510.h"

int32_t sub_14447d2d0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v11, v12, v14;
    struct s_1400d0320_1 *v2;
    uint32_t v3, v10;
    v256_t v4, v5, v6, v7, v8, v9;
    struct s_14447d2d0_33 *v13;
    uint64_t v15, v17, v18;
    struct s_14447d2d0_34 *v16;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = *(uint128_t *)a5;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        *(uint64_u *)local_8e8 = v1;
        *(uint64_u *)&local_8e8[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = (struct s_1400d0320_1 *)sub_1407ba630(local_8e8);
        } else {
            v2 = NULL;
        }
    }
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
        v3 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v3 != 0) {
            if (v3 >= 257) {
                *(uint32_u *)&local_8e8[32] = v3;
            }
            memcpy(local_8c0, local_dd0, (uint64_t)v3 << 2);
            *(uint32_u *)&local_8e8[36] = v3;
        }
        v4 = *(v256_u *)&local_dd0[1056];
        v5 = *(v256_u *)&local_dd0[1088];
        v6 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v5;
        *(v256_u *)&local_8c0[1056] = v4;
        v7 = *(v256_u *)&local_dd0[1144];
        v8 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v6;
        *(v256_u *)local_448 = v7;
        *(v256_u *)&local_448[32] = v8;
        v9 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v9;
    }
    v10 = a6;
    *(ptr_u *)local_8e8 = local_448;
    v11 = *(uint128_t *)a2;
    v12 = *(uint128_t *)a1;
    v13 = (struct s_14447d2d0_33 *)sub_144febb80(local_8e8);
    v14 = (uint32_t)a3;
    *(uint128_t *)local_df8 = v12;
    local_e08 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v11;
    sub_1453159b0(v13, local_df8, &local_e08);
    if (v2 != NULL) {
        sub_144f64030(local_8e8, v2, 0);
    }
    v13->f0x60_8 = 1;
    *(uint64_u *)&local_8c0[1104] = 0x1000000;
    *(uint64_u *)&local_8c0[1096] = sub_1456c3510(a4);
    v15 = sub_1456c3500(v10);
    *(uint32_u *)&local_2b8[568] = v15;
    v16 = *(ptr_u *)local_8e8;
    v16->f0x1f_8 = v16->f0x1f_8 & 0xfc;
    v16->f0x8_64 = sub_1452b3730((uint32_t)v15);
    v17 = sub_1404a9130(local_8e8, 0);
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v18 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v18 && v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    return v17;
}
