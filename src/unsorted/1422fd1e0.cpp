#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140057650.h"
#include "unsorted/140057970.h"
#include "unsorted/140064f50.h"
#include "unsorted/140065fd0.h"
#include "unsorted/140066080.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401a1a30.h"
#include "unsorted/1402669c0.h"
#include "unsorted/14031f6f0.h"
#include "unsorted/14031f700.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f7c0.h"
#include "unsorted/14034c5a0.h"
#include "unsorted/140386b20.h"
#include "unsorted/140435530.h"
#include "unsorted/14045e430.h"
#include "unsorted/14047e480.h"
#include "unsorted/1405730a0.h"
#include "unsorted/140591410.h"
#include "unsorted/140643e70.h"
#include "unsorted/14088add0.h"
#include "unsorted/1408e92a0.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140a76730.h"
#include "unsorted/140a78d40.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140c18c80.h"
#include "unsorted/140c753c0.h"
#include "unsorted/140c81290.h"
#include "unsorted/140d95330.h"
#include "unsorted/141219170.h"
#include "unsorted/14131c000.h"
#include "unsorted/14131dd30.h"
#include "unsorted/1414e71b0.h"
#include "unsorted/1417371e0.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b16bd0.h"
#include "unsorted/141b713d0.h"
#include "unsorted/141f6aeb0.h"
#include "unsorted/1420a8d90.h"
#include "unsorted/142213be0.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1422fcfb0.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144034c40.h"
#include "unsorted/144042ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144de8620.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1450bc790.h"
#include "unsorted/1452295f0.h"
#include "unsorted/145229600.h"
#include "unsorted/1454bfed0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145751180.h"
#include "unsorted/14583ef70.h"
#include "unsorted/145852dd0.h"
#include "unsorted/1459a31d0.h"
#include "unsorted/145bb4e30.h"
#include "unsorted/145de07f0.h"
#include "unsorted/145de0a70.h"
#include "unsorted/145ea99f0.h"
#include "unsorted/145ea9a80.h"

int8_t class_1461a9390__vf1(uint64_t a1, void *a2)
{
    uint32_t local_14;

    sub_1422fedc0(&local_14);
    return local_14 == *(uint32_u *)a2;
}

void *class_1461a9390__vf2(uint64_t a1, void *a2)
{
    sub_1422fedc0(a2);
    return a2;
}

struct class_14659e650 *class_1461a9390__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146859c60));
}

uint64_t sub_1422fd240(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146860110 : 0;
}

uint64_t sub_1422fd260(struct s_1422fd260_0 *a1, uint8_t a2)
{
    uint8_t v1, v4, v10;
    uint64_t v2, v3, v7, v8, v9;
    uint32_t v5, v6;

    v1 = a1->f0x22_8;
    v2 = sub_145229600(v1);
    v3 = sub_1450bc790(v1);
    v4 = (uint8_t)v3 & a2;
    if ((uint8_t)v2 == 0 && v4 == 0) {
        return (v3 & 0xffffffffffffff00) | v4;
    }
    v5 = *(uint32_u *)(((char *)(sub_145ea99f0())) + 72);
    v6 = a1->f0x18_32;
    v7 = sub_1422fd440(v5, v6);
    if ((uint8_t)v7 == 0) {
        return v7;
    }
    if (v4 != 0) {
        v8 = v6;
    } else {
        sub_1422fd320(a1, ((uint64_t)v6 & 0xffffffffffffff00) | 1);
        sub_141b16c80(a1, 3);
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
    }
    a1->f0x23_8 = 0;
    v9 = VCALL(a1, 8)(a1, v8);
    v10 = (uint8_t)v9 | a2;
    if (v10 == 1) {
        return sub_1422fd450(a1, __noarg, __noarg);
    }
    return (v9 & 0xffffffffffffff00) | v10;
}

void sub_1422fd2f0(struct s_1422fd2f0_0 *a1)
{
    if ((uint8_t)sub_1401a1a30(a1) == 0) {
        return;
    }
    a1->f0x20_16 = a1->f0x20_16 + 1;
    sub_1422fd3d0(a1); return;
}

void sub_1422fd320(struct s_1422fd320_0 *a1, uint8_t a2)
{
    uint16_t v1;

    v1 = a1->f0x20_16;
    if ((uint8_t)sub_1452295f0(v1) == 0) {
        return;
    }
    a1->f0x20_16 = v1 - 1;
    sub_1422fd360(a1, a2); return;
}

uint64_t sub_1422fd360(struct s_1422fd360_0 *a1, uint8_t a2)
{
    uint64_t v1, v6;
    uint8_t v2;
    struct s_1422fd360_32 *v3;
    uint32_t v4;
    void *v5;

    v1 = sub_14031f820(((struct class_1461ade80 *)(a1->f0x10_64)));
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x20_16 != 0;
    if ((v2 & (a2 ^ 1)) != 0) {
        return (v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_1422fd360_32 *)a1->f0x8_64;
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = 0;
        do {
            sub_14031f6f0(((void *)(*(uint64_u *)(((char *)(v5)) + v6))));
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    }
    v1 = VCALL(a1, 16)(a1);
    a1->f0x20_16 = 0;
    return v1;
}

void sub_1422fd3d0(struct s_1422fd3d0_0 *a1)
{
    struct s_1422fd3d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    if ((uint8_t)sub_14031f820(((struct class_1461ade80 *)(a1->f0x10_64))) == 0 || a1->f0x20_16 != 1) {
        return;
    }
    v1 = (struct s_1422fd3d0_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            sub_140a768c0(((void *)(*(uint64_u *)(((char *)(v3)) + v4))));
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    }
    VCALL(a1, 14)(a1); return;
}

int8_t sub_1422fd440(uint32_t a1, uint32_t a2)
{
    return a1 != a2;
}

uint64_t sub_1422fd450(struct s_1422fd450_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t local_28[22];

    v1 = ((uint64_t)(sub_145ea99f0()));
    sub_1422fd4f0(((struct s_1422fd4f0_0 *)(v1)), a1, a1->f0x23_8);
    a1->f0x23_8 = 0;
    sub_1422fd570(((struct s_141b16ca0_32 *)(a1->f0x8_64)));
    VCALL(a1, 12)(a1);
    sub_1422fd590(a1);
    sub_1422fd5f0(((struct class_1461ade80 *)(a1->f0x10_64)));
    sub_1422fd600(a1);
    v2 = sub_144da4370(a1->f0x1c_32);
    if ((uint8_t)v2 == 0) {
        *(uint128_t *)local_28 = 0;
        *(uint64_u *)&local_28[14] = 0;
        VCALL(a1, 2)(a1, &local_28[4], __noarg, __noarg, a1->f0x18_32);
        v3 = *(ptr_u *)&g_149e24da0;
        *(uint8_t *)&local_28[21] = 0;
        v2 = VCALL(v3, 2)(v3, local_28);
    }
    return v2;
}

void sub_1422fd4f0(struct s_1422fd4f0_0 *a1, struct s_1422fd4f0_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if ((uint8_t)sub_144da4370(a2->f0x1c_32) == 0) {
        sub_1422fd650(((struct s_14131c200_0 *)(a1)), a2->f0x18_32, a3);
        if ((uint8_t)sub_1422fd720(((struct s_1400262f0_0 *)(a1->f0x20_64)), a1->f0x28_16, a2->f0x18_32) != 0) {
            sub_14047e790(((struct s_141b714b0_0 *)(*(uint64_u *)&g_149e24db8)), &local_1c, 0x77d60027);
            sub_1422fd790(((struct s_1422fd7b0_0 *)(*(uint64_u *)&g_1478aef20)), 300, local_1c, 0);
        }
    }
    return;
}

void sub_1422fd570(struct s_1422fd570_0 *a1)
{
    if (a1->f0x20_64 != 0) {
        sub_1459a31d0(((char *)((void *)a1)) + 32); return;
    }
    return;
}

void sub_1422fd590(struct s_1422fd590_0 *a1)
{
    struct s_1422fd590_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1422fd630_0 *v4;

    v1 = (struct s_1422fd590_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + v1->f0x8_64;
        do {
            v3 = v3 - 8;
            v4 = ((struct s_1400b64e0_34 *)(*(ptr_u *)v3));
            sub_1422fd630(v4);
            VCALL(a1, 26)(a1, v4);
        } while (v3 != v1->f0x8_64);
    }
    v1->f0x4_32 = 0;
    return;
}

void sub_1422fd5f0(struct s_141f6aeb0_0 *a1)
{
    if (a1 != NULL) {
        sub_141f6aeb0(a1); return;
    }
    return;
}

uint64_t sub_1422fd600(struct s_1422fd600_0 *a1)
{
    uint64_t v1;

    v1 = sub_144e7f7e0(a1->f0x22_8);
    if ((uint8_t)v1 == 0) {
        return   v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_141b16c80)(a1, 1)));
}

