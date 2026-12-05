#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e9df0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001a900.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14031f560.h"
#include "unsorted/140787a70.h"
#include "unsorted/1414e71b0.h"
#include "unsorted/1414f55e0.h"
#include "unsorted/141cbfa10.h"
#include "unsorted/14225b870.h"
#include "unsorted/1422f3600.h"
#include "unsorted/1423895a0.h"
#include "unsorted/1427e94f0.h"
#include "unsorted/1427e95c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8620.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457cd550.h"
#include "unsorted/145986130.h"

void sub_1427e9df0(void)
{
    struct class_1462ecc30 *v1;

    v1 = (struct class_1462ecc30 *)sub_144d9c160(232);
    if (v1 != NULL) {
        ((struct class_1462ecc30 *)(v1))->ctor();
    }
    return;
}

void sub_1427e9e20(uint64_t a1, struct class_1462ecc30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462ecc30 *)(a2))->ctor(); return;
}

void sub_1427e9e30(uint64_t a1, struct s_1427e9e40_0 *a2)
{
    sub_1427e9e40(a2); return;
}

void sub_1427e9e40(struct s_1427e9e40_0 *a1)
{
    struct s_1427e9e40_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct s_1427e9e40_33 *v4;
    uint128_t local_38;

    v1 = (struct s_1427e9e40_32 *)a1->f0xd8_64;
    sub_1414f55e0(&local_38);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct s_1427e9e40_33 *)a1->f0xe0_64;
            local_38 = *(uint128_u *)&a1->f0xd8_64;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    sub_1427e9ef0(((struct s_1427e9ef0_0 *)(((char *)((void *)a1)) + 80)));
    ((struct class_1462ece30 *)((struct class_1462ece30 *)a1))->dtor();
    return;
}

void sub_1427e9ef0(struct s_1427e9ef0_0 *a1)
{
    struct s_1427e9ef0_32 *v1;
    uint64_t v2;
    struct s_1457cdc30_0 *v3;
    struct class_146625660 *v4, *v5;
    uint32_t v6, v7;
    uint128_t local_38;

    v1 = (struct s_1427e9ef0_32 *)a1->f0x88_64;
    sub_1414f55e0(&local_38);
    v2 = (uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, &local_38)   != 0 ? (uint64_t)v1 - 8 : 0;
    if (*(uint64_u *)(v2 + 1208) != 0 && *(uint64_u *)(v2 + 1216) != 0) {
        v3 = ((struct s_140787a70_0 *)(*(ptr_u *)&g_149e24da8));
        if (v3 != NULL) {
            v4 = (struct class_146625660 *)a1->f0x90_64;
            local_38 = *(uint128_u *)&a1->f0x88_64;
            if (v4 != NULL) {
                v4->f0x8_32 = v4->f0x8_32 + 1;
            }
            sub_1422f3700(v3, ((struct s_1422f3700_1 *)(&local_38)));
        }
    }
    v5 = (struct class_146625660 *)a1->f0x90_64;
    if (v5 != NULL) {
        v6 = v5->f0x8_32;
        v5->f0x8_32 = v6 - 1;
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = v5->f0xc_32;
            v5->f0xc_32 = v7 - 1;
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    return;
}

struct class_1462ecc30 *class_1462ecc30::ctor()
{
    struct class_1461ab350 *v1;
    struct class_146625660 *v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    ((struct class_1462ece30 *)((struct class_1462ece30 *)this))->ctor();
    this->vt = ((struct class_1462ecc30_vtbl *)((void *)&g_1462ecc30));
    this->f0x50_64 = (uint64_t)&g_1462f4040;
    sub_14238a770(((struct s_14238a770_0 *)(((char *)((void *)this)) + 88)));
    v1 = (struct class_1461ab350 *)sub_144f97130(1232);
    if (v1 == NULL) {
        this->f0xd8_64 = 0;
    } else {
        local_1c = 0x8389aaa5;
        ((struct class_1461ab350 *)(v1))->ctor(&local_1c);
        this->f0xd8_64 = (uint64_t)&v1->f0x8_64;
        v2 = (struct class_146625660 *)sub_144f97130(24);
        if (v2 != NULL) {
            v2->f0x8_64 = 0x100000001;
            v2->vt = ((struct class_146625660_vtbl *)((void *)&g_146625660));
            v2->f0x10_64 = (uint64_t)&v1->f0x8_64;
            this->f0xe0_64 = (uint64_t)v2;
            v2->f0x8_32 = v2->f0x8_32 + 1;
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 != 1) {
                return this;
            }
            VCALL(&v1->f0x8_64, 0)(((char *)((void *)v1)) + 8, 1);
            v2->f0x10_64 = 0;
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 != 1) {
                return this;
            }
            v2->vt->vf2(v2);
            return this;
        }
    }
    this->f0xe0_64 = 0;
    return this;
}

