#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d1970.h"
#include "unsorted/140001000.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/140107ca0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14031f560.h"
#include "unsorted/14038b000.h"
#include "unsorted/1403e3370.h"
#include "unsorted/140435530.h"
#include "unsorted/14062f270.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140bd1520.h"
#include "unsorted/14100aec0.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/1414c0120.h"
#include "unsorted/141502e00.h"
#include "unsorted/141816a70.h"
#include "unsorted/142205bd0.h"
#include "unsorted/14220eeb0.h"
#include "unsorted/142357400.h"
#include "unsorted/1423577f0.h"
#include "unsorted/1423585b0.h"
#include "unsorted/1423c1a70.h"
#include "unsorted/1427d15e0.h"
#include "unsorted/1427d1900.h"
#include "unsorted/14402c550.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1453d54b0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145879140.h"
#include "unsorted/1458a6510.h"

int8_t class_1462f2660__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427d1d10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void class_1462f2660__vf2(uint64_t a1, void *a2)
{
    sub_1427d1d10(a2);
    return;
}

void class_1462f2660::vf8()
{
    sub_1427d1b80(this); return;
}

void class_1462f2660::vf9()
{
    if (this->f0x3d_8 != 1) {
        return;
    }
    sub_14062f270(((void *)(this->f0x68_64))); return;
}

void class_1462f2660__vf14(struct class_1462f2660 *self)
{
    uint32_t v1;

    if (self->f0x70_32 != 0) {
        sub_144ec8b40();
        v1 = *(uint32_u *)(((char *)(sub_1453d54b0())) + 96);
        if ((uint8_t)sub_1403e33e0(v1) == 0) {
            sub_140864100(((struct class_1462f1ef0 *)(self)), self->f0x70_32);
            self->f0x70_32 = 0;
        }
    }
    return;
}

void class_1462f2660::vf17()
{
    if (this->f0x3e_8 == 1) {
        sub_1427d1b10(((struct class_1462f1ef0 *)(this))); return;
    }
    return;
}

void class_1462f2660::vf18()
{
    sub_14062f270(((void *)(this->f0x68_64))); return;
}

void class_1462f2660::vf19()
{
    if (this->f0x68_64 != 0) {
        sub_1427d1b10(((struct class_1462f1ef0 *)(this)));
    }
    sub_1427d1b50(this); return;
}

int32_t class_1462f2660::vf20()
{
    return this->f0x3d_8 != 0 ? (uint32_t)0x7fffffff : 0x2710;
}

void class_1462f2660__vf24(void)
{
    return;
}

void class_1462f2660__vf26(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xebd19c80;
    return;
}

void class_1462f2660__vf27(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xff420245;
    return;
}

void class_1462f2660__vf28(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6ab4c06d;
    return;
}

void *class_1462f2660__vf29(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xf74f5f06;
    return a2;
}

void class_1462f2660__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x84dc271f;
    return;
}

void sub_1427d1b10(struct s_1427d1b10_0 *a1)
{
    struct s_142358900_0 *v1;

    if (a1->f0x68_64 != 0) {
        sub_144ec8b40();
        v1 = (struct s_142358900_0 *)sub_1453d54b0();
        sub_142359a70(v1, a1->f0x68_64);
        a1->f0x68_64 = 0;
    }
    return;
}

uint128_t sub_1427d1b50(struct class_1462f2660 *a1)
{
    uint128_t xmm0;
    void *v1;
    struct s_142209460_0 *v2;

    v1 = ((char *)((void *)a1)) + 64;
    if (a1->f0x48_64 != 0) {
        *(uint128_u *)v1 = 0;
        xmm0 = 0;
    }
    v2 = ((struct s_142209460_0 *)(*(ptr_u *)&g_147f00518));
    if (v2 == NULL) {
        return xmm0;
    }
    return sub_142209460(v2, 9, ((struct s_142209460_2 *)(v1)));
}