void sub_1422fd630(struct s_1422fd630_0 *a1)
{
    VCALL(a1, 5)(a1);
    a1->f0x10_64 = 0;
    return;
}

void sub_1422fd650(struct s_1422fd650_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1, v10;
    void *v2, *v4;
    uint64_t v3, v5, v6, v7, v11;
    int32_t v8, v12;
    uint32_t v9;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint64_t)v1 << 3;
    v4 = v2;
    v5 = 0;
    v6 = v3;
    while (*(uint32_u *)v4 != a2) {
        if (v6 == 8) {
            return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 + 1;
        v6 = v6 - 8;
    }
    if ((uint64_t)v4 == (uint64_t)v2 + v3) {
        return;
    }
    v7 = (uint64_t)v4 - (uint64_t)v2;
    if ((uint32_t)(v7 >> 3) == -1) {
        return;
    }
    v8 = (uint32_t)v1 - 1;
    v9 = *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)(v7 >> 3) << 3) + 4);
    if (v8 <= (uint16_t)(v7 >> 3)) {
        v10 = v8;
    } else {
        do {
            v11 = a1->f0x30_64 + (v5 << 3);
            *(uint64_u *)v11 = *(uint64_u *)(v11 + 8);
            v5 = v5 + 1;
            v12 = (uint32_t)a1->f0x38_16 - 1;
        } while (v12 > (int32_t)v5);
        v10 = v12;
    }
    a1->f0x38_16 = v10;
    if (v10 == (uint32_t)(v7 >> 3)) {
        sub_1422fd9a0(a1);
        a3 = (uint32_t)a3;
    }
    if ((((uint8_t)a3 ^ 1) | (v9 == 0)) == 0) {
        sub_1422fda60(a1, v9, 0, 1); return;
    }
    return;
}

int32_t sub_1422fd720(struct s_1422fd720_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1422fd720_0 *v2;
    void *v4, *v6;
    uint32_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1422fd720_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        v6 = (void *)v2->f0x8_64;
        if (v6 != NULL) {
            return sub_1422fd980(v6);
        }
    }
    return 0;
}

void sub_1422fd790(struct s_1422fd7b0_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    sub_1422fd7b0(a1, (uint32_t)a2, a3, a4, 0);
    return;
}

int8_t sub_1422fd7b0(struct s_1422fd7b0_0 *a1, int32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint32_t v2, v4, v5, v8;
    float v6, v7, v9, v10;

    v1 = a5;
    v2 = a1->f0x0_32;
    v3 = a1->f0x10_8;
    if (v2 == 0) {
        if (v3 == v1) {
            return v1;
        }
        v4 = *(uint32_u *)&g_14ab73138;
        v5 = 0;
    } else {
        v6 = (float)a2;
        v7 = (float)(int32_t)a1->f0x4_32;
        v8 = *(uint32_u *)&g_14ab73138;
        v9 = (float)(int32_t)(v8 - v2);
        if (v3 != v1) {
            v10 = (1.0f - v9 / v7) * v6;
        } else {
            v10 = v9 * v6 / v7;
        }
        v4 = v8;
        v5 = f32_to_i32_trunc(v10);
    }
    a1->f0x0_32 = v4 - v5 + (v4 == v5);
    a1->f0x8_32 = a3;
    a1->f0x4_32 = a2;
    a1->f0x10_8 = v1;
    a1->f0x11_8 = a4;
    return v1;
}

int8_t sub_1422fd830(struct s_1422fd830_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v3, v4, v5;
    bool v2, v6;
    uint64_t v7;
    uint32_t local_c;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    a1->f0x8_32 = v2 ? 1 : v1;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            local_c = 0;
            v4 = 0;
            for (;;) {
                if (v4 >= v3) break;
                v4 = v4 + 1;
                local_c = v4;
            }
            v5 = a1->f0x8_32;
            v6 = v5 == 0;
            a1->f0x8_32 = v6 ? 1 : v5;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v6 ? 0 : (uint64_t)v5) == 1);
    }
    v7 = sub_1422fd8a0(((struct s_1422fd8a0_0 *)(((char *)((void *)a1)) + 16)), a1->f0x50_32, a2, a3);
    a1->f0x8_32 = 0;
    return v7;
}

int8_t sub_1422fd8a0(struct s_1422fd8a0_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    uint16_t v1;
    uint32_t v2, v10;
    uint64_t v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x20_16;
    if (a1->f0x10_8 == 0) {
        if (v1 == 0) {
            v2 = 0xffffffff;
            *(uint32_u *)a4 = *(uint32_u *)(((int32_t)v2 < 0 ? (uint64_t)a1 : a1->f0x18_64 + (uint64_t)v2 * 20 + 4) + ((int64_t)(int32_t)a2 << 2));
            return (int32_t)v2 > -1;
        }
        v3 = a1->f0x18_64;
        v4 = 0;
        while (*(uint32_u *)v3 != a3) {
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = 0xffffffff;
                *(uint32_u *)a4 = *(uint32_u *)(((int32_t)v2 < 0 ? (uint64_t)a1 : a1->f0x18_64 + (uint64_t)v2 * 20 + 4) + ((int64_t)(int32_t)a2 << 2));
                return (int32_t)v2 > -1;
            }
            v3 = v3 + 20;
        }
        v2 = v4;
    } else {
        if (v1 == 0) {
            v2 = 0xffffffff;
            *(uint32_u *)a4 = *(uint32_u *)(((int32_t)v2 < 0 ? (uint64_t)a1 : a1->f0x18_64 + (uint64_t)v2 * 20 + 4) + ((int64_t)(int32_t)a2 << 2));
            return (int32_t)v2 > -1;
        }
        v5 = a1->f0x18_64;
        v6 = v1;
        v7 = v5;
        do {
            v8 = v6 >> 1;
            v9 = v7 + v8 * 20;
            v10 = *(uint32_u *)v9;
            v6 = v10 >= a3 ? v8 : ~v8 + v6;
            v7 = v10 < a3 ? v9 + 20 : v7;
        } while ((int64_t)v6 > 0);
        if (v7 == v5 + (uint64_t)v1 * 20 || *(uint32_u *)v7 != a3) {
            v2 = 0xffffffff;
        } else {
            v2 = (v7 - v5) / 20;
            a2 = (uint32_t)a2;
        }
    }
    *(uint32_u *)a4 = *(uint32_u *)(((int32_t)v2 < 0 ? (uint64_t)a1 : a1->f0x18_64 + (uint64_t)v2 * 20 + 4) + ((int64_t)(int32_t)a2 << 2));
    return (int32_t)v2 > -1;
}

int32_t sub_1422fd980(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(VCALL(a1, 5)(a1)   + 28);
    return sub_140c841e0(v1);
}

