#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e6970.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401a1a30.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405e6f70.h"
#include "unsorted/140863ea0.h"
#include "unsorted/1408e8c50.h"
#include "unsorted/140bd1520.h"
#include "unsorted/140ea7190.h"
#include "unsorted/14194c7d0.h"
#include "unsorted/14194c830.h"
#include "unsorted/14212e360.h"
#include "unsorted/14224cc60.h"
#include "unsorted/1422bd7a0.h"
#include "unsorted/142307a10.h"
#include "unsorted/1423293e0.h"
#include "unsorted/1423c1a70.h"
#include "unsorted/1427d15e0.h"
#include "unsorted/142a270a0.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b8390.h"
#include "unsorted/1457b83a0.h"
#include "unsorted/1457e55e0.h"
#include "unsorted/1457e55f0.h"
#include "unsorted/1458d6ab0.h"
#include "unsorted/1459af8c0.h"
#include "unsorted/145a84f50.h"

void sub_1427e6970(uint64_t a1, struct class_1462f4260 *a2)
{
    ((struct class_1462f4260 *)(a2))->dtor(); return;
}

void class_1462f4260::dtor()
{
    void *v1;

    this->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->dtor(); return;
}

void class_1462edae0::dtor()
{
    void *v1;

    this->vt = ((struct class_1462edae0_vtbl *)((void *)&g_1462edae0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor(); return;
}

struct class_1462edae0 *class_1462edae0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1462edae0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427e6c20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void class_1462edae0__vf2(uint64_t a1, void *a2)
{
    sub_1427e6c20(a2);
    return;
}

uint64_t class_1462edae0::vf10()
{
    if (this->f0x34_32 != 2) {
        sub_1427e6bd0(this);
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462edae0::vf19()
{
    if (this->f0x34_32 == 2) {
        sub_1427e6bd0(this); return;
    }
    return;
}

uint64_t sub_1427e6ad0(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478af158 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af148 : 0;
    }
    sub_1455db8cc(&g_1478af158);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478af158 == -1) {
        *(uint128_u *)&g_1478af148 = 0;
        v1 = sub_144d9c140(4, 4);
        *(uint64_u *)&g_1478af150 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478af148 = 1;
        *(uint32_u *)v1 = 0x4bcd2941;
        *(uint32_u *)&g_1478af14c = 1;
        atexit(sub_1427e6b90);
        sub_1455db934(&g_1478af158);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478af148 : 0;
}

void sub_1427e6b90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478af14c = 0;
    v1 = *(uint64_u *)&g_1478af150;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478af148 = 0;
    *(uint64_u *)&g_1478af150 = 0;
    return;
}

void sub_1427e6bd0(struct class_1462edae0 *a1)
{
    uint32_t v1;
    struct s_14224cd60_0 *v2;
    uint8_t local_40[48];

    v1 = a1->f0x20_32;
    if (v1 != -1) {
        v2 = ((struct s_14224cd60_0 *)(*(ptr_u *)&g_147f00518));
        ((struct class_1461ca340 *)((struct class_1461ca340 *)local_40))->ctor_2(v1, ((char *)((void *)a1)) + 48, a1->f0x28_64);
        sub_14224cd60(v2, ((struct s_140004ce0_1 *)(local_40)));
        ((struct class_1461ca280 *)((struct class_1461ca280 *)local_40))->dtor();
    }
    return;
}

void sub_1427e6c20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1469176c0;
    return;
}

struct class_1462f4260 *class_1462f4260::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462f4260::vf6()
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    VCALL(v1, 6)(v1); return;
}

void class_1462f4260::vf7()
{
    sub_1457b83a0(((struct class_1462f1ef0 *)(this)));
    sub_1457b8390(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf8()
{
    sub_1459af8c0(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf9()
{
    sub_1457e55e0(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf10()
{
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->vf10();
    sub_1457e55f0(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf11()
{
    sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x38_64))); return;
}

void class_1462f4260::vf12()
{
    uint64_t rdx;

    sub_14402ed80(((void *)(this->f0x38_64)), rdx); return;
}

void class_1462f4260::vf13()
{
    uint64_t rdx;

    sub_14402edc0(((struct s_14402edc0_0 *)(this->f0x38_64)), rdx); return;
}

__regs_t class_1462f4260::vf14()
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)this->f0x38_64,   &v1);
    v2 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(this->f0x38_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), local_1c));
        }
    }
    return __regs(  v2,   v1);
}

void class_1462f4260::vf15()
{
    sub_1401a1a30(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf16()
{
    ((struct class_14639b400 *)((struct class_14639b400 *)this->f0x38_64))->sub_1408e8c50(); return;
}

void class_1462f4260::vf17()
{
    sub_142a299d0(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf18()
{
    sub_1405e7a70(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf19()
{
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->vf19();
    sub_14212e360(((void *)(this->f0x38_64))); return;
}

void class_1462f4260::vf22()
{
    sub_1458d6ab0(((struct s_14402edc0_0 *)(this->f0x38_64)), this->f0x10_64); return;
}

void class_1462f4260::vf23()
{
    ((struct class_146343eb0 *)((struct class_146343eb0 *)this->f0x38_64))->vf4(); return;
}

void class_1462f4260__vf24(void)
{
    return;
}

struct class_1462edbb0 *class_1462edbb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1462f4260 *)((struct class_1462f4260 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1462edbb0::vf1(void *a2)
{
    uint32_t v1;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1427e6ec0(&local_1c);
    v1 = *(uint32_u *)a2;
    if (local_1c != v1) {
        local_20 = v1;
        class_1462edae0__vf1(((uint64_t)((struct class_1462edae0 *)__noarg)), &local_20);
    }
    return;
}

void class_1462edbb0__vf2(uint64_t a1, void *a2)
{
    sub_1427e6ec0(a2);
    return;
}

void class_1462edbb0::vf3(void *a2)
{
    class_1462edae0__vf2(((uint64_t)((struct class_1462edae0 *)__noarg)), a2);
    return;
}

void sub_1427e6ec0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146917770;
    return;
}

void sub_1427e6ed0(void)
{
    struct class_1462f4260 *v1;

    v1 = (struct class_1462f4260 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1462edae0 *)((struct class_1462edae0 *)v1))->ctor();
        v1->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
        v1->f0x38_64 = 0;
    }
    return;
}

void sub_1427e6f10(uint64_t a1, struct class_1462f4260 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462edae0 *)((struct class_1462edae0 *)a2))->ctor();
        a2->vt = ((struct class_1462f4260_vtbl *)((void *)&g_1462f4260));
        a2->f0x38_64 = 0;
    }
    return;
}
