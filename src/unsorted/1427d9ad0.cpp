#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d9ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140019da0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405389d0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140ea7190.h"
#include "unsorted/1413ce560.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/141b50840.h"
#include "unsorted/141b50880.h"
#include "unsorted/141c29030.h"
#include "unsorted/14212e360.h"
#include "unsorted/1427d15e0.h"
#include "unsorted/1427d9a40.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144adf540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b8390.h"
#include "unsorted/1457e55f0.h"
#include "unsorted/1459af8c0.h"

void sub_1427d9ad0(uint64_t a1, struct class_1462f5d30 *a2)
{
    void *v1;

    a2->vt = ((struct class_1462f5d30_vtbl *)((void *)&g_1462f5d30));
    v1 = (void *)a2->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)a2))->dtor(); return;
}

struct class_1462f5d30 *sub_1427d9b10(struct class_1462f5d30 *a1, uint32_t a2)
{
    void *v1;

    a1->vt = ((struct class_1462f5d30_vtbl *)((void *)&g_1462f5d30));
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)a1))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t sub_1427d9b60(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d9d90)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void sub_1427d9ba0(uint64_t a1, void *a2)
{
    sub_1427d9d90(a2);
    return;
}

void sub_1427d9bc0(struct s_1427d9bc0_0 *a1)
{
    sub_1459af8c0(((void *)(a1->f0x20_64))); return;
}

void class_1462f5d30::vf10()
{
    ((struct class_1462f5c60 *)((struct class_1462f5c60 *)this))->vf10();
    sub_1457e55f0(((void *)(this->f0x20_64))); return;
}

__regs_t sub_1427d9bf0(struct s_1427d9bf0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_2c;

    ((struct class_1462f5c60 *)((struct class_1462f5c60 *)a1))->vf14();
    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)a1->f0x20_64,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x20_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_2c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), local_2c));
        }
    }
    return __regs(  v2,   v1);
}

void sub_1427d9c70(struct s_1427d9c70_0 *a1)
{
    class_1462f5c60__vf19();
    sub_14212e360(((void *)(a1->f0x20_64))); return;
}

void class_1462f5d30__vf24(void)
{
    return;
}

void class_1462f5c60__vf19(void)
{
    sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 11); return;
}

void class_1462f5c60::vf14()
{
    if (this->f0x1c_8 != 1) {
        return;
    }
    if ((uint8_t)sub_14402ed60(this->f0x18_32) == 0 && *(uint8_t *)&g_1478aeee8 == 1 && *(uint64_u *)&g_1478aeef0 != 0) {
        if ((uint8_t)sub_144adf540() != 0) {
            if ((uint8_t)((fn_t)*(uint64_u *)(*(uint64_u *)&g_1475de450 + 160))(&g_1475de450)   == 0) {
                sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941);
                sub_141b50840(((void *)(*(uint64_u *)&g_1478aef10)), 11); return;
            }
        }
    }
    return;
}

uint64_t class_1462f5c60::vf10()
{
    if (*(uint8_t *)&g_1478aeee8 == 1 && *(uint64_u *)&g_1478aeef0 != 0) {
        if ((uint8_t)sub_144adf540() != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
        }
    }
    return sub_141b50880(((void *)(*(uint64_u *)&g_1478aef10)), 11, 0.0);
}

void sub_1427d9d90(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919cf8;
    return;
}

uint64_t class_1462f1720__vf33(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af800 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af7f0 : 0;
    }
    sub_1455db8cc(&g_1478af800);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af800 == -1) {
        *(uint128_u *)&g_1478af7f0 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af7f8 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af7f0 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af7f4 = 1;
        atexit(sub_1427d9e60);
        sub_1455db934(&g_1478af800);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af7f0 : 0;
}

void sub_1427d9e60(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af7f4 = 0;
    v1 = *(uint64_u *)&g_1478af7f8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af7f0 = 0;
    *(uint64_u *)&g_1478af7f8 = 0;
    return;
}

void class_1462f5e00::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427d9f50(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        sub_1427d9b60(__noarg, &local_20);
    }
    return;
}

void class_1462f5e00__vf2(uint64_t a1, void *a2)
{
    sub_1427d9f50(a2);
    return;
}

void class_1462f5e00::vf3(void *a2)
{
    sub_1427d9ba0(__noarg, a2);
    return;
}

void class_1462f5e00::vf10()
{
    ((struct class_1462f5c60 *)((struct class_1462f5c60 *)this))->vf10();
    sub_1457e55f0(((void *)(this->f0x20_64)));
    sub_1457b8390(this); return;
}

void sub_1427d9f50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919d98;
    return;
}

void sub_1427d9f60(void)
{
    struct class_1462f5d30 *v1;

    v1 = (struct class_1462f5d30 *)sub_144d9c160(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f5d30_vtbl *)((void *)&g_1462f5d30));
        v1->f0x20_64 = 0;
    }
    return;
}

void sub_1427d9fb0(uint64_t a1, struct class_1462f5d30 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f5d30_vtbl *)((void *)&g_1462f5d30));
        a2->f0x20_64 = 0;
    }
    return;
}