void sub_1422fd9a0(struct s_1422fd9a0_0 *a1)
{
    uint16_t v1, v3;
    uint32_t v2, v10;
    uint64_t v4, v6, v8;
    struct s_1422fd9a0_32 *v5, *v7;
    void *v9;
    uint32_t local_2c;
    uint64_t local_28;

    a1->f0x40_64 = 0;
    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v1 - 1) << 3));
    local_2c = v2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_28))->ctor(&local_2c);
    local_28 = (uint64_t)&g_1461af110;
    sub_14583f040(a1, ((struct s_14131c280_1 *)(&local_28)));
    v3 = a1->f0x28_16;
    if (v3 == 0) {
        v4 = 0;
        a1->f0x40_64 = v4;
        return;
    }
    v5 = (struct s_1422fd9a0_32 *)a1->f0x20_64;
    v6 = v3;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = ((char *)((void *)v7)) + (v8 << 4);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= v2 ? v8 : ~v8 + v6;
        v7 = (struct s_1422fd9a0_32 *)(v10 < v2 ? (uint64_t)v9 + 16 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 != (uint64_t)v5 + ((uint32_t)v3 << 4) && v7->f0x0_32 == v2) {
        v4 = v7->f0x8_64;
        a1->f0x40_64 = v4;
        return;
    }
    v4 = 0;
    a1->f0x40_64 = v4;
    return;
}

void sub_1422fda60(struct s_1422fda60_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint64_t local_28;

    ((struct class_1461a98c0 *)((struct class_1461a98c0 *)&local_28))->ctor(a2, a3, a4);
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_1422fdb20(a1, ((struct s_1412192d0_33 *)(&local_28)));
    } else {
        v2 = ((char *)((void *)a1)) + 80;
        sub_140c75480(((struct s_140c75480_0 *)(v2)));
        if (a1->f0x8f8_8 == 1) {
            v3 = ((uint64_t)(sub_1422fdb70(((struct s_140c75480_0 *)(v2)), VCALL(&local_28, 3)(&local_28))));
            if (v3 != 0) {
                VCALL(&local_28, 8)(&local_28, *(uint64_u *)v3);
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v2)));
    }
    return;
}

struct class_1461a98c0 *class_1461a98c0::ctor(uint32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t local_1c;

    local_1c = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)this))->ctor(&local_1c);
    this->vt = ((struct class_1461a98c0_vtbl *)((void *)&g_1461a98c0));
    this->f0x10_8 = a3;
    this->f0x11_8 = 1;
    this->f0x12_8 = a4;
    return this;
}

void sub_1422fdb20(struct s_1422fdb20_0 *a1, struct s_1422fdb20_1 *a2)
{
    uint8_t v1;

    v1 = a2->f0x12_8;
    sub_141b15010(a1, ((struct s_14131c280_1 *)(a2)), 0);
    if ((uint8_t)sub_1422fdd30(((struct s_1400262f0_0 *)(a1->f0x20_64)), a1->f0x28_16, a2->f0x8_32) == 0) {
        return;
    }
    sub_1422fd650(a1, a2->f0x8_32, v1); return;
}

void *sub_1422fdb70(struct s_1422fdb70_0 *a1, uint64_t a2)
{
    uint64_t v1, v6;
    uint8_t v2;
    struct s_1422fdb70_33 *v3, *v4, *v5, *v8, *v9;
    struct s_1422fdb70_32 *v7, *v12;
    struct s_1422fdb70_34 *v10, *v11;

    v1 = a1->f0x468_64;
    v2 = a2 > 64;
    if (((v1 > 9) | v2) == 0) {
        v3 = (struct s_1422fdb70_33 *)a1->f0x448_64;
        if ((void *)&a1->f0x448_64 == v3) goto L_b17;
        v4 = (struct s_1422fdb70_33 *)v3->f0x0_64;
        v5 = (struct s_1422fdb70_33 *)v3->f0x8_64;
        v4->f0x8_64 = (uint64_t)v5;
        v5->f0x0_64 = (uint64_t)v4;
        v3->f0x8_64 = (uint64_t)v3;
        v3->f0x0_64 = (uint64_t)a1 + 1112;
        v3->f0x8_64 = a1->f0x460_64;
        a1->f0x460_64 = (uint64_t)v3;
        *(ptr_u *)v3->f0x8_64 = v3;
        a1->f0x468_64 = v1 + 1;
    } else {
        v6 = a1->f0x8a0_64;
        if (((v6 > 9) | v2) != 0) {
            v7 = (struct s_1422fdb70_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x18_64)), a2 + 24, 16);
            if (v7 == NULL) {
                return NULL;
            }
            *(uint128_u *)&v7->f0x8_64 = 0;
            v7->f0x0_64 = (uint64_t)v7 + 24;
            goto L_b10;
        }
        v3 = (struct s_1422fdb70_33 *)a1->f0x880_64;
        if ((void *)&a1->f0x880_64 == v3) goto L_b17;
        v8 = (struct s_1422fdb70_33 *)v3->f0x0_64;
        v9 = (struct s_1422fdb70_33 *)v3->f0x8_64;
        v8->f0x8_64 = (uint64_t)v9;
        v9->f0x0_64 = (uint64_t)v8;
        v3->f0x8_64 = (uint64_t)v3;
        v3->f0x0_64 = (uint64_t)a1 + 2192;
        v3->f0x8_64 = a1->f0x898_64;
        a1->f0x898_64 = (uint64_t)v3;
        *(ptr_u *)v3->f0x8_64 = v3;
        a1->f0x8a0_64 = v6 + 1;
    }
    v10 = ((struct s_1422fdb70_34 *)(((char *)((void *)v3)) + 16));
    *(v256_u *)(((char *)((void *)v3)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v3)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)v10 = v256(0, 0, 0, 0);
    v10->f0x40_64 = (uint64_t)v10;
    v7 = ((struct s_1414e7960_32 *)(((char *)((void *)v10)) + 64));
    goto L_b10;
L_b17:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 10);
    v11 = NULL;
    v11->f0x40_64 = (uint64_t)v11;
    v7 = ((struct s_1414e7960_32 *)(((char *)((void *)v11)) + 64));
L_b10:
    v12 = (struct s_1422fdb70_32 *)a1->f0x28_64;
    if (v12 == NULL) {
        a1->f0x28_64 = (uint64_t)v7;
    } else {
        v12->f0x8_64 = (uint64_t)v7;
        v7->f0x10_64 = a1->f0x28_64;
        a1->f0x28_64 = (uint64_t)v7;
        if (a1->f0x20_64 != 0) {
            a1->f0x30_64 = a1->f0x30_64 + 1;
            return (void *)v7;
        }
    }
    a1->f0x20_64 = (uint64_t)v7;
    a1->f0x30_64 = a1->f0x30_64 + 1;
    return (void *)v7;
}

int32_t sub_1422fdd30(struct s_1422fdd30_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1422fdd30_0 *v2;
    void *v4, *v6;
    uint32_t v5;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = ((char *)((void *)v2)) + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1422fdd30_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        v6 = (void *)v2->f0x8_64;
        if (v6 != NULL) {
            return sub_1422fdda0(v6);
        }
    }
    return 0;
}

int8_t sub_1422fdda0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(VCALL(a1, 5)(a1)   + 28);
    return sub_144da4370(v1);
}

void sub_1422fddc0(void *a1)
{
    *(uint32_u *)a1 = 0x9c4fb8f1;
    return;
}

void sub_1422fddd0(void *a1)
{
    *(uint32_u *)a1 = 0xc6a8294f;
    return;
}

void sub_1422fdde0(struct s_1422fdde0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1422fdde0_32 *v1;

    v1 = (struct s_1422fdde0_32 *)a1->f0x0_64;
    sub_1422fe3f0(v1, ((struct s_14034c5a0_0 *)(((char *)((void *)a1)) + 8)), (a3 & 0xffffffffffffff00) | a1->f0x24_8);
    if ((uint8_t)sub_1452295f0(v1->f0x20_16) == 0) {
        return;
    }
    sub_1422fd3d0(v1); return;
}

