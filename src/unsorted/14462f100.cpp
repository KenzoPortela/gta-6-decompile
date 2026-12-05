#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14462f100.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14036c0a0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1406b78b0.h"
#include "unsorted/1406b8420.h"
#include "unsorted/14085fee0.h"
#include "unsorted/140a03eb0.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/141113940.h"
#include "unsorted/1411fd380.h"
#include "unsorted/1411fd510.h"
#include "unsorted/141223540.h"
#include "unsorted/1412dd070.h"
#include "unsorted/14151ffc0.h"
#include "unsorted/14174ab10.h"
#include "unsorted/1417ddea0.h"
#include "unsorted/1418f1140.h"
#include "unsorted/141934090.h"
#include "unsorted/141986ec0.h"
#include "unsorted/141a11260.h"
#include "unsorted/141af5b20.h"
#include "unsorted/141b109c0.h"
#include "unsorted/141b10a10.h"
#include "unsorted/141c178b0.h"
#include "unsorted/141d1c110.h"
#include "unsorted/142106740.h"
#include "unsorted/142645a40.h"
#include "unsorted/142645c40.h"
#include "unsorted/142645fa0.h"
#include "unsorted/1426461c0.h"
#include "unsorted/142646430.h"
#include "unsorted/142646530.h"
#include "unsorted/1426466c0.h"
#include "unsorted/14461b510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1451f5410.h"
#include "unsorted/1452396a0.h"
#include "unsorted/1452398e0.h"
#include "unsorted/145239920.h"
#include "unsorted/1453f8e30.h"

void sub_14462f100(struct s_14462f100_0 *a1, struct s_14462f100_1 *a2, uint32_t a3, float a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1, v10;
    uint32_t v2, v3, v7, v8, v9, v12;
    uint64_t v4, v6;
    struct s_14462f100_33 *v5;
    struct s_14462f100_32 *v11;

    v1 = a5;
    v2 = a6;
    sub_145239920(((struct class_14665a240 *)(a1)), -1.0f);
    a1->f0x14_32 = v2;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v3 = a1->f0xd8_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x30_32;
            v8 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            v6 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
        }
    } else {
        v6 = 0;
    }
    if (v6 != (uint64_t)a2) {
        if (a2 == NULL) {
            v9 = 0x1ffff;
        } else {
            v10 = a2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
        }
        a1->f0xd8_32 = v9;
    }
    a1->f0xe4_32 = a3;
    a1->f0xe0_32 = as_u32(a4);
    a1->f0xe8_8 = v1;
    return;
}

void class_146659860::vf4()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14462f250_32 *v3;

    v1 = this->f0xd8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    this->f0xd8_32 = 0x1ffff;
                }
            }
        }
    }
    this->f0xe8_8 = 0;
    this->f0xe0_64 = 0;
    return;
}

void sub_14462f2d0(struct s_14462f2d0_0 *a1, struct s_14462f2d0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v7, v8, v11;
    uint64_t v3, v5;
    struct s_14462f2d0_33 *v4;
    uint8_t v9;
    struct s_14462f2d0_32 *v10;

    v1 = a5;
    sub_145239920(((struct class_14665a240 *)(a1)), -1.0f);
    a1->f0x14_32 = a4;
    a1->f0x18_32 = v1;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    v2 = a1->f0xd8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 == (uint64_t)a2) {
        a1->f0xe0_32 = a3;
        return;
    }
    if (a2 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = a2->f0x30_8;
        v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a1->f0xd8_32 = v8;
    a1->f0xe0_32 = a3;
    return;
}

void class_146659890::vf4()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14462f3e0_32 *v3;

    v1 = this->f0xd8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        this->f0xe0_32 = 0;
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        this->f0xe0_32 = 0;
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            this->f0xd8_32 = 0x1ffff;
        }
    }
    this->f0xe0_32 = 0;
    return;
}

void class_14665a270::vf3(void *a2)
{
    void *v1;
    uint128_t local_30;
    uint8_t local_20;

    v1 = *(ptr_u *)a2;
    local_30 = 0;
    local_20 = 0;
    VTCALL(v1, 25)(a2, ((char *)((void *)this)) + 200, 2, 0, 3);
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 204, 0, 0); return;
}

void class_14665a270::vf4()
{
    this->f0xc8_32 = 0;
    this->f0xcc_8 = 0;
    return;
}

void class_14665a360::sub_14462f4f0(struct s_1400016d0_33 *a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v7, v10;
    uint64_t v2, v4;
    struct s_14462f4f0_33 *v3;
    uint8_t v8;
    struct s_14462f4f0_32 *v9;

    sub_145239920(((struct class_14665a240 *)(this)), -1.0f);
    this->f0x14_32 = a3;
    this->f0x18_32 = 0xffffffff;
    this->f0x20_8 = this->f0x20_8 & 0xfe;
    v1 = this->f0xd8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = v3->f0x30_32;
            v6 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v4 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
        }
    } else {
        v4 = 0;
    }
    if (v4 == (uint64_t)a2) {
        return;
    }
    if (a2 == NULL) {
        v7 = 0x1ffff;
    } else {
        v8 = a2->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    this->f0xd8_32 = v7;
    return;
}