void sub_1427d1b80(struct class_1462f2660 *a1)
{
    if (a1->f0x48_64 == 0) {
        a1->f0x48_64 = 0;
        sub_1427d1d00(a1, ((char *)((void *)a1)) + 72);
        a1->f0x40_64 = (uint64_t)a1;
    }
    sub_1458a6510(((void *)(*(uint64_u *)&g_147f00518)), 9, ((struct s_1458a6510_2 *)(((char *)((void *)a1)) + 64))); return;
}

void sub_1427d1bd0(struct s_1427d1bd0_0 *a1, struct s_1427d1bd0_1 *a2)
{
    struct s_1427d1bd0_32 *v1;
    int32_t v2;
    uint32_t v3;
    uint32_t local_1c;

    sub_1423c1ab0(&local_1c);
    if ((uint8_t)VCALL(a2, 0)(a2, &local_1c)   == 0) {
        return;
    }
    v1 = (struct s_1427d1bd0_32 *)a2->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    sub_142357400(&local_1c);
    if ((uint8_t)VCALL(v1, 0)(v1, &local_1c)   == 0) {
        return;
    }
    if (v1->f0x8_64 != a1->f0x68_64) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 < -1187295336) {
        if (v2 == -1988046933) {
            VCALL(a1, 29)(a1, &local_1c);
            v3 = local_1c;
        } else if (v2 != -1804631560) {
            v3 = 0;
        } else {
            VCALL(a1, 27)(a1, &local_1c);
            v3 = local_1c;
        }
    } else if (v2 == -1187295336) {
        VCALL(a1, 30)(a1, &local_1c);
        v3 = local_1c;
    } else if (v2 == 746220755) {
        VCALL(a1, 28)(a1, &local_1c);
        v3 = local_1c;
    } else if (v2 != -1093828262) {
        v3 = 0;
    } else {
        VCALL(a1, 26)(a1, &local_1c);
        v3 = local_1c;
    }
    a1->f0x70_32 = v3;
    sub_1427d1b10(a1);
    VCALL(a1, 31)(a1, (uint32_t)v2);
    return;
}

struct class_1462f2660 *sub_1427d1d00(struct class_1462f2660 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1427d1bd0;
    return a1;
}

void sub_1427d1d10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691b340;
    return;
}

void class_1462f2660::dtor()
{
    struct class_1462f2660 *self = this;
    struct s_1427d1d20_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1427d1d20_33 *v5;
    struct s_1427d1d20_34 *v6;
    struct s_1427d1d20_35 *v7, *v8;
    struct s_1427d1d20_36 *v9, *v10;
    struct s_1427d1d20_37 *v11;

    self->vt = ((struct class_1462f2660_vtbl *)((void *)&g_1462f2660));
    sub_1427d1b10(((struct class_1462f1ef0 *)(self)));
    sub_1427d1b50(self);
    v1 = (struct s_1427d1d20_32 *)self->f0x60_64;
    if (v1 == NULL) {
        ((struct class_146209118 *)((struct class_146209118 *)self))->dtor(); return;
    }
    v2 = (struct s_1427d1d20_32 *)self->f0x60_64;
    v3 = v1 == v2;
    self->f0x60_64 = v3 ? 0 : (uint64_t)v2;
    if ((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
        ((struct class_146209118 *)((struct class_146209118 *)self))->dtor(); return;
    }
    v4 = ((char *)((void *)self)) + 64;
    v5 = (struct s_1427d1d20_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_1427d1d20_33 *)(v5->f0x0_64))) {
        v6 = (struct s_1427d1d20_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_1427d1d20_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        self->f0x50_64 = 0;
        v8 = (struct s_1427d1d20_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_1427d1d20_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            self->f0x58_64 = 0;
            v10 = (struct s_1427d1d20_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_1427d1d20_37 *)self->f0x50_64;
            *(ptr_u *)(self->f0x58_64 + 16) = v11;
            v11->f0x18_64 = self->f0x58_64;
            *(uint128_u *)&self->f0x50_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    ((struct class_146209118 *)((struct class_146209118 *)self))->dtor(); return;
}

uint64_t class_1462f2540__vf33(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(int32_u *)&g_1478afa28 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478afa18 : 0;
    }
    sub_1455db8cc(&g_1478afa28);
    a2 = (uint32_t)a2;
    if (*(uint32_u *)&g_1478afa28 == -1) {
        *(uint128_u *)&g_1478afa18 = 0;
        v1 = sub_144d9c140(4, 16);
        *(uint64_u *)&g_1478afa20 = v1;
        if (v1 == 0) {
            __trap("bp");
        }
        *(uint32_u *)&g_1478afa18 = 4;
        *(uint64_u *)v1 = 0xff420245ebd19c80;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0xf74f5f066ab4c06d;
        *(uint32_u *)&g_1478afa1c = 4;
        atexit(sub_1427d1ef0);
        sub_1455db934(&g_1478afa28);
    }
    return *(uint32_u *)&g_14999ac10 == (uint32_t)a2 ? (uint64_t)&g_1478afa18 : 0;
}

void sub_1427d1ef0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478afa1c = 0;
    v1 = *(uint64_u *)&g_1478afa20;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478afa18 = 0;
    *(uint64_u *)&g_1478afa20 = 0;
    return;
}