void sub_1422fde20(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    if ((uint8_t)sub_144da4370(a3) == 0) {
        local_30 = a4;
        local_34 = a2;
        sub_1422fde90(((struct s_14131c200_0 *)(a1)), &local_34, &local_30);
    }
    local_2c = a2;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_28))->ctor(&local_2c);
    local_28 = (uint64_t)&g_1461af0c0;
    sub_1422fe020(((struct s_1422fe020_0 *)(a1)), &local_28, a2);
    return;
}

void sub_1422fde90(struct s_1422fde90_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5, v7, v8;
    uint16_t v3;
    void *v4, *v6, *v9, *v10, *v11;
    uint8_t local_50[16];

    sub_1422fd650(a1, *(uint32_u *)a2, 0);
    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)a3;
    sub_1422fe2a0(a1);
    v3 = a1->f0x38_16;
    v4 = (void *)a1->f0x30_64;
    if (v3 != a1->f0x3a_16) {
        v5 = v3;
        v6 = v4;
    } else {
        *(uint64_u *)&local_50[8] = v1;
        v7 = (uint64_t)v3 << 3;
        sub_144fc9930(local_50, 0);
        v6 = (void *)sub_144d9c140(4, v7 + 128);
        sub_144fd9d80(*(uint64_u *)local_50);
        if (v3 != 0) {
            v8 = 0;
            do {
                v9 = ((char *)(v6)) + v8;
                if (v9 != NULL) {
                    v10 = ((char *)(v4)) + v8;
                    *(uint32_u *)v9 = *(uint32_u *)v10;
                    *(uint32_u *)(((char *)(v9)) + 4) = *(uint32_u *)(((char *)(v10)) + 4);
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        if (v6 != NULL) {
            *(uint64_u *)(((char *)(v6)) + v7) = 0;
        }
        v11 = ((char *)(v6)) + v7;
        *(v256_u *)(((char *)(v11)) + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v11)) + 72) = v256(0, 0, 0, 0);
        *(uint128_u *)(((char *)(v11)) + 104) = 0;
        *(uint64_u *)(((char *)(v11)) + 120) = 0;
        sub_144fc9930(local_50, 0);
        v1 = *(uint64_u *)&local_50[8];
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        sub_144fd9d80(*(uint64_u *)local_50);
        a1->f0x3a_16 = v3 + 16;
        a1->f0x30_64 = (uint64_t)v6;
        v5 = a1->f0x38_16;
    }
    a1->f0x38_16 = v5 + 1;
    *(uint64_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = (v2 << 32) | v1;
    sub_1422fd9a0(a1); return;
}

struct class_1466878a0 *class_1466878a0::ctor(void *a2)
{
    ((struct class_146625090 *)((struct class_146625090 *)this))->ctor();
    this->vt = ((struct class_1466878a0_vtbl *)((void *)&g_1466878a0));
    this->f0x8_32 = *(uint32_u *)a2;
    return this;
}

int16_t sub_1422fe020(struct s_1422fe020_0 *a1, void *a2, uint32_t a3)
{
    uint16_t v1, v12;
    struct s_1422fe020_32 *v2, *v5;
    struct s_1422fe020_33 *v3;
    uint64_t v4, v6, v10, v11;
    void *v7;
    uint32_t v8, v9;
    int32_t v13;
    uint8_t v14;

    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1422fe020_32 *)a1->f0x20_64;
    v3 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 24));
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = (struct s_1422fe020_32 *)(v8 < a3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != a3) {
        v9 = 0;
        v10 = 0;
    } else {
        v9 = 0;
        v10 = v5->f0x8_64;
    }
    do {
        v11 = *(uint64_u *)(v3->f0x8_64 + ((uint64_t)v9 << 4) + 8);
        if (v11 != v10) {
            sub_14131c260(((void *)(v11)), ((struct s_14131c280_1 *)(a2)));
        }
        v12 = v3->f0x10_16;
        v13 = v9 + 1;
        if (v13 < v12) {
            v9 = v13;
        } else {
            v9 = 0;
            v3 = NULL;
        }
        v14 = v9 != 0;
    } while (((v3 != NULL) | v14) != 0);
    return ((uint64_t)v12 & 0xffffffffffffff00) | v14;
}

void class_1461af0c0::vf0(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1417371e0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1466878a0__vf0(((uint64_t)((struct class_1466878a0 *)__noarg)), &local_20);
    }
    return;
}

void *class_1461af0c0__vf1(uint64_t a1, void *a2)
{
    sub_1417371e0(a2);
    return a2;
}

void *sub_1422fe140(uint64_t a1, void *a2)
{
    class_1466878a0__vf1(((uint64_t)((struct class_1466878a0 *)__noarg)), a2);
    return a2;
}

void class_1461af0c0::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1461af0c0;
    }
    return;
}

int8_t class_1466878a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1422fe250(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146625090__vf0(((uint64_t)((struct class_146625090 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1466878a0__vf1(uint64_t a1, void *a2)
{
    sub_1422fe250(a2);
    return a2;
}

void *sub_1422fe1e0(uint64_t a1, void *a2)
{
    class_146625090__vf1(((uint64_t)((struct class_146625090 *)__noarg)), a2);
    return a2;
}

void sub_1422fe200(struct s_1422fe200_0 *a1, struct class_1466878a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1466878a0_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = a1->f0x8_32;
    }
    return;
}

void *class_146625090__vf1(uint64_t a1, void *a2)
{
    sub_1422fe240(a2);
    return a2;
}

void sub_1422fe240(void *a1)
{
    *(uint32_u *)a1 = 0x66706607;
    return;
}

void sub_1422fe250(void *a1)
{
    *(uint32_u *)a1 = 0x235ab4e;
    return;
}

int8_t class_146625090__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422fe240(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}

void sub_1422fe290(uint64_t a1, struct class_146625090 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146625090_vtbl *)((void *)&g_146625090));
    }
    return;
}

void sub_1422fe2a0(struct s_1422fe2a0_0 *a1)
{
    uint16_t v1;
    uint32_t local_24;
    uint64_t local_20;

    v1 = a1->f0x38_16;
    if (v1 != 0) {
        local_24 = *(uint32_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v1 - 1) << 3));
        ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_20))->ctor(&local_24);
        local_20 = (uint64_t)&g_1461af160;
        sub_14583f040(a1, ((struct s_14131c280_1 *)(&local_20)));
    }
    return;
}

void class_1461af160::vf0(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1422fddc0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        sub_1422fe3b0(__noarg, &local_20);
    }
    return;
}

void *class_1461af160__vf1(uint64_t a1, void *a2)
{
    sub_1422fddc0(a2);
    return a2;
}

void *sub_1422fe350(uint64_t a1, void *a2)
{
    sub_1422fe390(__noarg, a2);
    return a2;
}

void class_1461af160::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1461af160;
    }
    return;
}

void *sub_1422fe390(uint64_t a1, void *a2)
{
    sub_14131c340(a2);
    return a2;
}

int8_t sub_1422fe3b0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14131c340(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = class_1466878a0__vf0(((uint64_t)((struct class_1466878a0 *)__noarg)), &local_20);
    }
    return v2;
}

uint64_t sub_1422fe3f0(struct s_1422fe3f0_0 *a1, struct s_1422fe3f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;
    void *v4;
    uint32_t local_38;
    uint8_t local_34[18];

    v1 = VCALL(a1, 13)(a1, a2, a3);
    sub_145ea9a80(a1);
    v2 = a2->f0x0_32;
    if ((uint8_t)sub_145852eb0(v2) != 0) {
        sub_1422fe490(((struct s_140003fc0_0 *)(*(uint64_u *)&g_1474fc258)), v2, a2->f0x14_32, (uint32_t)v1);
    }
    v3 = sub_144da4370(a1->f0x1c_32);
    if ((uint8_t)v3 == 0) {
        *(uint128_u *)local_34 = 0;
        *(uint16_u *)&local_34[16] = 0;
        local_38 = a1->f0x18_32;
        VCALL(a1, 2)(a1, local_34);
        v4 = *(ptr_u *)&g_149e24da0;
        *(uint8_t *)&local_34[17] = 0;
        v3 = VCALL(v4, 1)(v4, &local_38);
    }
    return v3;
}

