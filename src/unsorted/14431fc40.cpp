#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14431fc40.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/14030bd00.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/142240da0.h"
#include "unsorted/142da2470.h"
#include "unsorted/144313760.h"
#include "unsorted/14431fc10.h"
#include "unsorted/144db7a60.h"
#include "unsorted/14520f7a0.h"

uint64_t class_1465d3490::vf1(void *a2)
{
    struct s_14431fc40_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c5710 *)((struct class_1465c5710 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_1465d3490__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x81b6922e);
}

void *class_1465d3490__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x81b6922e;
    return a2;
}

struct class_1465c5710 *class_1465c5710::ctor(struct class_1465d3490 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1465c5710_vtbl *)((void *)&g_1465c5710));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_8 = this->f0x30_8 & 0xfe;
    return this;
}

int8_t class_1465c5710__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x10be0bec) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1465c5710__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x10be0bec;
    return a2;
}

struct class_1465c5710 *class_1465c5710::vf3(uint32_t a2)
{
    struct s_14431fd90_32 *v1;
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

void class_1465c5710::vf4()
{
    sub_140bdc940(this);
    sub_14431ff00(this); return;
}

void class_1465c5710::vf8()
{
    struct s_14431fe80_32 *v1;

    v1 = (struct s_14431fe80_32 *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x10be0bec)   != 0) {
            sub_14431ff00(v1);
        }
    }
    return;
}

void class_1465c5710::vf13()
{
    struct class_1465c5710 *self = this;
    VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e080, 0); return;
}

void class_1465c5710::vf14()
{
    struct class_1465c5710 *self = this;
    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9e080, 0); return;
}

void sub_14431ff00(struct s_14431ff00_0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    VCALL(a1, 13)(a1);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_14431ff50)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
    return;
}

int8_t sub_14431ff50(struct s_14431ff50_0 *a1)
{
    uint8_t v1;
    struct s_14431ff50_32 *v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x30_8;
    a1->f0x30_8 = v1 & 0xfe;
    v2 = (struct s_14431ff50_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v3 = ((uint64_t)(sub_144313760(v2)));
    if (v3 != 0 && (*(uint8_t *)(v3 + 1) & 4) != 0) {
        a1->f0x30_8 = v1 | 1;
        return 1;
    }
    if (v2 == NULL) {
        return 1;
    }
    v4 = (void *)sub_14520f7a0(v2->f0x9c_32);
    if (v4 == NULL) {
        return 1;
    }
    v5 = *(ptr_u *)sub_142da4c20(v4, 1);
    if (v5 == NULL || (*(uint8_t *)(((char *)(v5)) + 213) & 2) == 0) {
        return 1;
    }
    a1->f0x30_8 = v1 | 1;
    return 1;
}

void class_1465c5710::ctor_2()
{
    this->vt = ((struct class_1465c5710_vtbl *)((void *)&g_1465c5710));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->vf14();
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
