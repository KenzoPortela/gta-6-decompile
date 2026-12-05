#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142327110.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14050c330.h"
#include "unsorted/140669c40.h"
#include "unsorted/141033690.h"
#include "unsorted/1411cf130.h"
#include "unsorted/142326140.h"
#include "unsorted/1423261f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda0f0.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"

void sub_142327110(void)
{
    struct class_1461bf310 *v1;

    v1 = (struct class_1461bf310 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_1461bf310 *)(v1))->ctor();
    }
    return;
}

void sub_142327140(uint64_t a1, struct class_1461bf310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bf310 *)(a2))->ctor(); return;
}

void sub_142327150(uint64_t a1, struct class_1461bf220 *a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint64_t local_28;

    a2->vt = ((struct class_1461bf220_vtbl *)((void *)&g_1461bf220));
    a2->f0x8_64 = (uint64_t)&g_1461bf2b8;
    a2->f0x10_64 = (uint64_t)&g_1461bf2c8;
    a2->f0x18_64 = (uint64_t)&g_1461bf2d8;
    a2->f0x20_64 = (uint64_t)&g_1461bf2e8;
    a2->f0x28_64 = (uint64_t)&g_1461bf2f8;
    v1 = a2->f0x6a_16;
    if (v1 == 0) {
        ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->dtor();
        return;
    }
    v2 = (void *)a2->f0x60_64;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3;
        VCALL(v4, 0)(v4, 0);
        v3 = v3 + 24;
    } while ((uint64_t)v1 * 24 != v3);
    sub_144fc9930(&local_28, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_28);
    ((struct class_1461ba970 *)((struct class_1461ba970 *)a2))->dtor();
    return;
}

void class_1461ba970::dtor()
{
    void *v1;

    this->vt = ((struct class_1461ba970_vtbl *)((void *)&g_1461ba970));
    this->f0x8_64 = (uint64_t)&g_1461baa08;
    this->f0x10_64 = (uint64_t)&g_1461baa18;
    this->f0x18_64 = (uint64_t)&g_1461baa28;
    this->f0x20_64 = (uint64_t)&g_1461baa38;
    this->f0x28_64 = (uint64_t)&g_1461baa48;
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->dtor(); return;
}

void sub_142327270(void *a1, uint32_t a2)
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461ba970 *class_1461ba970::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1423272b0(void *a1, uint32_t a2)
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)((uint64_t)a1 - 32)))->deleting_dtor(a2); return;
}

void sub_1423272c0(void *a1, uint32_t a2)
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_1423272d0(void *a1, uint32_t a2)
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

void sub_1423272e0(void *a1, uint32_t a2)
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

struct class_14659e650 *class_1461ba970__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146869748));
}