void sub_1422fe490(struct s_1422fe490_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v6, v9, v10, v13, v14, v15, v16, v17, v19, v21, v24, v25, v26, v27, v31,
        v37, v38, v41, v42, v43, v44, v51, v54, v63, v65, v68, v69, v73, v74, v75, v76, v85, v86, v99,
        v104, v105;
    void *v5, *v11, *v20, *v22, *v35, *v47, *v49, *v50, *v55, *v56, *v57, *v58, *v60, *v61, *v64, *v66,
        *v71, *v78, *v80, *v81, *v90, *v91, *v92, *v93, *v94, *v96, *v98;
    uint128_t v7, v8, v12, v23, v36, v84;
    uint64_t v18, v28, v29, v30, v32, v33, v34, v40, v45, v46, v48, v53, v62, v72, v79, v82, v83, v87,
        v88, v89, v95, v97, v100, v101, v102, v103;
    struct s_1422fe490_33 *v39;
    struct s_1422fe490_34 *v52;
    uint16_t v59, v67, v70;
    int32_t v77;
    uint64_t local_88;
    uint8_t local_7c[36];

    if (((a3 != -1) & (uint8_t)sub_145852eb0(a2)) != 1) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (void *)a1->f0x8_64;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v5)) + (uint64_t)v10 * 2320;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + 16 + v15 * 144) != a3) goto continue_1422fe54c;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = v15 & 0xf;
                v18 = v17 * 144 + ((uint64_t)v5 + (uint64_t)(v16 >> 4) * 2320);
                ((fn_t)*(uint64_u *)(v18 + 136))((v18 + 71) & 0xfffffffffffffff0, a3, a4, v17);
                v19 = a1->f0x0_32;
                if (v19 == 0) {
                    return;
                }
                v20 = (void *)a1->f0x8_64;
                for (;;) {
                    v21 = v6 & (v19 - 1);
                    v22 = ((char *)(v20)) + (uint64_t)v21 * 2320;
                    v23 = *(uint128_t *)v22;
                    v24 = movemask8x16(v_eq8x16(v23, v8));
                    if (v24 != 0) {
                        v25 = (uint16_t)v24;
                        do {
                            v26 = ctz32(v25);
                            if (*(uint32_u *)(((char *)(v22)) + 16 + v26 * 144) != a3) goto continue_1422fe5f2;
                            v27 = (v21 << 4) | v26;
                            if (v27 == -1) {
                                return;
                            }
                            v28 = v27 >> 4;
                            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                            *(ptr_u *)&local_7c[20] = a1;
                            *(uint64_u *)&local_7c[4] = v29 + 5232;
                            *(uint64_u *)&local_7c[12] = v29 + 5208;
                            v30 = v28;
                            v31 = v26 & 0xf;
                            v32 = v19;
                            for (;;) {
                                v33 = (uint32_t)v28;
                                v34 = v33 * 2320;
                                v35 = ((char *)(v20)) + v34;
                                v36 = *(uint128_t *)v35;
                                v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                                v38 = v37 == 0 ? 16 : ctz32(v37);
                                if ((uint32_t)v28 != (uint32_t)v30) {
                                    if (v38 == 0) break;
                                    *(uint64_u *)&local_7c[28] = v34;
                                    local_88 = (uint64_t)v35;
                                    v39 = ((struct s_1422fe490_33 *)(((char *)(v35)) + 16));
                                    v40 = 0;
                                    while ((v41 = v39->f0x0_32, v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b, v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35, v44 = ((v43 >> 7) ^ (v43 >> 23)) & (uint32_t)(v32 - 1), (uint32_t)v30 - v44 + ((uint32_t)v30 < v44 ? (uint32_t)v32 : 0) > ((uint32_t)v28 < v44 ? (uint32_t)v32 : 0) + ((uint32_t)v28 - v44))) {
                                        v40 = v40 + 1;
                                        if (v38 == v40) {
                                            v45 = v38;
                                            goto L_b45;
                                        }
                                        v39 = ((struct s_1422fe490_33 *)(((char *)((void *)v39)) + 144));
                                    }
                                    v46 = v31;
                                    v47 = ((char *)(v20)) + (uint64_t)(uint32_t)v30 * 2320;
                                    *(uint8_t *)(((char *)(v47)) + v46) = *(uint8_t *)(local_88 + v40);
                                    v48 = v46 * 144 + (uint64_t)v47;
                                    v49 = (void *)(v48 + 16);
                                    *(uint32_u *)v49 = v39->f0x0_32;
                                    v50 = (void *)(v48 + 24);
                                    sub_1454bfed0(local_7c, *(uint32_u *)v50);
                                    v51 = *(uint32_u *)local_7c;
                                    if (v51 != 0) {
                                        v52 = (struct s_1422fe490_34 *)sub_144f61f30(v51);
                                        if (v52 != NULL) {
                                            if (v52->f0x344_8 != 7) {
                                                v53 = ((uint64_t)(((char *)(sub_144f61f30(*(uint32_u *)local_7c))) + 836));
                                                if (*(uint8_t *)v53 != 4 && *(uint8_t *)v53 != 5) {
                                                    if (*(uint8_t *)v53 != 6) goto L_b29;
                                                }
                                            }
                                        }
                                    }
                                    v54 = *(uint32_u *)(v48 + 28);
                                    if (v54 != 0) {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v55 = (void *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_7c[12] << 3)) + 136);
                                        sub_140004b40(((struct s_140004b40_0 *)(v55)));
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                            v56 = *(ptr_u *)*(uint64_u *)&local_7c[4];
                                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                                sub_1455db994();
                                            }
                                        } else {
                                            v56 = *(ptr_u *)*(uint64_u *)&local_7c[4];
                                        }
                                        sub_140c18c80(((struct s_140c18c80_0 *)(((char *)(v56)) + 5512)), v54, *(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)*(uint64_u *)&local_7c[12] << 3)) + 129) & 1);
                                        sub_144d9dab0(((struct s_140004b40_0 *)(v55)));
                                    }
                                L_b29:
                                    *(uint32_u *)(v48 + 28) = v39->f0xc_32;
                                    v39->f0xc_32 = 0;
                                    v57 = (void *)(v48 + 50);
                                    if (*(uint16_u *)v57 != 0) {
                                        v58 = (void *)(v48 + 48);
                                        v59 = *(uint16_u *)v58;
                                        if (v59 != 0) {
                                            v60 = (void *)(v48 + 40);
                                            v61 = *(ptr_u *)v60;
                                            v62 = 0;
                                            for (;;) {
                                                v63 = *(uint32_u *)(((char *)(v61)) + (v62 << 2));
                                                if (v63 != 0) break;
                                                v62 = v62 + 1;
                                                if (v59 == v62) goto L_b30;
                                            }
                                            v64 = *(ptr_u *)&g_14aad4518;
                                            v65 = ((uint32_t)(uint16_t)v62 << 5) | ctz32(v63);
                                            for (;;) {
                                                do {
                                                    v66 = ((char *)(v64)) + ((uint64_t)v65 << 1);
                                                    v67 = *(uint16_u *)v66;
                                                    v68 = (uint64_t)v67 - 1;
                                                    v69 = v68 & 0x7fff;
                                                    v70 = *(uint16_u *)v66;
                                                    *(uint16_u *)v66 = v67 == v70 ? (uint16_t)(v69 != 0 ? v68 : v69) : v70;
                                                } while (v67 != v70);
                                                v71 = *(ptr_u *)v60;
                                                v72 = (uint32_t)((int32_t)v65 / 32);
                                                v73 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v65 & 0x1f) + 1)) & *(uint32_u *)(((char *)(v71)) + (v72 << 2));
                                                if (v73 != 0) {
                                                    v74 = v73;
                                                    goto continue_b60;
                                                }
                                                v75 = (uint32_t)*(uint16_u *)v58 - 1;
                                                do {
                                                    if (v75 == (uint32_t)v72) goto L_b30;
                                                    v72 = (uint32_t)v72 + 1;
                                                    v76 = *(uint32_u *)(((char *)(v71)) + (v72 << 2));
                                                } while (v76 == 0);
                                                v74 = v76;
                                            continue_b60:
                                                v77 = ((uint32_t)v72 << 5) | ctz32(v74);
                                                if (((v77 < *(uint16_u *)v57) & (v77 != -1)) == 0) break;
                                                v65 = v77;
                                            }
                                        }
                                    }
                                L_b30:
                                    if (v49 == v39) {
                                        *(uint32_u *)v50 = v39->f0x8_32;
                                        v39->f0x8_32 = 0;
                                        v39->f0x10_8 = 0;
                                    } else {
                                        v78 = (void *)(v48 + 40);
                                        v79 = *(uint64_u *)v78;
                                        if (v79 != 0) {
                                            sub_144d9c130(v79);
                                        }
                                        *(uint64_u *)v78 = 0;
                                        v80 = (void *)(v48 + 48);
                                        *(uint32_u *)v80 = 0;
                                        *(uint64_u *)v78 = v39->f0x18_64;
                                        *(uint32_u *)v80 = v39->f0x20_32;
                                        v39->f0x18_64 = 0;
                                        v39->f0x20_32 = 0;
                                        *(uint32_u *)v50 = v39->f0x8_32;
                                        v39->f0x8_32 = 0;
                                        *(uint8_t *)(v48 + 32) = v39->f0x10_8;
                                        v39->f0x10_8 = 0;
                                        v81 = (void *)(v48 + 152);
                                        v82 = *(uint64_u *)v81;
                                        if (v82 != 0) {
                                            ((fn_t)v82)((v48 + 71) & 0xfffffffffffffff0);
                                        }
                                        v83 = v39->f0x80_64;
                                        if (v83 != 0) {
                                            ((fn_t)v83)((v48 + 71) & 0xfffffffffffffff0, ((uint64_t)v39 + 55) & 0xfffffffffffffff0);
                                        }
                                        *(uint64_u *)(v48 + 136) = v39->f0x78_64;
                                        *(uint64_u *)(v48 + 144) = v83;
                                        *(uint64_u *)v81 = v39->f0x88_64;
                                    }
                                    v20 = (void *)a1->f0x8_64;
                                    v35 = ((char *)(v20)) + *(uint64_u *)&local_7c[28];
                                    v84 = *(uint128_t *)v35;
                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                    v45 = v85 == 0 ? 16 : ctz32(v85);
                                } else {
                                    v45 = v38;
                                    v40 = v31;
                                }
                                v86 = v45 - 1;
                                if (v86 != (uint32_t)v40) {
                                    v87 = (uint32_t)v40;
                                    local_88 = (uint64_t)v35;
                                    v88 = (uint64_t)v86 * 144;
                                    v89 = v87 * 144;
                                    v90 = ((char *)(v35)) + v88;
                                    v91 = ((char *)(v35)) + v89;
                                    v92 = ((char *)(v91)) + 24;
                                    *(uint8_t *)(((char *)(v35)) + v87) = *(uint8_t *)(((char *)(v35)) + v86);
                                    *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)(((char *)(v90)) + 16);
                                    sub_140d957a0(((struct s_140d95680_0 *)(v92)));
                                    sub_14192d780(((struct s_140d95680_0 *)(v92)), ((struct s_140d95680_0 *)(((char *)(v90)) + 24)));
                                    v93 = (void *)local_88;
                                    v94 = ((char *)(v93)) + v89;
                                    v95 = *(uint64_u *)(((char *)(v94)) + 152);
                                    if (v95 != 0) {
                                        ((fn_t)v95)(((uint64_t)v94 + 71) & 0xfffffffffffffff0);
                                        v93 = (void *)local_88;
                                    }
                                    v96 = ((char *)(v93)) + v88;
                                    v97 = *(uint64_u *)(((char *)(v96)) + 144);
                                    if (v97 != 0) {
                                        ((fn_t)v97)(((uint64_t)v94 + 71) & 0xfffffffffffffff0, ((uint64_t)v96 + 71) & 0xfffffffffffffff0);
                                        v93 = (void *)local_88;
                                    }
                                    v98 = ((char *)(v93)) + v89;
                                    *(uint64_u *)(((char *)(v98)) + 136) = *(uint64_u *)(((char *)(v96)) + 136);
                                    *(uint64_u *)(((char *)(v98)) + 144) = v97;
                                    a1 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_7c[20]));
                                    *(uint64_u *)(((char *)(v98)) + 152) = *(uint64_u *)(((char *)(v96)) + 152);
                                    v20 = (void *)a1->f0x8_64;
                                    v30 = v33;
                                    v31 = v86;
                                } else {
                                    v30 = v33;
                                    v31 = v40;
                                }
                            L_b45:
                                if ((uint32_t)v45 != 16) break;
                                v99 = a1->f0x0_32;
                                v28 = ((uint32_t)v28 + 1) & (v99 - 1);
                                v32 = v99;
                            }
                            v100 = (uint64_t)(uint32_t)v30 * 2320 + (uint64_t)v20;
                            v101 = v31;
                            *(uint8_t *)(v101 + v100) = 128;
                            v102 = v101 * 144 + v100;
                            v103 = *(uint64_u *)(v102 + 152);
                            if (v103 != 0) {
                                ((fn_t)v103)((v102 + 71) & 0xfffffffffffffff0, v30);
                            }
                            sub_140d95680(((struct s_140d95680_0 *)(v102 + 24)));
                            a1->f0x4_32 = a1->f0x4_32 - 1;
                            return;
                        continue_1422fe5f2:
                            v104 = (v25 - 1) & v25;
                            v25 = v104;
                        } while (v25 != 0);
                    }
                    if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                        return;
                    }
                    v6 = v21 + 1;
                }
            continue_1422fe54c:
                v105 = (v14 - 1) & v14;
                v14 = v105;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

