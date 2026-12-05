#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423379f0.h"
#include "unsorted/140057650.h"
#include "unsorted/140101200.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140fde840.h"
#include "unsorted/141033690.h"
#include "unsorted/14105bdd0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141502b90.h"
#include "unsorted/14179d480.h"
#include "unsorted/1418cfe70.h"
#include "unsorted/1418cfee0.h"
#include "unsorted/1422c59c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/1422f9b00.h"
#include "unsorted/14232c610.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_1423379f0(void)
{
    struct class_1461be3e0 *v1;

    v1 = (struct class_1461be3e0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1461be3e0 *)(v1))->ctor();
    }
    return;
}

void sub_142337a20(uint64_t a1, struct class_1461be3e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461be3e0 *)(a2))->ctor(); return;
}

void sub_142337a30(uint64_t a1, struct class_1461be4f0 *a2)
{
    a2->vt = ((struct class_1461be4f0_vtbl *)((void *)&g_1461be4f0));
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_1461aa920;
    a2->f0x18_64 = (uint64_t)&g_1461aa930;
    a2->f0x20_64 = (uint64_t)&g_1461aa940;
    a2->f0x28_64 = (uint64_t)&g_1461aa950;
    a2->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x68_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(a2))); return;
}

struct class_14659e650 *class_1461be4f0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146867088));
}

int8_t sub_142337ab0(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142337b20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461aa740__vf3(((uint64_t)((struct class_1461aa740 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_142337af0(uint64_t a1, void *a2)
{
    sub_142337b20(a2);
    return a2;
}

void sub_142337b10(struct s_1422f9b00_0 *a1, struct s_14105bdd0_1 *a2)
{
    sub_14105bdd0(a1, a2); return;
}

void sub_142337b20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866e00;
    return;
}

struct class_1461be3e0 *class_1461be3e0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    ((struct class_1461b8150 *)((struct class_1461b8150 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x54_8 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x58_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461be3e0_vtbl *)((void *)&g_1461be3e0));
    this->f0x8_64 = (uint64_t)&g_1461be490;
    this->f0x10_64 = (uint64_t)&g_1461be4a0;
    this->f0x18_64 = (uint64_t)&g_1461be4b0;
    this->f0x20_64 = (uint64_t)&g_1461be4c0;
    this->f0x28_64 = (uint64_t)&g_1461be4d0;
    this->f0x70_64 = (uint64_t)&g_1461be4e0;
    this->f0x78_16 = 0;
    return this;
}

struct class_1461b8150 *class_1461b8150::ctor()
{
    ((struct class_1461aa740 *)((struct class_1461aa740 *)this))->ctor();
    this->vt = ((struct class_1461b8150_vtbl *)((void *)&g_1461b8150));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    return this;
}

void sub_142337c30(void *a1, uint32_t a2)
{
    void *v1;

    v1 = ((char *)(a1)) - 112;
    *(ptr_u *)v1 = (void *)&g_1461be4f0;
    *(ptr_u *)(((char *)(a1)) - 104) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)(a1)) - 96) = (void *)&g_1461aa920;
    *(ptr_u *)(((char *)(a1)) - 88) = (void *)&g_1461aa930;
    *(ptr_u *)(((char *)(a1)) - 80) = (void *)&g_1461aa940;
    *(ptr_u *)(((char *)(a1)) - 72) = (void *)&g_1461aa950;
    *(ptr_u *)(((char *)(a1)) - 24) = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)(((char *)(a1)) - 8))));
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461aa950::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461be4f0;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461aa920;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461aa930;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461aa940;
    this->vt = ((struct class_1461aa950_vtbl *)((void *)&g_1461aa950));
    this->f0x30_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x40_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461aa940::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461be4f0;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461aa920;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461aa930;
    this->vt = ((struct class_1461aa940_vtbl *)((void *)&g_1461aa940));
    this->f0x8_64 = (uint64_t)&g_1461aa950;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461aa930::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461be4f0;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461aa920;
    this->vt = ((struct class_1461aa930_vtbl *)((void *)&g_1461aa930));
    this->f0x8_64 = (uint64_t)&g_1461aa940;
    this->f0x10_64 = (uint64_t)&g_1461aa950;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461aa920::ctor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461be4f0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6c8;
    this->vt = ((struct class_1461aa920_vtbl *)((void *)&g_1461aa920));
    this->f0x8_64 = (uint64_t)&g_1461aa930;
    this->f0x10_64 = (uint64_t)&g_1461aa940;
    this->f0x18_64 = (uint64_t)&g_1461aa950;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_14619e6c8::ctor_3(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461be4f0;
    this->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_1461aa920;
    this->f0x10_64 = (uint64_t)&g_1461aa930;
    this->f0x18_64 = (uint64_t)&g_1461aa940;
    this->f0x20_64 = (uint64_t)&g_1461aa950;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(v1)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461be3e0 *class_1461be3e0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461be3e0_vtbl *)((void *)&g_1461be4f0));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x68_64)));
    sub_14232d3e0(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461be3e0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423380e0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_142337ab0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461be3e0__vf4(uint64_t a1, void *a2)
{
    sub_1423380e0(a2);
    return a2;
}

void *class_1461be3e0::vf5(void *a2)
{
    sub_142337af0(__noarg, a2);
    return a2;
}

void class_1461be3e0::vf14()
{
    this->sub_1423380d0(); return;
}

int32_t class_1461be3e0::vf19()
{
    return (uint32_t)this->f0x78_8 << 1;
}

int16_t sub_1423380c0(void)
{
    return 3;
}

void class_1461be3e0::sub_1423380d0()
{
    this->f0x78_16 = 0;
    return;
}

void sub_1423380e0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468670b8;
    return;
}
