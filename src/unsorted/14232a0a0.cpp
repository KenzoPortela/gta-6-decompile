#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14232a0a0.h"
#include "unsorted/14038b000.h"
#include "unsorted/140a78d40.h"
#include "unsorted/140c3f380.h"
#include "unsorted/140f2c1d0.h"
#include "unsorted/14100aec0.h"
#include "unsorted/141033690.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/1412b7c80.h"
#include "unsorted/1414c0120.h"
#include "unsorted/141502b90.h"
#include "unsorted/141502e00.h"
#include "unsorted/14179d480.h"
#include "unsorted/1423228d0.h"
#include "unsorted/1423287d0.h"
#include "unsorted/14375adf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dac8f0.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1453e9ea0.h"
#include "unsorted/1454f9210.h"
#include "unsorted/14587b740.h"

void sub_14232a0a0(void)
{
    struct class_1461ba3e0 *v1;

    v1 = (struct class_1461ba3e0 *)sub_144d9c160(728);
    if (v1 != NULL) {
        ((struct class_1461ba3e0 *)(v1))->ctor();
    }
    return;
}

void sub_14232a0d0(uint64_t a1, struct class_1461ba3e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461ba3e0 *)(a2))->ctor(); return;
}

uint64_t sub_14232a0e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a934 : 0;
}

uint64_t sub_14232a100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a930 : 0;
}

uint64_t sub_14232a120(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a92c : 0;
}

uint64_t sub_14232a140(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a928 : 0;
}

struct class_1461ba3e0 *class_1461ba3e0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x58_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461ba3e0_vtbl *)((void *)&g_1461ba3e0));
    this->f0x8_64 = (uint64_t)&g_1461ba4c0;
    this->f0x10_64 = (uint64_t)&g_1461ba4d0;
    this->f0x18_64 = (uint64_t)&g_1461ba4e0;
    this->f0x20_64 = (uint64_t)&g_1461ba4f0;
    this->f0x28_64 = (uint64_t)&g_1461ba500;
    this->f0x70_64 = (uint64_t)&g_1461ba510;
    sub_1423287d0(((struct s_1423287d0_0 *)(((char *)((void *)this)) + 120)));
    this->f0x290_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 624) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 664) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 672) = 0xffffffff00000000;
    this->f0x2b0_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2a8_64 = (uint64_t)&g_146317120;
    this->f0x2d0_16 = 256;
    *(uint128_u *)(((char *)((void *)this)) + 704) = 0;
    return this;
}

void sub_14232a250(void *a1, uint32_t a2)
{
    ((struct class_1461ba3e0 *)((struct class_1461ba3e0 *)((uint64_t)a1 - 112)))->deleting_dtor(a2); return;
}

void sub_14232a260(struct s_14232a260_0 *a1, void *a2)
{
    uint64_t v1, v7, v10, v11;
    void *v2;
    bool v3;
    uint32_t v4, v5, v6, v9;
    struct s_1411e2830_0 *v8;
    uint8_t local_118[40];
    uint8_t local_f0[16];
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[144];

    sub_1412b7c80(local_e0, 0xfd28d614);
    if ((uint8_t)sub_1453e9ea0(*(uint32_u *)local_e0, *(uint32_u *)&local_e0[4]) == 0) {
        return;
    }
    v1 = *(uint64_u *)local_e0;
    if ((uint8_t)sub_140c3f770(v1) == 0) {
        return;
    }
    *(uint64_u *)local_c8 = 9;
    v2 = (void *)a1->f0x208_64;
    v3 = v2 == NULL;
    if (!v3) {
        sub_14375df10(&local_d0, v2);
        sub_14375df60(((struct s_140c3f7d0_33 *)(local_f0)), ((void *)(local_d0)));
        v4 = *(uint32_u *)&local_c8[4];
        *(uint32_u *)&local_c8[4] = v4 + 1;
        sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v4 << 4) + 88)), ((struct s_1414c0120_0 *)(local_f0)));
        sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
    }
    sub_1414c0120(((struct s_1414c0120_0 *)(local_f0)), a1->f0x220_32 + 1);
    v5 = *(uint32_u *)&local_c8[4];
    *(uint32_u *)&local_c8[4] = v5 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v5 << 4) + 88)), ((struct s_1414c0120_0 *)(local_f0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
    sub_1414c0120(((struct s_1414c0120_0 *)(local_f0)), a1->f0x218_32);
    v6 = *(uint32_u *)&local_c8[4];
    *(uint32_u *)&local_c8[4] = v6 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_118 + ((uint64_t)v6 << 4) + 88)), ((struct s_1414c0120_0 *)(local_f0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_f0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_f0))->ctor_5(v1, v3 ? (uint32_t)0xf59db47e : 0x627e76af, ((uint64_t)(local_c8)));
    v7 = sub_14100b8b0(((void *)(*(uint64_u *)&local_f0[8])), ((void *)(__noarg)));
    local_d8 = v7;
    if (v7 == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144dac8f0(a2, &local_d8, 1024);
        sub_1454f9210(a2);
    }
    *(ptr_u *)local_f0 = (void *)&g_1467165d0;
    v8 = ((struct class_146501920 *)(*(ptr_u *)&local_f0[8]));
    if (v8 != NULL) {
        sub_1411e2830(v8);
    }
    v9 = *(uint32_u *)&local_c8[4];
    if (v9 != 0) {
        v10 = (uint64_t)local_c0;
        v11 = (uint64_t)v9 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v10)));
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    return;
}

struct class_1461ba3e0 *class_1461ba3e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461ba3e0::dtor()
{
    void *v1, *v2, *v5, *v6, *v7;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_28;

    this->vt = ((struct class_1461ba3e0_vtbl *)((void *)&g_1461ba3e0));
    this->f0x8_64 = (uint64_t)&g_1461ba4c0;
    this->f0x10_64 = (uint64_t)&g_1461ba4d0;
    this->f0x18_64 = (uint64_t)&g_1461ba4e0;
    this->f0x20_64 = (uint64_t)&g_1461ba4f0;
    this->f0x28_64 = (uint64_t)&g_1461ba500;
    this->f0x70_64 = (uint64_t)&g_1461ba510;
    v1 = (void *)this->f0x270_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1, &g_1461ba500);
    }
    v2 = (void *)this->f0x2c8_64;
    v3 = this->f0x2c4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((char *)(v5)) + 8;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                sub_14587b740(v7, *(uint16_u *)v5);
            }
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while ((uint64_t)v3 << 4 != v4);
        v2 = (void *)this->f0x2c8_64;
    }
    this->f0x2c4_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_28);
    this->f0x2c8_64 = 0;
    this->f0x2c0_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x2c8_64 = 0;
    this->f0x2a8_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x2b8_64)));
    sub_144fb0750(((void *)(this->f0x278_64)));
    this->vt = ((struct class_1461ba3e0_vtbl *)((void *)&g_1461bc210));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x68_64)));
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->dtor(); return;
}