int8_t sub_1422febe0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(VCALL(a1, 5)(a1)   + 28);
    return sub_1422fec00(v1);
}

int8_t sub_1422fec00(uint32_t a1)
{
    uint8_t v1;

    v1 = ~(uint8_t)sub_144da4370(a1) & (uint8_t)((a1 & 4) >> 2);
    return v1;
}

void sub_1422fec20(struct s_1422fec20_0 *a1, struct s_1422fd630_0 *a2)
{
    struct s_1422fec20_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_1422fec20_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        if (*(uint64_u *)(v1->f0x8_64 + ((uint64_t)v3 << 3)) == (uint64_t)a2) {
            v1->f0x4_32 = v3;
            sub_1405730a0(a2);
            sub_1422fec80(a1, a2);
            v4 = v1->f0x4_32;
            if (v4 != 0) {
                sub_1457512a0(((void *)(*(uint64_u *)(v1->f0x8_64 + ((uint64_t)(v4 - 1) << 3))))); return;
            }
        }
    }
    return;
}

void sub_1422fec80(void *a1, struct s_1422fd630_0 *a2)
{
    sub_1422fd630(a2);
    VCALL(a1, 26)(a1, a2); return;
}

int8_t class_1461a98c0::vf0(void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    sub_14131dd30(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v1;
        v2 = sub_1422fe3b0(__noarg, &local_20);
    }
    return v2;
}

void *class_1461a98c0__vf1(uint64_t a1, void *a2)
{
    sub_14131dd30(a2);
    return a2;
}

void class_1461a98c0::vf8(struct class_1461a98c0 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_1461a98c0_vtbl *)((void *)&g_1466878a0));
        a2->f0x8_32 = this->f0x8_32;
        a2->vt = ((struct class_1461a98c0_vtbl *)((void *)&g_1461a98c0));
        a2->f0x10_16 = this->f0x10_16;
        a2->f0x12_8 = this->f0x12_8;
    }
    return;
}

