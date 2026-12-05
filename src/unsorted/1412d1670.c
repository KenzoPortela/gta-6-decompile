#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412d1670.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140031a00.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14038b6c0.h"
#include "unsorted/140986760.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1455db8cc.h"

void sub_1412d1670(struct s_1412d1670_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x3028_32;
    if (v1 != 0) {
        a1->f0xe88_32 = v1;
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    a1->f0xe88_32 = *(uint32_u *)&g_14a15e2c0;
    sub_1412d16b0(v2, (void *)a1 + 3720); return;
}

void sub_1412d16b0(struct s_1412d16b0_0 *a1, struct s_1412d16b0_1 *a2)
{
    struct s_1412d16b0_33 *v1;
    uint128_t v2, v3, v6, v8;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_1412d16b0_35 *v9;
    struct s_1412d16b0_36 *v10;
    uint8_t local_98[32];
    uint8_t local_78[28];
    uint8_t local_50[8];

    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    v1 = (struct s_1412d16b0_33 *)a1->f0x20_64;
    if ((uint8_t)sub_1451b1100(v1->f0x5c_32) != 0) {
        a2->f0x1_8 = a2->f0x1_8 & 0xef;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint128_u *)((void *)v1 + 1028);
    v3 = *(uint128_u *)((void *)v1 + 1040);
    *(uint64_u *)local_50 = 6;
    *(uint128_u *)&local_78[12] = v3;
    *(uint128_t *)local_78 = v2;
    sub_144eb44c0(a1->f0x30_8, a1->f0x9c_32, local_50);
    v4 = *(uint32_u *)&local_50[4];
    if (v4 == 0) {
        sub_140986880(local_78, a2);
        return;
    }
    v5 = 0;
    v6 = *(uint128_t *)local_78;
    v7 = *(uint32_u *)&local_78[24];
    v8 = *(uint64_u *)&local_78[16];
    do {
        v9 = *(ptr_u *)(local_98 + (v5 << 3) + 80);
        if (v9 != NULL && v9->f0x30_8 == 2) {
            v10 = (struct s_1412d16b0_36 *)v9->f0x20_64;
            v6 = v6 | *(uint128_u *)((void *)v10 + 1028);
            v7 = v7 | v10->f0x41c_32;
            v8 = v8 | (uint128_t)v10->f0x414_64;
        }
        v5 = v5 + 1;
    } while (v4 != v5);
    *(uint128_t *)local_78 = v6;
    *(uint64_u *)&local_78[16] = v8;
    *(uint32_u *)&local_78[24] = v7;
    sub_140986880(local_78, a2);
    return;
}
