#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143394cb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140070be0.h"
#include "unsorted/140084350.h"
#include "unsorted/140395ba0.h"
#include "unsorted/140958e70.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/140b6ab70.h"
#include "unsorted/140d50010.h"
#include "unsorted/14108ad20.h"
#include "unsorted/14405a930.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e74ba0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145025b00.h"
#include "unsorted/1451aa690.h"
#include "unsorted/14525a2b0.h"

void sub_143394cb0(struct s_143394cb0_0 *a1)
{
    uint8_t v1;
    struct s_143394cb0_32 *v2;
    uint32_t v3;
    struct s_143394cb0_33 *v4;
    struct s_143394cb0_34 *v5;
    struct s_143394cb0_35 *v6;
    void *v7;
    uint128_t v8, v14, v15;
    float v9;
    struct s_143394cb0_36 *v10;
    int8_t v11;
    uint64_t v12;
    v256_t v13;
    struct s_140b6c9d0_0 *v16;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[64];
    uint8_t local_98[64];
    uint8_t local_58[64];

    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v3 >> 5) << 2)) >> (v3 & 0x1f)) & 1)) {
        return;
    }
    v4 = (struct s_143394cb0_33 *)sub_14525a3b0(a1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_143394cb0_34 *)sub_1451ab4a0(v4->f0x18_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_143394cb0_35 *)sub_14405a930(v5->f0x14_32);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)a1 + 112;
    local_f8 = *(uint128_t *)v7;
    sub_144dc3790(&local_f8, local_e8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_e8, 0,   &v8);
    v9 = v6->f0x4_f32;
    if (as_f32((uint32_t)v8) > v9 * v9) {
        return;
    }
    v10 = (struct s_143394cb0_36 *)sub_144eb3780(a1->f0x9c_32);
    if (v10 != NULL) {
        v11 = v10->f0x40_8;
        v12 = sub_140970550(sub_144db62a0(v10->f0x8_64), (uint32_t)v11);
        if ((uint32_t)v12 != -1) {
            sub_145025b00(local_58, a1, (uint32_t)v12, 0, 0, 1);
            v13 = *(v256_u *)((void *)a1 + 64);
            *(v256_u *)&local_98[16] = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)local_98 = v13;
            v14 = *(uint128_t *)v7;
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            sub_14095b370(local_d8, local_98, local_58);
            v16 = (struct s_140b6c9d0_0 *)sub_14108d5b0(v6->f0x0_32, 0);
            if (v16 != NULL) {
                sub_144e90590(v16, a1, 0xffffffff, 0, 0);
                local_108 = *(uint128_t *)&local_d8[48];
                sub_140d507d0(v16, &local_108);
                sub_140b6c9d0(v16);
            }
        }
    }
    return;
}