void class_14665a360::vf4()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14462f5f0_32 *v3;

    v1 = this->f0xd8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            this->f0xd8_32 = 0x1ffff;
            return;
        }
    }
    return;
}

void class_14665a300::vf4()
{
    this->f0xc8_8 = 0;
    return;
}

void class_14665a300::vf3(void *a2)
{
    void *v1;
    uint128_t local_20;
    uint8_t local_10;

    v1 = *(ptr_u *)a2;
    local_20 = 0;
    local_10 = 0;
    VTCALL(v1, 27)(a2, ((char *)((void *)this)) + 200, 8, 0, 255);
    return;
}

void class_14665a3c0::vf3(void *a2)
{
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 252, 0, 0);
    VCALL(a2, 37)(a2, ((char *)((void *)this)) + 248, 0, 0, 0);
    return;
}

uint128_t sub_14462f710(struct s_14462f710_0 *a1, uint8_t a2, uint8_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a5;
    sub_145239920(((struct class_14665a240 *)(a1)), -1.0f);
    a1->f0x14_32 = v1;
    a1->f0x18_32 = 0xffffffff;
    a1->f0x20_8 = a1->f0x20_8 & 0xfe;
    a1->f0xc8_8 = a2;
    a1->f0xc9_8 = a3;
    v2 = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v2;
    return v2;
}

uint128_t class_146659930::vf4()
{
    this->f0xc8_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    return 0;
}

void class_146659930::vf3(void *a2)
{
    void *v1;
    uint128_t local_20;

    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 200, 0, 0);
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 201, 0, 0);
    v1 = *(ptr_u *)a2;
    local_20 = 0;
    VTCALL(v1, 54)(a2, ((char *)((void *)this)) + 208, 32768.0f, 26, 0x3a83126f);
    return;
}

void class_14665a240::vf3(void *a2)
{
    void *v1, *v2;
    uint128_t local_70;
    uint8_t local_60;
    uint32_t local_4c;

    v1 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v1, 32)(a2, ((char *)((void *)this)) + 200, 100.0f, 11, 0x3dcccccd);
    v2 = *(ptr_u *)a2;
    local_60 = 1;
    local_70 = 0;
    VTCALL(v2, 32)(a2, ((char *)((void *)this)) + 204, 100.0f, 11, 0x3dcccccd);
    local_4c = this->f0xd0_32;
    VCALL(a2, 37)(a2, &local_4c, 0, 0, 0);
    this->f0xd0_32 = local_4c;
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 212, 0, 0);
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 213, 0, 0);
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 214, 0, 0);
    VCALL(a2, 15)(a2, ((char *)((void *)this)) + 215, 0, 0);
    return;
}

void sub_14462f940(struct s_14462f940_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xc8_32 = a2;
    a1->f0x20_8 = a1->f0x20_8 | 0x10;
    sub_1452398e0(a1, a3, 0xffffffff, -1.0f, 1);
    return;
}

void sub_14462f970(struct s_14462f970_0 *a1, uint32_t a2, struct class_1466594f0 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    a1->f0xc8_32 = a2;
    if (a3 != NULL) {
        sub_14462f9d0(((struct s_14036c0e0_0 *)(((char *)((void *)a1)) + 208)), a3);
    }
    sub_1452398e0(a1, a4, v1, -1.0f, 0);
    return;
}

void sub_14462f9d0(struct s_14462fa10_0 *a1, struct class_1466594f0 *a2)
{
    if ((uint32_t)a2->vt->vf2(a2)   == 0) {
        sub_14462fa10(a1, a2); return;
    }
    return;
}

struct s_14462fa10_0 *sub_14462fa10(struct s_14462fa10_0 *a1, struct class_1466594f0 *a2)
{
    if (a1->f0xc0_8 == 0) {
        sub_14461d940(a1, a2);
    } else {
        a1->f0xc0_8 = 0;
        ((struct class_1466594f0 *)((struct class_1466594f0 *)a1))->ctor(a2);
    }
    return a1;
}

struct class_1466594f0 *class_1466594f0::ctor_2()
{
    this->vt = ((struct class_1466594f0_vtbl *)((void *)&g_1466594f0));
    this->f0x10_8 = 0;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0xffffff;
    this->f0x30_8 = 0;
    this->f0x50_8 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xffffff;
    this->f0x70_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    this->f0xac_32 = 0;
    this->f0xb0_64 = 0x1ffff;
    this->sub_14462fad0();
    return this;
}

void class_1466594f0::sub_14462fad0()
{
    uint32_t v1, v4, v5, v6, v9, v10;
    uint64_t v2, v7;
    struct s_14462fad0_32 *v3;
    struct s_14462fad0_33 *v8;

    this->f0x10_8 = 0;
    this->f0x50_8 = 0;
    this->f0x30_8 = 0;
    this->f0x70_8 = 0;
    v1 = this->f0x98_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                this->f0x98_32 = 0x1ffff;
            }
        }
    }
    v6 = this->f0xb0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
    if (((v9 >> 17) & 0x3ff) == v6 >> 22 && (v10 = v8->f0x30_32, (v9 & v10) == v10) && v8->f0x0_64 != 0) {
        this->f0xb0_32 = 0x1ffff;
        return;
    }
    return;
}

