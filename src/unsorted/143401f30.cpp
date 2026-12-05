#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143401f30.h"
#include "unsorted/140001000.h"
#include "unsorted/140093420.h"
#include "unsorted/14010ab40.h"
#include "unsorted/14016d020.h"
#include "unsorted/1404b8350.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/14055fef0.h"
#include "unsorted/1407eca80.h"
#include "unsorted/140a173f0.h"
#include "unsorted/141035560.h"
#include "unsorted/1433f4e20.h"
#include "unsorted/144953cc0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e96700.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_143401f30(void)
{
    struct class_146401da0 *v1;

    if (sub_141035750(((struct s_141035750_0 *)(&g_14875f0c8))) == 0) {
        return 0;
    }
    v1 = (struct class_146401da0 *)sub_144e96700(((struct s_141035750_0 *)(&g_14875f0c8)));
    if (v1 == NULL) {
        v1 = (struct class_146401da0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 352, 16);
        if (v1 == NULL) {
            return 0;
        }
    }
    v1->vt = ((struct class_146401da0_vtbl *)((void *)&g_146695010));
    v1->f0x8_64 = 0x10000007f;
    sub_14055fef0(((struct s_14002aae0_0 *)(((char *)((void *)v1)) + 16)));
    v1->f0x20_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x54_32 = 4;
    v1->f0x58_64 = 0x3f40000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v1->f0x62_8 = 0;
    }
    *(uint128_u *)(((char *)((void *)v1)) + 113) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    v1->vt = ((struct class_146401da0_vtbl *)((void *)&g_146401da0));
    ((struct class_14667a930 *)((struct class_14667a930 *)((uint64_t)v1 + 144)))->ctor_2();
    sub_1407eca80(((char *)((void *)v1)) + 200);
    sub_1407eca80(((char *)((void *)v1)) + 208);
    *(uint128_u *)(((char *)((void *)v1)) + 216) = 0;
    v1->f0xe8_64 = 0;
    v1->f0xf0_64 = 0x20ffffffff;
    v1->f0xf8_32 = 0;
    v1->f0xfc_8 = 0;
    v1->f0x150_32 = 0xffffffff;
    v1->f0x154_64 = 0x3f800000;
    v1->f0x15c_32 = 0;
    return (uint64_t)v1;
}

void sub_1434020b0(void)
{
    void *v1;

    v1 = (void *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_144953cc0(v1);
    }
    return;
}

struct class_146401da0 *class_146401da0::deleting_dtor(uint32_t a2)
{
    struct s_1434020e0_32 *v1;
    uint32_t v2, v4;
    struct s_1434020e0_33 *v3;

    this->vt = ((struct class_146401da0_vtbl *)((void *)&g_146401da0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 216)));
    v1 = (struct s_1434020e0_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    v3 = (struct s_1434020e0_33 *)this->f0xc8_64;
    if (v3 != NULL) {
        v4 = v3->f0x10_32;
        v3->f0x10_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor();
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_14875f0c8)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_14875f0c8)), this);
        }
    }
    return this;
}