struct s_1427e9ef0_0 *sub_1427ea0a0(struct s_1427e9ef0_0 *a1, uint32_t a2)
{
    sub_1427e9ef0(a1);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

uint64_t sub_1427ea0d0(struct s_1427ea0d0_0 *a1)
{
    struct s_1427ea0d0_32 *v1;
    uint64_t v2, v3, v4, v5;
    bool v6;
    uint8_t local_1c[4];

    v1 = (struct s_1427ea0d0_32 *)a1->f0x88_64;
    sub_1414f55e0(local_1c);
    v2 = VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c);
    if ((uint8_t)v2 != 0) {
        v3 = v1->f0x8_64;
        v2 = sub_144de8620();
        if (v2 != v3) {
            VCALL(v1, 7)(v1);
            v4 = sub_144de8620();
            v5 = v1->f0x8_64;
            v6 = v5 == -1;
            v1->f0x8_64 = v6 ? v4 : v5;
            v2 = v6 ? 0xffffffffffffffff : v5;
        }
        v1->f0x10_32 = v1->f0x10_32 + 1;
    }
    return v2;
}

void sub_1427ea140(struct s_1427ea140_0 *a1)
{
    struct s_1427ea140_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_1c[4];

    v1 = (struct s_1427ea140_32 *)a1->f0x88_64;
    sub_1414f55e0(local_1c);
    if ((uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c)   != 0) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            v3 = sub_144de8620();
            v4 = v1->f0x8_64;
            v1->f0x8_64 = v3 == v4 ? 0xffffffffffffffff : v4;
            VCALL(v1, 8)(v1);
        }
    }
    return;
}

int8_t sub_1427ea1a0(struct s_1427ea1a0_0 *a1)
{
    struct s_1427ea1a0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427ea1a0_32 *)a1->f0x88_64;
    sub_1414f55e0(local_1c);
    if ((uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x8_64;
        v2 = v3 != -1;
    }
    return v2;
}

int8_t sub_1427ea1f0(struct s_1427ea1f0_0 *a1)
{
    struct s_1427ea1f0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_1c[4];

    v1 = (struct s_1427ea1f0_32 *)a1->f0x88_64;
    sub_1414f55e0(local_1c);
    if ((uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0;
    } else {
        v3 = sub_144de8620();
        v2 = v3 == v1->f0x8_64;
    }
    return v2;
}

uint64_t sub_1427ea240(struct s_1427ea240_0 *a1)
{
    struct s_1427ea240_32 *v1;
    uint64_t v2;
    uint8_t local_1c[4];

    v1 = (struct s_1427ea240_32 *)a1->f0x88_64;
    sub_1414f55e0(local_1c);
    if ((uint8_t)VCALL(&v1->f0x18_64, 2)(((char *)((void *)v1)) + 24, local_1c)   == 0) {
        v2 = 0xffffffffffffffff;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

struct class_1462ecc30 *class_1462ecc30::deleting_dtor(uint32_t a2)
{
    sub_1427e9e40(this);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