uint128_t class_1466594f0::sub_14462fbc0(void *a2, uint64_t a3)
{
    uint128_t v1;
    uint64_t v2, v6, v8;
    struct s_14462fbc0_32 *v3;
    struct s_14462fbc0_33 *v4;
    uint32_t v5, v9, v10, v13;
    struct s_14462fbc0_35 *v7;
    uint8_t v11;
    struct s_14462fbc0_34 *v12;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    this->f0x10_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 32) = v1;
    if ((uint32_t)a3 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        return v1;
    }
    v3 = ((struct s_14462fbc0_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_14462fbc0_33 *)v3->f0x48_64;
    if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) != 0) {
        return v1;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return v1;
    }
    VCALL(v4, 34)(v4, &local_28, v3, a3);
    v1 = local_28;
    this->f0x30_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 56) = v1;
    v5 = this->f0x98_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 != (uint64_t)v4) {
        v11 = v4->f0x30_8;
        v12 = ((struct s_14174ab10_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        this->f0x98_32 = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
    }
    return v1;
}

uint128_t class_1466594f0::sub_14462fd40(void *a2, uint64_t a3)
{
    uint128_t v1;
    uint64_t v2, v6, v8;
    struct s_14462fd40_32 *v3;
    struct s_14462fd40_33 *v4;
    uint32_t v5, v9, v10, v13;
    struct s_14462fd40_35 *v7;
    uint8_t v11;
    struct s_14462fd40_34 *v12;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    this->f0x50_8 = 1;
    *(uint128_t *)(((char *)((void *)this)) + 96) = v1;
    if ((uint32_t)a3 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a3 >> 16)) {
        return v1;
    }
    v3 = ((struct s_14462fd40_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return v1;
    }
    v4 = (struct s_14462fd40_33 *)v3->f0x48_64;
    if (((v4 == NULL) | ((v3->f0x154_8 & 1) == 0)) != 0) {
        return v1;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return v1;
    }
    VCALL(v4, 34)(v4, &local_28, v3, a3);
    v1 = local_28;
    this->f0x70_8 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 120) = v1;
    v5 = this->f0xb0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 != (uint64_t)v4) {
        v11 = v4->f0x30_8;
        v12 = ((struct s_14174ab10_32 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        this->f0xb0_32 = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
    }
    return v1;
}

void *sub_14462fec0(uint32_t a1)
{
    struct s_14462fec0_32 *v1;
    struct class_146659860 *v2;
    void *v3, *v5, *v7;
    uint16_t v4;
    uint64_t v6, v8;

    v1 = (struct s_14462fec0_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(v1);
        if (v1->f0x98_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_146659860 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 240, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(v1);
                return (void *)v2;
            }
            v2->f0xe8_64 = 0;
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            v3 = ((char *)((void *)v2)) + 200;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            v2->f0x94_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x98_32 = 0xffffffff;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_146659860_vtbl *)((void *)&g_146659860));
            *(uint128_u *)v3 = 0;
            v2->f0xd8_32 = 0x1ffff;
            v4 = v1->f0x98_16;
            v5 = (void *)v1->f0x90_64;
            if (v4 != v1->f0x9a_16) {
                v6 = v4;
                v7 = v5;
            } else {
                v8 = (uint64_t)v4 << 3;
                v7 = (void *)sub_144d9c140(8, v8 + 128);
                memcpy(v7, v5, v8);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                v1->f0x9a_16 = v4 + 16;
                v1->f0x90_64 = (uint64_t)v7;
                v6 = v1->f0x98_16;
            }
            v1->f0x98_16 = v6 + 1;
            *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(v1);
    }
    return (void *)v2;
}

void *sub_1446300a0(uint32_t a1)
{
    struct s_1446300a0_32 *v1;
    struct class_146659890 *v2;
    void *v3, *v5, *v7;
    uint16_t v4;
    uint64_t v6, v8;

    v1 = (struct s_1446300a0_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(v1);
        if (v1->f0x88_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_146659890 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 232, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(v1);
                return (void *)v2;
            }
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            v3 = ((char *)((void *)v2)) + 200;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_32 = 0;
            v2->f0x98_32 = 0xffffffff;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_146659890_vtbl *)((void *)&g_146659890));
            *(uint128_u *)v3 = 0;
            v2->f0xd8_32 = 0x1ffff;
            v4 = v1->f0x88_16;
            v5 = (void *)v1->f0x80_64;
            if (v4 != v1->f0x8a_16) {
                v6 = v4;
                v7 = v5;
            } else {
                v8 = (uint64_t)v4 << 3;
                v7 = (void *)sub_144d9c140(8, v8 + 128);
                memcpy(v7, v5, v8);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                v1->f0x8a_16 = v4 + 16;
                v1->f0x80_64 = (uint64_t)v7;
                v6 = v1->f0x88_16;
            }
            v1->f0x88_16 = v6 + 1;
            *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(v1);
    }
    return (void *)v2;
}

