#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423261f0.h"
#include "unsorted/140032520.h"
#include "unsorted/140057650.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/142326050.h"
#include "unsorted/142326140.h"
#include "unsorted/142a80480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"

void class_1461baa60::dtor()
{
    void *v1;

    this->vt = ((struct class_1461baa60_vtbl *)((void *)&g_1461baa60));
    this->f0x8_64 = (uint64_t)&g_1461baaf8;
    this->f0x10_64 = (uint64_t)&g_1461bab08;
    this->f0x18_64 = (uint64_t)&g_1461bab18;
    this->f0x20_64 = (uint64_t)&g_1461bab28;
    this->f0x28_64 = (uint64_t)&g_1461bab38;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}

void sub_142326260(void *a1, uint32_t a2)
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461baa60 *class_1461baa60::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1423262a0(void *a1, uint32_t a2)
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)((uint64_t)a1 - 32)))->deleting_dtor(a2); return;
}

void sub_1423262b0(void *a1, uint32_t a2)
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_1423262c0(void *a1, uint32_t a2)
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

void sub_1423262d0(void *a1, uint32_t a2)
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

struct class_14659e650 *class_1461baa60__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468699a0));
}

int8_t class_1461baa60__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142326350)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461baa60__vf4(uint64_t a1, void *a2)
{
    sub_142326350(a2);
    return a2;
}

void sub_142326350(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468699b0;
    return;
}

void class_1461bf6b8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461bf5e0;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bf678;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bf688;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf698;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf6a8;
    this->vt = ((struct class_1461bf6b8_vtbl *)((void *)&g_1461bf6b8));
    v2 = this->f0x3a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x30_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf6a8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bf5e0;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bf678;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf688;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf698;
    this->vt = ((struct class_1461bf6a8_vtbl *)((void *)&g_1461bf6a8));
    this->f0x8_64 = (uint64_t)&g_1461bf6b8;
    v2 = this->f0x42_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x38_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf698::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461bf5e0;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf678;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf688;
    this->vt = ((struct class_1461bf698_vtbl *)((void *)&g_1461bf698));
    this->f0x8_64 = (uint64_t)&g_1461bf6a8;
    this->f0x10_64 = (uint64_t)&g_1461bf6b8;
    v2 = this->f0x4a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x40_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf688::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461bf5e0;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf678;
    this->vt = ((struct class_1461bf688_vtbl *)((void *)&g_1461bf688));
    this->f0x8_64 = (uint64_t)&g_1461bf698;
    this->f0x10_64 = (uint64_t)&g_1461bf6a8;
    this->f0x18_64 = (uint64_t)&g_1461bf6b8;
    v2 = this->f0x52_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x48_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf678::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461bf5e0;
    this->vt = ((struct class_1461bf678_vtbl *)((void *)&g_1461bf678));
    this->f0x8_64 = (uint64_t)&g_1461bf688;
    this->f0x10_64 = (uint64_t)&g_1461bf698;
    this->f0x18_64 = (uint64_t)&g_1461bf6a8;
    this->f0x20_64 = (uint64_t)&g_1461bf6b8;
    v2 = this->f0x5a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x50_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461bf5e0 *class_1461bf5e0::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint64_t local_30;

    this->vt = ((struct class_1461bf5e0_vtbl *)((void *)&g_1461bf5e0));
    this->f0x8_64 = (uint64_t)&g_1461bf678;
    this->f0x10_64 = (uint64_t)&g_1461bf688;
    this->f0x18_64 = (uint64_t)&g_1461bf698;
    this->f0x20_64 = (uint64_t)&g_1461bf6a8;
    this->f0x28_64 = (uint64_t)&g_1461bf6b8;
    v1 = this->f0x62_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x58_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        sub_144fc9930(&local_30, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461bf5e0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146869af0));
}

void sub_142326850(struct s_142326850_0 *a1)
{
    a1->f0x55_8 = 1;
    return;
}

