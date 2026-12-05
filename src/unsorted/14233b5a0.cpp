#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14233b5a0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140057650.h"
#include "unsorted/140309520.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/14080b2c0.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140fde840.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141502b90.h"
#include "unsorted/14179d480.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1422c59c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/1423379f0.h"
#include "unsorted/14233b4d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/145414e30.h"
#include "unsorted/1458c3d30.h"

void class_1461aa950::ctor_2(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461bdf80;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461aa920;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461aa930;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461aa940;
    this->vt = ((struct class_1461aa950_vtbl *)((void *)&g_1461aa950));
    this->f0x30_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x40_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461b6a70::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b6a70_vtbl *)((void *)&g_1461b6a70));
    this->f0x8_64 = (uint64_t)&g_1461a2320;
    this->f0x10_64 = (uint64_t)&g_1461aa310;
    this->f0x18_64 = (uint64_t)&g_1461aa320;
    this->f0x20_64 = (uint64_t)&g_1461aa330;
    this->f0x28_64 = (uint64_t)&g_1461aa340;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x48_64 = 0;
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}

struct class_14659e650 *class_1461b6a70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146865c28));
}

int8_t class_1461b6a70__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233b810)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b6a70__vf4(uint64_t a1, void *a2)
{
    sub_14233b810(a2);
    return a2;
}

void class_1461b6a70::vf8(struct class_1463178b0 *a2)
{
    uint64_t v1;
    uint8_t local_160[16];
    uint8_t local_150[28];
    uint8_t local_130[8];
    uint8_t local_128[258];

    a2->vt->vf1(a2, local_130);
    if (*(uint32_u *)local_130 == this->f0x40_32) {
        if ((uint8_t)sub_1458c3d80((__clobbered_rcx & 0xffffffffffffff00) | this->f0x50_8, this->f0x51_8) != 0) {
            *(ptr_u *)local_160 = (void *)&g_1461cbe70;
            *(uint32_u *)&local_150[24] = 0;
            *(ptr_u *)&local_160[8] = a2;
            sub_145414e30(((struct s_140003730_35 *)(local_150)), local_160);
            v1 = *(uint64_u *)&g_14ab56e38;
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            *(ptr_u *)local_130 = (void *)&g_1462f2ed0;
            sub_144ed0120(local_128, 0, ((void *)(v1)));
            sub_145414e30(((struct s_140003730_35 *)(local_150)), local_130);
            this->sub_1458c3d90(((uint64_t)(local_150)));
        }
    }
    return;
}

void sub_14233b810(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865c38;
    return;
}

struct class_14659e650 *class_1461bdf80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468660d8));
}

void class_1461aa940::ctor_2(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bdf80;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461aa920;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461aa930;
    this->vt = ((struct class_1461aa940_vtbl *)((void *)&g_1461aa940));
    this->f0x8_64 = (uint64_t)&g_1461aa950;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461aa930::ctor_2(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461bdf80;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_14619e6c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461aa920;
    this->vt = ((struct class_1461aa930_vtbl *)((void *)&g_1461aa930));
    this->f0x8_64 = (uint64_t)&g_1461aa940;
    this->f0x10_64 = (uint64_t)&g_1461aa950;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461aa920::ctor_2(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461bdf80;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_14619e6c8;
    this->vt = ((struct class_1461aa920_vtbl *)((void *)&g_1461aa920));
    this->f0x8_64 = (uint64_t)&g_1461aa930;
    this->f0x10_64 = (uint64_t)&g_1461aa940;
    this->f0x18_64 = (uint64_t)&g_1461aa950;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_14619e6c8::ctor_4(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461bdf80;
    this->vt = ((struct class_14619e6c8_vtbl *)((void *)&g_14619e6c8));
    this->f0x8_64 = (uint64_t)&g_1461aa920;
    this->f0x10_64 = (uint64_t)&g_1461aa930;
    this->f0x18_64 = (uint64_t)&g_1461aa940;
    this->f0x20_64 = (uint64_t)&g_1461aa950;
    this->f0x50_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x60_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461bde90 *class_1461bde90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bde90_vtbl *)((void *)&g_1461bdf80));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    this->f0x58_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x68_64)));
    ((struct class_1461b6a70 *)((struct class_1461b6a70 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461bde90__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866128));
}

int8_t class_1461bde90__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233bc10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b6a70__vf3(((uint64_t)((struct class_1461b6a70 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bde90__vf4(uint64_t a1, void *a2)
{
    sub_14233bc10(a2);
    return a2;
}

void *sub_14233bb70(uint64_t a1, void *a2)
{
    class_1461b6a70__vf4(((uint64_t)((struct class_1461b6a70 *)__noarg)), a2);
    return a2;
}

void class_1461bde90::vf19()
{
    struct s_1411cf320_0 *v1;
    struct s_140b844a0_0 *v2;
    uint8_t local_30[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_30[8] = this->f0x60_32;
    *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x68_64)), 0xffffffff);
    *(ptr_u *)local_30 = (void *)&g_146317120;
    v2 = (struct s_140b844a0_0 *)sub_1411cf280(v1, local_30);
    *(ptr_u *)local_30 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
    if (v2 != NULL) {
        sub_140b844a0(v2, this->f0x70_8);
    }
    return;
}

void sub_14233bc10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866138;
    return;
}