void *sub_144630270(uint32_t a1)
{
    struct s_144630270_32 *v1;
    struct class_14665a360 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144630270_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(v1);
        if (v1->f0x68_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a360 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 224, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(v1);
                return (void *)v2;
            }
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_14665a360_vtbl *)((void *)&g_14665a360));
            *(uint128_u *)(((char *)((void *)v2)) + 200) = 0;
            v2->f0xd8_64 = 0x1ffff;
            v3 = v1->f0x68_16;
            v4 = (void *)v1->f0x60_64;
            if (v3 != v1->f0x6a_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v7 + 128);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x6a_16 = v3 + 16;
                v1->f0x60_64 = (uint64_t)v6;
                v5 = v1->f0x68_16;
            }
            v1->f0x68_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(v1);
    }
    return (void *)v2;
}

void *sub_144630420(uint32_t a1)
{
    struct s_144630420_32 *v1;
    struct class_14665a3c0 *v2;
    void *v3, *v5, *v7;
    uint16_t v4;
    uint64_t v6, v8;

    v1 = (struct s_144630420_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0xe8_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a3c0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 256, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            *(v256_u *)(((char *)((void *)v2)) + 224) = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            v3 = ((char *)((void *)v2)) + 200;
            *(v256_u *)v3 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            v2->f0x6c_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            v2->f0x94_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x98_32 = 0xffffffff;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            *(uint128_u *)v3 = 0;
            v2->f0xd8_32 = 0x1ffff;
            v2->f0xec_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 220) = 0;
            v2->f0xf0_32 = 0x1ffff;
            v2->vt = ((struct class_14665a3c0_vtbl *)((void *)&g_14665a3c0));
            v4 = v1->f0xe8_16;
            v5 = (void *)v1->f0xe0_64;
            if (v4 != v1->f0xea_16) {
                v6 = v4;
                v7 = v5;
            } else {
                v8 = (uint64_t)v4 << 3;
                v7 = (void *)sub_144d9c140(8, v8 + 128);
                memcpy(v7, v5, v8);
                if (v5 != NULL) {
                    sub_144d9c130(((uint64_t)(v5)));
                }
                v1->f0xea_16 = v4 + 16;
                v1->f0xe0_64 = (uint64_t)v7;
                v6 = v1->f0xe8_16;
            }
            v1->f0xe8_16 = v6 + 1;
            *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

void *sub_144630610(uint32_t a1)
{
    struct s_144630610_32 *v1;
    struct class_14665a330 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144630610_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0xd8_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a330 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 248, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_14665a330_vtbl *)((void *)&g_14665a330));
            *(uint128_u *)(((char *)((void *)v2)) + 200) = 0;
            v2->f0xd8_32 = 0x1ffff;
            v2->f0xec_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 220) = 0;
            v2->f0xf0_64 = 0x1ffff;
            v3 = v1->f0xd8_16;
            v4 = (void *)v1->f0xd0_64;
            if (v3 != v1->f0xda_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v7 + 128);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0xda_16 = v3 + 16;
                v1->f0xd0_64 = (uint64_t)v6;
                v5 = v1->f0xd8_16;
            }
            v1->f0xd8_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

void *sub_1446307f0(uint32_t a1)
{
    struct s_1446307f0_32 *v1;
    struct class_146659930 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_1446307f0_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(v1);
        if (v1->f0x78_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_146659930 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 224, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(v1);
                return (void *)v2;
            }
            *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 96) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 128) = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0xa0_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0xc0_32 = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            v2->f0x94_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xbc_32 = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_146659930_vtbl *)((void *)&g_146659930));
            v3 = v1->f0x78_16;
            v4 = (void *)v1->f0x70_64;
            if (v3 != v1->f0x7a_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v7 + 128);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x7a_16 = v3 + 16;
                v1->f0x70_64 = (uint64_t)v6;
                v5 = v1->f0x78_16;
            }
            v1->f0x78_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(v1);
    }
    return (void *)v2;
}

void *sub_144630990(uint32_t a1)
{
    struct s_144630990_32 *v1;
    struct class_146659730 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144630990_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0x38_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_146659730 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 208, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            v2->f0xc8_64 = 0;
            *(v256_u *)&v2->f0x28_64 = v256(0, 0, 0, 0);
            *(v256_u *)&v2->f0x48_32 = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 104) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 136) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 168) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 8) = v256(0, 0, 0, 0);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            v2->f0x44_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x48_32 = 0xffffffff;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_32 = 0;
            v2->f0x98_32 = 0xffffffff;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_32 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->f0xc0_32 = 0xffffffff;
            v2->vt = ((struct class_146659730_vtbl *)((void *)&g_146659730));
            v3 = v1->f0x38_16;
            v4 = (void *)v1->f0x30_64;
            if (v3 != v1->f0x3a_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v7 + 128);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x3a_16 = v3 + 16;
                v1->f0x30_64 = (uint64_t)v6;
                v5 = v1->f0x38_16;
            }
            v1->f0x38_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

