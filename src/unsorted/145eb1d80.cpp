#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb1d80.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140037f30.h"
#include "unsorted/140039c50.h"
#include "unsorted/14005c280.h"
#include "unsorted/1400f9f00.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140188430.h"
#include "unsorted/1401f6330.h"
#include "unsorted/140369e10.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140cd72b0.h"
#include "unsorted/1411bc610.h"
#include "unsorted/141819250.h"
#include "unsorted/141b4d880.h"
#include "unsorted/141defed0.h"
#include "unsorted/141e86440.h"
#include "unsorted/141f77ec0.h"
#include "unsorted/1424709c0.h"
#include "unsorted/142471420.h"
#include "unsorted/142474970.h"
#include "unsorted/142475aa0.h"
#include "unsorted/143258110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dbd6c0.h"
#include "unsorted/144faf710.h"

int32_t sub_145eb1d80(void)
{
    *(ptr_u *)&g_1475de450 = (void *)&g_1461e0550;
    *(v256_u *)&g_1475de458 = v256(0x43800000780, 0x0, 0x43800000780, 0x0);
    *(uint64_u *)&g_1475de478 = 0x43800000780;
    *(uint64_u *)(((char *)((void *)&g_1475de478)) + 8) = 0x43800000780;
    *(uint8_t *)&g_1475de488 = 0;
    *(uint8_t *)&g_1475de492 = 0;
    *(uint64_u *)&g_1475de48a = 0;
    *(uint32_u *)&g_1475de493 = 0x1010001;
    return 0;
}

void sub_145eb1de0(void)
{
    *(uint64_u *)&g_1475defe8 = 0;
    *(uint8_t *)&g_1475deff0 = 0;
    return;
}

int32_t sub_145eb1e00(void)
{
    *(uint64_u *)&g_1475df1a0 = 127;
    *(uint64_u *)&g_1475df198 = 0xffffffff00000000;
    *(uint32_u *)&g_1475df1a8 = 0;
    *(uint32_u *)&g_1475df1b4 = 1000;
    *(uint32_u *)&g_1475df1cc = 0;
    *(uint128_u *)&g_1475df1b8 = 0;
    return 0;
}

void sub_145eb1e50(void)
{
    *(uint64_u *)&g_1475df2a0 = 0x600000007f;
    *(uint64_u *)&g_1475e0da8 = 127;
    *(uint32_u *)&g_1475e0db0 = 0;
    *(uint64_u *)&g_1475e0dd0 = 127;
    *(uint32_u *)&g_1475e0dc8 = 0;
    *(uint32_u *)&g_1475e0dc4 = *(uint32_u *)&g_1475e0dc8;
    *(uint32_u *)&g_1475e0dc0 = *(uint32_u *)&g_1475e0dc4;
    *(uint8_t *)&g_1475e0dd9 = 0;
    *(uint8_t *)&g_1475e0e29 = 0;
    *(uint64_u *)&g_1475e0e78 = 127;
    *(uint64_u *)&g_1475e0e80 = 127;
    *(uint64_u *)&g_1475df298 = 0xffffffffffffffff;
    return;
}

void sub_145eb1ed0(void)
{
    *(uint128_u *)&g_14760e158 = 0;
    *(uint128_u *)&g_14760e170 = 0;
    *(uint64_u *)&g_14760e188 = 127;
    *(uint64_u *)&g_14760e180 = 0xffffffff00000000;
    *(uint32_u *)&g_14760e190 = 0;
    *(uint32_u *)&g_14760e19c = 1000;
    *(v256_u *)&g_14760e1a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14760e1b4 = v256(0, 0, 0, 0);
    return;
}

void sub_145eb1f30(struct s_145eb1f30_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x11_8;
    if (v1 == 255) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    if (*(uint64_u *)(*(uint64_u *)&g_1475eae98 + (uint64_t)v1 * 72 + 32) + ((uint32_t)((uint64_t)a1->f0x12_16 * 3) << 4) + 24 != (uint64_t)a1) {
        sub_144d9c130(((uint64_t)(a1))); return;
    }
    return;
}

struct class_1461ecdb0 *class_1461ecdb0__deleting_dtor(struct class_1461ecdb0 *self, uint32_t a2)
{
    ((struct class_1461e0340 *)((struct class_1461e0340 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

uint64_t sub_145eb1fa0(uint64_t a1)
{
    uint64_t v1;

    v1 = XMemVirtualAlloc(0, a1, 0x20402000, 35, 9220);
    if (v1 == 0) {
        __trap("bp");
    }
    return v1;
}

void sub_145eb1fd0(void)
{
    uint64_t v1;
    struct s_145eb2040_0 *v2;
    struct s_145eb1fd0_33 *v3;

    v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944);
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_145eb2040_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928)));
    for (;;) {
        if (v2 != NULL) {
            sub_145eb2040(v2);
            v3 = ((struct s_145eb1fd0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v1 = v3->f0x798_64;
            v2 = (struct s_145eb2040_0 *)v3->f0x788_64;
        }
        if (v1 == 0) break;
    }
    return;
}

void sub_145eb2040(struct s_145eb2040_0 *a1)
{
    struct s_145eb2040_34 *v1, *v7;
    struct s_145eb2040_35 *v2, *v4;
    uint64_t v3, v6, v8;
    struct s_145eb2040_36 *v5;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928)));
    if ((void *)v1 != a1) {
        v2 = ((struct s_140007b80_0 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1936)));
        if ((void *)v2 == a1) {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1936;
            *(uint64_u *)v3 = v2->f0x8_64;
            a1->f0x8_64 = 0;
            v4 = ((struct s_140007b80_0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                v4->f0x0_64 = 0;
            }
        } else {
            v5 = (struct s_145eb2040_36 *)a1->f0x0_64;
            *(ptr_u *)a1->f0x8_64 = v5;
            v5->f0x8_64 = a1->f0x8_64;
            *(uint128_u *)a1 = 0;
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1928;
        *(uint64_u *)v6 = v1->f0x0_64;
        a1->f0x0_64 = 0;
        v7 = ((struct s_140007b80_0 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v7->f0x8_64 = 0;
        } else {
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1936) = 0;
        }
    }
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1944;
    *(uint64_u *)v8 = *(uint64_u *)v8 - 1;
    return;
}