struct class_1461bf6d0 *class_1461bf6d0::ctor()
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x54_16 = 256;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->vt = ((struct class_1461bf6d0_vtbl *)((void *)&g_1461bf6d0));
    this->f0x8_64 = (uint64_t)&g_1461bf678;
    this->f0x10_64 = (uint64_t)&g_1461bf688;
    this->f0x18_64 = (uint64_t)&g_1461bf698;
    this->f0x20_64 = (uint64_t)&g_1461bf6a8;
    this->f0x28_64 = (uint64_t)&g_1461bf6b8;
    return this;
}

int8_t class_1461bf770__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142326ac0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461baa60__vf3(((uint64_t)((struct class_1461baa60 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bf770__vf4(uint64_t a1, void *a2)
{
    sub_142326ac0(a2);
    return a2;
}

void *sub_142326930(uint64_t a1, void *a2)
{
    class_1461baa60__vf4(((uint64_t)((struct class_1461baa60 *)__noarg)), a2);
    return a2;
}

void class_1461bf6d0::vf7(uint128_t a2)
{
    uint64_t v1, v6;
    uint32_t v2;
    struct s_1411cf320_0 *v3;
    uint16_t v4;
    void *v5, *v7;
    struct s_14066a890_0 *v8;
    uint8_t local_58[24];

    ((float (*)(FD_ANYARGS))sub_142326a40)(this, a2,   &v1);
    if ((uint8_t)v1 == 0) {
        return;
    }
    if (this->f0x54_8 == 0) {
        if ((this->f0x55_8 & 1) == 0) {
            return;
        }
    } else {
        this->f0x54_16 = 256;
    }
    v2 = this->f0x50_32;
    v3 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v4 = this->f0x60_16;
    if (v4 == 0) {
        this->f0x55_8 = 0;
        return;
    }
    v5 = (void *)this->f0x58_64;
    v6 = 0;
    do {
        v7 = ((char *)(v5)) + v6;
        *(uint32_u *)&local_58[8] = *(uint32_u *)(((char *)(v7)) + 8);
        *(ptr_u *)local_58 = (void *)&g_146317150;
        *(uint64_u *)&local_58[16] = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v7)) + 16))), 0xffffffff);
        *(ptr_u *)local_58 = (void *)&g_146317120;
        v8 = (struct s_14066a890_0 *)sub_1411cf280(v3, local_58);
        if (v8 != NULL) {
            sub_142326a70(this->f0x40_64, 0, v8, v2);
        }
        *(ptr_u *)local_58 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_58[16])));
        v6 = v6 + 24;
    } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
    this->f0x55_8 = 0;
    return;
}

float sub_142326a40(struct class_1461baa60 *a1, float a2)
{
    float v1;
    uint32_t v2;

    v1 = a2 * 1000.0f;
    v2 = (uint32_t)f32_to_i64_trunc(v1) + a1->f0x4c_32;
    a1->f0x4c_32 = v2 < a1->f0x48_32 ? v2 : 0;
    return v1;
}

void sub_142326a70(uint64_t a1, uint8_t a2, struct s_14066a890_0 *a3, uint32_t a4)
{
    uint8_t local_9;
    uint8_t local_8[6];

    local_9 = a2;
    *(uint32_u *)local_8 = 0;
    *(uint16_u *)&local_8[4] = 0xff00;
    sub_142a80480(a3, a4, ((uint64_t)(&local_9)), 1, 0, ((uint64_t)(local_8)), a1);
    return;
}

void sub_142326ac0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869b40;
    return;
}

struct class_1461baa60 *class_1461baa60::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461baa60_vtbl *)((void *)&g_1461baa60));
    this->f0x8_64 = (uint64_t)&g_1461baaf8;
    this->f0x10_64 = (uint64_t)&g_1461bab08;
    this->f0x18_64 = (uint64_t)&g_1461bab18;
    this->f0x20_64 = (uint64_t)&g_1461bab28;
    this->f0x28_64 = (uint64_t)&g_1461bab38;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