void *sub_144630b40(uint32_t a1)
{
    struct s_144630b40_32 *v1;
    struct class_14665a2d0 *v2;
    uint16_t v3;
    void *v4, *v6;
    uint64_t v5, v7;

    v1 = (struct s_144630b40_32 *)sub_141223540(a1, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        if (v1->f0x128_16 > 29) {
            v2 = NULL;
        } else {
            v2 = (struct class_14665a2d0 *)sub_144dd62a0(((struct s_144dd62a0_0 *)(((char *)((void *)v1)) + 320)), 416, 16, 0);
            if (v2 == NULL) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            memset(v2, 0, 416);
            v2->f0x28_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
            v2->f0x44_64 = 0xffffffff00000000;
            v2->f0x50_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
            v2->f0x6c_64 = 0xffffffff00000000;
            v2->f0x78_64 = (uint64_t)&g_146659790;
            *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
            v2->f0x94_64 = 0xffffffff00000000;
            v2->f0xa0_64 = (uint64_t)&g_146659790;
            v2->f0xbc_64 = 0xffffffff00000000;
            *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
            v2->vt = ((struct class_14665a2d0_vtbl *)((void *)&g_14665a2d0));
            sub_142645a40(((struct s_14036c0e0_0 *)(((char *)((void *)v2)) + 208)));
            v3 = v1->f0x128_16;
            v4 = (void *)v1->f0x120_64;
            if (v3 != v1->f0x12a_16) {
                v5 = v3;
                v6 = v4;
            } else {
                v7 = (uint64_t)v3 << 3;
                v6 = (void *)sub_144d9c140(8, v7 + 128);
                memcpy(v6, v4, v7);
                if (v4 != NULL) {
                    sub_144d9c130(((uint64_t)(v4)));
                }
                v1->f0x12a_16 = v3 + 16;
                v1->f0x120_64 = (uint64_t)v6;
                v5 = v1->f0x128_16;
            }
            v1->f0x128_16 = v5 + 1;
            *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v5 << 3)) = v2;
            sub_1453f8e30(((struct class_146659830 *)(v2)));
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return (void *)v2;
}

struct class_146659860 *sub_144630cd0(struct s_14462f100_1 *a1, uint32_t a2, uint128_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_146659860 *v2;

    v1 = a5;
    v2 = (struct class_146659860 *)sub_144f97130(240);
    *(v256_u *)&v2->f0xc0_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)&v2->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 208) = v256(0, 0, 0, 0);
    v2->f0x28_64 = (uint64_t)&g_146659790;
    v2->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
    v2->f0x50_64 = (uint64_t)&g_146659790;
    v2->f0x6c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
    v2->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
    v2->f0x94_32 = 0;
    v2->f0x98_32 = 0xffffffff;
    v2->f0xa0_64 = (uint64_t)&g_146659790;
    v2->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
    v2->f0xc0_32 = 0xffffffff;
    v2->vt = ((struct class_146659860_vtbl *)((void *)&g_146659860));
    *(uint128_u *)(((char *)((void *)v2)) + 200) = 0;
    v2->f0xd8_32 = 0x1ffff;
    sub_1453f8e30(((struct class_146659830 *)(v2)));
    sub_14462f100(v2, a1, a2, a3, a4, v1);
    return v2;
}

struct class_146659890 *sub_144630e00(struct s_14462f2d0_1 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct class_146659890 *v1;

    v1 = (struct class_146659890 *)sub_144f97130(232);
    v1->f0xe0_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xc0_32 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    v1->f0x6c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0x94_32 = 0;
    v1->f0x98_32 = 0xffffffff;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    v1->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_146659890_vtbl *)((void *)&g_146659890));
    *(uint128_u *)(((char *)((void *)v1)) + 200) = 0;
    v1->f0xd8_32 = 0x1ffff;
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_14462f2d0(v1, a1, a2, a3, a4);
    return v1;
}

struct class_146659800 *sub_144630f20(struct s_141986fb0_0 *a1, struct s_1411fd510_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1;
    void *v2;
    struct s_144630f20_32 *v3;
    struct class_146659800 *v4;
    uint64_t v5, v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = a8;
    v2 = (void *)a5;
    v3 = (struct s_144630f20_32 *)a6;
    v4 = (struct class_146659800 *)sub_144f97130(336);
    memset(v4, 0, 336);
    v4->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 52) = 0;
    v4->f0x44_64 = 0xffffffff00000000;
    v4->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 92) = 0;
    v4->f0x6c_64 = 0xffffffff00000000;
    v4->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 132) = 0;
    v4->f0x94_64 = 0xffffffff00000000;
    v4->f0xa0_64 = (uint64_t)&g_146659790;
    v4->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v4)) + 172) = 0;
    v4->f0x108_16 = 0xffff;
    v4->f0x10a_8 = 255;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v4)) + 288)), 0);
    *(uint128_t *)(((char *)((void *)v4)) + 304) = 0;
    v4->f0x140_64 = 0x1ffff;
    v4->vt = ((struct class_146659800_vtbl *)((void *)&g_146659800));
    sub_1453f8e30(((struct class_146659830 *)(v4)));
    v5 = sub_141986fb0(a1);
    *(uint64_u *)&local_78[16] = v3->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)v3;
    local_88 = *(uint128_t *)v2;
    local_98 = *(uint128_t *)a4;
    v6 = a7;
    local_a8 = *(uint128_t *)a3;
    sub_1411fd510(((struct s_1411fd380_0 *)(v4)), a1, a2, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(local_78)), v6, (uint32_t)v5, v1, 0xffffffff, 0xbf800000);
    return v4;
}

