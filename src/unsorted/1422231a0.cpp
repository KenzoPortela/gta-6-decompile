#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422231a0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400eb8f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140333c90.h"
#include "unsorted/1403e37c0.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/1411ccb40.h"
#include "unsorted/1413c6be0.h"
#include "unsorted/141ad1980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1457d1ec0.h"

struct class_14618c2a0 *class_14618c2a0::ctor(struct s_1400b3550_70 *a2)
{
    uint32_t v1;

    this->vt = ((struct class_14618c2a0_vtbl *)((void *)&g_14618c2a0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    v1 = a2->f0x348_32;
    this->f0x18_32 = v1;
    this->f0x1c_32 = v1;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x60_64 = 127;
    this->f0x58_64 = 0xffffffff00000000;
    this->f0x68_32 = 0;
    this->f0x74_32 = 1000;
    this->f0x80_64 = 127;
    this->f0x78_64 = 0xffffffff00000000;
    this->f0x88_32 = 0;
    this->f0x94_32 = 1000;
    return this;
}

void class_14618c2a0::vf3()
{
    void *v1, *v4;
    struct s_142223220_32 *v2, *v3;
    uint64_t v5;
    struct s_142223220_33 *v6, *v7;

    v1 = ((char *)((void *)this)) + 88;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_142223220_32 *)this->f0x20_64;
    while (v2 != NULL) {
        v3 = (struct s_142223220_32 *)v2->f0x10_64;
        sub_1411ccb40(((struct s_1411ccb40_0 *)(((char *)((void *)this)) + 32)), v2);
        this->sub_1413c6be0(((void *)(v2->f0x8_64)));
        VCALL(v2, 0)(v2, 1);
        v2 = v3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v4 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    v5 = this->f0x40_64;
    if (v5 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
    }
    do {
        v6 = (struct s_142223220_33 *)this->f0x30_64;
        if (v6 != NULL) {
            this->f0x30_64 = v6->f0x28_64;
            v6->f0x28_64 = 0;
            v7 = (struct s_142223220_33 *)this->f0x30_64;
            *(uint64_u *)(v7 == NULL ? (uint64_t)this + 56 : (uint64_t)v7 + 48) = 0;
            this->f0x40_64 = v5 - 1;
        }
        if ((uint8_t)VCALL(v6, 8)(v6)   == 0) {
            this->vt->vf34(this, v6);
        } else {
            VCALL(v6, 7)(v6);
        }
        VCALL(v6, 0)(v6, 1);
        v5 = this->f0x40_64;
    } while (v5 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4))); return;
}

void class_14618c2a0::vf13()
{
    uint64_t v1;

    v1 = this->f0x48_64;
    if (v1 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 181, 0x3d7cfa11); return;
    }
    sub_144d9c130(v1);
    this->f0x48_64 = 0;
    return;
}

int8_t class_14618c2a0::vf28()
{
    bool v1;

    v1 = sub_144f61f30(this->f0x1c_32) == 0;
    return v1;
}

struct class_14618d990 *class_14618d990::vf0(uint32_t a2)
{
    struct s_142223390_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_147445e88));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14618c2a0::ctor_2()
{
    uint64_t v1;
    struct s_141ad1980_1 *v2;

    this->vt = ((struct class_14618c2a0_vtbl *)((void *)&g_14618c2a0));
    if (this->f0x48_64 != 0) {
        this->vf13();
    }
    v1 = this->f0x40_64;
    if (v1 == 0) {
        return;
    }
    for (;;) {
        v2 = (struct s_141ad1980_1 *)this->f0x30_64;
        if (v2 != NULL) {
            sub_141ad1980(((struct s_141ad1980_0 *)(((char *)((void *)this)) + 48)), v2);
            v1 = this->f0x40_64;
        }
        if (v1 == 0) break;
    }
    return;
}
