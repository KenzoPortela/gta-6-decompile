#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b7bdc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1404c0030.h"
#include "unsorted/1404c21c0.h"
#include "unsorted/1404c2310.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142b7c010.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1455db8cc.h"

void sub_142b7bdc0(struct s_142b7bdc0_0 *a1, struct s_142b7bdc0_1 *a2, void *a3)
{
    struct s_142b7bdc0_35 *v1, *v9;
    void *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v6;
    uint64_t v5;
    struct s_1404c2310_1 *v7;
    uint8_t v8;
    float v10, v11, v13;
    uint128_t v12, v14, v15, v16;
    uint8_t local_148[52];
    uint32_t local_114;
    uint32_t local_110;
    uint8_t local_10c[12];
    uint8_t local_100[24];
    uint8_t local_e8[128];
    uint8_t local_60[32];

    *(ptr_u *)&local_10c[4] = a3;
    *(uint32_u *)local_10c = 0;
    local_110 = 0;
    local_114 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    }
    v1 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
    if (v1->f0xc_32 != 0) {
        v2 = (void *)v1->f0x10_64;
        do {
            *(uint32_u *)local_100 = 0xffffffff;
            v3 = (struct s_1400746e0_0 *)sub_144e25940(a2->f0x170_64, a2->f0x1a0_64);
            sub_1400746e0(v3, *(uint32_u *)v2, local_100);
            v4 = *(uint32_u *)local_100;
            v1 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
            if (v4 == -1) goto continue_b9;
            v5 = (uint64_t)local_148 + ((uint64_t)(v4 >> 6) << 3) + 96;
            *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v4 & 0x3f));
            v6 = v1->f0x2c_32;
            if (v6 != 0) {
                sub_1404c21c0(v4, sub_144e25940(a2->f0x170_64, a2->f0x1a0_64), v6 == 2, local_e8);
                v1 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
            }
        continue_b9:
            v2 = v2 + 4;
        } while ((uint64_t)v2 != ((uint64_t)v1->f0xc_32 << 2) + v1->f0x10_64);
    }
    *(ptr_u *)local_100 = local_10c;
    *(ptr_u *)&local_100[8] = &local_110;
    *(ptr_u *)&local_100[16] = &local_114;
    *(ptr_u *)local_60 = local_100;
    v7 = *(ptr_u *)&local_10c[4];
    *(ptr_u *)&local_60[8] = (void *)sub_142b7c010;
    *(ptr_u *)&local_60[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v8 = v1->f0x28_8;
    sub_1404c2310(local_e8, v7, a2, v8 ^ 1, v8, local_60);
    v9 = (struct s_142b7bdc0_35 *)a1->f0x20_64;
    v10 = v9->f0x34_f32;
    if (v10 == 0.0f) {
        v10 = as_f32(local_114) * v9->f0x30_f32;
    }
    v11 = v9->f0x3c_f32;
    if (v11 != 0.0f) {
        v12 = (uint128_t)as_u32(v11);
    } else {
        v12 = (uint128_t)as_u32(*(float_u *)local_10c * v9->f0x38_f32);
    }
    v13 = v9->f0x44_f32;
    if (v13 != 0.0f) {
        v14 = (uint128_t)as_u32(v13);
    } else {
        v14 = (uint128_t)as_u32(as_f32(local_110) * v9->f0x40_f32);
    }
    v15 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
    v16 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v16, v14, 0, 0, 4, 4), v16, 0, 1, 2, 4);
    *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v15, v12, 0, 1, 4, 3);
    return;
}