struct class_14665a300 *sub_1446310d0(uint32_t a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    struct class_14665a300 *v1;

    v1 = (struct class_14665a300 *)sub_144f97130(208);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_14665a300_vtbl *)((void *)&g_14665a300));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_141c178b0(v1, a1, a2, a3, a4);
    return v1;
}

struct class_146659830 *sub_1446311d0(struct s_1406b78b0_1 *a1, uint32_t a2, uint8_t a3)
{
    struct class_146659830 *v1;

    v1 = (struct class_146659830 *)sub_144f97130(352);
    memset(v1, 0, 352);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x44_64 = 0xffffffff00000000;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0x94_64 = 0xffffffff00000000;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    v1->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->vt = ((struct class_146659830_vtbl *)((void *)&g_146659830));
    v1->f0xd0_16 = 0xffff;
    v1->f0xd2_8 = 255;
    v1->f0xe0_16 = 0xffff;
    v1->f0xe2_8 = 255;
    *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
    v1->f0xf8_32 = 0x1ffff;
    sub_1453f8e30(v1);
    sub_1406b78b0(((struct s_1406b78b0_0 *)(v1)), a1, a2, -1.0f, a3);
    return v1;
}

int32_t sub_1446312c0(uint32_t a1)
{
    struct s_1446312c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1446312c0_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x10_32;
        if (((uint8_t)v3 & 0x20) != 0) {
            v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (v3 >> 11) & 1;
        }
    }
    return v2;
}

void sub_1446312f0(struct s_1446312f0_0 *a1, struct s_1411fd510_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1411fd380_0 *v1;
    uint64_t v2, v5;
    struct s_1446312f0_32 *v3;
    void *v4;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[24];

    v1 = (struct s_1411fd380_0 *)sub_141b084f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = a7;
        v3 = (struct s_1446312f0_32 *)a6;
        v4 = (void *)a5;
        v5 = sub_141986fb0(a1);
        *(uint64_u *)&local_58[16] = v3->f0x10_64;
        *(uint128_t *)local_58 = *(uint128_u *)v3;
        local_68 = *(uint128_t *)v4;
        local_78 = *(uint128_t *)a4;
        local_88 = *(uint128_t *)a3;
        sub_1411fd380(v1, a1, a2, &local_88, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), ((uint64_t)(local_58)), v2, (uint32_t)v5, 0xffffffff, 0);
    }
    return;
}

void sub_1446313e0(uint32_t a1, uint32_t a2)
{
    struct s_1452396a0_0 *v1;
    uint8_t local_148[304];

    v1 = (struct s_1452396a0_0 *)sub_142106740(a1);
    if (v1 != NULL) {
        sub_1451f5530(((struct s_1404610f0_1 *)(local_148)));
        sub_1452396a0(v1, ((struct s_140acc9a0_0 *)(local_148)), a2, 0xffffffff, 0xbf800000, 0);
    }
    return;
}

void sub_144631440(uint32_t a1, struct s_1406b78b0_1 *a2, uint32_t a3, uint128_t a4)
{
    struct s_1406b78b0_0 *v1;

    v1 = (struct s_1406b78b0_0 *)sub_142106740(a1);
    if (v1 != NULL) {
        sub_1406b78b0(v1, a2, a3, a4, 0);
    }
    return;
}

void sub_144631490(uint32_t a1, uint8_t a2, void *a3)
{
    struct s_141b109c0_0 *v1;

    v1 = (struct s_141b109c0_0 *)sub_144630420(a1);
    if (v1 != NULL) {
        sub_141b109c0(v1, a2, 0xffffffff, ((uint64_t)(a3)), 0xffffffff, 0xffffffff);
    }
    return;
}

uint64_t sub_1446314d0(uint32_t a1, uint8_t a2, uint8_t a3, void *a4)
{
    struct s_14462f710_0 *v1;
    uint128_t local_28;

    v1 = (struct s_14462f710_0 *)sub_1446307f0(a1);
    if (v1 != NULL) {
        local_28 = *(uint128_t *)a4;
        ((uint128_t (*)(FD_ANYARGS))sub_14462f710)(v1, a2, a3, &local_28, 0xffffffff,   &v1);
    }
    return (uint64_t)v1;
}

void sub_144631520(uint32_t a1, void *a2, struct s_141b10a10_2 *a3, float a4)
{
    struct s_141b10a10_0 *v1;

    v1 = (struct s_141b10a10_0 *)sub_144630610(a1);
    if (v1 != NULL) {
        sub_141b10a10(v1, ((uint64_t)(a2)), a3, 0xffffffff, 0xffffffff, a4);
    }
    return;
}

void sub_144631570(uint32_t a1, struct s_14462f2d0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14462f2d0_0 *v1;

    v1 = (struct s_14462f2d0_0 *)sub_1446300a0(a1);
    if (v1 != NULL) {
        sub_14462f2d0(v1, a2, a3, a4, 0xffffffff);
    }
    return;
}

void sub_1446315b0(uint32_t a1, struct s_14462f100_1 *a2, uint32_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_14462f100_0 *v2;

    v1 = a5;
    v2 = (struct s_14462f100_0 *)sub_14462fec0(a1);
    if (v2 != NULL) {
        sub_14462f100(v2, a2, a3, a4, v1, 0xffffffff);
    }
    return;
}

