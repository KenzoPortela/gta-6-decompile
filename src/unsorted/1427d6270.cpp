#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d6270.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1401a1a30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405389d0.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1408e8c50.h"
#include "unsorted/140ea7190.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/141b50840.h"
#include "unsorted/141b50880.h"
#include "unsorted/14212e360.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/142307a10.h"
#include "unsorted/1427d15d0.h"
#include "unsorted/1427d15e0.h"
#include "unsorted/142a270a0.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b8390.h"
#include "unsorted/1457b83a0.h"
#include "unsorted/1457e55e0.h"
#include "unsorted/1457e55f0.h"
#include "unsorted/1458d6ab0.h"
#include "unsorted/1459af8c0.h"
#include "unsorted/145a84f50.h"

void sub_1427d6270(void)
{
    struct class_1462f1b60 *v1;

    v1 = (struct class_1462f1b60 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1462f1b60 *)(v1))->ctor();
    }
    return;
}

void sub_1427d62a0(uint64_t a1, struct class_1462f1b60 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f1b60 *)(a2))->ctor(); return;
}

void sub_1427d62b0(uint64_t a1, struct class_1462f6a20 *a2)
{
    ((struct class_1462f6a20 *)(a2))->dtor(); return;
}

void class_1462f6a20::dtor()
{
    void *v1;

    this->vt = ((struct class_1462f6a20_vtbl *)((void *)&g_1462f6a20));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1427d15d0(((struct class_146209118 *)(this))); return;
}

struct class_1462f6a20 *class_1462f6a20::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1462f6a20_vtbl *)((void *)&g_1462f6a20));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1427d15d0(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462f1a90__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d65b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void class_1462f1a90__vf2(uint64_t a1, void *a2)
{
    sub_1427d65b0(a2);
    return;
}

void class_1462f6a20::vf6()
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    VCALL(v1, 6)(v1); return;
}

void class_1462f6a20::vf7()
{
    sub_1457b83a0(((struct class_1462f1ef0 *)(this)));
    sub_1457b8390(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf8()
{
    sub_1459af8c0(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf9()
{
    sub_1457e55e0(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf10()
{
    ((struct class_1462f1a90 *)((struct class_1462f1a90 *)this))->vf10();
    sub_1457e55f0(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf11()
{
    sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf12()
{
    uint64_t rdx;

    sub_14402ed80(((void *)(this->f0x28_64)), rdx); return;
}

void class_1462f6a20::vf13()
{
    uint64_t rdx;

    sub_14402edc0(((struct s_14402edc0_0 *)(this->f0x28_64)), rdx); return;
}

__regs_t class_1462f6a20::vf14()
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)this->f0x28_64,   &v1);
    v2 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(this->f0x28_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), local_1c));
        }
    }
    return __regs(  v2,   v1);
}

void class_1462f6a20::vf15()
{
    sub_1401a1a30(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf16()
{
    ((struct class_14639b400 *)((struct class_14639b400 *)this->f0x28_64))->sub_1408e8c50(); return;
}

void class_1462f6a20::vf17()
{
    sub_142a299d0(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf18()
{
    sub_1405e7a70(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf19()
{
    ((struct class_1462f1a90 *)((struct class_1462f1a90 *)this))->vf19();
    sub_14212e360(((void *)(this->f0x28_64))); return;
}

void class_1462f6a20::vf22()
{
    sub_1458d6ab0(((struct s_14402edc0_0 *)(this->f0x28_64)), this->f0x10_64); return;
}

void class_1462f6a20::vf23()
{
    ((struct class_146343eb0 *)((struct class_146343eb0 *)this->f0x28_64))->vf4(); return;
}

void class_1462f6a20__vf24(void)
{
    return;
}

void class_1462f1a90::vf19()
{
    void *v1;

    sub_144ec8b40();
    v1 = (void *)sub_140539010();
    sub_141b50840(v1, this->f0x20_32); return;
}

uint64_t class_1462f1a90::vf10()
{
    void *v1;

    sub_144ec8b40();
    v1 = (void *)sub_140539010();
    sub_141b50880(v1, this->f0x20_32, 0.0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void sub_1427d65b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a170;
    return;
}

uint64_t sub_1427d65c0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af920 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af910 : 0;
    }
    sub_1455db8cc(&g_1478af920);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af920 == -1) {
        *(uint128_u *)&g_1478af910 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af918 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af910 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af914 = 1;
        atexit(sub_1427d6680);
        sub_1455db934(&g_1478af920);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af910 : 0;
}

void sub_1427d6680(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af914 = 0;
    v1 = *(uint64_u *)&g_1478af918;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af910 = 0;
    *(uint64_u *)&g_1478af918 = 0;
    return;
}

struct class_1462f1b60 *class_1462f1b60::ctor()
{
    ((struct class_1462f1a90 *)((struct class_1462f1a90 *)this))->ctor();
    this->f0x28_64 = 0;
    this->vt = ((struct class_1462f1b60_vtbl *)((void *)&g_1462f1b60));
    return this;
}

struct class_1462f1a90 *class_1462f1a90::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462f1a90_vtbl *)((void *)&g_1462f1a90));
    this->f0x20_32 = 9;
    return this;
}

struct class_1462f1b60 *class_1462f1b60::deleting_dtor(uint32_t a2)
{
    ((struct class_1462f6a20 *)((struct class_1462f6a20 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462f1b60::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427d67d0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f1a90__vf1(((uint64_t)((struct class_1462f1a90 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f1b60__vf2(uint64_t a1, void *a2)
{
    sub_1427d67d0(a2);
    return;
}

void class_1462f1b60::vf3(void *a2)
{
    class_1462f1a90__vf2(((uint64_t)((struct class_1462f1a90 *)__noarg)), a2);
    return;
}

void sub_1427d67d0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691a210;
    return;
}

void class_1462f1a90__vf24(void)
{
    return;
}

void sub_1427d67f0(void)
{
    struct class_1462f6a20 *v1;

    v1 = (struct class_1462f6a20 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1462f1a90 *)((struct class_1462f1a90 *)v1))->ctor();
        v1->vt = ((struct class_1462f6a20_vtbl *)((void *)&g_1462f6a20));
        v1->f0x28_64 = 0;
    }
    return;
}

void sub_1427d6830(uint64_t a1, struct class_1462f6a20 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f1a90 *)((struct class_1462f1a90 *)a2))->ctor();
        a2->vt = ((struct class_1462f6a20_vtbl *)((void *)&g_1462f6a20));
        a2->f0x28_64 = 0;
    }
    return;
}