void class_1461af110::vf0(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1422fddd0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        sub_1422fe3b0(__noarg, &local_20);
    }
    return;
}

void *class_1461af110__vf1(uint64_t a1, void *a2)
{
    sub_1422fddd0(a2);
    return a2;
}

void class_1461af110::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1461af110;
    }
    return;
}

void sub_1422fedc0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859c70;
    return;
}

struct class_1461a9480 *class_1461a9480::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461a9480__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ff190)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9390__vf1(((uint64_t)((struct class_1461a9390 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a9480__vf2(uint64_t a1, void *a2)
{
    sub_1422ff190(a2);
    return a2;
}

void *sub_1422fee60(uint64_t a1, void *a2)
{
    class_1461a9390__vf2(((uint64_t)((struct class_1461a9390 *)__noarg)), a2);
    return a2;
}

int32_t class_1461a9480::vf8()
{
    struct s_1422fee80_32 *v1;
    uint32_t v2;
    void *v3;

    this->f0x60_32 = 0;
    v1 = (struct s_1422fee80_32 *)this->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x108_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    this->f0x64_32 = v2;
    if ((uint8_t)sub_144da4370(this->f0x1c_32) != 0) {
        sub_145bb4e30(this, 0);
    }
    return sub_1422ff0f0(this);
}

int8_t class_1461a9480::vf10()
{
    struct s_1422feed0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1422feed0_32 *)this->f0x50_64;
    if (v1 == NULL) {
        v2 = sub_14402eea0(((struct s_14088b410_0 *)(this->f0x58_64)));
        return (uint8_t)v2 ^ 1;
    }
    if ((uint8_t)sub_14045e5d0(v1) == 0) {
        v2 = sub_14402eea0(((struct s_14088b410_0 *)(this->f0x58_64)));
        return (uint8_t)v2 ^ 1;
    }
    if (this->f0x6c_8 == 0) {
        if (sub_1420a8d90(v1) != 0) {
            if ((uint8_t)sub_14045e630(v1->f0xfc_32, ((void *)(v1->f0x100_64))) == 0) {
                v2 = sub_14402eea0(((struct s_14088b410_0 *)(this->f0x58_64)));
                return (uint8_t)v2 ^ 1;
            }
        }
    }
    return 0;
}

void class_1461a9480::vf11()
{
    struct s_1422fef30_32 *v1;

    if (this->f0x6c_8 != 1) {
        return;
    }
    v1 = (struct s_1422fef30_32 *)this->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14045e630(v1->f0xfc_32, ((void *)(v1->f0x100_64))) != 0) {
            return;
        }
        sub_1422ff0f0(this);
    }
    this->f0x6c_8 = 0;
    return;
}

void class_1461a9480::vf12()
{
    uint64_t v1;

    v1 = this->f0x50_64;
    sub_1422fd000(v1, ((struct s_14088b410_0 *)(this->f0x58_64))); return;
}

void class_1461a9480::vf14(uint64_t a2)
{
    struct s_1440431b0_0 *v1;

    v1 = (struct s_1440431b0_0 *)this->f0x58_64;
    if ((uint8_t)sub_145de07f0(v1) == 0) {
        return;
    }
    sub_144043330(v1, (a2 & 0xffffffffffffff00) | 1); return;
}

void class_1461a9480::vf16()
{
    struct s_1440431b0_0 *v1;

    v1 = (struct s_1440431b0_0 *)this->f0x58_64;
    if ((uint8_t)sub_145de07f0(v1) == 0) {
        return;
    }
    sub_144043330(v1, 0); return;
}

void class_1461a9480::sub_1422fefe0()
{
    sub_1422fd000(this->f0x50_64, ((struct s_14088b410_0 *)(this->f0x58_64)));
    sub_1422ff060(this); return;
}

void class_1461a9480::vf22(struct s_140064f50_2 *a2)
{
    uint32_t local_14;

    this->vt->vf30(this, &local_14);
    sub_142213c20(a2, ((void *)(", State Machine = 0x%08x")), local_14);
    return;
}

struct class_14659e650 *class_1461a9480__vf29(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146859cb8));
}

void sub_1422ff060(struct class_1461a9480 *a1)
{
    a1->f0x50_64 = 0;
    sub_141f6aeb0(((struct class_1461ade80 *)(((char *)((void *)a1)) + 40))); return;
}

int32_t sub_1422ff080(struct s_1440430f0_0 *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_1440430f0(a1, a2);
    }
    return 0;
}

void sub_1422ff090(struct class_1461a9480 *a1, uint8_t a2)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t local_30;
    uint8_t local_2c[18];

    *(uint128_u *)local_2c = 0;
    *(uint16_u *)&local_2c[16] = 0;
    local_30 = a1->f0x18_32;
    a1->vt->vf2(a1, local_2c);
    *(uint8_t *)&local_2c[16] = a2;
    v1 = sub_144da4370(a1->f0x1c_32);
    v2 = *(ptr_u *)&g_149e24da0;
    *(uint8_t *)&local_2c[17] = v1;
    v3 = a2 ^ 1;
    ((fn_t)*(uint64_u *)(*(uint64_u *)v2 + (v3 << 3) + 8))(v2, &local_30, v3);
    return;
}

int32_t sub_1422ff0f0(struct class_1461a9480 *a1)
{
    struct s_1422ff0f0_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_1422ff0f0_32 *)a1->f0x50_64;
    if ((uint8_t)sub_14031f840(v1) == 0) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_14045e630(v1->f0xfc_32, ((void *)(v1->f0x100_64))) != 0) {
            a1->f0x6c_8 = 1;
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
        sub_14402dec0(v1, 0);
        v3 = (struct s_1422ff0f0_32 *)a1->f0x50_64;
        v2 = (uint32_t)sub_14045e630(v3->f0xfc_32, ((void *)(v3->f0x100_64)));
    }
    v4 = sub_14031f820(((struct class_1461ade80 *)(a1->f0x10_64)));
    if ((uint8_t)v2 != 0 || (uint8_t)v4 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
    }
    v2 = (uint32_t)sub_14402eea0(((struct s_14088b410_0 *)(a1->f0x58_64)));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

int32_t sub_1422ff180(struct s_144042cd0_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a1 != NULL) {
        return sub_144042cd0(a1, a2, a3);
    }
    return 0;
}

void sub_1422ff190(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859cc8;
    return;
}