void sub_1427d1f30(uint64_t a1, struct class_1462f2540 *a2)
{
    if (a2 != NULL) {
        ((struct class_1462f2540 *)(a2))->ctor(); return;
    }
    return;
}

struct class_1462f2660 *sub_1427d1f40(struct class_1462f2660 *a1, uint32_t a2)
{
    sub_1427d2300(a1);
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_1462f2540::vf1(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_1427d22f0)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1462f2660__vf1(((uint64_t)((struct class_1462f2660 *)__noarg)), &local_20);
    }
    return v3;
}

void class_1462f2540__vf2(uint64_t a1, void *a2)
{
    sub_1427d22f0(a2);
    return;
}

void sub_1427d1fd0(uint64_t a1, void *a2)
{
    class_1462f2660__vf2(((uint64_t)((struct class_1462f2660 *)__noarg)), a2);
    return;
}

void class_1462f2540::vf8()
{
    uint32_t v1, v2;
    uint64_t v3;

    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf8();
    v1 = *(uint32_u *)&g_14ab73138;
    this->f0x80_32 = v1 + (v1 == 0);
    v2 = this->f0x78_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        this->f0x78_32 = 0xa319a967;
        v3 = 0xa319a967;
    }
    sub_1427d2200(((struct class_1462f2660 *)(this)), v3, this->f0x7c_32);
    sub_14220f1e0(0xfd04f9c9, this->f0x7c_32); return;
}