void sub_144631610(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_14462f940_0 *v1;

    v1 = (struct s_14462f940_0 *)sub_144630990(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14462f940(v1, a2, a3); return;
}

void sub_144631640(uint32_t a1, uint32_t a2, struct class_1466594f0 *a3, uint32_t a4)
{
    struct s_14462f970_0 *v1;

    v1 = (struct s_14462f970_0 *)sub_144630b40(a1);
    if (v1 != NULL) {
        sub_14462f970(v1, a2, a3, a4, 0xffffffff);
    }
    return;
}

struct class_1466598d0 *sub_144631680(void *a1, struct s_1408603c0_2 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v5;
    void *v2;
    struct s_144631680_32 *v3;
    struct class_1466598d0 *v4;
    uint64_t v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[24];

    v1 = a9;
    v2 = (void *)a5;
    v3 = (struct s_144631680_32 *)a6;
    v4 = (struct class_1466598d0 *)sub_144f97130(352);
    memset(v4, 0, 352);
    v4->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 52) = 0;
    v4->f0x44_64 = 0xffffffff00000000;
    v4->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 92) = 0;
    v4->f0x6c_64 = 0xffffffff00000000;
    v4->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 132) = 0;
    v4->f0x94_64 = 0xffffffff00000000;
    v4->f0xa0_64 = (uint64_t)&g_146659790;
    v4->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v4)) + 172) = 0;
    v4->f0xf8_16 = 0xffff;
    v4->f0xfa_8 = 255;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(((char *)((void *)v4)) + 272)), 0);
    *(uint128_t *)(((char *)((void *)v4)) + 288) = 0;
    v4->f0x130_64 = 0x1ffff;
    v4->vt = ((struct class_1466598d0_vtbl *)((void *)&g_1466598d0));
    sub_1453f8e30(((struct class_146659830 *)(v4)));
    v5 = a8;
    *(uint64_u *)&local_78[16] = v3->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)v3;
    local_88 = *(uint128_t *)v2;
    local_98 = *(uint128_t *)a4;
    v6 = a7;
    local_a8 = *(uint128_t *)a3;
    sub_14085ffc0(((struct s_1400882c0_35 *)(v4)), a1, a2, &local_a8, ((uint64_t)(&local_98)), ((uint64_t)(&local_88)), ((uint64_t)(local_78)), v6, v5, v1, 0);
    return v4;
}

struct class_14665a390 *sub_144631830(uint32_t a1)
{
    struct class_14665a390 *v1;

    v1 = (struct class_14665a390 *)sub_144f97130(200);
    v1->f0xc0_64 = 0;
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_14665a390_vtbl *)((void *)&g_14665a390));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_1452398e0(((struct class_146659730 *)(v1)), a1, 0xffffffff, -1.0f, 0);
    return v1;
}

struct class_14665a270 *sub_144631920(uint32_t a1)
{
    struct class_14665a270 *v1;

    v1 = (struct class_14665a270 *)sub_144f97130(208);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_14665a270_vtbl *)((void *)&g_14665a270));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_1446207f0(v1, a1);
    return v1;
}

struct class_14665a360 *sub_144631a00(struct s_14462f4f0_1 *a1, uint32_t a2)
{
    struct class_14665a360 *v1;

    v1 = (struct class_14665a360 *)sub_144f97130(224);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_14665a360_vtbl *)((void *)&g_14665a360));
    *(uint128_u *)(((char *)((void *)v1)) + 200) = 0;
    v1->f0xd8_64 = 0x1ffff;
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    ((struct class_14665a360 *)(v1))->sub_14462f4f0(a1, a2);
    return v1;
}

struct class_146659830 *sub_144631af0(uint32_t a1, uint8_t a2)
{
    struct class_146659830 *v1;
    uint8_t local_158[312];

    v1 = (struct class_146659830 *)sub_144f97130(352);
    memset(v1, 0, 352);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x44_64 = 0xffffffff00000000;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0x94_64 = 0xffffffff00000000;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    v1->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->vt = ((struct class_146659830_vtbl *)((void *)&g_146659830));
    v1->f0xd0_16 = 0xffff;
    v1->f0xd2_8 = 255;
    v1->f0xe0_16 = 0xffff;
    v1->f0xe2_8 = 255;
    *(uint128_u *)(((char *)((void *)v1)) + 232) = 0;
    v1->f0xf8_32 = 0x1ffff;
    sub_1453f8e30(v1);
    sub_1451f5530(((struct s_1404610f0_1 *)(local_158)));
    sub_1452396a0(((struct s_1406b78b0_0 *)(v1)), ((struct s_140acc9a0_0 *)(local_158)), a1, 0xffffffff, 0xbf800000, a2);
    return v1;
}

