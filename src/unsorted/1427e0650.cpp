#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e0650.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008d70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401a1a30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1408e8c50.h"
#include "unsorted/140ea7190.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/14212e360.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14220c960.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/1422d33a0.h"
#include "unsorted/1422d3d00.h"
#include "unsorted/1422d3d40.h"
#include "unsorted/142307a10.h"
#include "unsorted/1427d15e0.h"
#include "unsorted/1427e05c0.h"
#include "unsorted/142a270a0.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145268610.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b8390.h"
#include "unsorted/1457b83a0.h"
#include "unsorted/1457e55e0.h"
#include "unsorted/1457e55f0.h"
#include "unsorted/1458d6ab0.h"
#include "unsorted/1459af8c0.h"
#include "unsorted/145a84f50.h"

struct class_1462ef930 *class_1462ef930::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ef930_vtbl *)((void *)&g_1462ef930));
    this->f0x20_64 = (uint64_t)&g_1462ef9f8;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_32 = 0;
    return this;
}

__regs_t sub_1427e0690(struct s_1427e0690_0 *a1, struct s_1427e0690_1 *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    uint128_t v2;
    uint16_t v3;

    v1 = VCALL(a2, 1)(a2,   &v2);
    v3 = a1->f0x10_16;
    if (v3 == 0) {
        v4 = __clobbered_rdx;
    } else {
        v4 = a1->f0x8_64;
        v5 = v4;
        v6 = (uint32_t)v3 << 2;
        while (*(uint32_u *)v5 != (uint32_t)v1) {
            if (v6 == 4) {
                return __regs(  v1,   v2);
            }
            v5 = v5 + 4;
            v6 = v6 - 4;
        }
        if ((uint32_t)(~(v5 - v4) >> 2) == 0) {
            return __regs(  v1,   v2);
        }
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_1427e0770)(a1->f0x18_8, (v4 & 0xffffffffffffff00) | a1->f0x1a_8,   &v2);
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   v2);
    }
    v7 = sub_145268610();
    v1 = VCALL(a2, 1)(a2,   &v2);
    if ((uint32_t)v1 > 5) {
        return __regs(  v1,   v2);
    }
    v8 = (uint32_t)v1;
    v1 = *(int32_u *)(g_146750c38 + (v8 << 2)) + (uint64_t)g_146750c38;
    switch (v8) {
    case 0:
        if (a1->f0x1b_8 != 0) {
            return __regs(  v1,   v2);
        }
        v9 = 0x5efad35b;
        break;
    case 1:
        if (a1->f0x1b_8 != 0) {
            return __regs(  v1,   v2);
        }
        v9 = 0x642da568;
        break;
    case 2:
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) - 32)), 0x533d5362));
    case 3:
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) - 32)), 0xb3469c50));
    case 4:
        if (a1->f0x1b_8 != 0) {
            return __regs(  v1,   v2);
        }
        v9 = 0x6e4ac52a;
        break;
    case 5:
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) - 32)), 0x10452de8));
    default:
        __unreachable();
    }
    if (a2->f0x8_32 != (uint32_t)v7) {
        return __regs(  v1,   v2);
    }
    return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(((char *)((void *)a1)) - 32)), v9));
}

int32_t sub_1427e0770(uint8_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1 & 1) == 0 || *(uint32_u *)&g_14aad5d28 != 1) {
        if (((uint8_t)a2 & 1) != 0) {
            if ((uint8_t)sub_14220c960(__noarg, a2) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}

struct class_1462f4b80 *class_1462f4b80::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1462f4b80_vtbl *)((void *)&g_1462f4b80));
    this->f0x20_64 = (uint64_t)&g_1462ef9f8;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1462ef930 *)((struct class_1462ef930 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462f4c50::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427e0bd0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462ef930__vf1(((uint64_t)((struct class_1462ef930 *)__noarg)), &local_20);
    }
    return;
}

void class_1462f4c50__vf2(uint64_t a1, void *a2)
{
    sub_1427e0bd0(a2);
    return;
}

void class_1462f4c50::vf3(void *a2)
{
    class_1462ef930__vf2(((uint64_t)((struct class_1462ef930 *)__noarg)), a2);
    return;
}

void sub_1427e0880(struct s_1427e0880_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x40_64;
    VCALL(v1, 6)(v1); return;
}

void sub_1427e0890(struct s_1427e0890_0 *a1)
{
    sub_1457b83a0(((struct class_1462f1ef0 *)(a1)));
    sub_1457b8390(((void *)(a1->f0x40_64))); return;
}

void class_1462f4b80::vf8()
{
    ((struct class_1462ef930 *)((struct class_1462ef930 *)this))->vf8();
    sub_1459af8c0(((void *)(this->f0x40_64))); return;
}

void sub_1427e08e0(struct s_1427e08e0_0 *a1)
{
    sub_1457e55e0(((void *)(a1->f0x40_64))); return;
}

void sub_1427e08f0(struct s_1427e08f0_0 *a1)
{
    sub_1457e55f0(((void *)(a1->f0x40_64))); return;
}

