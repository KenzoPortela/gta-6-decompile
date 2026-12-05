#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb2660.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140686620.h"
#include "unsorted/14106ab00.h"
#include "unsorted/141124140.h"
#include "unsorted/141baa840.h"
#include "unsorted/141ff6970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"

int32_t sub_141cb2660(void *a1, void *a2)
{
    struct s_141cb2660_32 *v1;
    struct s_141cb2660_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v21;
    uint32_t v8, v22, v24;
    v256_t v9, v10, v11, v12, v13, v14;
    uint64_t v15, v18, v23, v26;
    struct s_141cb2660_36 *v16;
    uint16_t v17;
    struct s_141cb2660_37 *v19, *v20;
    struct s_141cb2660_41 *v25;
    uint8_t local_e88[37];
    uint64_t local_e58;
    uint8_t local_e50[8];
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[16];
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141cb2660_32 *)VCALL(a2, 1)(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141cb2660_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(v2->f0x50_64 + 13) != 1) {
        return 0;
    }
    v3 = sub_140686df0(v2->f0x8_64);
    v4 = sub_1411243c0(v2->f0x8_64);
    sub_144fbdf60(v2, local_8e8);
    v5 = *(uint128_t *)&local_8c0[8];
    v6 = (uint32_t)v4;
    local_e58 = 0;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.5f);
    sub_14106df50(local_e50, &local_e58);
    *(uint32_u *)&local_448[368] = 0;
    *(uint64_u *)&local_e88[16] = 0;
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[24] = 0x1ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v8 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v8 != 0) {
            if (v8 >= 257) {
                *(uint32_u *)&local_8e8[32] = v8;
            }
            memcpy(local_8c0, local_dd0, (uint64_t)v8 << 2);
            *(uint32_u *)&local_8e8[36] = v8;
        }
        v9 = *(v256_u *)&local_dd0[1056];
        v10 = *(v256_u *)&local_dd0[1088];
        v11 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v10;
        *(v256_u *)&local_8c0[1056] = v9;
        v12 = *(v256_u *)&local_dd0[1144];
        v13 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v11;
        *(v256_u *)local_448 = v12;
        *(v256_u *)&local_448[32] = v13;
        v14 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v14;
    }
    v15 = local_e58;
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 128;
    *(uint64_u *)&local_8c0[1104] = 128;
    *(uint64_u *)&local_8c0[1112] = v15;
    *(uint8_t *)&local_448[31] = *(uint8_t *)&local_448[31] | 0x20;
    v16 = (struct s_141cb2660_36 *)sub_144febb80(local_8e8);
    v16->f0x60_8 = 1;
    *(ptr_u *)&local_448[376] = local_e88;
    sub_144ec6720();
    v17 = *(uint16_u *)&local_e88[28];
    v18 = (uint32_t)v17 << 6;
    v19 = (struct s_141cb2660_37 *)sub_144f97130(v18);
    if (v17 != 0 && v19 != NULL) {
        v20 = v19;
        do {
            *(v256_u *)((void *)v20 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v20 = v256(0, 0, 0, 0);
            v20->f0x20_64 = 0xffffffff00000000;
            v20->f0x28_16 = 0xffff;
            v20 = (void *)v20 + 64;
        } while ((uint64_t)v20 != (uint64_t)v19 + v18);
    }
    *(ptr_u *)local_e88 = v19;
    sub_144ec6670();
    *(uint8_t *)&local_e88[36] = 1;
    sub_144f65500(*(uint64_u *)local_8e8, *(uint64_u *)local_e88, *(uint16_u *)&local_e88[28], 0);
    v21 = (uint32_t)v3;
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e88;
    local_e08 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    *(uint128_t *)local_df8 = v_shuffle32x4(v5, v_fadd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0)), 0, 1, 6, 3);
    *(uint128_t *)&local_df8[16] = v_shuffle32x4(v5, v_fsub32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), 0, 1, 6, 3);
    sub_1453159b0(v16, local_df8, &local_e08);
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_141ff6970;
    sub_1451ae490(local_8e8, local_df8);
    sub_1400d0610(local_8e8, 0);
    v22 = *(uint32_u *)(*(uint64_u *)local_e88 + 32);
    v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (*(uint16_u *)(v23 + 8) != (uint16_t)(v22 >> 16)) {
        v24 = 0;
    } else if (*(uint64_u *)v23 == 0) {
        v24 = 0;
    } else {
        v25 = (struct s_141cb2660_41 *)sub_14540d1f0(v22);
        if (v25 == NULL) {
            v24 = 0;
        } else if (((uint32_t)28 >> (v25->f0x30_32 & 0x1f)) & 1) {
            local_e38 = *(uint128_t *)((void *)v25 + 112);
            sub_144dc3790(&local_e38, local_e18);
            local_e48 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_e48, local_e28);
            v24 = (uint32_t)sub_141baa840(v2, local_e28, local_e18);
        } else {
            v24 = 0;
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v26 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v26 && v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    sub_144e510e0(local_e88);
    return v24;
}
