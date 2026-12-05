#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143543d10.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039840.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1404732d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/14540ca30.h"

uint128_t sub_143543d10(struct s_143543d10_0 *a1, void *a2, struct s_143543d10_2 *a3, uint8_t a4)
{
    float v1, v2, v4, v21, v23, v25;
    uint128_t v3, v22, v24;
    uint32_t v5, v18;
    v256_t v6, v7, v8, v9, v10, v11;
    void *v12;
    uint16_t v13;
    uint64_t v14, v19, v20;
    struct s_143543d10_33 *v15, *v16;
    struct s_143543d10_35 *v17;
    uint8_t local_e19;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    local_e19 = 1;
    local_e18 = 0;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    v1 = a1->f0x8_f32 + 1.0f;
    a1->f0x8_f32 = v1;
    if (a4 == 0) {
        local_de8 = *(uint128_t *)a1;
        v2 = as_f32((uint32_t)sub_140039840(&local_de8, &local_e19, &local_e18, 0.0, 4));
    } else {
        v3 = *(uint128_t *)a1;
        v4 = a1->f0x8_f32;
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_2b8[568] = 0;
        sub_1451ae520(local_dd8);
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8e8, local_dd8, 1264);
        } else {
            v5 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v5 != 0) {
                if (v5 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v5;
                }
                memcpy(local_8c0, local_db0, (uint64_t)v5 << 2);
                *(uint32_u *)&local_8e8[36] = v5;
            }
            v6 = *(v256_u *)&local_db0[1024];
            v7 = *(v256_u *)&local_db0[1101];
            v8 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
            v9 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8c0[1101] = v7;
            *(v256_u *)&local_8c0[1088] = v8;
            *(v256_u *)&local_8c0[1024] = v6;
            v10 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_448 = v9;
            v11 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_448[32] = v10;
            *(v256_u *)&local_448[48] = v11;
        }
        *(uint64_u *)&local_dd8[16] = 0;
        *(uint128_t *)local_dd8 = 0;
        *(uint64_u *)&local_dd8[24] = 0x20ffffffff;
        *(uint32_u *)&local_dd8[32] = 0;
        *(ptr_u *)local_8e8 = local_448;
        *(uint8_t *)&local_dd8[36] = 0;
        v12 = (void *)sub_144febb80(local_8e8);
        local_e08 = v_fadd32x4(v3, u128(0x80000000c0a00000, 0x8000000080000000));
        local_df8 = v3;
        sub_1451ae4b0(v12, &local_df8, &local_e08);
        *(uint64_u *)&local_8c0[1096] = 0x20000c4;
        *(ptr_u *)&local_448[376] = local_dd8;
        sub_144ec6720();
        v13 = *(uint16_u *)&local_dd8[28];
        v14 = (uint32_t)v13 << 6;
        v15 = (struct s_143543d10_33 *)sub_144f97130(v14);
        if (v13 != 0 && v15 != NULL) {
            v16 = v15;
            do {
                *(v256_u *)((void *)v16 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v16 = v256(0, 0, 0, 0);
                v16->f0x20_64 = 0xffffffff00000000;
                v16->f0x28_16 = 0xffff;
                v16 = (void *)v16 + 64;
            } while ((uint64_t)v16 != (uint64_t)v15 + v14);
        }
        *(ptr_u *)local_dd8 = v15;
        sub_144ec6670();
        *(uint8_t *)&local_dd8[36] = 1;
        sub_144f65500(*(uint64_u *)local_8e8, *(uint64_u *)local_dd8, *(uint16_u *)&local_dd8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_dd8;
        if ((uint8_t)sub_1400d0610(local_8e8, 0) != 0 && *(uint16_u *)&local_dd8[30] != 0) {
            v17 = *(ptr_u *)local_dd8;
            v18 = v17->f0x20_32;
            v19 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
            if (*(uint16_u *)(v19 + 8) == (uint16_t)(v18 >> 16) && *(uint64_u *)v19 != 0) {
                if (sub_14540d1f0(v18) != 0) {
                    if (*(uint8_t *)(sub_14540d1f0(v17->f0x20_32) + 48) == 2) {
                        v1 = v17->f0x8_f32;
                    }
                }
            }
        }
        sub_144e510e0(local_dd8);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        v20 = *(uint64_u *)&local_448[392];
        if ((uint64_t)local_2b8 != v20 && v20 != 0) {
            sub_144d9c130(v20);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(local_8e8);
        v2 = v1;
        v1 = v4;
    }
    v21 = v1 - v2;
    if (!(4.0f > f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21))) {
        v22 = *(uint128_t *)a2;
        *(uint128_t *)a1 = v22;
    } else {
        v23 = *(float_u *)(*(uint64_u *)(sub_144e63d10(a3->f0x9c_32) + 2344) + 40);
        v24 = (uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = f32_max_x86(as_f32((uint32_t)v24), v23) + v2;
        a1->f0x8_f32 = v25;
        v22 = insert128(v24, as_u32(v25), 0, 32);
    }
    return v22;
}