void sub_1427e0900(struct s_1427e0900_0 *a1)
{
    sub_145a84f50(((struct s_14132fc50_39 *)(a1->f0x40_64))); return;
}

void sub_1427e0910(struct s_1427e0910_0 *a1)
{
    uint64_t rdx;

    sub_14402ed80(((void *)(a1->f0x40_64)), rdx); return;
}

void sub_1427e0920(struct s_1427e0920_0 *a1)
{
    uint64_t rdx;

    sub_14402edc0(((struct s_14402edc0_0 *)(a1->f0x40_64)), rdx); return;
}

__regs_t sub_1427e0930(struct s_1427e0930_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)a1->f0x40_64,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x40_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(a1, local_1c));
        }
    }
    return __regs(  v2,   v1);
}

void sub_1427e0990(struct s_1427e0990_0 *a1)
{
    sub_1401a1a30(((void *)(a1->f0x40_64))); return;
}

void sub_1427e09a0(struct s_1427e09a0_0 *a1)
{
    ((struct class_14639b400 *)((struct class_14639b400 *)a1->f0x40_64))->sub_1408e8c50(); return;
}

void sub_1427e09b0(struct s_1427e09b0_0 *a1)
{
    sub_142a299d0(((void *)(a1->f0x40_64))); return;
}

void sub_1427e09c0(struct s_1427e09c0_0 *a1)
{
    sub_1405e7a70(((void *)(a1->f0x40_64))); return;
}

void class_1462f4b80::vf19()
{
    ((struct class_1462ef930 *)((struct class_1462ef930 *)this))->vf19();
    sub_14212e360(((void *)(this->f0x40_64))); return;
}

void sub_1427e09f0(struct s_1427e09f0_0 *a1)
{
    sub_1458d6ab0(((struct s_14402edc0_0 *)(a1->f0x40_64)), a1->f0x10_64); return;
}

void sub_1427e0a00(struct s_1427e0a00_0 *a1)
{
    ((struct class_146343eb0 *)((struct class_146343eb0 *)a1->f0x40_64))->vf4(); return;
}

void class_1462f4c50__vf24(void)
{
    return;
}

void class_1462ef930::vf19()
{
    sub_144ec8b40();
    sub_1422d3d40(((struct s_140067d10_33 *)(sub_1422d33a0())), ((uint64_t)(((char *)((void *)this)) + 32))); return;
}

void class_1462ef930::vf8()
{
    sub_144ec8b40();
    sub_1422d3d00(((struct s_140067d10_33 *)(sub_1422d33a0())), ((uint64_t)(((char *)((void *)this)) + 32))); return;
}

void class_1462ef930__vf2(uint64_t a1, void *a2)
{
    sub_1427e0aa0(a2);
    return;
}

void sub_1427e0aa0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918b60;
    return;
}

uint64_t sub_1427e0ab0(uint64_t a1, uint64_t a2)
{
    struct s_1427e0ab0_34 *v1;

    if (*(int32_u *)&g_1478af470 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af460 : 0;
    }
    sub_1455db8cc(&g_1478af470);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af470 == -1) {
        *(uint128_u *)&g_1478af460 = 0;
        v1 = (struct s_1427e0ab0_34 *)sub_144d9c140(4, 24);
        *(ptr_u *)&g_1478af468 = v1;
        if (v1 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af460 = 6;
        v1->f0x10_64 = 0x10452de86e4ac52a;
        *(uint64_u *)v1 = 0x642da5685efad35b;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xb3469c50533d5362;
        *(uint32_u *)&g_1478af464 = 6;
        atexit(sub_1427e0b90);
        sub_1455db934(&g_1478af470);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af460 : 0;
}

void sub_1427e0b90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af464 = 0;
    v1 = *(uint64_u *)&g_1478af468;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af460 = 0;
    *(uint64_u *)&g_1478af468 = 0;
    return;
}

void sub_1427e0bd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146918c10;
    return;
}

int8_t class_1462ef930__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e0aa0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void class_1462ef930::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462ef930_vtbl *)((void *)&g_1462ef930));
    this->f0x20_64 = (uint64_t)&g_1462ef9f8;
    if (this->f0x32_16 != 0) {
        v1 = this->f0x28_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1462ef930 *class_1462ef930::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462ef930__vf24(void)
{
    return;
}

void class_1462f4b80__vf24(void)
{
    return;
}

void sub_1427e0cc0(void)
{
    struct class_1462f4b80 *v1;

    v1 = (struct class_1462f4b80 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_1462ef930 *)((struct class_1462ef930 *)v1))->ctor();
        v1->vt = ((struct class_1462f4b80_vtbl *)((void *)&g_1462f4b80));
        v1->f0x20_64 = (uint64_t)&g_1462ef9f8;
        v1->f0x40_64 = 0;
    }
    return;
}

void sub_1427e0d10(uint64_t a1, struct class_1462f4b80 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462ef930 *)((struct class_1462ef930 *)a2))->ctor();
        a2->vt = ((struct class_1462f4b80_vtbl *)((void *)&g_1462f4b80));
        a2->f0x20_64 = (uint64_t)&g_1462ef9f8;
        a2->f0x40_64 = 0;
    }
    return;
}