int8_t class_1461ba970__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423273f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461baa60__vf3(((uint64_t)((struct class_1461baa60 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461ba970__vf4(uint64_t a1, void *a2)
{
    sub_1423273f0(a2);
    return a2;
}

void class_1461ba970::vf13()
{
    uint64_t v1;
    struct s_14066a890_0 *v2;

    this->f0x5d_8 = 1;
    v1 = sub_1423273a0(this);
    v2 = (struct s_14066a890_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_142326a70(this->f0x40_64, (uint8_t)v1, v2, this->f0x58_32);
    this->f0x5d_8 = 0;
    return;
}

uint64_t sub_1423273a0(struct class_1461ba970 *a1)
{
    struct s_144dda200_0 *v1;
    uint64_t v2;
    uint8_t local_28[28];

    *(uint32_u *)&local_28[24] = 0;
    v1 = (struct s_144dda200_0 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1423273e0(v1, ((uint64_t)(local_28)));
    }
    if (a1->f0x5c_8 != (uint8_t)v2) {
        a1->f0x5d_8 = 1;
        a1->f0x5c_8 = v2;
    }
    return v2;
}

uint64_t sub_1423273e0(struct s_144dda200_0 *a1, uint64_t a2)
{
    return sub_144dda200(a1);
}

void sub_1423273f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869758;
    return;
}

void class_1461bf2f8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461bf220;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bf2b8;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bf2c8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf2d8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf2e8;
    this->vt = ((struct class_1461bf2f8_vtbl *)((void *)&g_1461bf2f8));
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
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf2e8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bf220;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bf2b8;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf2c8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf2d8;
    this->vt = ((struct class_1461bf2e8_vtbl *)((void *)&g_1461bf2e8));
    this->f0x8_64 = (uint64_t)&g_1461bf2f8;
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
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf2d8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461bf220;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bf2b8;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf2c8;
    this->vt = ((struct class_1461bf2d8_vtbl *)((void *)&g_1461bf2d8));
    this->f0x8_64 = (uint64_t)&g_1461bf2e8;
    this->f0x10_64 = (uint64_t)&g_1461bf2f8;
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
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf2c8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461bf220;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bf2b8;
    this->vt = ((struct class_1461bf2c8_vtbl *)((void *)&g_1461bf2c8));
    this->f0x8_64 = (uint64_t)&g_1461bf2d8;
    this->f0x10_64 = (uint64_t)&g_1461bf2e8;
    this->f0x18_64 = (uint64_t)&g_1461bf2f8;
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
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bf2b8::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461bf220;
    this->vt = ((struct class_1461bf2b8_vtbl *)((void *)&g_1461bf2b8));
    this->f0x8_64 = (uint64_t)&g_1461bf2c8;
    this->f0x10_64 = (uint64_t)&g_1461bf2d8;
    this->f0x18_64 = (uint64_t)&g_1461bf2e8;
    this->f0x20_64 = (uint64_t)&g_1461bf2f8;
    v2 = this->f0x62_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x58_64;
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
    ((struct class_1461ba970 *)((struct class_1461ba970 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461bf220 *class_1461bf220::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint64_t local_30;

    this->vt = ((struct class_1461bf220_vtbl *)((void *)&g_1461bf220));
    this->f0x8_64 = (uint64_t)&g_1461bf2b8;
    this->f0x10_64 = (uint64_t)&g_1461bf2c8;
    this->f0x18_64 = (uint64_t)&g_1461bf2d8;
    this->f0x20_64 = (uint64_t)&g_1461bf2e8;
    this->f0x28_64 = (uint64_t)&g_1461bf2f8;
    v1 = this->f0x6a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x60_64;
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
    ((struct class_1461ba970 *)((struct class_1461ba970 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461bf220__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468698d0));
}

struct class_1461bf310 *class_1461bf310::ctor()
{
    ((struct class_1461ba970 *)((struct class_1461ba970 *)this))->ctor();
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->vt = ((struct class_1461bf310_vtbl *)((void *)&g_1461bf310));
    this->f0x8_64 = (uint64_t)&g_1461bf2b8;
    this->f0x10_64 = (uint64_t)&g_1461bf2c8;
    this->f0x18_64 = (uint64_t)&g_1461bf2d8;
    this->f0x20_64 = (uint64_t)&g_1461bf2e8;
    this->f0x28_64 = (uint64_t)&g_1461bf2f8;
    return this;
}

struct class_1461ba970 *class_1461ba970::ctor()
{
    ((struct class_1461baa60 *)((struct class_1461baa60 *)this))->ctor();
    this->vt = ((struct class_1461ba970_vtbl *)((void *)&g_1461ba970));
    this->f0x8_64 = (uint64_t)&g_1461baa08;
    this->f0x10_64 = (uint64_t)&g_1461baa18;
    this->f0x18_64 = (uint64_t)&g_1461baa28;
    this->f0x20_64 = (uint64_t)&g_1461baa38;
    this->f0x28_64 = (uint64_t)&g_1461baa48;
    this->f0x50_64 = 0;
    this->f0x58_32 = 0;
    this->f0x5c_16 = 256;
    return this;
}

int8_t class_1461bf310__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142327b40)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461ba970__vf3(((uint64_t)((struct class_1461ba970 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bf310__vf4(uint64_t a1, void *a2)
{
    sub_142327b40(a2);
    return a2;
}

void *sub_142327a30(uint64_t a1, void *a2)
{
    class_1461ba970__vf4(((uint64_t)((struct class_1461ba970 *)__noarg)), a2);
    return a2;
}

void class_1461bf310::vf7(uint128_t a2)
{
    uint64_t v1, v2, v6;
    struct s_1411cf320_0 *v3;
    uint16_t v4;
    void *v5, *v7;
    struct s_14066a890_0 *v8;
    uint32_t local_5c;
    uint8_t local_58[24];

    ((float (*)(FD_ANYARGS))sub_142326a40)(this, a2,   &v1);
    if ((uint8_t)v1 == 0) {
        return;
    }
    v2 = sub_1423273a0(((struct class_1461ba970 *)(this)));
    if (this->f0x5d_8 != 1) {
        return;
    }
    local_5c = this->f0x58_32;
    v3 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v4 = this->f0x68_16;
    if (v4 == 0) {
        this->f0x5d_8 = 0;
        return;
    }
    v5 = (void *)this->f0x60_64;
    v6 = 0;
    do {
        v7 = ((char *)(v5)) + v6;
        *(uint32_u *)&local_58[8] = *(uint32_u *)(((char *)(v7)) + 8);
        *(ptr_u *)local_58 = (void *)&g_146317150;
        *(uint64_u *)&local_58[16] = sub_144fb5bf0(((void *)(*(uint64_u *)(((char *)(v7)) + 16))), 0xffffffff);
        *(ptr_u *)local_58 = (void *)&g_146317120;
        v8 = (struct s_14066a890_0 *)sub_1411cf280(v3, local_58);
        if (v8 != NULL) {
            sub_142326a70(this->f0x40_64, (uint8_t)v2, v8, local_5c);
        }
        *(ptr_u *)local_58 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_58[16])));
        v6 = v6 + 24;
    } while ((uint64_t)((uint32_t)v4 << 3) * 3 != v6);
    this->f0x5d_8 = 0;
    return;
}

void sub_142327b40(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869900;
    return;
}
