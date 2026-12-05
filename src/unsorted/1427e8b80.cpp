#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e8b80.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14011f640.h"
#include "unsorted/14031f560.h"
#include "unsorted/14031f740.h"
#include "unsorted/1405389d0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b16440.h"
#include "unsorted/141b50840.h"
#include "unsorted/141b50880.h"
#include "unsorted/14220c960.h"
#include "unsorted/14220eeb0.h"
#include "unsorted/1422de2f0.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/1423585b0.h"
#include "unsorted/14235a570.h"
#include "unsorted/1427d1900.h"
#include "unsorted/1427d1970.h"
#include "unsorted/1427e8b70.h"
#include "unsorted/1428ad490.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1453d54b0.h"
#include "unsorted/14583ef70.h"
#include "unsorted/1458701e0.h"

void class_1462ecf60::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427e8e60(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return;
}

void class_1462ecf60__vf2(uint64_t a1, void *a2)
{
    sub_1427e8e60(a2);
    return;
}

void class_1462ecf60::vf8()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 9, 6.0f); return;
}

void class_1462ecf60::vf14()
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    class_1462f2660__vf14((struct class_1462f2660 *)this);
    if ((uint8_t)sub_14402ed60(this->f0x18_32) != 0) {
        return;
    }
    if ((uint8_t)sub_14220c960(__noarg, __noarg) != 0) {
        sub_1427e8d20(this); return;
    }
    if (this->f0x68_64 == 0) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2 = *(uint8_t *)(*(uint64_u *)&g_14aad4500 + 32);
        if ((uint8_t)v1->vt->vf17(v1)   != 0 && v2 != 0) {
            sub_1427e8d50(this); return;
        }
    }
    return;
}

void class_1462ecf60::vf19()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf19();
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9); return;
}

void class_1462ecf60__vf31(uint64_t a1, uint32_t a2)
{
    if (a2 == 0xbecd815a) {
        sub_1427e8cc0(); return;
    }
    return;
}

void sub_1427e8cc0(void)
{
    struct s_141b15010_0 *v1;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = 0xbaab6434;
    ((struct class_1466878a0 *)((struct class_1466878a0 *)&local_18))->ctor(&local_1c);
    v1 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24e10));
    local_18 = (uint64_t)&g_1462f3390;
    sub_14583f040(v1, ((struct s_14131c280_1 *)(&local_18)));
    return;
}

void class_1462f3390::vf8(struct s_140004ce0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = (uint64_t)&g_1466878a0;
        a2->f0x8_32 = this->f0x8_32;
        a2->f0x0_64 = (uint64_t)&g_1462f3390;
    }
    return;
}

void sub_1427e8d20(struct class_1462ecf60 *a1)
{
    sub_140864100(((struct class_1462f1ef0 *)(a1)), 0x728e4b44);
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9);
    sub_1427e8cc0(); return;
}

void sub_1427e8d50(struct class_1462ecf60 *a1)
{
    struct class_146194cc0 *v1;
    uint64_t v2;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_1428bb380() == 0) {
        v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2 = v1->vt->vf18(v1);
        sub_1422de2f0(((struct s_14041e810_0 *)(*(uint64_u *)&g_1478aef18)), (uint8_t)v2);
        sub_1458701f0((uint8_t)v2 ^ 1);
        sub_140864100(((struct class_1462f1ef0 *)(a1)), (uint8_t)v2 != 0 ? (uint32_t)0x728e4b44 : 0x4bcd2941);
        if ((uint8_t)v2 == 1) {
            sub_1427e8cc0();
        }
    } else {
        if (a1->f0x68_64 == 0) {
            sub_1428bb3a0(&local_20);
            sub_1427d2200(((struct class_1462f2660 *)(a1)), 0x7f7a6ad6, local_20);
            sub_1428bb3a0(&local_24);
            sub_14220f1e0(0xfac6008d, local_24);
        } else {
            sub_1428bb3a0(&local_1c);
            sub_1427e8e30(a1, local_1c);
        }
        sub_1428bb3e0();
    }
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 9); return;
}

void sub_1427e8e30(struct class_1462ecf60 *a1, uint32_t a2)
{
    struct s_1423599c0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1423599c0_0 *)sub_1453d54b0();
    sub_142359990(v1, a1->f0x68_64, a2); return;
}

void sub_1427e8e60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469170d8;
    return;
}