struct class_1461a9af0 *class_1461a9af0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 112;
    local_5c = a2;
    local_48 = (uint64_t)v1;
    sub_144036260(((struct s_140005030_32 *)(v1)));
    v2 = ((char *)((void *)this)) + 120;
    local_50 = (uint64_t)v2;
    sub_144036260(((struct s_140005030_32 *)(v2)));
    v3 = ((char *)((void *)this)) + 128;
    local_58 = (uint64_t)v3;
    sub_144036260(((struct s_140005030_32 *)(v3)));
    v4 = ((char *)((void *)this)) + 136;
    sub_144036260(((struct s_140005030_32 *)(v4)));
    v5 = ((char *)((void *)this)) + 144;
    sub_144036260(((struct s_140005030_32 *)(v5)));
    v6 = ((char *)((void *)this)) + 152;
    sub_144036260(((struct s_140005030_32 *)(v6)));
    v7 = ((char *)((void *)this)) + 160;
    sub_144036260(((struct s_140005030_32 *)(v7)));
    v8 = ((char *)((void *)this)) + 168;
    sub_144036260(((struct s_140005030_32 *)(v8)));
    v9 = ((char *)((void *)this)) + 176;
    sub_144036260(((struct s_140005030_32 *)(v9)));
    v10 = ((char *)((void *)this)) + 184;
    sub_144036260(((struct s_140005030_32 *)(v10)));
    sub_144036260(((struct s_140005030_32 *)(v10)));
    sub_144036260(((struct s_140005030_32 *)(v9)));
    sub_144036260(((struct s_140005030_32 *)(v8)));
    sub_144036260(((struct s_140005030_32 *)(v7)));
    sub_144036260(((struct s_140005030_32 *)(v6)));
    sub_144036260(((struct s_140005030_32 *)(v5)));
    sub_144036260(((struct s_140005030_32 *)(v4)));
    sub_144036260(((struct s_140005030_32 *)(v3)));
    sub_144036260(((struct s_140005030_32 *)(v2)));
    sub_144036260(((struct s_140005030_32 *)(v1)));
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461a9af0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422ff8e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9480__vf1(((uint64_t)((struct class_1461a9480 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a9af0__vf2(uint64_t a1, void *a2)
{
    sub_1422ff8e0(a2);
    return a2;
}

void *sub_1422ff340(uint64_t a1, void *a2)
{
    class_1461a9480__vf2(((uint64_t)((struct class_1461a9480 *)__noarg)), a2);
    return a2;
}

int32_t class_1461a9af0::vf8()
{
    if (this->f0xc0_8 != 1) {
        return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf8();
    }
    if (this->f0xb0_32 != 0 && this->f0xb4_32 != 0) {
        sub_1422ff690(((struct s_140005030_32 *)(((char *)((void *)this)) + 176)));
    }
    this->f0xc0_8 = 0;
    return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf8();
}

void class_1461a9af0::vf12()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    if (this->f0xb8_32 == 0 || this->f0xbc_32 == 0) {
        return;
    }
    sub_1422ff690(((struct s_140005030_32 *)(((char *)((void *)this)) + 184))); return;
}

void class_1461a9af0::vf14(uint32_t a2)
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf14(a2);
    if (this->f0x90_32 == 0 || this->f0x94_32 == 0) {
        return;
    }
    sub_1422ff690(((struct s_140005030_32 *)(((char *)((void *)this)) + 144))); return;
}

void class_1461a9af0::vf16()
{
    if (this->f0x98_32 != 0 && this->f0x9c_32 != 0) {
        sub_1422ff690(((struct s_140005030_32 *)(((char *)((void *)this)) + 152)));
    }
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf16(); return;
}

void class_1461a9af0::vf23()
{
    if (this->f0xa0_32 == 0 || this->f0xa4_32 == 0) {
        return;
    }
    sub_1422ff690(((struct s_140005030_32 *)(((char *)((void *)this)) + 160))); return;
}

void class_1461a9af0::vf24()
{
    if (this->f0xa8_32 == 0 || this->f0xac_32 == 0) {
        return;
    }
    sub_1422ff690(((struct s_140005030_32 *)(((char *)((void *)this)) + 168))); return;
}

void class_1461a9af0::vf26(struct s_140014c20_0 *a2)
{
    if (this->f0x80_32 == 0 || this->f0x84_32 == 0) {
        return;
    }
    sub_1422ff4d0(((struct s_140005030_32 *)(((char *)((void *)this)) + 128)), a2->f0x8_32); return;
}

void sub_1422ff4d0(struct s_1422ff4d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1422ff4d0_32 *v2;
    uint64_t v3, v5, v6, v7, v8;
    void *v4;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint8_t local_98[97];
    uint8_t local_30[24];

    sub_1454bfed0(&local_c4, a1->f0x4_32);
    v1 = local_c4;
    if (v1 == 0) {
        sub_144036260(a1);
        return;
    }
    v2 = (struct s_1422ff4d0_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        sub_144036260(a1);
        return;
    }
    if (v2->f0x344_8 == 7) {
        sub_144036260(a1);
        return;
    }
    v3 = ((uint64_t)(((char *)(sub_144f61f30(local_c4))) + 836));
    if (*(uint8_t *)v3 == 4 || *(uint8_t *)v3 == 5 || *(uint8_t *)v3 == 6) {
        sub_144036260(a1);
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_b8)), 2);
    v4 = (void *)sub_144f61f30(local_c4);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v4, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
    v5 = sub_145de0a70(a1->f0x0_32);
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce178;
        local_c0 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_c0 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_c0 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v5 = local_c0;
            }
        }
        *(uint64_u *)local_a8 = v5;
        *(uint32_u *)&local_a8[8] = a2;
        *(ptr_u *)local_30 = local_a8;
        *(uint32_u *)&local_a8[12] = 0;
        *(uint64_u *)&local_30[16] = 0x100000002;
        *(ptr_u *)&local_30[8] = local_b0;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_30)));
        if (*(uint8_t *)&local_98[96] == 1) {
            sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
        }
        sub_140644920(((struct s_140005030_32 *)(local_b8)));
        return;
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
    }
    sub_140644920(((struct s_140005030_32 *)(local_b8)));
    sub_144036260(a1);
    return;
}

void sub_1422ff690(struct s_1422ff690_0 *a1)
{
    uint32_t v1;
    struct s_1422ff690_32 *v2;
    uint64_t v3, v5, v6, v7, v8;
    void *v4;
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[97];
    uint8_t local_28[24];

    sub_1454bfed0(&local_bc, a1->f0x4_32);
    v1 = local_bc;
    if (v1 == 0) {
        sub_144036260(a1);
        return;
    }
    v2 = (struct s_1422ff690_32 *)sub_144f61f30(v1);
    if (v2 == NULL) {
        sub_144036260(a1);
        return;
    }
    if (v2->f0x344_8 == 7) {
        sub_144036260(a1);
        return;
    }
    v3 = ((uint64_t)(((char *)(sub_144f61f30(local_bc))) + 836));
    if (*(uint8_t *)v3 == 4 || *(uint8_t *)v3 == 5 || *(uint8_t *)v3 == 6) {
        sub_144036260(a1);
        return;
    }
    sub_140644b10(((struct s_140005030_32 *)(local_b0)), 2);
    v4 = (void *)sub_144f61f30(local_bc);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint16_u *)&local_98[32] = 0;
    *(v256_u *)&local_98[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_98[96] = 1;
    sub_140066080(v4, 0, ((struct s_140066080_2 *)(local_98)), 1, 0);
    v5 = sub_145de0a70(a1->f0x0_32);
    if (v5 != 0) {
        v6 = *(uint64_u *)&g_14abce178;
        local_b8 = v5;
        if (((v6 + 0x1fffff >= v5) & (v6 <= v5)) == 1) {
            v7 = *(uint64_u *)&g_14abce1e8;
            v8 = (uint64_t)&local_b8 - v7;
            if (((v8 > 0xffffff) | ((uint64_t)&local_b8 < v7)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
                v5 = local_b8;
            }
        }
        *(ptr_u *)local_28 = &local_a0;
        local_a0 = v5;
        *(uint64_u *)&local_28[16] = 0x100000001;
        *(ptr_u *)&local_28[8] = local_a8;
        sub_140b7b6b0(((struct s_1400634d0_0 *)(local_28)));
        if (*(uint8_t *)&local_98[96] == 1) {
            sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
        }
        sub_140644920(((struct s_140005030_32 *)(local_b0)));
        return;
    }
    if (*(uint8_t *)&local_98[96] == 1) {
        sub_140065fd0(((struct s_140065fd0_0 *)(local_98)), ((void *)(__noarg)));
    }
    sub_140644920(((struct s_140005030_32 *)(local_b0)));
    sub_144036260(a1);
    return;
}

void sub_1422ff840(struct class_1461a9af0 *a1, uint32_t a2)
{
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + ((uint64_t)a2 << 3) + 112))); return;
}

void sub_1422ff850(struct class_1461a9af0 *a1)
{
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 112)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 120)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 128)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 136)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 144)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 152)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 160)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 168)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 176)));
    sub_144036260(((struct s_140005030_32 *)(((char *)((void *)a1)) + 184))); return;
}

void sub_1422ff8e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146859e58;
    return;
}
