#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3c030.h"
#include "unsorted/140001000.h"
#include "unsorted/140005a50.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451ae770.h"
#include "unsorted/14522cfb0.h"
#include "unsorted/14522cfc0.h"
#include "unsorted/1453159b0.h"

int8_t sub_141a3c030(struct s_14522cfc0_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v2 = (uint8_t)sub_141a3c070(a1, &local_28, &local_18, v1, a4) ^ 1;
    return v2;
}

int32_t sub_141a3c070(struct s_14522cfc0_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    return sub_141a3c0b0(a1, &local_28, &local_18, a4, v1);
}

int32_t sub_141a3c0b0(struct s_14522cfc0_0 *a1, struct s_141a3c0b0_1 *a2, struct s_141a3c0b0_2 *a3, float a4, uint64_t a5)
{
    uint32_t v1, v17;
    v256_t v2, v3, v4, v5, v6, v7;
    uint64_t v8, v14, v18;
    uint128_t v9, v10, v12, v16;
    struct s_141a3c0b0_33 *v11;
    struct s_144f65500_0 *v13;
    void *v15;
    uint8_t local_e68[32];
    uint128_t local_e48;
    uint8_t local_e38[56];
    uint8_t local_df8[40];
    uint8_t local_dd0[8];
    uint8_t local_dc8[1248];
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
        v2 = *(v256_u *)&local_dc8[1048];
        v3 = *(v256_u *)&local_dc8[1080];
        v4 = *(v256_u *)&local_dc8[1016];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dc8[1093];
        *(v256_u *)&local_8c0[1088] = v3;
        *(v256_u *)&local_8c0[1056] = v2;
        v5 = *(v256_u *)&local_dc8[1136];
        v6 = *(v256_u *)&local_dc8[1168];
        *(v256_u *)&local_8c0[1024] = v4;
        *(v256_u *)local_448 = v5;
        *(v256_u *)&local_448[32] = v6;
        v7 = *(v256_u *)&local_dc8[1216];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dc8[1200];
        *(v256_u *)&local_448[80] = v7;
    }
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1104] = 0x800200;
    *(uint64_u *)&local_8c0[1096] = 0x2004003e84;
    *(v256_u *)&local_e38[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_e38 = v256(0, 0, 0, 0);
    v8 = sub_14522cfb0(a1, local_e38, 6);
    *(ptr_u *)(local_e68 + ((uint64_t)(uint32_t)v8 << 3) + 48) = a1;
    sub_1451ae770(local_8e8, local_e38, (uint32_t)(v8 + 1), 0);
    v9 = *(uint128_t *)a3;
    v10 = *(uint128_t *)a2;
    v11 = (struct s_141a3c0b0_33 *)sub_144febb80(local_8e8);
    v12 = (uint128_t)as_u32(a4);
    *(uint128_t *)local_df8 = v10;
    local_e48 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v9;
    sub_1453159b0(v11, local_df8, &local_e48);
    *(ptr_u *)&local_448[376] = local_df8;
    v13 = *(ptr_u *)local_8e8;
    *(ptr_u *)local_df8 = local_dc8;
    *(uint128_u *)&local_df8[8] = 0;
    *(uint64_u *)&local_df8[24] = 0x1ffffffff;
    *(uint32_u *)&local_df8[32] = 0;
    *(uint8_t *)&local_df8[36] = 0;
    *(v256_u *)&local_dc8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_dc8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_dc8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_dc8[40] = 0xffff;
    sub_144f65500(v13, local_dc8, 1, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_df8;
    v11->f0x60_8 = 1;
    if ((uint16_t)_fdtest(&local_e48, __noarg, 1, 0, a2->f0x0_32)   != 2) {
        if ((uint16_t)_fdtest(&local_e48, __noarg, __noarg, __noarg, a2->f0x4_32)   != 2) {
            if ((uint16_t)_fdtest(&local_e48, __noarg, __noarg, __noarg, a2->f0x8_32)   != 2) {
                if ((uint16_t)_fdtest(&local_e48, __noarg, __noarg, __noarg, a3->f0x0_32)   != 2) {
                    if ((uint16_t)_fdtest(&local_e48, __noarg, __noarg, __noarg, a3->f0x4_32)   != 2) {
                        if ((uint16_t)_fdtest(&local_e48, __noarg, __noarg, __noarg, a3->f0x8_32)   != 2) {
                            v14 = sub_1400d0610(local_8e8, 0);
                            v15 = (void *)a5;
                            if ((uint8_t)v14 == 0) {
                                v16 = 0;
                                v17 = 0;
                                goto L_b14;
                            }
                            v16 = *(uint128_t *)*(uint64_u *)local_df8;
                            v17 = 1;
                            goto L_b14;
                        }
                    }
                }
            }
        }
    }
    v16 = 0;
    v15 = (void *)a5;
    v17 = 0;
L_b14:
    *(uint128_t *)v15 = v16;
    sub_144e510e0(local_df8);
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
