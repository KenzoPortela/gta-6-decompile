#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143616c80.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401e6b00.h"
#include "unsorted/14030bd60.h"
#include "unsorted/144d9a260.h"

void sub_143616c80(void)
{
    struct class_146475a70 *v1;

    v1 = (struct class_146475a70 *)sub_144d9c160(32);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_146475a70_vtbl *)((void *)&g_146475a70));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return;
}

void sub_143616cc0(uint64_t a1, struct class_146475a70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_146475a70_vtbl *)((void *)&g_146475a70));
        *(uint128_u *)(((char *)((void *)a2)) + 16) = 0;
    }
    return;
}

struct class_146475a70 *class_146475a70::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146475a70::vf1(struct s_143616d10_1 *a2)
{
    struct s_143616d10_32 *v1;
    struct s_143616d10_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143616d10_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_146475a10 *)((struct class_146475a10 *)v9))->ctor(a2, this);
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_146475a70__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x854faaf6);
}

void *class_146475a70__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x854faaf6;
    return a2;
}

struct class_14659e650 *class_146475a70__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b58c40));
}

struct class_146475a10 *class_146475a10::ctor(void *a2, struct class_146475a70 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146475a10_vtbl *)((void *)&g_146475a10));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    return this;
}

int8_t class_146475a10__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0xf7707b8d);
}

void *class_146475a10__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf7707b8d;
    return a2;
}

struct class_146475a10 *class_146475a10::vf3(uint32_t a2)
{
    struct s_143616e90_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146475a10::vf4()
{
    struct s_143616f60_32 *v1;
    uint32_t v2, v7, v10, v11;
    void *v3, *v5, *v6, *v9;
    uint64_t v4, v8, v12;

    v1 = (struct s_143616f60_32 *)this->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 == NULL) goto continue_b11;
        v6 = (void *)VCALL(v5, 1)(v5);
        VCALL(v6, 5)(v6);
        v7 = this->f0x1c_32;
        if (v7 != this->f0x18_32) {
            v8 = v7;
            v9 = (void *)this->f0x20_64;
        } else {
            v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
            v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = this->f0x1c_32;
            if (v11 != 0) {
                memcpy(v9, ((void *)(this->f0x20_64)), (uint64_t)v11 << 3);
            }
            v12 = this->f0x20_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            this->f0x20_64 = (uint64_t)v9;
            this->f0x18_32 = v10;
            v8 = this->f0x1c_32;
        }
        this->f0x1c_32 = v8 + 1;
        *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    continue_b11:
        v4 = v4 + 8;
    } while ((uint64_t)v2 << 3 != v4);
    return;
}

int8_t class_146475a10::vf5()
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v5;
    uint64_t v4;

    v1 = this->f0x1c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)this->f0x20_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v3)) + v4);
            VCALL(v5, 8)(v5);
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v2 = this->f0x1c_32 != 0;
    }
    return v2;
}

void class_146475a10::vf6()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 9)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    return;
}

void class_146475a10::ctor_2()
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146475a10_vtbl *)((void *)&g_146475a10));
    v1 = (void *)this->f0x20_64;
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x20_64;
    }
    this->f0x1c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void class_146475a70::dtor()
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    this->vt = ((struct class_146475a70_vtbl *)((void *)&g_146475a70));
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x14_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x14_32 = 0;
    v5 = this->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
