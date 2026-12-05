#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425d7320.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140032520.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401cdab0.h"
#include "unsorted/1402aac10.h"
#include "unsorted/1406c0e90.h"
#include "unsorted/140b39840.h"
#include "unsorted/1411a2940.h"
#include "unsorted/141f8e960.h"
#include "unsorted/142493550.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144f5d9d0.h"
#include "unsorted/145178b90.h"
#include "unsorted/1452b8c20.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_1425d7320(uint32_t a1)
{
    return sub_1425d76d0(a1);
}

void sub_1425d7330(struct s_1425d7330_0 *a1, struct s_1425d7330_1 *a2, void *a3)
{
    void *v1;
    struct s_1425d7330_34 *v2;
    struct s_1425d7330_37 *v3;
    struct s_1425d7330_35 *v4, *v6;
    uint64_t v5, v7, v8, v9, v10, v12;
    struct s_1425d7330_39 *v11;
    uint8_t local_d0[6];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)local_a8 = a3;
    sub_1452b8c20(v2->f0x12a8_64, a3 != NULL, local_a8, 0, 0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_a8[40] = 0x3f800000;
    *(v256_u *)&local_a8[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a8[76] = 0;
    local_b8 = 0;
    local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d7680(local_a8, &local_c8, &local_b8);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_1425d7330_37 *)a2->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = (struct s_1425d7330_35 *)v2->f0x12a8_64;
        *(uint16_u *)&local_d0[4] = a2->f0x1c_16;
        *(uint32_u *)local_d0 = a2->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, local_d0, 259);
        v3 = (struct s_1425d7330_37 *)a2->f0x8_64;
    }
    sub_140b39840(local_a8, 1, v3->f0x28_64);
    sub_142494a40(a1->f0x98_64);
    v5 = sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = (struct s_1425d7330_35 *)v2->f0x12a8_64;
    v7 = *(uint64_u *)&g_149dd6f38;
    if (v6->f0x12320_64 != v7) {
        v6->f0x12320_64 = v7;
        v6->f0x12522_8 = v6->f0x12522_8 | 0x80;
    }
    if (v6->f0x1237d_8 != 17) {
        v6->f0x1237d_8 = 17;
        v6->f0x12520_64 = ((uint32_t)(v6->f0x123fd_8 != 17) << 18) | (v6->f0x12520_64 & 0xfffffffffffbffff);
    }
    v8 = v6->f0x12190_32;
    v9 = v8 << 2;
    *(uint32_u *)(g_149ab3b80 + v9) = 1;
    *(uint32_u *)(g_149ab3be0 + v9) = 3;
    v6->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v8 << 3)) = sub_14517a290(v6, 3, 24, g_149ab3bb0 + v9);
    v10 = ((uint64_t)v6->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v11 = *(ptr_u *)v10;
    v11->f0x0_64 = 0x3f800000bf800000;
    v11->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)((void *)v11 + 16) = 0;
    *(uint64_u *)((void *)v11 + 24) = 0xbf800000bf800000;
    v11->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v10 = (void *)v11 + 72;
    *(uint64_u *)((void *)v11 + 40) = 0x3f80000000000000;
    *(uint64_u *)((void *)v11 + 48) = 0xbf8000003f800000;
    v11->f0x38_64 = 0xffffffff00000000;
    v11->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v6);
    sub_144f5da20((uint32_t)v5);
    sub_142494a60();
    sub_141f8e960(local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = v2->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v12 == 1) {
        *(uint8_t *)v12 = 0;
    }
    return;
}

void *sub_1425d7620(struct s_1425d7620_0 *a1, uint8_t a2, uint32_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1425d7620_32 *v5;

    v1 = a5;
    v2 = (a1->f0x88_64 - a1->f0x80_64) * 0x8e38e38e38e38e39;
    if (v2 >= 1) {
        v3 = (void *)a1->f0x70_64;
        v4 = (uint32_t)v2 & 0x7fffffff;
        do {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v3 + ((uint64_t)a3 << 4)) + ((uint32_t)a4 << 4)) + ((uint64_t)v1 << 3));
            if (v5->f0x1f_8 == a2) {
                return (void *)v5;
            }
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

uint128_t sub_1425d7680(void *a1, void *a2, void *a3)
{
    uint128_t v1;

    *(uint128_t *)(a1 + 32) = *(uint128_t *)a2;
    v1 = *(uint128_t *)a3;
    *(uint128_t *)(a1 + 48) = v1;
    return v1;
}

void sub_1425d76a0(struct s_1425d76a0_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)a3 = a1->f0x9cc4_32;
    *(uint32_u *)a4 = a1->f0x9cc8_32;
    *(uint32_u *)a2 = a1->f0x9cc0_32;
    return;
}

uint64_t sub_1425d76d0(uint32_t a1)
{
    struct s_1425d76d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1425d76d0_32 *)sub_1406c0e90(a1, 0);
    if (v1 == NULL) {
        v1 = (struct s_1425d76d0_32 *)sub_1406c0e90(a1, 1);
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((v1->f0x75_8 & 0xc) != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x48_64;
    }
    if (v2 != 0 || (int8_t)v1->f0x77_8 > -1) {
        return v2;
    }
    return sub_1401cdab0(v1->f0x78_8);
}
