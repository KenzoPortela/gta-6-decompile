#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423347b0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140057650.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590d30.h"
#include "unsorted/1405910f0.h"
#include "unsorted/140591110.h"
#include "unsorted/1405c63d0.h"
#include "unsorted/140c192b0.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/141b461a0.h"
#include "unsorted/141baef90.h"
#include "unsorted/1422595e0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/14232a690.h"
#include "unsorted/1423344e0.h"
#include "unsorted/142334520.h"
#include "unsorted/142a82600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f82050.h"
#include "unsorted/14530d380.h"
#include "unsorted/14587b740.h"

int8_t class_1461b8f10__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142334850)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b8f10__vf4(uint64_t a1, void *a2)
{
    sub_142334850(a2);
    return a2;
}

void class_1461b8f10::vf13()
{
    struct class_1461b8f10 *self = this;
    if ((uint8_t)VCALL(&self->f0x40_64, 2)(((char *)((void *)self)) + 64)   == 0) {
        sub_140c1b970(((char *)((void *)self)) + 80, ((void *)(&g_146786162)));
        self->f0x48_32 = 2;
    }
    return;
}

void sub_142334850(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867bf0;
    return;
}

void class_1461b90c8::vf0(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461b9000;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461b9098;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b90a8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b90b8;
    this->vt = ((struct class_1461b90c8_vtbl *)((void *)&g_1461b90c8));
    this->f0x8_64 = (uint64_t)&g_1461b90d8;
    v2 = (void *)this->f0x40_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461b90b8::vf0(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461b9000;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461b9098;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b90a8;
    this->vt = ((struct class_1461b90b8_vtbl *)((void *)&g_1461b90b8));
    this->f0x8_64 = (uint64_t)&g_1461b90c8;
    this->f0x10_64 = (uint64_t)&g_1461b90d8;
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x40_16);
    }
    this->f0x48_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461b90a8::vf0(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461b9000;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461b9098;
    this->vt = ((struct class_1461b90a8_vtbl *)((void *)&g_1461b90a8));
    this->f0x8_64 = (uint64_t)&g_1461b90b8;
    this->f0x10_64 = (uint64_t)&g_1461b90c8;
    this->f0x18_64 = (uint64_t)&g_1461b90d8;
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x48_16);
    }
    this->f0x50_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461b9098::vf0(uint32_t a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461b9000;
    this->vt = ((struct class_1461b9098_vtbl *)((void *)&g_1461b9098));
    this->f0x8_64 = (uint64_t)&g_1461b90a8;
    this->f0x10_64 = (uint64_t)&g_1461b90b8;
    this->f0x18_64 = (uint64_t)&g_1461b90c8;
    this->f0x20_64 = (uint64_t)&g_1461b90d8;
    v2 = (void *)this->f0x58_64;
    if (v2 != NULL) {
        sub_14587b740(v2, this->f0x50_16);
    }
    this->f0x58_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461b9000 *class_1461b9000::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461b9000_vtbl *)((void *)&g_1461b9000));
    this->f0x8_64 = (uint64_t)&g_1461b9098;
    this->f0x10_64 = (uint64_t)&g_1461b90a8;
    this->f0x18_64 = (uint64_t)&g_1461b90b8;
    this->f0x20_64 = (uint64_t)&g_1461b90c8;
    this->f0x28_64 = (uint64_t)&g_1461b90d8;
    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        sub_14587b740(v1, this->f0x58_16);
    }
    this->f0x60_64 = 0;
    ((struct class_1461b8f10 *)((struct class_1461b8f10 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461b9000__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146867c00));
}

int8_t class_1461b9000__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142334e40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b8f10__vf3(((uint64_t)((struct class_1461b8f10 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b9000__vf4(uint64_t a1, void *a2)
{
    sub_142334e40(a2);
    return a2;
}

void *class_1461b9000::vf5(void *a2)
{
    class_1461b8f10__vf4(((uint64_t)((struct class_1461b8f10 *)__noarg)), a2);
    return a2;
}

void class_1461b9000::vf7()
{
    sub_142334c30(this); return;
}

void class_1461b9000::vf14()
{
    this->f0x68_8 = 0;
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 88)), 0); return;
}

uint128_t class_1461b9000::vf17()
{
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    return 0;
}

void sub_142334c30(struct class_1461b9000 *a1)
{
    struct s_142334c30_32 *v1;
    struct s_142334d60_1 *v2;
    struct s_142334c30_33 *v3;
    struct s_142334c30_34 *v4;
    uint16_t v5;

    v1 = (struct s_142334c30_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142334d60_1 *)sub_142259650(((void *)(v1->f0x8_64)));
    if (v2 == NULL) {
        sub_142334cd0(a1, 0); return;
    }
    if ((uint8_t)sub_142334d60(a1, v2) == 0 || a1->f0x68_8 == 0) {
        return;
    }
    v3 = (struct s_142334c30_33 *)sub_142334db0(a1);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_142334c30_34 *)sub_1405c63d0(v3->f0x16c_32, ((void *)(v3->f0x170_64)), 0);
    if (v4 != NULL) {
        v5 = v4->f0x148_32;
        if ((uint8_t)sub_14530e200(v5) != 0) {
            if ((uint8_t)sub_144f82050(v5) != 0) {
                sub_142334de0(a1); return;
            }
        }
    }
    return;
}

int8_t sub_142334cd0(struct class_1461b9000 *a1, void *a2)
{
    struct s_142334cd0_32 *v1, *v4;
    uint64_t v2, v5;
    uint8_t v3;

    v1 = (struct s_142334cd0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_142259650(((void *)(v1->f0x8_64)))));
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a2 == NULL ? (uint64_t)a2 : (uint64_t)a2 + 216)));
    if (v2 == (uint64_t)a2) {
        v3 = a1->f0x68_8;
    } else {
        v4 = (struct s_142334cd0_32 *)a1->f0x60_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)))));
            v3 = ((uint64_t)(sub_142259650(((void *)(v4->f0x8_64))))) == v5;
        }
    }
    a1->f0x68_8 = v3;
    return v2 != (uint64_t)a2;
}

int32_t sub_142334d60(struct class_1461b9000 *a1, struct s_142334d60_1 *a2)
{
    uint64_t v1;
    struct class_146311fe0 *v2;
    uint32_t v3;

    v1 = sub_142334cd0(a1, a2);
    v2 = (struct class_146311fe0 *)sub_142334db0(a1);
    if ((uint8_t)v1 == 0) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    } else {
        if (v2 != NULL) {
            return sub_142a82600(v2, a2->f0x134_32);
        }
        v3 = 0;
    }
    return v3;
}

uint64_t sub_142334db0(struct class_1461b9000 *a1)
{
    return ((uint64_t)(sub_14232b3d0(sub_1411cf280(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((char *)((void *)a1)) + 64))));
}

void sub_142334de0(struct class_1461b9000 *a1)
{
    uint64_t local_20;

    sub_142334cd0(a1, 0);
    a1->f0x68_8 = 0;
    ((struct class_146315380 *)((struct class_146315380 *)&local_20))->ctor(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))));
    local_20 = (uint64_t)&g_1461bbea0;
    sub_140591110(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((uint64_t)(&local_20)));
    return;
}

void sub_142334e40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146867c10;
    return;
}
