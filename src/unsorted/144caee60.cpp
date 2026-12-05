#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144caee60.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14067ef00.h"
#include "unsorted/14087d240.h"
#include "unsorted/14165d660.h"
#include "unsorted/14168dba0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/143134c90.h"
#include "unsorted/144879550.h"
#include "unsorted/14487b590.h"
#include "unsorted/14488b1b0.h"
#include "unsorted/144cae220.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a2090.h"
#include "unsorted/145af69b0.h"

void sub_144caee60(void)
{
    struct class_14671f760 *v1;

    v1 = (struct class_14671f760 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14671f760 *)(v1))->ctor();
    }
    return;
}

void sub_144caee90(uint64_t a1, struct class_14671f760 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f760 *)(a2))->ctor(); return;
}

struct class_14671f760 *class_14671f760::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671f760_vtbl *)((void *)&g_14671f760));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    return this;
}

struct class_14671f760 *class_14671f760::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14671f760__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd58;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2b38 + 104));
        *(uint64_u *)&g_14abbcd58 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671f760__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df2b38));
}

uint64_t class_14671f760__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd60;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2b38 + 104));
        *(uint64_u *)&g_14abbcd60 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f760__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd68;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2b38 + 104));
        *(uint64_u *)&g_14abbcd68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void class_14671f760::dtor()
{
    void *v1;

    this->vt = ((struct class_14671f760_vtbl *)((void *)&g_14671f760));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor(); return;
}

uint64_t class_14671f730__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd40;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2a48 + 104));
        *(uint64_u *)&g_14abbcd40 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_144caf0a0(void)
{
    struct class_14671f700 *v1;

    v1 = (struct class_14671f700 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_14671f700 *)(v1))->ctor();
    }
    return;
}

void sub_144caf0d0(uint64_t a1, struct class_14671f700 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f700 *)(a2))->ctor(); return;
}

struct class_14671f700 *class_14671f700::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671f700_vtbl *)((void *)&g_14671f700));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)), 0, 0);
    this->f0x48_8 = 1;
    this->f0x4c_64 = 0x40400000;
    this->f0x53_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)), 0, 0);
    this->f0x68_32 = 0;
    this->f0x6c_16 = 0;
    this->f0x70_64 = 2;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    return this;
}

struct class_14671f700 *class_14671f700::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14671f700_vtbl *)((void *)&g_14671f700));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 144)));
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x98_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 128)));
    v2 = this->f0x88_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_64 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 88)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14671f700__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd28;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2918 + 104));
        *(uint64_u *)&g_14abbcd28 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671f700__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df2918));
}

uint64_t class_14671f700__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd30;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2918 + 104));
        *(uint64_u *)&g_14abbcd30 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f700__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd38;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2918 + 104));
        *(uint64_u *)&g_14abbcd38 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

void sub_144caf300(void)
{
    struct class_14671f6d0 *v1;

    v1 = (struct class_14671f6d0 *)sub_144d9c160(160);
    if (v1 != NULL) {
        ((struct class_14671f6d0 *)(v1))->ctor();
    }
    return;
}

void sub_144caf330(uint64_t a1, struct class_14671f6d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671f6d0 *)(a2))->ctor(); return;
}

struct class_14671f6d0 *class_14671f6d0::ctor()
{
    ((struct class_14671fad0 *)((struct class_14671fad0 *)this))->ctor();
    this->vt = ((struct class_14671f6d0_vtbl *)((void *)&g_14671f6d0));
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return this;
}

struct class_14671f6d0 *class_14671f6d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14671fad0 *)((struct class_14671fad0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_14671f6d0__vf1(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd10;
    if (v1 == 0) {
        v1 = sub_143134c90(*(uint32_u *)(*(uint64_u *)&g_146df2488 + 104));
        *(uint64_u *)&g_14abbcd10 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

struct class_14659e650 *class_14671f6d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146df2488));
}

uint64_t class_14671f6d0__vf3(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd18;
    if (v1 == 0) {
        v1 = sub_14165d660(*(uint32_u *)(*(uint64_u *)&g_146df2488 + 104));
        *(uint64_u *)&g_14abbcd18 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}

uint64_t class_14671f6d0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbcd20;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146df2488 + 104));
        *(uint64_u *)&g_14abbcd20 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
