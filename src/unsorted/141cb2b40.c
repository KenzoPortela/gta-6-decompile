#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cb2b40.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14106ab00.h"
#include "unsorted/1411254c0.h"
#include "unsorted/141ff6970.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1453159b0.h"

int8_t sub_141cb2b40(struct s_14106bcb0_2 *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v20;
    uint32_t v6;
    v256_t v7, v8, v9, v10, v11, v12;
    uint64_t v13, v14, v17, v21, v22;
    struct s_141cb2b40_33 *v15;
    uint16_t v16;
    struct s_141cb2b40_34 *v18, *v19;
    uint8_t local_e88[37];
    uint64_t local_e58;
    uint64_t local_e50;
    uint8_t local_e48[16];
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    local_e50 = 0;
    local_e58 = 0;
    sub_14106df50(&local_e50, &local_e58);
    local_e28 = 0;
    local_e38 = 0;
    sub_14106c710(a1, a2, (a3 & 0xffffffffffffff00) | 1, &local_e28, &local_e38);
    ((void (*)(FD_ANYARGS))sub_1411254c0)(a1,   &v1);
    sub_14106c060(local_e48, a2, &local_e28, &local_e38);
    v2 = *(uint32_u *)&g_149a63084;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)local_e48;
    *(uint64_u *)&local_e88[16] = 0;
    *(uint128_t *)local_e88 = 0;
    v5 = insert128(0x3ea8f5c3, as_u32(f32_fma(as_f32((uint32_t)v3), 0.33f, *(float_u *)&local_e48[8])), 0, 32);
    *(uint64_u *)&local_e88[24] = 0x1ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint8_t *)&local_e88[36] = 0;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(local_e08);
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v6 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v6 != 0) {
            if (v6 >= 257) {
                *(uint32_u *)&local_8f8[32] = v6;
            }
            memcpy(local_8d0, local_de0, (uint64_t)v6 << 2);
            *(uint32_u *)&local_8f8[36] = v6;
        }
        v7 = *(v256_u *)&local_de0[1056];
        v8 = *(v256_u *)&local_de0[1088];
        v9 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v8;
        *(v256_u *)&local_8d0[1056] = v7;
        v10 = *(v256_u *)&local_de0[1144];
        v11 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v9;
        *(v256_u *)local_458 = v10;
        *(v256_u *)&local_458[32] = v11;
        v12 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v12;
    }
    v13 = local_e50;
    v14 = local_e58;
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1096] = v13;
    *(uint64_u *)&local_8d0[1112] = v14;
    *(uint8_t *)&local_458[31] = *(uint8_t *)&local_458[31] | 0x20;
    v15 = (struct s_141cb2b40_33 *)sub_144febb80(local_8f8);
    v15->f0x60_8 = 1;
    *(ptr_u *)&local_458[376] = local_e88;
    sub_144ec6720();
    v16 = *(uint16_u *)&local_e88[28];
    v17 = (uint32_t)v16 << 6;
    v18 = (struct s_141cb2b40_34 *)sub_144f97130(v17);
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
    *(ptr_u *)local_e88 = v18;
    sub_144ec6670();
    *(uint8_t *)&local_e88[36] = 1;
    sub_144f65500(*(uint64_u *)local_8f8, *(uint64_u *)local_e88, *(uint16_u *)&local_e88[28], 0);
    v20 = (uint32_t)v1;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e88;
    *(uint128_t *)local_e08 = v_shuffle32x4(v4, v_fadd32x4(v3, v4), 0, 1, 6, 3);
    local_e18 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    *(uint128_t *)&local_e08[16] = v_shuffle32x4(v4, v5, 0, 1, 4, 3);
    sub_1453159b0(v15, local_e08, &local_e18);
    *(uint64_u *)local_e08 = 0;
    *(ptr_u *)&local_e08[8] = (void *)sub_141ff6970;
    sub_1451ae490(local_8f8, local_e08);
    sub_1400d0610(local_8f8, 0);
    v21 = sub_14106bcb0(local_e88, 0, a1, 0, local_e08);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v22 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    sub_144e510e0(local_e88);
    return (uint8_t)v21 ^ 1;
}