__regs_t class_1462f2540::vf14()
{
    uint128_t v1;
    uint64_t v2, v5, v8, v9;
    int32_t v3, v4;
    struct s_1411e2830_0 *v6;
    uint32_t v7;
    uint8_t local_c0[16];
    uint8_t local_b0[8];
    uint8_t local_a8[144];

    ((void (*)(FD_ANYARGS))class_1462f2660__vf14)((struct class_1462f2660 *)this,   &v1,   &v2);
    if (this->f0x68_64 == 0) {
        return __regs(  v2,   v1);
    }
    v2 = sub_14402ed60(this->f0x18_32);
    if ((uint8_t)v2 != 0 || this->f0x1c_8 != 1) {
        return __regs(  v2,   v1);
    }
    v3 = this->f0x84_32;
    if (v3 == 0) {
        return __regs(  (uint32_t)v3,   v1);
    }
    v4 = *(uint32_u *)&g_14ab73138 - this->f0x80_32;
    if (v4 >= v3) {
        sub_1427d1b10(((struct class_1462f1ef0 *)(this)));
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff420245));
    }
    if (this->f0x7c_32 == 0) {
        return __regs(  (uint32_t)v3,   v1);
    }
    *(uint32_u *)local_b0 = 9;
    sub_1414c0120(((struct s_1414c0120_0 *)(local_c0)), f32_to_i32_trunc(f32_round_trunc((1.0f - (float)v4 / (float)v3) * (float)(int64_t)(uint64_t)(uint32_t)v3) * 0.001f));
    *(uint32_u *)&local_b0[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_a8)), ((struct s_1414c0120_0 *)(local_c0)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_c0)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_c0))->ctor_2(this->f0x7c_32, ((uint64_t)(local_b0)));
    v5 = sub_14100b8b0(((void *)(*(uint64_u *)&local_c0[8])), ((void *)(__noarg)));
    ((void (*)(FD_ANYARGS))sub_1427d21c0)(this, this->f0x78_32, v5,   &v1);
    *(ptr_u *)local_c0 = (void *)&g_1467165d0;
    v6 = ((struct class_146501920 *)(*(ptr_u *)&local_c0[8]));
    if (v6 == NULL) {
        v2 = (uint64_t)&g_1467165d0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1411e2830)(v6,   &v2,   &v1);
    }
    v7 = *(uint32_u *)&local_b0[4];
    if (v7 != 0) {
        v8 = (uint64_t)local_a8;
        v9 = (uint64_t)v7 << 4;
        do {
            ((void (*)(FD_ANYARGS))sub_1411e2b50)(v8,   &v2,   &v1);
            v8 = v8 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
    }
    return __regs(  v2,   v1);
}

void class_1462f2540::vf19()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->vf19();
    this->f0x80_32 = 0;
    return;
}

void sub_1427d21c0(struct class_1462f2660 *a1, uint32_t a2, void *a3)
{
    struct s_1423599c0_0 *v1;

    sub_144ec8b40();
    v1 = (struct s_1423599c0_0 *)sub_1453d54b0();
    sub_142359a50(v1, a1->f0x68_64, a2, ((uint64_t)(a3))); return;
}

void sub_1427d2200(struct class_1462f2660 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_38[21];

    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[13] = 0;
    ((struct class_1462f2660 *)(a1))->sub_1427d2270(((struct s_142357a50_3 *)(local_38)));
    sub_144ec8b40();
    v1 = ((uint64_t)(sub_1453d54b0()));
    a1->f0x68_64 = sub_142359850(v1, a2, a3, ((uint64_t)(local_38)), 0, a1->f0x34_32);
    a1->f0x70_32 = 0;
    return;
}

void class_1462f2660::sub_1427d2270(struct s_142357a50_3 *a2)
{
    uint8_t v1, v2, v3, v4, v5;

    a2->f0x0_32 = this->f0x20_32;
    v1 = (a2->f0x14_8 & 0xfe) | this->f0x38_8;
    a2->f0x14_8 = v1;
    a2->f0x4_32 = this->f0x24_32;
    v2 = (v1 & 0xfd) | (this->f0x39_8 << 1);
    a2->f0x14_8 = v2;
    a2->f0x8_32 = this->f0x28_32;
    v3 = (v2 & 0xfb) | (this->f0x3a_8 << 2);
    a2->f0x14_8 = v3;
    a2->f0xc_32 = this->f0x2c_32;
    v4 = (v3 & 0xf7) | (this->f0x3a_8 << 3);
    a2->f0x14_8 = v4;
    a2->f0x10_32 = this->f0x30_32;
    v5 = this->f0x3c_8 << 4;
    a2->f0x14_8 = (v4 & 0xef) | v5;
    this->vt->vf25(this, a2, v5); return;
}

void sub_1427d22f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14691b0b8;
    return;
}

void sub_1427d2300(struct class_1462f2660 *a1)
{
    ((struct class_1462f2660 *)(a1))->dtor(); return;
}
