#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143615c20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/1401e6b00.h"
#include "unsorted/14030bd60.h"
#include "unsorted/1404dccd0.h"
#include "unsorted/14062f3b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e6d7e0.h"

void sub_143615c20(void)
{
    struct class_146475b10 *v1;

    v1 = (struct class_146475b10 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146475b10 *)(v1))->ctor();
    }
    return;
}

void sub_143615c50(uint64_t a1, struct class_146475b10 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146475b10 *)(a2))->ctor(); return;
}

struct class_146475b10 *class_146475b10::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146475b10_vtbl *)((void *)&g_146475b10));
    this->f0x10_64 = 0;
    return this;
}

struct class_146475b10 *class_146475b10::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146475b10::vf1(struct s_143615cb0_1 *a2)
{
    struct s_143615cb0_32 *v1;
    struct s_143615cb0_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143615cb0_32 *)a2->f0x10_64;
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
            ((struct class_146475bb0 *)((struct class_146475bb0 *)v9))->ctor(a2, this);
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_146475b10__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0xe0b17fb5);
}

void *class_146475b10__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe0b17fb5;
    return a2;
}

struct class_14659e650 *class_146475b10__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b58f10));
}

struct class_146475bb0 *class_146475bb0::ctor(void *a2, struct class_146475b10 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, a2);
    this->vt = ((struct class_146475bb0_vtbl *)((void *)&g_146475bb0));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}

int8_t class_146475bb0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x8350747e) | (a2 == 0x9e2c4517);
}

void *class_146475bb0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9e2c4517;
    return a2;
}

struct class_146475bb0 *class_146475bb0::vf3(uint32_t a2)
{
    struct s_143615e30_32 *v1;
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

int8_t class_146475bb0::vf5()
{
    struct s_143615f00_32 *v1;
    uint64_t v2;
    struct s_1404dccd0_0 *v3;
    uint128_t v4;
    void *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143615f00_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x20_64 == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1404dccd0_0 *)sub_144e6e9f0(((void *)(v2)));
    if ((uint8_t)sub_14062f3b0(v3, 0x5466a763) == 0) {
        v4 = *(uint128_t *)(((char *)((void *)this)) + 48);
    } else {
        sub_1404dccd0(v3, &local_38, 0x5466a763);
        local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_58, &local_48);
        v4 = v_fsub32x4(local_38, local_48);
        *(uint128_t *)(((char *)((void *)this)) + 48) = v4;
    }
    *(uint128_t *)(this->f0x20_64 + 32) = v4;
    v5 = (void *)this->f0x28_64;
    VCALL(v5, 8)(v5);
    return 1;
}

void class_146475bb0::ctor_2()
{
    void *v1, *v2;

    this->vt = ((struct class_146475bb0_vtbl *)((void *)&g_146475bb0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor_2(); return;
}

void class_146475b10::dtor()
{
    void *v1;

    this->vt = ((struct class_146475b10_vtbl *)((void *)&g_146475b10));
    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