void class_1461e06a0__vf2(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_145eb2130_32 *v1;
    uint8_t local_8[6];

    v1 = (struct s_145eb2130_32 *)a5;
    *(uint16_u *)&local_8[4] = v1->f0x4_16;
    *(uint32_u *)local_8 = v1->f0x0_32;
    sub_144dbe2c0(a1 + 0x12780, a2, a3, a4, ((uint64_t)(local_8)));
    return;
}

void class_1461e0720__vf2(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_145eb2170_32 *v1;
    uint8_t local_8[6];

    v1 = (struct s_145eb2170_32 *)a5;
    *(uint16_u *)&local_8[4] = v1->f0x4_16;
    *(uint32_u *)local_8 = v1->f0x0_32;
    sub_144dbe480(a1 + 0x12300, a2, a3, a4, ((uint64_t)(local_8)));
    return;
}

void class_1461e0480::sub_145eb21b0(uint64_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    uint16_t v4;
    bool v5;

    v1 = (a2 & 0xffffffffffff0000) | *(uint16_u *)&g_1475e7eb8;
    for (;;) {
        v2 = -v1 & v1;
        v3 = v1;
        v4 = *(uint16_u *)&g_1475e7eb8;
        v5 = (uint16_t)v1 == v4;
        *(uint16_u *)&g_1475e7eb8 = v5 ? (uint16_t)(v1 - v2) : v4;
        v6 = v5 ? v3 : (v3 & 0xffffffffffff0000) | v4;
        if ((uint16_t)v1 != (uint16_t)v6) {
            v1 = v6;
        } else {
            break;
        }
    }
    this->f0x12190_32 = 31 - clz32((uint32_t)(uint16_t)v2);
    return;
}

uint64_t sub_145eb21f0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10;
    void *v7;
    uint8_t v11, v12;

    v1 = *(uint32_u *)&g_1475a5070;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_1475a5078;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    if (((v8 == a1) | (v8 == 0)) == 0) {
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v9 = v6 << 4;
            v7 = (void *)(v5 + v9);
            v10 = *(uint64_u *)v7;
            v11 = v10 != 0;
            if ((v11 & (v10 != a1)) == 0) {
                v12 = v11;
                if (v12 == 0) {
                    v7 = NULL;
                }
                return (uint64_t)v7;
            }
        }
    }
    v12 = v8 != 0;
    if (v12 != 0) {
        return (uint64_t)v7;
    }
    return 0;
}

uint64_t sub_145eb22c0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v9, v11;
    void *v8;
    uint8_t v10, v12;

    v1 = *(uint32_u *)&g_1475a58c0;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_1475a58c8;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = v6 << 4;
    v8 = (void *)(v5 + v7);
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (v9 != 0 && v9 != a1) {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v8 = (void *)(v5 + (v6 << 4));
            v11 = *(uint64_u *)v8;
            v12 = v11 != 0;
            v10 = v12;
        } while ((v12 & (v11 != a1)) != 0);
    }
    if (v10 != 0) {
        return (uint64_t)v8;
    }
    return 0;
}

uint64_t sub_145eb2390(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v9, v11;
    void *v8;
    uint8_t v10, v12;

    v1 = *(uint32_u *)&g_1475a7ed0;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_1475a7ed8;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = v6 << 4;
    v8 = (void *)(v5 + v7);
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (v9 != 0 && v9 != a1) {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v8 = (void *)(v5 + (v6 << 4));
            v11 = *(uint64_u *)v8;
            v12 = v11 != 0;
            v10 = v12;
        } while ((v12 & (v11 != a1)) != 0);
    }
    if (v10 != 0) {
        return (uint64_t)v8;
    }
    return 0;
}

void sub_145eb2460(void)
{
    *(uint32_u *)&g_14a94395c = 0;
    *(uint8_t *)&g_14a94395b = 0;
    return;
}

uint64_t sub_145eb2480(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1477aeb08 = *(uint64_u *)&g_1475df148;
    *(uint64_u *)&g_1477aeb18 = *(uint64_u *)&g_1475df170;
    *(uint64_u *)&g_1477aeb10 = *(uint64_u *)&g_1475df150;
    *(uint64_u *)&g_1477aeb20 = *(uint64_u *)&g_1475df178;
    v1 = *(uint64_u *)(*(uint64_u *)&g_1475df128 + 24) - *(uint64_u *)&g_14a943aa0;
    *(uint32_u *)&g_148d7ab7c = (uint32_t)(v1 >> 5);
    return v1 >> 5;
}

void sub_145eb24e0(uint8_t a1)
{
    *(uint8_t *)&g_1475de488 = a1;
    return;
}