struct class_146659830 *sub_144631c00(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1;
    uint32_t v2, v3;
    struct class_146659830 *v4;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct class_146659830 *)sub_144f97130(352);
    memset(v4, 0, 352);
    v4->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 52) = 0;
    v4->f0x44_64 = 0xffffffff00000000;
    v4->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 92) = 0;
    v4->f0x6c_64 = 0xffffffff00000000;
    v4->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v4)) + 132) = 0;
    v4->f0x94_64 = 0xffffffff00000000;
    v4->f0xa0_64 = (uint64_t)&g_146659790;
    v4->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v4)) + 172) = 0;
    v4->vt = ((struct class_146659830_vtbl *)((void *)&g_146659830));
    v4->f0xd0_16 = 0xffff;
    v4->f0xd2_8 = 255;
    v4->f0xe0_16 = 0xffff;
    v4->f0xe2_8 = 255;
    *(uint128_u *)(((char *)((void *)v4)) + 232) = 0;
    v4->f0xf8_32 = 0x1ffff;
    sub_1453f8e30(v4);
    sub_1406b8420(((struct s_1406b78b0_0 *)(v4)), ((uint64_t)(a1)), a2, ((uint64_t)(a3)), a4, v1, v3, v2, 100, 0xffffffff, 0xbf800000, 0);
    return v4;
}

struct class_14665a3c0 *sub_144631d70(uint8_t a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    struct class_14665a3c0 *v2;

    v1 = a5;
    v2 = (struct class_14665a3c0 *)sub_144f97130(256);
    *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)&v2->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)&v2->f0xc0_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v2)) + 224) = v256(0, 0, 0, 0);
    v2->f0x28_64 = (uint64_t)&g_146659790;
    v2->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v2)) + 52) = 0;
    v2->f0x50_64 = (uint64_t)&g_146659790;
    v2->f0x6c_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v2)) + 92) = 0;
    v2->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v2)) + 132) = 0;
    v2->f0x94_32 = 0;
    v2->f0x98_32 = 0xffffffff;
    v2->f0xa0_64 = (uint64_t)&g_146659790;
    v2->f0xbc_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
    v2->f0xc0_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)v2)) + 200) = 0;
    v2->f0xd8_32 = 0x1ffff;
    v2->f0xec_32 = 0;
    *(uint128_u *)(((char *)((void *)v2)) + 220) = 0;
    v2->f0xf0_32 = 0x1ffff;
    v2->vt = ((struct class_14665a3c0_vtbl *)((void *)&g_14665a3c0));
    sub_1453f8e30(((struct class_146659830 *)(v2)));
    sub_141b109c0(v2, a1, a2, ((uint64_t)(a3)), a4, v1);
    return v2;
}

struct class_14665a330 *sub_144631eb0(void *a1, struct s_141b10a10_2 *a2, uint32_t a3, float a4)
{
    struct class_14665a330 *v1;

    v1 = (struct class_14665a330 *)sub_144f97130(248);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x44_64 = 0xffffffff00000000;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_14665a330_vtbl *)((void *)&g_14665a330));
    *(uint128_u *)(((char *)((void *)v1)) + 200) = 0;
    v1->f0xd8_32 = 0x1ffff;
    v1->f0xec_32 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 220) = 0;
    v1->f0xf0_64 = 0x1ffff;
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_141b10a10(v1, ((uint64_t)(a1)), a2, a3, 0xffffffff, a4);
    return v1;
}

struct class_146659930 *sub_144631ff0(uint8_t a1, uint8_t a2, void *a3, uint32_t a4)
{
    struct class_146659930 *v1;
    uint128_t local_38;

    v1 = (struct class_146659930 *)sub_144f97130(224);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)&v1->f0xc0_32 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_146659930_vtbl *)((void *)&g_146659930));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    local_38 = *(uint128_t *)a3;
    sub_14462f710(v1, a1, a2, &local_38, a4);
    return v1;
}

struct class_146659730 *sub_1446320f0(uint32_t a1)
{
    struct class_146659730 *v1;

    v1 = (struct class_146659730 *)sub_144f97130(208);
    *(v256_u *)&v1->f0xa0_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v1)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    v1->f0x44_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    v1->f0x94_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->f0xbc_32 = 0;
    v1->f0xc0_32 = 0xffffffff;
    v1->vt = ((struct class_146659730_vtbl *)((void *)&g_146659730));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_14462f940(v1, a1, 0xffffffff);
    return v1;
}

struct class_14665a2d0 *sub_1446321d0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct class_14665a2d0 *v1;

    v1 = (struct class_14665a2d0 *)sub_144f97130(416);
    memset(v1, 0, 416);
    v1->f0x28_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 52) = 0;
    v1->f0x44_64 = 0xffffffff00000000;
    v1->f0x50_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 92) = 0;
    v1->f0x6c_64 = 0xffffffff00000000;
    v1->f0x78_64 = (uint64_t)&g_146659790;
    *(uint128_u *)(((char *)((void *)v1)) + 132) = 0;
    v1->f0x94_64 = 0xffffffff00000000;
    v1->f0xa0_64 = (uint64_t)&g_146659790;
    v1->f0xbc_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)v1)) + 172) = 0;
    v1->vt = ((struct class_14665a2d0_vtbl *)((void *)&g_14665a2d0));
    sub_142645a40(((struct s_14036c0e0_0 *)(((char *)((void *)v1)) + 208)));
    sub_1453f8e30(((struct class_146659830 *)(v1)));
    sub_14462f970(((struct class_146659730 *)(v1)), a1, 0, a2, a3);
    return v1;
}
