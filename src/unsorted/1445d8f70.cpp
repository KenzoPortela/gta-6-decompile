#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445d8f70.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140225110.h"
#include "unsorted/14031f560.h"
#include "unsorted/1404332f0.h"
#include "unsorted/141534680.h"
#include "unsorted/141534720.h"
#include "unsorted/141534790.h"
#include "unsorted/142219540.h"
#include "unsorted/144e73670.h"
#include "unsorted/145159970.h"
#include "unsorted/1455db8cc.h"

void sub_1445d8f70(struct s_1445d92d0_0 *a1, struct s_1445d92d0_1 *a2)
{
    sub_1445d92d0(a1, a2); return;
}

void sub_1445d8f80(struct s_1445d8f80_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        VCALL(v3, 12)(v3, v2);
    }
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, a1); return;
}

struct class_14663bcf0 *class_14663bcf0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

uint64_t class_14663bcf0__vf2(void)
{
    sub_1445d9020();
    return (uint64_t)&g_146d32df0;
}

void sub_1445d9020(void)
{
    if (*(int32_u *)&g_149e306d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149e306d0);
        if (*(uint32_u *)&g_149e306d0 == -1) {
            sub_1455db934(&g_149e306d0); return;
        }
    }
    return;
}

void sub_1445d9070(void *a1, uint32_t a2)
{
    ((struct class_14663bd90 *)((struct class_14663bd90 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

int8_t sub_1445d9080(struct s_1445d9080_0 *a1)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1445d9110(((struct s_140007210_32 *)(a1->f0x8_64))) ^ 1;
    return v1;
}

void sub_1445d90a0(struct s_1445d90a0_0 *a1)
{
    sub_1445d90d0(((struct s_14031f560_33 *)(a1->f0x8_64))); return;
}

int8_t sub_1445d90b0(void *a1)
{
    sub_1404333e0(((struct class_14663bd90 *)(((char *)(a1)) - 24)));
    return 1;
}

void sub_1445d90d0(struct s_1445d90e0_0 *a1)
{
    sub_1445d90e0(a1); return;
}

int32_t sub_1445d90e0(struct s_1445d90e0_0 *a1)
{
    uint64_t v1;

    v1 = sub_142219540(((void *)(a1->f0x0_64)));
    if ((uint8_t)v1 != 0) {
        a1->f0x8_64 = sub_144e73670();
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v1 = (uint32_t)v1;
    }
    return v1;
}

int8_t sub_1445d9110(struct s_1445d9120_0 *a1)
{
    return sub_1445d9120(a1);
}

int8_t sub_1445d9120(struct s_1445d9120_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1445d9150(a1->f0x8_64) == 0) {
        v1 = 0;
    } else {
        v2 = sub_144e73670();
        v1 = v2 != a1->f0x8_64;
    }
    return v1;
}

int8_t sub_1445d9150(uint64_t a1)
{
    return a1 == -1;
}

struct class_14663bd90 *class_14663bd90::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

int8_t class_14663bd90::vf1()
{
    return sub_1445d9150(*(uint64_u *)(this->f0x20_64 + 8));
}

uint64_t class_14663bd90::vf2()
{
    return sub_1445d91b0(((struct s_140007210_32 *)(this->f0x20_64)), this);
}

uint64_t sub_1445d91b0(struct s_1445d91b0_0 *a1, struct class_14663bd90 *a2)
{
    uint64_t v1;

    v1 = a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 24;
    if ((uint8_t)sub_1445d9150(a1->f0x8_64) != 0) {
        v1 = (uint8_t)sub_1445d9120(a1) == 0 ? (uint64_t)a1 + 24 : v1;
    }
    return v1;
}

void sub_1445d91f0(struct s_1445d91f0_0 *a1)
{
    void *v1, *v5, *v6, *v9, *v10, *v11;
    uint64_t v2, v4, v7, v8;
    struct s_1445d91f0_32 *v3, *v12;
    uint32_t local_24;

    v1 = ((char *)((void *)a1)) + 32;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x10_64;
    if (v2 == 0) {
        sub_14515ada0(((struct s_140004b40_0 *)(v1)));
        return;
    }
    if (v2 != 1) {
        v3 = (struct s_1445d91f0_32 *)a1->f0x8_64;
        v4 = (v2 >> 2) + v2;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = *(ptr_u *)&g_14abcc310;
            local_24 = 2;
            v5 = (void *)VCALL(v6, 10)(v6, ((v4 << 4) + 240) & 0xffffffffffffff00, &local_24);
        }
        v7 = 0;
        v8 = v2;
        do {
            v9 = ((char *)(v5)) + v7;
            if (v9 != NULL) {
                *(uint128_u *)v9 = *(uint128_u *)(((char *)((void *)v3)) + v7);
            }
            v7 = v7 + 16;
            v8 = v8 - 1;
        } while (v8 != 0);
        v10 = ((char *)(v5)) + 8;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v10)) - 8))(*(uint64_u *)v10);
            v10 = ((char *)(v10)) + 16;
            v2 = v2 - 1;
        } while (v2 != 0);
        v11 = *(ptr_u *)&g_14abcc310;
        VCALL(v11, 12)(v11, v5);
    } else {
        v12 = (struct s_1445d91f0_32 *)a1->f0x8_64;
        ((fn_t)v12->f0x0_64)(v12->f0x8_64);
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_1445d92d0(struct s_1445d92d0_0 *a1, struct s_1445d92d0_1 *a2)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)(a2->f0x20_64 + 16);
    if (v1 == 0) {
        return;
    }
    a1->f0x8_32 = a1->f0x8_32 + 1;
    v2 = v1;
    do {
        sub_1404333e0(a2);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_140225110(((void *)(a1->f0x0_64)), 0xffffffff);
    a1->f0x8_32 = a1->f0x8_32 - 1;
    v3 = v1;
    do {
        sub_1404333d0(((struct s_1401851d0_1 *)(a2->f0x20_64)));
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
